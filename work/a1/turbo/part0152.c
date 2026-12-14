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
u32 a1_f6b7680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042688u:goto L6b7680;
case 7042707u:goto L6b7693;
case 7042711u:goto L6b7697;
case 7042716u:goto L6b769c;
case 7042724u:goto L6b76a4;
case 7042735u:goto L6b76af;
case 7042739u:goto L6b76b3;
case 7042744u:goto L6b76b8;
case 7042750u:goto L6b76be;
case 7042764u:goto L6b76cc;
case 7042816u:goto L6b7700;
case 7042820u:goto L6b7704;
case 7042826u:goto L6b770a;
case 7042831u:goto L6b770f;
case 7042837u:goto L6b7715;
case 7042846u:goto L6b771e;
case 7042859u:goto L6b772b;
case 7042869u:goto L6b7735;
default:goto out_flags;}
L6b7680:steps+=9;
r0=LD(u32,4,(4u+r7),7042688u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7042694u);r4=p;}
r3=LD(u32,4,(24u+r4),7042695u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7042701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7042702u);r4=p;}
r6=LD(u32,4,(0u+r0),7042703u);
if(zf)goto L6b7697;
L6b7693:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b769c;
L6b7697:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7042716u,7042711u);r4=p;pc=t;goto out;}
L6b769c:steps+=3;
r5=LD(u32,4,(36u+r4),7042716u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7700;
L6b76a4:steps+=4;
r0=LD(u32,4,(40u+r4),7042724u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7042730u);
if(zf)goto L6b76b3;
L6b76af:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b76b8;
L6b76b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7042744u,7042739u);r4=p;pc=t;goto out;}
L6b76b8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7042744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7700;
L6b76be:steps+=5;
r1=LD(u32,4,(4u+r7),7042750u);
r2=LD(u32,4,(4u+r1),7042753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7042756u);r4=p;}
r1=r7;
{u32 t=7063312u,p=r4-4;ST(u32,4,p,7042764u,7042759u);r4=p;pc=t;goto out;}
L6b76cc:steps+=17;
r0=LD(u32,4,(4u+r7),7042764u);
ST(u32,4,(4u+r0),r0,7042767u);
r0=LD(u32,4,(4u+r7),7042770u);
ST(u32,4,(8u+r7),0u,7042773u);
ST(u32,4,(0u+r0),r0,7042780u);
r0=LD(u32,4,(4u+r7),7042782u);
ST(u32,4,(8u+r0),r0,7042785u);
r0=LD(u32,4,(4u+r7),7042788u);
r1=LD(u32,4,(0u+r0),7042791u);
r0=LD(u32,4,(28u+r4),7042793u);
ST(u32,4,(4u+r0),r1,7042797u);
ST(u32,4,(0u+r0),r7,7042800u);
{u32 x=LD(u32,4,r4,7042802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7042803u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7042804u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7042808u);r4+=24;goto out;}
L6b7700:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b770a;
L6b7704:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7042820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b770f;
L6b770a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7042831u,7042826u);r4=p;pc=t;goto out;}
L6b770f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7042831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7735;
L6b7715:steps+=2;
r6=(32u+r4);
{u32 t=7065504u,p=r4-4;ST(u32,4,p,7042846u,7042841u);r4=p;pc=t;goto out;}
L6b771e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7042846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7042847u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7042852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7042853u);r4=p;}
{u32 t=7054656u,p=r4-4;ST(u32,4,p,7042859u,7042854u);r4=p;pc=t;goto out;}
L6b772b:steps+=3;
r5=LD(u32,4,(36u+r4),7042859u);
r3=LD(u32,4,(32u+r4),7042863u);
{if(steps>=X->end){pc=7042816u;goto out_flags;}goto L6b7700;}
L6b7735:steps+=8;
r0=LD(u32,4,(28u+r4),7042869u);
{u32 x=LD(u32,4,r4,7042873u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7042874u);
{u32 x=LD(u32,4,r4,7042877u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7042878u);
{u32 x=LD(u32,4,r4,7042880u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7042884u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7042944u:goto L6b7780;
case 7042993u:goto L6b77b1;
case 7043028u:goto L6b77d4;
case 7043046u:goto L6b77e6;
case 7043069u:goto L6b77fd;
case 7043087u:goto L6b780f;
case 7043104u:goto L6b7820;
case 7043120u:goto L6b7830;
case 7043127u:goto L6b7837;
case 7043136u:goto L6b7840;
case 7043140u:goto L6b7844;
case 7043151u:goto L6b784f;
case 7043154u:goto L6b7852;
case 7043172u:goto L6b7864;
case 7043181u:goto L6b786d;
case 7043190u:goto L6b7876;
case 7043212u:goto L6b788c;
case 7043217u:goto L6b7891;
case 7043225u:goto L6b7899;
case 7043253u:goto L6b78b5;
case 7043255u:goto L6b78b7;
case 7043263u:goto L6b78bf;
case 7043285u:goto L6b78d5;
case 7043289u:goto L6b78d9;
case 7043297u:goto L6b78e1;
case 7043325u:goto L6b78fd;
case 7043341u:goto L6b790d;
default:goto out_flags;}
L6b7780:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7042944u);r4=p;}
{u32 x=7816344u,p=r4-4;ST(u32,4,p,x,7042946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7042951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7042961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7042962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7042963u);r4=p;}
r0=LD(u32,4,(8474856u),7042964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7042971u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7042976u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7042984u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b77fd;
L6b77b1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7042993u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7042997u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7043006u);
ST(u32,4,(44u+r4),r6,7043014u);
ST(u8,1,(28u+r4),0u,7043018u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7043028u,7043023u);r4=p;pc=t;goto out;}
L6b77d4:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043032u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,7043037u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7043046u,7043041u);r4=p;pc=t;goto out;}
L6b77e6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7043046u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7043055u);r4=p;}
ST(u32,4,(52u+r4),7964372u,7043056u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7043069u,7043064u);r4=p;pc=t;goto out;}
L6b77fd:steps+=8;
r2=LD(u32,4,(108u+r4),7043069u);
r0=LD(u32,4,(4u+r7),7043073u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7043076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7043078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7043080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043081u);r4=p;}
{u32 t=7055712u,p=r4-4;ST(u32,4,p,7043087u,7043082u);r4=p;pc=t;goto out;}
L6b780f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7043089u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7043097u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7043097u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7830;
L6b7820:steps+=6;
ST(u32,4,(4u+r0),r5,7043104u);
r0=LD(u32,4,(4u+r7),7043107u);
ST(u32,4,(0u+r0),r5,7043110u);
r1=LD(u32,4,(4u+r7),7043112u);
ST(u32,4,(8u+r1),r5,7043115u);
goto L6b7852;
L6b7830:steps+=2;
{u32 x=LD(u8,1,(104u+r4),7043120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7844;
L6b7837:steps+=4;
ST(u32,4,(0u+r6),r5,7043127u);
r0=LD(u32,4,(4u+r7),7043129u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7043132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7852;
L6b7840:steps+=2;
ST(u32,4,(0u+r0),r5,7043136u);
goto L6b7852;
L6b7844:steps+=4;
ST(u32,4,(8u+r6),r5,7043140u);
r0=LD(u32,4,(4u+r7),7043143u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7043146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7852;
L6b784f:steps+=1;
ST(u32,4,(8u+r0),r5,7043151u);
L6b7852:steps+=5;
r2=LD(u32,4,(4u+r5),7043154u);
{u32 x=LD(u8,1,(44u+r2),7043157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6b790d;
L6b7864:steps+=4;
r1=LD(u32,4,(0u+r0),7043172u);
r2=LD(u32,4,(4u+r1),7043174u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7043177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b78b7;
L6b786d:steps+=3;
r2=LD(u32,4,(8u+r2),7043181u);
{u32 x=LD(u8,1,(44u+r2),7043184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b788c;
L6b7876:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7043190u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7043193u);
r2=LD(u32,4,(0u+r0),7043196u);
r1=LD(u32,4,(4u+r2),7043198u);
ST(u8,1,(44u+r1),0u,7043201u);
r2=LD(u32,4,(0u+r0),7043205u);
r6=LD(u32,4,(4u+r2),7043207u);
goto L6b78fd;
L6b788c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7043212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7899;
L6b7891:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043217u);r4=p;}
r6=r1;
{u32 t=7055472u,p=r4-4;ST(u32,4,p,7043225u,7043220u);r4=p;pc=t;goto out;}
L6b7899:steps+=9;
r0=LD(u32,4,(4u+r6),7043225u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7043228u);
r1=LD(u32,4,(4u+r6),7043231u);
r2=LD(u32,4,(4u+r1),7043234u);
ST(u8,1,(44u+r2),0u,7043237u);
r0=LD(u32,4,(4u+r6),7043241u);
r1=LD(u32,4,(4u+r0),7043244u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043247u);r4=p;}
{u32 t=7055568u,p=r4-4;ST(u32,4,p,7043253u,7043248u);r4=p;pc=t;goto out;}
L6b78b5:steps+=1;
goto L6b78fd;
L6b78b7:steps+=3;
r2=LD(u32,4,(0u+r2),7043255u);
{u32 x=LD(u8,1,(44u+r2),7043257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b78d5;
L6b78bf:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7043263u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7043266u);
r2=LD(u32,4,(0u+r0),7043269u);
r1=LD(u32,4,(4u+r2),7043271u);
ST(u8,1,(44u+r1),0u,7043274u);
r2=LD(u32,4,(0u+r0),7043278u);
r6=LD(u32,4,(4u+r2),7043280u);
goto L6b78fd;
L6b78d5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7043285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b78e1;
L6b78d9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043289u);r4=p;}
r6=r1;
{u32 t=7055568u,p=r4-4;ST(u32,4,p,7043297u,7043292u);r4=p;pc=t;goto out;}
L6b78e1:steps+=9;
r0=LD(u32,4,(4u+r6),7043297u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7043300u);
r1=LD(u32,4,(4u+r6),7043303u);
r2=LD(u32,4,(4u+r1),7043306u);
ST(u8,1,(44u+r2),0u,7043309u);
r0=LD(u32,4,(4u+r6),7043313u);
r1=LD(u32,4,(4u+r0),7043316u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043319u);r4=p;}
{u32 t=7055472u,p=r4-4;ST(u32,4,p,7043325u,7043320u);r4=p;pc=t;goto out;}
L6b78fd:steps+=4;
r1=LD(u32,4,(4u+r6),7043325u);
{u32 x=LD(u8,1,(44u+r1),7043328u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7043172u;goto out_flags;}goto L6b7864;}
L6b790d:steps+=14;
r2=LD(u32,4,(4u+r7),7043341u);
r0=LD(u32,4,(4u+r2),7043344u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7043347u);
r0=LD(u32,4,(100u+r4),7043350u);
ST(u32,4,(4u+r0),r5,7043354u);
ST(u32,4,(0u+r0),r7,7043357u);
r1=LD(u32,4,(84u+r4),7043359u);
ST(u32,4,(0u+X->fs),r1,7043363u);
{u32 x=LD(u32,4,r4,7043370u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7043371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7043372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7043373u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7043377u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043392u:goto L6b7940;
case 7043408u:goto L6b7950;
case 7043412u:goto L6b7954;
case 7043424u:goto L6b7960;
case 7043428u:goto L6b7964;
case 7043430u:goto L6b7966;
case 7043443u:goto L6b7973;
case 7043447u:goto L6b7977;
case 7043452u:goto L6b797c;
case 7043456u:goto L6b7980;
case 7043462u:goto L6b7986;
case 7043465u:goto L6b7989;
default:goto out_flags;}
L6b7940:steps+=7;
r0=LD(u32,4,(4u+r0),7043392u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7043395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7043396u);r4=p;}
r6=LD(u32,4,(4u+r0),7043397u);
{u32 x=LD(u8,1,(45u+r6),7043400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6b7989;
L6b7950:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7043408u);r4=p;}
r3=(4u+r7);
L6b7954:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7043412u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7043416u);
r1=(12u+r6);
if(cf)goto L6b7964;
L6b7960:steps+=2;
r0=LD(u32,4,(0u+r3),7043424u);
goto L6b7966;
L6b7964:steps+=1;
r0=r3;
L6b7966:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7043430u);r4=p;}
r2=LD(u32,4,(20u+r1),7043431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043434u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7043435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7043436u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7043443u,7043438u);r4=p;pc=t;goto out;}
L6b7973:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b797c;
L6b7977:steps+=2;
r6=LD(u32,4,(8u+r6),7043447u);
goto L6b7980;
L6b797c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7043454u);
L6b7980:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7043456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7043412u;goto out_flags;}goto L6b7954;}
L6b7986:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7043464u);r4+=4;r3=x;}
L6b7989:steps+=3;
{u32 x=LD(u32,4,r4,7043465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7043466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7043467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043472u:goto L6b7990;
default:goto out_flags;}
L6b7990:steps+=3;
r0=LD(u32,4,(4u+r0),7043472u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7043478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b79f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043568u:goto L6b79f0;
default:goto out_flags;}
L6b79f0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7043571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043600u:goto L6b7a10;
default:goto out_flags;}
L6b7a10:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7043603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043616u:goto L6b7a20;
default:goto out_flags;}
L6b7a20:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7043619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043632u:goto L6b7a30;
default:goto out_flags;}
L6b7a30:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7043635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043648u:goto L6b7a40;
default:goto out_flags;}
L6b7a40:steps+=5;
r2=LD(u32,4,(4u+r1),7043648u);
r2=LD(u32,4,(0u+r2),7043651u);
ST(u32,4,(4u+r0),r2,7043653u);
ST(u32,4,(0u+r0),r1,7043656u);
{pc=LD(u32,4,r4,7043658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043664u:goto L6b7a50;
default:goto out_flags;}
L6b7a50:steps+=2;
r0=LD(u32,4,(8u+r0),7043664u);
{pc=LD(u32,4,r4,7043667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043680u:goto L6b7a60;
case 7043717u:goto L6b7a85;
case 7043728u:goto L6b7a90;
case 7043733u:goto L6b7a95;
case 7043736u:goto L6b7a98;
case 7043751u:goto L6b7aa7;
case 7043764u:goto L6b7ab4;
case 7043768u:goto L6b7ab8;
case 7043771u:goto L6b7abb;
case 7043777u:goto L6b7ac1;
case 7043781u:goto L6b7ac5;
case 7043795u:goto L6b7ad3;
case 7043802u:goto L6b7ada;
case 7043819u:goto L6b7aeb;
case 7043846u:goto L6b7b06;
case 7043855u:goto L6b7b0f;
case 7043859u:goto L6b7b13;
case 7043871u:goto L6b7b1f;
case 7043876u:goto L6b7b24;
case 7043879u:goto L6b7b27;
case 7043892u:goto L6b7b34;
case 7043896u:goto L6b7b38;
case 7043918u:goto L6b7b4e;
case 7043945u:goto L6b7b69;
default:goto out_flags;}
L6b7a60:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7043683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7043687u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7043688u);r4=p;}
r5=LD(u32,4,(24u+r4),7043689u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7043693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043694u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7043697u);
r6=LD(u32,4,(4u+r0),7043700u);
{u32 x=LD(u8,1,(45u+r6),7043703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7043711u);
if(!zf)goto L6b7ac5;
L6b7a85:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7043717u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7043721u);
r3=r6;
if(cf)goto L6b7a95;
L6b7a90:steps+=2;
r0=LD(u32,4,(16u+r6),7043728u);
goto L6b7a98;
L6b7a95:steps+=1;
r0=(16u+r6);
L6b7a98:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7043736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043737u);r4=p;}
r0=LD(u32,4,(20u+r7),7043738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043741u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7043742u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7043751u,7043746u);r4=p;pc=t;goto out;}
L6b7aa7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),7043758u);
if(zf)goto L6b7ab8;
L6b7ab4:steps+=2;
r6=LD(u32,4,(0u+r6),7043764u);
goto L6b7abb;
L6b7ab8:steps+=1;
r6=LD(u32,4,(8u+r6),7043768u);
L6b7abb:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7043771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7043717u;goto out_flags;}goto L6b7a85;}
L6b7ac1:steps+=1;
r2=LD(u32,4,(28u+r4),7043777u);
L6b7ac5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7043785u);
ST(u32,4,(16u+r4),r2,7043789u);
if(zf)goto L6b7b13;
L6b7ad3:steps+=3;
r1=LD(u32,4,(4u+r2),7043795u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7043798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7b06;
L6b7ada:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043802u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7043803u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043809u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7043819u,7043814u);r4=p;pc=t;goto out;}
L6b7aeb:steps+=12;
r1=LD(u32,4,(0u+r0),7043819u);
r2=LD(u32,4,(4u+r0),7043821u);
{u32 x=LD(u32,4,r4,7043824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7043825u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7043826u);
ST(u32,4,(4u+r5),r2,7043829u);
ST(u8,1,(8u+r5),1u,7043832u);
r0=r5;
{u32 x=LD(u32,4,r4,7043838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7043839u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7043843u);r4+=12;goto out;}
L6b7b06:steps+=2;
r6=(16u+r4);
{u32 t=7065616u,p=r4-4;ST(u32,4,p,7043855u,7043850u);r4=p;pc=t;goto out;}
L6b7b0f:steps+=1;
r6=LD(u32,4,(20u+r4),7043855u);
L6b7b13:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7043859u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7043863u);
r1=(12u+r6);
if(cf)goto L6b7b24;
L6b7b1f:steps+=2;
r0=LD(u32,4,(4u+r7),7043871u);
goto L6b7b27;
L6b7b24:steps+=1;
r0=(4u+r7);
L6b7b27:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7043879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043880u);r4=p;}
r0=LD(u32,4,(20u+r1),7043881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7043884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7043885u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7043892u,7043887u);r4=p;pc=t;goto out;}
L6b7b34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b7b69;
L6b7b38:steps+=8;
r1=LD(u32,4,(32u+r4),7043896u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7043900u);r4=p;}
r7=LD(u32,4,(32u+r4),7043901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7043905u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7043910u);r4=p;}
r1=r3;
{u32 t=7044240u,p=r4-4;ST(u32,4,p,7043918u,7043913u);r4=p;pc=t;goto out;}
L6b7b4e:steps+=12;
r1=LD(u32,4,(0u+r0),7043918u);
r2=LD(u32,4,(4u+r0),7043920u);
{u32 x=LD(u32,4,r4,7043923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7043924u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7043925u);
ST(u32,4,(4u+r5),r2,7043928u);
ST(u8,1,(8u+r5),1u,7043931u);
r0=r5;
{u32 x=LD(u32,4,r4,7043937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7043938u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7043942u);r4+=12;goto out;}
L6b7b69:steps+=11;
r0=LD(u32,4,(16u+r4),7043945u);
{u32 x=LD(u32,4,r4,7043949u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7043950u);
ST(u32,4,(0u+r5),r0,7043953u);
{u32 x=LD(u32,4,r4,7043956u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7043957u);
r0=r5;
{u32 x=LD(u32,4,r4,7043963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7043964u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7043968u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7043984u:goto L6b7b90;
case 7044003u:goto L6b7ba3;
case 7044007u:goto L6b7ba7;
case 7044012u:goto L6b7bac;
case 7044020u:goto L6b7bb4;
case 7044031u:goto L6b7bbf;
case 7044035u:goto L6b7bc3;
case 7044040u:goto L6b7bc8;
case 7044046u:goto L6b7bce;
case 7044060u:goto L6b7bdc;
case 7044112u:goto L6b7c10;
case 7044116u:goto L6b7c14;
case 7044122u:goto L6b7c1a;
case 7044127u:goto L6b7c1f;
case 7044133u:goto L6b7c25;
case 7044142u:goto L6b7c2e;
case 7044155u:goto L6b7c3b;
case 7044165u:goto L6b7c45;
default:goto out_flags;}
L6b7b90:steps+=9;
r0=LD(u32,4,(4u+r7),7043984u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7043990u);r4=p;}
r3=LD(u32,4,(24u+r4),7043991u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7043997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7043998u);r4=p;}
r6=LD(u32,4,(0u+r0),7043999u);
if(zf)goto L6b7ba7;
L6b7ba3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7bac;
L6b7ba7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7044012u,7044007u);r4=p;pc=t;goto out;}
L6b7bac:steps+=3;
r5=LD(u32,4,(36u+r4),7044012u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7c10;
L6b7bb4:steps+=4;
r0=LD(u32,4,(40u+r4),7044020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7044026u);
if(zf)goto L6b7bc3;
L6b7bbf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7bc8;
L6b7bc3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7044040u,7044035u);r4=p;pc=t;goto out;}
L6b7bc8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7044040u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7c10;
L6b7bce:steps+=5;
r1=LD(u32,4,(4u+r7),7044046u);
r2=LD(u32,4,(4u+r1),7044049u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7044052u);r4=p;}
r1=r7;
{u32 t=7063728u,p=r4-4;ST(u32,4,p,7044060u,7044055u);r4=p;pc=t;goto out;}
L6b7bdc:steps+=17;
r0=LD(u32,4,(4u+r7),7044060u);
ST(u32,4,(4u+r0),r0,7044063u);
r0=LD(u32,4,(4u+r7),7044066u);
ST(u32,4,(8u+r7),0u,7044069u);
ST(u32,4,(0u+r0),r0,7044076u);
r0=LD(u32,4,(4u+r7),7044078u);
ST(u32,4,(8u+r0),r0,7044081u);
r0=LD(u32,4,(4u+r7),7044084u);
r1=LD(u32,4,(0u+r0),7044087u);
r0=LD(u32,4,(28u+r4),7044089u);
ST(u32,4,(4u+r0),r1,7044093u);
ST(u32,4,(0u+r0),r7,7044096u);
{u32 x=LD(u32,4,r4,7044098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7044099u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7044100u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7044104u);r4+=24;goto out;}
L6b7c10:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7c1a;
L6b7c14:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7044116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7c1f;
L6b7c1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7044127u,7044122u);r4=p;pc=t;goto out;}
L6b7c1f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7044127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7c45;
L6b7c25:steps+=2;
r6=(32u+r4);
{u32 t=7065744u,p=r4-4;ST(u32,4,p,7044142u,7044137u);r4=p;pc=t;goto out;}
L6b7c2e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7044142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7044143u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7044148u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044149u);r4=p;}
{u32 t=7056064u,p=r4-4;ST(u32,4,p,7044155u,7044150u);r4=p;pc=t;goto out;}
L6b7c3b:steps+=3;
r5=LD(u32,4,(36u+r4),7044155u);
r3=LD(u32,4,(32u+r4),7044159u);
{if(steps>=X->end){pc=7044112u;goto out_flags;}goto L6b7c10;}
L6b7c45:steps+=8;
r0=LD(u32,4,(28u+r4),7044165u);
{u32 x=LD(u32,4,r4,7044169u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7044170u);
{u32 x=LD(u32,4,r4,7044173u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7044174u);
{u32 x=LD(u32,4,r4,7044176u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7044180u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044240u:goto L6b7c90;
case 7044289u:goto L6b7cc1;
case 7044324u:goto L6b7ce4;
case 7044342u:goto L6b7cf6;
case 7044365u:goto L6b7d0d;
case 7044383u:goto L6b7d1f;
case 7044400u:goto L6b7d30;
case 7044416u:goto L6b7d40;
case 7044423u:goto L6b7d47;
case 7044432u:goto L6b7d50;
case 7044436u:goto L6b7d54;
case 7044447u:goto L6b7d5f;
case 7044450u:goto L6b7d62;
case 7044468u:goto L6b7d74;
case 7044477u:goto L6b7d7d;
case 7044486u:goto L6b7d86;
case 7044508u:goto L6b7d9c;
case 7044513u:goto L6b7da1;
case 7044521u:goto L6b7da9;
case 7044549u:goto L6b7dc5;
case 7044551u:goto L6b7dc7;
case 7044559u:goto L6b7dcf;
case 7044581u:goto L6b7de5;
case 7044585u:goto L6b7de9;
case 7044593u:goto L6b7df1;
case 7044621u:goto L6b7e0d;
case 7044637u:goto L6b7e1d;
default:goto out_flags;}
L6b7c90:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7044240u);r4=p;}
{u32 x=7816296u,p=r4-4;ST(u32,4,p,x,7044242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7044247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7044257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7044258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7044259u);r4=p;}
r0=LD(u32,4,(8474856u),7044260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044267u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7044272u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7044280u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b7d0d;
L6b7cc1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7044289u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7044293u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7044302u);
ST(u32,4,(44u+r4),r6,7044310u);
ST(u8,1,(28u+r4),0u,7044314u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7044324u,7044319u);r4=p;pc=t;goto out;}
L6b7ce4:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044328u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,7044333u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7044342u,7044337u);r4=p;pc=t;goto out;}
L6b7cf6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7044342u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7044351u);r4=p;}
ST(u32,4,(52u+r4),7964372u,7044352u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7044365u,7044360u);r4=p;pc=t;goto out;}
L6b7d0d:steps+=8;
r2=LD(u32,4,(108u+r4),7044365u);
r0=LD(u32,4,(4u+r7),7044369u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7044372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7044374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7044376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044377u);r4=p;}
{u32 t=7057120u,p=r4-4;ST(u32,4,p,7044383u,7044378u);r4=p;pc=t;goto out;}
L6b7d1f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7044385u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7044393u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7044393u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7d40;
L6b7d30:steps+=6;
ST(u32,4,(4u+r0),r5,7044400u);
r0=LD(u32,4,(4u+r7),7044403u);
ST(u32,4,(0u+r0),r5,7044406u);
r1=LD(u32,4,(4u+r7),7044408u);
ST(u32,4,(8u+r1),r5,7044411u);
goto L6b7d62;
L6b7d40:steps+=2;
{u32 x=LD(u8,1,(104u+r4),7044416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b7d54;
L6b7d47:steps+=4;
ST(u32,4,(0u+r6),r5,7044423u);
r0=LD(u32,4,(4u+r7),7044425u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7044428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7d62;
L6b7d50:steps+=2;
ST(u32,4,(0u+r0),r5,7044432u);
goto L6b7d62;
L6b7d54:steps+=4;
ST(u32,4,(8u+r6),r5,7044436u);
r0=LD(u32,4,(4u+r7),7044439u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7044442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7d62;
L6b7d5f:steps+=1;
ST(u32,4,(8u+r0),r5,7044447u);
L6b7d62:steps+=5;
r2=LD(u32,4,(4u+r5),7044450u);
{u32 x=LD(u8,1,(44u+r2),7044453u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6b7e1d;
L6b7d74:steps+=4;
r1=LD(u32,4,(0u+r0),7044468u);
r2=LD(u32,4,(4u+r1),7044470u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7044473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7dc7;
L6b7d7d:steps+=3;
r2=LD(u32,4,(8u+r2),7044477u);
{u32 x=LD(u8,1,(44u+r2),7044480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7d9c;
L6b7d86:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7044486u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7044489u);
r2=LD(u32,4,(0u+r0),7044492u);
r1=LD(u32,4,(4u+r2),7044494u);
ST(u8,1,(44u+r1),0u,7044497u);
r2=LD(u32,4,(0u+r0),7044501u);
r6=LD(u32,4,(4u+r2),7044503u);
goto L6b7e0d;
L6b7d9c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7044508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7da9;
L6b7da1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044513u);r4=p;}
r6=r1;
{u32 t=7056880u,p=r4-4;ST(u32,4,p,7044521u,7044516u);r4=p;pc=t;goto out;}
L6b7da9:steps+=9;
r0=LD(u32,4,(4u+r6),7044521u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7044524u);
r1=LD(u32,4,(4u+r6),7044527u);
r2=LD(u32,4,(4u+r1),7044530u);
ST(u8,1,(44u+r2),0u,7044533u);
r0=LD(u32,4,(4u+r6),7044537u);
r1=LD(u32,4,(4u+r0),7044540u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044543u);r4=p;}
{u32 t=7056976u,p=r4-4;ST(u32,4,p,7044549u,7044544u);r4=p;pc=t;goto out;}
L6b7dc5:steps+=1;
goto L6b7e0d;
L6b7dc7:steps+=3;
r2=LD(u32,4,(0u+r2),7044551u);
{u32 x=LD(u8,1,(44u+r2),7044553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7de5;
L6b7dcf:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7044559u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7044562u);
r2=LD(u32,4,(0u+r0),7044565u);
r1=LD(u32,4,(4u+r2),7044567u);
ST(u8,1,(44u+r1),0u,7044570u);
r2=LD(u32,4,(0u+r0),7044574u);
r6=LD(u32,4,(4u+r2),7044576u);
goto L6b7e0d;
L6b7de5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7044581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b7df1;
L6b7de9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044585u);r4=p;}
r6=r1;
{u32 t=7056976u,p=r4-4;ST(u32,4,p,7044593u,7044588u);r4=p;pc=t;goto out;}
L6b7df1:steps+=9;
r0=LD(u32,4,(4u+r6),7044593u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7044596u);
r1=LD(u32,4,(4u+r6),7044599u);
r2=LD(u32,4,(4u+r1),7044602u);
ST(u8,1,(44u+r2),0u,7044605u);
r0=LD(u32,4,(4u+r6),7044609u);
r1=LD(u32,4,(4u+r0),7044612u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044615u);r4=p;}
{u32 t=7056880u,p=r4-4;ST(u32,4,p,7044621u,7044616u);r4=p;pc=t;goto out;}
L6b7e0d:steps+=4;
r1=LD(u32,4,(4u+r6),7044621u);
{u32 x=LD(u8,1,(44u+r1),7044624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7044468u;goto out_flags;}goto L6b7d74;}
L6b7e1d:steps+=14;
r2=LD(u32,4,(4u+r7),7044637u);
r0=LD(u32,4,(4u+r2),7044640u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7044643u);
r0=LD(u32,4,(100u+r4),7044646u);
ST(u32,4,(4u+r0),r5,7044650u);
ST(u32,4,(0u+r0),r7,7044653u);
r1=LD(u32,4,(84u+r4),7044655u);
ST(u32,4,(0u+X->fs),r1,7044659u);
{u32 x=LD(u32,4,r4,7044666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7044667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7044668u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7044669u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7044673u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044688u:goto L6b7e50;
case 7044704u:goto L6b7e60;
case 7044708u:goto L6b7e64;
case 7044720u:goto L6b7e70;
case 7044724u:goto L6b7e74;
case 7044726u:goto L6b7e76;
case 7044739u:goto L6b7e83;
case 7044743u:goto L6b7e87;
case 7044748u:goto L6b7e8c;
case 7044752u:goto L6b7e90;
case 7044758u:goto L6b7e96;
case 7044761u:goto L6b7e99;
default:goto out_flags;}
L6b7e50:steps+=7;
r0=LD(u32,4,(4u+r0),7044688u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7044691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7044692u);r4=p;}
r6=LD(u32,4,(4u+r0),7044693u);
{u32 x=LD(u8,1,(45u+r6),7044696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6b7e99;
L6b7e60:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7044704u);r4=p;}
r3=(4u+r7);
L6b7e64:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7044708u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7044712u);
r1=(12u+r6);
if(cf)goto L6b7e74;
L6b7e70:steps+=2;
r0=LD(u32,4,(0u+r3),7044720u);
goto L6b7e76;
L6b7e74:steps+=1;
r0=r3;
L6b7e76:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7044726u);r4=p;}
r2=LD(u32,4,(20u+r1),7044727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7044730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7044731u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7044732u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7044739u,7044734u);r4=p;pc=t;goto out;}
L6b7e83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b7e8c;
L6b7e87:steps+=2;
r6=LD(u32,4,(8u+r6),7044743u);
goto L6b7e90;
L6b7e8c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7044750u);
L6b7e90:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7044752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7044708u;goto out_flags;}goto L6b7e64;}
L6b7e96:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7044760u);r4+=4;r3=x;}
L6b7e99:steps+=3;
{u32 x=LD(u32,4,r4,7044761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7044762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7044763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044768u:goto L6b7ea0;
default:goto out_flags;}
L6b7ea0:steps+=3;
r0=LD(u32,4,(4u+r0),7044768u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7044774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044864u:goto L6b7f00;
default:goto out_flags;}
L6b7f00:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7044867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044896u:goto L6b7f20;
default:goto out_flags;}
L6b7f20:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7044899u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044912u:goto L6b7f30;
default:goto out_flags;}
L6b7f30:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7044915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044928u:goto L6b7f40;
default:goto out_flags;}
L6b7f40:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7044931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044944u:goto L6b7f50;
default:goto out_flags;}
L6b7f50:steps+=5;
r2=LD(u32,4,(4u+r1),7044944u);
r2=LD(u32,4,(0u+r2),7044947u);
ST(u32,4,(4u+r0),r2,7044949u);
ST(u32,4,(0u+r0),r1,7044952u);
{pc=LD(u32,4,r4,7044954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044960u:goto L6b7f60;
default:goto out_flags;}
L6b7f60:steps+=2;
r0=LD(u32,4,(8u+r0),7044960u);
{pc=LD(u32,4,r4,7044963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b7f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7044976u:goto L6b7f70;
case 7045013u:goto L6b7f95;
case 7045024u:goto L6b7fa0;
case 7045029u:goto L6b7fa5;
case 7045032u:goto L6b7fa8;
case 7045047u:goto L6b7fb7;
case 7045060u:goto L6b7fc4;
case 7045064u:goto L6b7fc8;
case 7045067u:goto L6b7fcb;
case 7045073u:goto L6b7fd1;
case 7045077u:goto L6b7fd5;
case 7045091u:goto L6b7fe3;
case 7045098u:goto L6b7fea;
case 7045115u:goto L6b7ffb;
case 7045142u:goto L6b8016;
case 7045151u:goto L6b801f;
case 7045155u:goto L6b8023;
case 7045167u:goto L6b802f;
case 7045172u:goto L6b8034;
case 7045175u:goto L6b8037;
case 7045188u:goto L6b8044;
case 7045192u:goto L6b8048;
case 7045214u:goto L6b805e;
case 7045241u:goto L6b8079;
default:goto out_flags;}
L6b7f70:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7044979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7044983u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7044984u);r4=p;}
r5=LD(u32,4,(24u+r4),7044985u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7044989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7044990u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7044993u);
r6=LD(u32,4,(4u+r0),7044996u);
{u32 x=LD(u8,1,(45u+r6),7044999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7045007u);
if(!zf)goto L6b7fd5;
L6b7f95:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7045013u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7045017u);
r3=r6;
if(cf)goto L6b7fa5;
L6b7fa0:steps+=2;
r0=LD(u32,4,(16u+r6),7045024u);
goto L6b7fa8;
L6b7fa5:steps+=1;
r0=(16u+r6);
L6b7fa8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7045032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045033u);r4=p;}
r0=LD(u32,4,(20u+r7),7045034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7045038u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7045047u,7045042u);r4=p;pc=t;goto out;}
L6b7fb7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),7045054u);
if(zf)goto L6b7fc8;
L6b7fc4:steps+=2;
r6=LD(u32,4,(0u+r6),7045060u);
goto L6b7fcb;
L6b7fc8:steps+=1;
r6=LD(u32,4,(8u+r6),7045064u);
L6b7fcb:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7045067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7045013u;goto out_flags;}goto L6b7f95;}
L6b7fd1:steps+=1;
r2=LD(u32,4,(28u+r4),7045073u);
L6b7fd5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7045081u);
ST(u32,4,(16u+r4),r2,7045085u);
if(zf)goto L6b8023;
L6b7fe3:steps+=3;
r1=LD(u32,4,(4u+r2),7045091u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7045094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8016;
L6b7fea:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045098u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7045099u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045105u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7045115u,7045110u);r4=p;pc=t;goto out;}
L6b7ffb:steps+=12;
r1=LD(u32,4,(0u+r0),7045115u);
r2=LD(u32,4,(4u+r0),7045117u);
{u32 x=LD(u32,4,r4,7045120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7045121u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7045122u);
ST(u32,4,(4u+r5),r2,7045125u);
ST(u8,1,(8u+r5),1u,7045128u);
r0=r5;
{u32 x=LD(u32,4,r4,7045134u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7045135u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045139u);r4+=12;goto out;}
L6b8016:steps+=2;
r6=(16u+r4);
{u32 t=7065856u,p=r4-4;ST(u32,4,p,7045151u,7045146u);r4=p;pc=t;goto out;}
L6b801f:steps+=1;
r6=LD(u32,4,(20u+r4),7045151u);
L6b8023:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7045155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7045159u);
r1=(12u+r6);
if(cf)goto L6b8034;
L6b802f:steps+=2;
r0=LD(u32,4,(4u+r7),7045167u);
goto L6b8037;
L6b8034:steps+=1;
r0=(4u+r7);
L6b8037:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7045175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045176u);r4=p;}
r0=LD(u32,4,(20u+r1),7045177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7045181u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7045188u,7045183u);r4=p;pc=t;goto out;}
L6b8044:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b8079;
L6b8048:steps+=8;
r1=LD(u32,4,(32u+r4),7045192u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045196u);r4=p;}
r7=LD(u32,4,(32u+r4),7045197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7045201u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7045206u);r4=p;}
r1=r3;
{u32 t=7045536u,p=r4-4;ST(u32,4,p,7045214u,7045209u);r4=p;pc=t;goto out;}
L6b805e:steps+=12;
r1=LD(u32,4,(0u+r0),7045214u);
r2=LD(u32,4,(4u+r0),7045216u);
{u32 x=LD(u32,4,r4,7045219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7045220u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7045221u);
ST(u32,4,(4u+r5),r2,7045224u);
ST(u8,1,(8u+r5),1u,7045227u);
r0=r5;
{u32 x=LD(u32,4,r4,7045233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7045234u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045238u);r4+=12;goto out;}
L6b8079:steps+=11;
r0=LD(u32,4,(16u+r4),7045241u);
{u32 x=LD(u32,4,r4,7045245u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7045246u);
ST(u32,4,(0u+r5),r0,7045249u);
{u32 x=LD(u32,4,r4,7045252u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7045253u);
r0=r5;
{u32 x=LD(u32,4,r4,7045259u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7045260u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045264u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b80a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7045280u:goto L6b80a0;
case 7045299u:goto L6b80b3;
case 7045303u:goto L6b80b7;
case 7045308u:goto L6b80bc;
case 7045316u:goto L6b80c4;
case 7045327u:goto L6b80cf;
case 7045331u:goto L6b80d3;
case 7045336u:goto L6b80d8;
case 7045342u:goto L6b80de;
case 7045356u:goto L6b80ec;
case 7045408u:goto L6b8120;
case 7045412u:goto L6b8124;
case 7045418u:goto L6b812a;
case 7045423u:goto L6b812f;
case 7045429u:goto L6b8135;
case 7045438u:goto L6b813e;
case 7045451u:goto L6b814b;
case 7045461u:goto L6b8155;
default:goto out_flags;}
L6b80a0:steps+=9;
r0=LD(u32,4,(4u+r7),7045280u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7045286u);r4=p;}
r3=LD(u32,4,(24u+r4),7045287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7045293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7045294u);r4=p;}
r6=LD(u32,4,(0u+r0),7045295u);
if(zf)goto L6b80b7;
L6b80b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b80bc;
L6b80b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7045308u,7045303u);r4=p;pc=t;goto out;}
L6b80bc:steps+=3;
r5=LD(u32,4,(36u+r4),7045308u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8120;
L6b80c4:steps+=4;
r0=LD(u32,4,(40u+r4),7045316u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7045322u);
if(zf)goto L6b80d3;
L6b80cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b80d8;
L6b80d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7045336u,7045331u);r4=p;pc=t;goto out;}
L6b80d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7045336u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8120;
L6b80de:steps+=5;
r1=LD(u32,4,(4u+r7),7045342u);
r2=LD(u32,4,(4u+r1),7045345u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7045348u);r4=p;}
r1=r7;
{u32 t=7064144u,p=r4-4;ST(u32,4,p,7045356u,7045351u);r4=p;pc=t;goto out;}
L6b80ec:steps+=17;
r0=LD(u32,4,(4u+r7),7045356u);
ST(u32,4,(4u+r0),r0,7045359u);
r0=LD(u32,4,(4u+r7),7045362u);
ST(u32,4,(8u+r7),0u,7045365u);
ST(u32,4,(0u+r0),r0,7045372u);
r0=LD(u32,4,(4u+r7),7045374u);
ST(u32,4,(8u+r0),r0,7045377u);
r0=LD(u32,4,(4u+r7),7045380u);
r1=LD(u32,4,(0u+r0),7045383u);
r0=LD(u32,4,(28u+r4),7045385u);
ST(u32,4,(4u+r0),r1,7045389u);
ST(u32,4,(0u+r0),r7,7045392u);
{u32 x=LD(u32,4,r4,7045394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7045395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7045396u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045400u);r4+=24;goto out;}
L6b8120:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b812a;
L6b8124:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7045412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b812f;
L6b812a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7045423u,7045418u);r4=p;pc=t;goto out;}
L6b812f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7045423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8155;
L6b8135:steps+=2;
r6=(32u+r4);
{u32 t=7065984u,p=r4-4;ST(u32,4,p,7045438u,7045433u);r4=p;pc=t;goto out;}
L6b813e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7045438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7045439u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7045444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045445u);r4=p;}
{u32 t=7057472u,p=r4-4;ST(u32,4,p,7045451u,7045446u);r4=p;pc=t;goto out;}
L6b814b:steps+=3;
r5=LD(u32,4,(36u+r4),7045451u);
r3=LD(u32,4,(32u+r4),7045455u);
{if(steps>=X->end){pc=7045408u;goto out_flags;}goto L6b8120;}
L6b8155:steps+=8;
r0=LD(u32,4,(28u+r4),7045461u);
{u32 x=LD(u32,4,r4,7045465u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7045466u);
{u32 x=LD(u32,4,r4,7045469u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7045470u);
{u32 x=LD(u32,4,r4,7045472u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045476u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b81a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7045536u:goto L6b81a0;
case 7045585u:goto L6b81d1;
case 7045620u:goto L6b81f4;
case 7045638u:goto L6b8206;
case 7045661u:goto L6b821d;
case 7045679u:goto L6b822f;
case 7045696u:goto L6b8240;
case 7045712u:goto L6b8250;
case 7045719u:goto L6b8257;
case 7045728u:goto L6b8260;
case 7045732u:goto L6b8264;
case 7045743u:goto L6b826f;
case 7045746u:goto L6b8272;
case 7045764u:goto L6b8284;
case 7045773u:goto L6b828d;
case 7045782u:goto L6b8296;
case 7045804u:goto L6b82ac;
case 7045809u:goto L6b82b1;
case 7045817u:goto L6b82b9;
case 7045845u:goto L6b82d5;
case 7045847u:goto L6b82d7;
case 7045855u:goto L6b82df;
case 7045877u:goto L6b82f5;
case 7045881u:goto L6b82f9;
case 7045889u:goto L6b8301;
case 7045917u:goto L6b831d;
case 7045933u:goto L6b832d;
default:goto out_flags;}
L6b81a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7045536u);r4=p;}
{u32 x=7816248u,p=r4-4;ST(u32,4,p,x,7045538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7045543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045549u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7045553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7045554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7045555u);r4=p;}
r0=LD(u32,4,(8474856u),7045556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045563u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7045568u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7045576u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b821d;
L6b81d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7045585u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7045589u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7045598u);
ST(u32,4,(44u+r4),r6,7045606u);
ST(u8,1,(28u+r4),0u,7045610u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7045620u,7045615u);r4=p;pc=t;goto out;}
L6b81f4:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045624u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,7045629u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7045638u,7045633u);r4=p;pc=t;goto out;}
L6b8206:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7045638u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7045647u);r4=p;}
ST(u32,4,(52u+r4),7964372u,7045648u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7045661u,7045656u);r4=p;pc=t;goto out;}
L6b821d:steps+=8;
r2=LD(u32,4,(108u+r4),7045661u);
r0=LD(u32,4,(4u+r7),7045665u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7045668u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7045670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7045672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7045673u);r4=p;}
{u32 t=7058528u,p=r4-4;ST(u32,4,p,7045679u,7045674u);r4=p;pc=t;goto out;}
L6b822f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7045681u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7045689u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7045689u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8250;
L6b8240:steps+=6;
ST(u32,4,(4u+r0),r5,7045696u);
r0=LD(u32,4,(4u+r7),7045699u);
ST(u32,4,(0u+r0),r5,7045702u);
r1=LD(u32,4,(4u+r7),7045704u);
ST(u32,4,(8u+r1),r5,7045707u);
goto L6b8272;
L6b8250:steps+=2;
{u32 x=LD(u8,1,(104u+r4),7045712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8264;
L6b8257:steps+=4;
ST(u32,4,(0u+r6),r5,7045719u);
r0=LD(u32,4,(4u+r7),7045721u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7045724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8272;
L6b8260:steps+=2;
ST(u32,4,(0u+r0),r5,7045728u);
goto L6b8272;
L6b8264:steps+=4;
ST(u32,4,(8u+r6),r5,7045732u);
r0=LD(u32,4,(4u+r7),7045735u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7045738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8272;
L6b826f:steps+=1;
ST(u32,4,(8u+r0),r5,7045743u);
L6b8272:steps+=5;
r2=LD(u32,4,(4u+r5),7045746u);
{u32 x=LD(u8,1,(44u+r2),7045749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6b832d;
L6b8284:steps+=4;
r1=LD(u32,4,(0u+r0),7045764u);
r2=LD(u32,4,(4u+r1),7045766u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7045769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b82d7;
L6b828d:steps+=3;
r2=LD(u32,4,(8u+r2),7045773u);
{u32 x=LD(u8,1,(44u+r2),7045776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b82ac;
L6b8296:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7045782u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7045785u);
r2=LD(u32,4,(0u+r0),7045788u);
r1=LD(u32,4,(4u+r2),7045790u);
ST(u8,1,(44u+r1),0u,7045793u);
r2=LD(u32,4,(0u+r0),7045797u);
r6=LD(u32,4,(4u+r2),7045799u);
goto L6b831d;
L6b82ac:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7045804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b82b9;
L6b82b1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045809u);r4=p;}
r6=r1;
{u32 t=7058288u,p=r4-4;ST(u32,4,p,7045817u,7045812u);r4=p;pc=t;goto out;}
L6b82b9:steps+=9;
r0=LD(u32,4,(4u+r6),7045817u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7045820u);
r1=LD(u32,4,(4u+r6),7045823u);
r2=LD(u32,4,(4u+r1),7045826u);
ST(u8,1,(44u+r2),0u,7045829u);
r0=LD(u32,4,(4u+r6),7045833u);
r1=LD(u32,4,(4u+r0),7045836u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045839u);r4=p;}
{u32 t=7058384u,p=r4-4;ST(u32,4,p,7045845u,7045840u);r4=p;pc=t;goto out;}
L6b82d5:steps+=1;
goto L6b831d;
L6b82d7:steps+=3;
r2=LD(u32,4,(0u+r2),7045847u);
{u32 x=LD(u8,1,(44u+r2),7045849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b82f5;
L6b82df:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7045855u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7045858u);
r2=LD(u32,4,(0u+r0),7045861u);
r1=LD(u32,4,(4u+r2),7045863u);
ST(u8,1,(44u+r1),0u,7045866u);
r2=LD(u32,4,(0u+r0),7045870u);
r6=LD(u32,4,(4u+r2),7045872u);
goto L6b831d;
L6b82f5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7045877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8301;
L6b82f9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045881u);r4=p;}
r6=r1;
{u32 t=7058384u,p=r4-4;ST(u32,4,p,7045889u,7045884u);r4=p;pc=t;goto out;}
L6b8301:steps+=9;
r0=LD(u32,4,(4u+r6),7045889u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7045892u);
r1=LD(u32,4,(4u+r6),7045895u);
r2=LD(u32,4,(4u+r1),7045898u);
ST(u8,1,(44u+r2),0u,7045901u);
r0=LD(u32,4,(4u+r6),7045905u);
r1=LD(u32,4,(4u+r0),7045908u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7045911u);r4=p;}
{u32 t=7058288u,p=r4-4;ST(u32,4,p,7045917u,7045912u);r4=p;pc=t;goto out;}
L6b831d:steps+=4;
r1=LD(u32,4,(4u+r6),7045917u);
{u32 x=LD(u8,1,(44u+r1),7045920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7045764u;goto out_flags;}goto L6b8284;}
L6b832d:steps+=14;
r2=LD(u32,4,(4u+r7),7045933u);
r0=LD(u32,4,(4u+r2),7045936u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7045939u);
r0=LD(u32,4,(100u+r4),7045942u);
ST(u32,4,(4u+r0),r5,7045946u);
ST(u32,4,(0u+r0),r7,7045949u);
r1=LD(u32,4,(84u+r4),7045951u);
ST(u32,4,(0u+X->fs),r1,7045955u);
{u32 x=LD(u32,4,r4,7045962u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7045963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7045964u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7045965u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7045969u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7045984u:goto L6b8360;
case 7046000u:goto L6b8370;
case 7046004u:goto L6b8374;
case 7046016u:goto L6b8380;
case 7046020u:goto L6b8384;
case 7046022u:goto L6b8386;
case 7046035u:goto L6b8393;
case 7046039u:goto L6b8397;
case 7046044u:goto L6b839c;
case 7046048u:goto L6b83a0;
case 7046054u:goto L6b83a6;
case 7046057u:goto L6b83a9;
default:goto out_flags;}
L6b8360:steps+=7;
r0=LD(u32,4,(4u+r0),7045984u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7045987u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7045988u);r4=p;}
r6=LD(u32,4,(4u+r0),7045989u);
{u32 x=LD(u8,1,(45u+r6),7045992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6b83a9;
L6b8370:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7046000u);r4=p;}
r3=(4u+r7);
L6b8374:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7046004u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7046008u);
r1=(12u+r6);
if(cf)goto L6b8384;
L6b8380:steps+=2;
r0=LD(u32,4,(0u+r3),7046016u);
goto L6b8386;
L6b8384:steps+=1;
r0=r3;
L6b8386:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046022u);r4=p;}
r2=LD(u32,4,(20u+r1),7046023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7046028u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7046035u,7046030u);r4=p;pc=t;goto out;}
L6b8393:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b839c;
L6b8397:steps+=2;
r6=LD(u32,4,(8u+r6),7046039u);
goto L6b83a0;
L6b839c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7046046u);
L6b83a0:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7046048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7046004u;goto out_flags;}goto L6b8374;}
L6b83a6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7046056u);r4+=4;r3=x;}
L6b83a9:steps+=3;
{u32 x=LD(u32,4,r4,7046057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7046058u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7046059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b83b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046064u:goto L6b83b0;
default:goto out_flags;}
L6b83b0:steps+=3;
r0=LD(u32,4,(4u+r0),7046064u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7046070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046160u:goto L6b8410;
default:goto out_flags;}
L6b8410:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7046163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046192u:goto L6b8430;
default:goto out_flags;}
L6b8430:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7046195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046208u:goto L6b8440;
default:goto out_flags;}
L6b8440:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7046211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046224u:goto L6b8450;
default:goto out_flags;}
L6b8450:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7046227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046240u:goto L6b8460;
default:goto out_flags;}
L6b8460:steps+=5;
r2=LD(u32,4,(4u+r1),7046240u);
r2=LD(u32,4,(0u+r2),7046243u);
ST(u32,4,(4u+r0),r2,7046245u);
ST(u32,4,(0u+r0),r1,7046248u);
{pc=LD(u32,4,r4,7046250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046256u:goto L6b8470;
default:goto out_flags;}
L6b8470:steps+=2;
r0=LD(u32,4,(8u+r0),7046256u);
{pc=LD(u32,4,r4,7046259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046272u:goto L6b8480;
case 7046309u:goto L6b84a5;
case 7046320u:goto L6b84b0;
case 7046325u:goto L6b84b5;
case 7046328u:goto L6b84b8;
case 7046343u:goto L6b84c7;
case 7046356u:goto L6b84d4;
case 7046360u:goto L6b84d8;
case 7046363u:goto L6b84db;
case 7046369u:goto L6b84e1;
case 7046373u:goto L6b84e5;
case 7046387u:goto L6b84f3;
case 7046394u:goto L6b84fa;
case 7046411u:goto L6b850b;
case 7046438u:goto L6b8526;
case 7046447u:goto L6b852f;
case 7046451u:goto L6b8533;
case 7046463u:goto L6b853f;
case 7046468u:goto L6b8544;
case 7046471u:goto L6b8547;
case 7046484u:goto L6b8554;
case 7046488u:goto L6b8558;
case 7046510u:goto L6b856e;
case 7046537u:goto L6b8589;
default:goto out_flags;}
L6b8480:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7046275u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7046279u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7046280u);r4=p;}
r5=LD(u32,4,(24u+r4),7046281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7046285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7046286u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7046289u);
r6=LD(u32,4,(4u+r0),7046292u);
{u32 x=LD(u8,1,(45u+r6),7046295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7046303u);
if(!zf)goto L6b84e5;
L6b84a5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7046309u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7046313u);
r3=r6;
if(cf)goto L6b84b5;
L6b84b0:steps+=2;
r0=LD(u32,4,(16u+r6),7046320u);
goto L6b84b8;
L6b84b5:steps+=1;
r0=(16u+r6);
L6b84b8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7046328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046329u);r4=p;}
r0=LD(u32,4,(20u+r7),7046330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046333u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7046334u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7046343u,7046338u);r4=p;pc=t;goto out;}
L6b84c7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),7046350u);
if(zf)goto L6b84d8;
L6b84d4:steps+=2;
r6=LD(u32,4,(0u+r6),7046356u);
goto L6b84db;
L6b84d8:steps+=1;
r6=LD(u32,4,(8u+r6),7046360u);
L6b84db:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7046363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7046309u;goto out_flags;}goto L6b84a5;}
L6b84e1:steps+=1;
r2=LD(u32,4,(28u+r4),7046369u);
L6b84e5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7046377u);
ST(u32,4,(16u+r4),r2,7046381u);
if(zf)goto L6b8533;
L6b84f3:steps+=3;
r1=LD(u32,4,(4u+r2),7046387u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7046390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8526;
L6b84fa:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7046394u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7046395u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046401u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7046411u,7046406u);r4=p;pc=t;goto out;}
L6b850b:steps+=12;
r1=LD(u32,4,(0u+r0),7046411u);
r2=LD(u32,4,(4u+r0),7046413u);
{u32 x=LD(u32,4,r4,7046416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7046417u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7046418u);
ST(u32,4,(4u+r5),r2,7046421u);
ST(u8,1,(8u+r5),1u,7046424u);
r0=r5;
{u32 x=LD(u32,4,r4,7046430u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7046431u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7046435u);r4+=12;goto out;}
L6b8526:steps+=2;
r6=(16u+r4);
{u32 t=7066096u,p=r4-4;ST(u32,4,p,7046447u,7046442u);r4=p;pc=t;goto out;}
L6b852f:steps+=1;
r6=LD(u32,4,(20u+r4),7046447u);
L6b8533:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7046451u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7046455u);
r1=(12u+r6);
if(cf)goto L6b8544;
L6b853f:steps+=2;
r0=LD(u32,4,(4u+r7),7046463u);
goto L6b8547;
L6b8544:steps+=1;
r0=(4u+r7);
L6b8547:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046472u);r4=p;}
r0=LD(u32,4,(20u+r1),7046473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7046477u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7046484u,7046479u);r4=p;pc=t;goto out;}
L6b8554:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b8589;
L6b8558:steps+=8;
r1=LD(u32,4,(32u+r4),7046488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7046492u);r4=p;}
r7=LD(u32,4,(32u+r4),7046493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7046497u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046502u);r4=p;}
r1=r3;
{u32 t=7046832u,p=r4-4;ST(u32,4,p,7046510u,7046505u);r4=p;pc=t;goto out;}
L6b856e:steps+=12;
r1=LD(u32,4,(0u+r0),7046510u);
r2=LD(u32,4,(4u+r0),7046512u);
{u32 x=LD(u32,4,r4,7046515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7046516u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7046517u);
ST(u32,4,(4u+r5),r2,7046520u);
ST(u8,1,(8u+r5),1u,7046523u);
r0=r5;
{u32 x=LD(u32,4,r4,7046529u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7046530u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7046534u);r4+=12;goto out;}
L6b8589:steps+=11;
r0=LD(u32,4,(16u+r4),7046537u);
{u32 x=LD(u32,4,r4,7046541u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7046542u);
ST(u32,4,(0u+r5),r0,7046545u);
{u32 x=LD(u32,4,r4,7046548u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7046549u);
r0=r5;
{u32 x=LD(u32,4,r4,7046555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7046556u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7046560u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b85b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046576u:goto L6b85b0;
case 7046595u:goto L6b85c3;
case 7046599u:goto L6b85c7;
case 7046604u:goto L6b85cc;
case 7046612u:goto L6b85d4;
case 7046623u:goto L6b85df;
case 7046627u:goto L6b85e3;
case 7046632u:goto L6b85e8;
case 7046638u:goto L6b85ee;
case 7046652u:goto L6b85fc;
case 7046704u:goto L6b8630;
case 7046708u:goto L6b8634;
case 7046714u:goto L6b863a;
case 7046719u:goto L6b863f;
case 7046725u:goto L6b8645;
case 7046734u:goto L6b864e;
case 7046747u:goto L6b865b;
case 7046757u:goto L6b8665;
default:goto out_flags;}
L6b85b0:steps+=9;
r0=LD(u32,4,(4u+r7),7046576u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7046582u);r4=p;}
r3=LD(u32,4,(24u+r4),7046583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7046589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7046590u);r4=p;}
r6=LD(u32,4,(0u+r0),7046591u);
if(zf)goto L6b85c7;
L6b85c3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b85cc;
L6b85c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7046604u,7046599u);r4=p;pc=t;goto out;}
L6b85cc:steps+=3;
r5=LD(u32,4,(36u+r4),7046604u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8630;
L6b85d4:steps+=4;
r0=LD(u32,4,(40u+r4),7046612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7046618u);
if(zf)goto L6b85e3;
L6b85df:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b85e8;
L6b85e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7046632u,7046627u);r4=p;pc=t;goto out;}
L6b85e8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7046632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8630;
L6b85ee:steps+=5;
r1=LD(u32,4,(4u+r7),7046638u);
r2=LD(u32,4,(4u+r1),7046641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046644u);r4=p;}
r1=r7;
{u32 t=7064560u,p=r4-4;ST(u32,4,p,7046652u,7046647u);r4=p;pc=t;goto out;}
L6b85fc:steps+=17;
r0=LD(u32,4,(4u+r7),7046652u);
ST(u32,4,(4u+r0),r0,7046655u);
r0=LD(u32,4,(4u+r7),7046658u);
ST(u32,4,(8u+r7),0u,7046661u);
ST(u32,4,(0u+r0),r0,7046668u);
r0=LD(u32,4,(4u+r7),7046670u);
ST(u32,4,(8u+r0),r0,7046673u);
r0=LD(u32,4,(4u+r7),7046676u);
r1=LD(u32,4,(0u+r0),7046679u);
r0=LD(u32,4,(28u+r4),7046681u);
ST(u32,4,(4u+r0),r1,7046685u);
ST(u32,4,(0u+r0),r7,7046688u);
{u32 x=LD(u32,4,r4,7046690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7046691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7046692u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7046696u);r4+=24;goto out;}
L6b8630:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b863a;
L6b8634:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7046708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b863f;
L6b863a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7046719u,7046714u);r4=p;pc=t;goto out;}
L6b863f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7046719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8665;
L6b8645:steps+=2;
r6=(32u+r4);
{u32 t=7066224u,p=r4-4;ST(u32,4,p,7046734u,7046729u);r4=p;pc=t;goto out;}
L6b864e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7046734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7046735u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7046741u);r4=p;}
{u32 t=7058880u,p=r4-4;ST(u32,4,p,7046747u,7046742u);r4=p;pc=t;goto out;}
L6b865b:steps+=3;
r5=LD(u32,4,(36u+r4),7046747u);
r3=LD(u32,4,(32u+r4),7046751u);
{if(steps>=X->end){pc=7046704u;goto out_flags;}goto L6b8630;}
L6b8665:steps+=8;
r0=LD(u32,4,(28u+r4),7046757u);
{u32 x=LD(u32,4,r4,7046761u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7046762u);
{u32 x=LD(u32,4,r4,7046765u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7046766u);
{u32 x=LD(u32,4,r4,7046768u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7046772u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b86b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7046832u:goto L6b86b0;
case 7046881u:goto L6b86e1;
case 7046916u:goto L6b8704;
case 7046934u:goto L6b8716;
case 7046957u:goto L6b872d;
case 7046975u:goto L6b873f;
case 7046992u:goto L6b8750;
case 7047008u:goto L6b8760;
case 7047015u:goto L6b8767;
case 7047024u:goto L6b8770;
case 7047028u:goto L6b8774;
case 7047039u:goto L6b877f;
case 7047042u:goto L6b8782;
case 7047060u:goto L6b8794;
case 7047069u:goto L6b879d;
case 7047078u:goto L6b87a6;
case 7047100u:goto L6b87bc;
case 7047105u:goto L6b87c1;
case 7047113u:goto L6b87c9;
case 7047141u:goto L6b87e5;
case 7047143u:goto L6b87e7;
case 7047151u:goto L6b87ef;
case 7047173u:goto L6b8805;
case 7047177u:goto L6b8809;
case 7047185u:goto L6b8811;
case 7047213u:goto L6b882d;
case 7047229u:goto L6b883d;
default:goto out_flags;}
L6b86b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7046832u);r4=p;}
{u32 x=7816200u,p=r4-4;ST(u32,4,p,x,7046834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7046839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046845u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7046849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7046850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7046851u);r4=p;}
r0=LD(u32,4,(8474856u),7046852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046859u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7046864u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7046872u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b872d;
L6b86e1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7046881u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7046885u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7046894u);
ST(u32,4,(44u+r4),r6,7046902u);
ST(u8,1,(28u+r4),0u,7046906u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7046916u,7046911u);r4=p;pc=t;goto out;}
L6b8704:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046920u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,7046925u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7046934u,7046929u);r4=p;pc=t;goto out;}
L6b8716:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7046934u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7046943u);r4=p;}
ST(u32,4,(52u+r4),7964372u,7046944u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7046957u,7046952u);r4=p;pc=t;goto out;}
L6b872d:steps+=8;
r2=LD(u32,4,(108u+r4),7046957u);
r0=LD(u32,4,(4u+r7),7046961u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7046964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7046966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7046968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7046969u);r4=p;}
{u32 t=7059936u,p=r4-4;ST(u32,4,p,7046975u,7046970u);r4=p;pc=t;goto out;}
L6b873f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7046977u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7046985u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7046985u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8760;
L6b8750:steps+=6;
ST(u32,4,(4u+r0),r5,7046992u);
r0=LD(u32,4,(4u+r7),7046995u);
ST(u32,4,(0u+r0),r5,7046998u);
r1=LD(u32,4,(4u+r7),7047000u);
ST(u32,4,(8u+r1),r5,7047003u);
goto L6b8782;
L6b8760:steps+=2;
{u32 x=LD(u8,1,(104u+r4),7047008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8774;
L6b8767:steps+=4;
ST(u32,4,(0u+r6),r5,7047015u);
r0=LD(u32,4,(4u+r7),7047017u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7047020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8782;
L6b8770:steps+=2;
ST(u32,4,(0u+r0),r5,7047024u);
goto L6b8782;
L6b8774:steps+=4;
ST(u32,4,(8u+r6),r5,7047028u);
r0=LD(u32,4,(4u+r7),7047031u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7047034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8782;
L6b877f:steps+=1;
ST(u32,4,(8u+r0),r5,7047039u);
L6b8782:steps+=5;
r2=LD(u32,4,(4u+r5),7047042u);
{u32 x=LD(u8,1,(44u+r2),7047045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6b883d;
L6b8794:steps+=4;
r1=LD(u32,4,(0u+r0),7047060u);
r2=LD(u32,4,(4u+r1),7047062u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7047065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b87e7;
L6b879d:steps+=3;
r2=LD(u32,4,(8u+r2),7047069u);
{u32 x=LD(u8,1,(44u+r2),7047072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b87bc;
L6b87a6:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7047078u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7047081u);
r2=LD(u32,4,(0u+r0),7047084u);
r1=LD(u32,4,(4u+r2),7047086u);
ST(u8,1,(44u+r1),0u,7047089u);
r2=LD(u32,4,(0u+r0),7047093u);
r6=LD(u32,4,(4u+r2),7047095u);
goto L6b882d;
L6b87bc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7047100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b87c9;
L6b87c1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047105u);r4=p;}
r6=r1;
{u32 t=7059696u,p=r4-4;ST(u32,4,p,7047113u,7047108u);r4=p;pc=t;goto out;}
L6b87c9:steps+=9;
r0=LD(u32,4,(4u+r6),7047113u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7047116u);
r1=LD(u32,4,(4u+r6),7047119u);
r2=LD(u32,4,(4u+r1),7047122u);
ST(u8,1,(44u+r2),0u,7047125u);
r0=LD(u32,4,(4u+r6),7047129u);
r1=LD(u32,4,(4u+r0),7047132u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047135u);r4=p;}
{u32 t=7059792u,p=r4-4;ST(u32,4,p,7047141u,7047136u);r4=p;pc=t;goto out;}
L6b87e5:steps+=1;
goto L6b882d;
L6b87e7:steps+=3;
r2=LD(u32,4,(0u+r2),7047143u);
{u32 x=LD(u8,1,(44u+r2),7047145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8805;
L6b87ef:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7047151u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7047154u);
r2=LD(u32,4,(0u+r0),7047157u);
r1=LD(u32,4,(4u+r2),7047159u);
ST(u8,1,(44u+r1),0u,7047162u);
r2=LD(u32,4,(0u+r0),7047166u);
r6=LD(u32,4,(4u+r2),7047168u);
goto L6b882d;
L6b8805:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7047173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8811;
L6b8809:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047177u);r4=p;}
r6=r1;
{u32 t=7059792u,p=r4-4;ST(u32,4,p,7047185u,7047180u);r4=p;pc=t;goto out;}
L6b8811:steps+=9;
r0=LD(u32,4,(4u+r6),7047185u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7047188u);
r1=LD(u32,4,(4u+r6),7047191u);
r2=LD(u32,4,(4u+r1),7047194u);
ST(u8,1,(44u+r2),0u,7047197u);
r0=LD(u32,4,(4u+r6),7047201u);
r1=LD(u32,4,(4u+r0),7047204u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047207u);r4=p;}
{u32 t=7059696u,p=r4-4;ST(u32,4,p,7047213u,7047208u);r4=p;pc=t;goto out;}
L6b882d:steps+=4;
r1=LD(u32,4,(4u+r6),7047213u);
{u32 x=LD(u8,1,(44u+r1),7047216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7047060u;goto out_flags;}goto L6b8794;}
L6b883d:steps+=14;
r2=LD(u32,4,(4u+r7),7047229u);
r0=LD(u32,4,(4u+r2),7047232u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7047235u);
r0=LD(u32,4,(100u+r4),7047238u);
ST(u32,4,(4u+r0),r5,7047242u);
ST(u32,4,(0u+r0),r7,7047245u);
r1=LD(u32,4,(84u+r4),7047247u);
ST(u32,4,(0u+X->fs),r1,7047251u);
{u32 x=LD(u32,4,r4,7047258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7047259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7047260u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7047261u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7047265u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047280u:goto L6b8870;
case 7047296u:goto L6b8880;
case 7047300u:goto L6b8884;
case 7047312u:goto L6b8890;
case 7047316u:goto L6b8894;
case 7047318u:goto L6b8896;
case 7047331u:goto L6b88a3;
case 7047335u:goto L6b88a7;
case 7047340u:goto L6b88ac;
case 7047344u:goto L6b88b0;
case 7047350u:goto L6b88b6;
case 7047353u:goto L6b88b9;
default:goto out_flags;}
L6b8870:steps+=7;
r0=LD(u32,4,(4u+r0),7047280u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7047283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7047284u);r4=p;}
r6=LD(u32,4,(4u+r0),7047285u);
{u32 x=LD(u8,1,(45u+r6),7047288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6b88b9;
L6b8880:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7047296u);r4=p;}
r3=(4u+r7);
L6b8884:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7047300u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7047304u);
r1=(12u+r6);
if(cf)goto L6b8894;
L6b8890:steps+=2;
r0=LD(u32,4,(0u+r3),7047312u);
goto L6b8896;
L6b8894:steps+=1;
r0=r3;
L6b8896:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7047318u);r4=p;}
r2=LD(u32,4,(20u+r1),7047319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7047323u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7047324u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7047331u,7047326u);r4=p;pc=t;goto out;}
L6b88a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b88ac;
L6b88a7:steps+=2;
r6=LD(u32,4,(8u+r6),7047335u);
goto L6b88b0;
L6b88ac:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7047342u);
L6b88b0:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7047344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7047300u;goto out_flags;}goto L6b8884;}
L6b88b6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7047352u);r4+=4;r3=x;}
L6b88b9:steps+=3;
{u32 x=LD(u32,4,r4,7047353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7047354u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7047355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b88c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047360u:goto L6b88c0;
default:goto out_flags;}
L6b88c0:steps+=3;
r0=LD(u32,4,(4u+r0),7047360u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7047366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047456u:goto L6b8920;
default:goto out_flags;}
L6b8920:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7047459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047488u:goto L6b8940;
default:goto out_flags;}
L6b8940:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7047491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047504u:goto L6b8950;
default:goto out_flags;}
L6b8950:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7047507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047520u:goto L6b8960;
default:goto out_flags;}
L6b8960:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7047523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047536u:goto L6b8970;
default:goto out_flags;}
L6b8970:steps+=5;
r2=LD(u32,4,(4u+r1),7047536u);
r2=LD(u32,4,(0u+r2),7047539u);
ST(u32,4,(4u+r0),r2,7047541u);
ST(u32,4,(0u+r0),r1,7047544u);
{pc=LD(u32,4,r4,7047546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047552u:goto L6b8980;
default:goto out_flags;}
L6b8980:steps+=2;
r0=LD(u32,4,(8u+r0),7047552u);
{pc=LD(u32,4,r4,7047555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047568u:goto L6b8990;
case 7047605u:goto L6b89b5;
case 7047616u:goto L6b89c0;
case 7047621u:goto L6b89c5;
case 7047624u:goto L6b89c8;
case 7047639u:goto L6b89d7;
case 7047652u:goto L6b89e4;
case 7047656u:goto L6b89e8;
case 7047659u:goto L6b89eb;
case 7047665u:goto L6b89f1;
case 7047669u:goto L6b89f5;
case 7047683u:goto L6b8a03;
case 7047690u:goto L6b8a0a;
case 7047707u:goto L6b8a1b;
case 7047734u:goto L6b8a36;
case 7047743u:goto L6b8a3f;
case 7047747u:goto L6b8a43;
case 7047759u:goto L6b8a4f;
case 7047764u:goto L6b8a54;
case 7047767u:goto L6b8a57;
case 7047780u:goto L6b8a64;
case 7047784u:goto L6b8a68;
case 7047806u:goto L6b8a7e;
case 7047833u:goto L6b8a99;
default:goto out_flags;}
L6b8990:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),7047571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7047575u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7047576u);r4=p;}
r5=LD(u32,4,(24u+r4),7047577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7047581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047582u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7047585u);
r6=LD(u32,4,(4u+r0),7047588u);
{u32 x=LD(u8,1,(49u+r6),7047591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7047599u);
if(!zf)goto L6b89f5;
L6b89b5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7047605u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7047609u);
r3=r6;
if(cf)goto L6b89c5;
L6b89c0:steps+=2;
r0=LD(u32,4,(16u+r6),7047616u);
goto L6b89c8;
L6b89c5:steps+=1;
r0=(16u+r6);
L6b89c8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7047624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047625u);r4=p;}
r0=LD(u32,4,(20u+r7),7047626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047629u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7047630u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7047639u,7047634u);r4=p;pc=t;goto out;}
L6b89d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),7047646u);
if(zf)goto L6b89e8;
L6b89e4:steps+=2;
r6=LD(u32,4,(0u+r6),7047652u);
goto L6b89eb;
L6b89e8:steps+=1;
r6=LD(u32,4,(8u+r6),7047656u);
L6b89eb:steps+=2;
{u32 x=LD(u8,1,(49u+r6),7047659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7047605u;goto out_flags;}goto L6b89b5;}
L6b89f1:steps+=1;
r2=LD(u32,4,(28u+r4),7047665u);
L6b89f5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7047673u);
ST(u32,4,(16u+r4),r2,7047677u);
if(zf)goto L6b8a43;
L6b8a03:steps+=3;
r1=LD(u32,4,(4u+r2),7047683u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7047686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8a36;
L6b8a0a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047690u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7047691u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047697u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7047707u,7047702u);r4=p;pc=t;goto out;}
L6b8a1b:steps+=12;
r1=LD(u32,4,(0u+r0),7047707u);
r2=LD(u32,4,(4u+r0),7047709u);
{u32 x=LD(u32,4,r4,7047712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7047713u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7047714u);
ST(u32,4,(4u+r5),r2,7047717u);
ST(u8,1,(8u+r5),1u,7047720u);
r0=r5;
{u32 x=LD(u32,4,r4,7047726u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7047727u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7047731u);r4+=12;goto out;}
L6b8a36:steps+=2;
r6=(16u+r4);
{u32 t=7066336u,p=r4-4;ST(u32,4,p,7047743u,7047738u);r4=p;pc=t;goto out;}
L6b8a3f:steps+=1;
r6=LD(u32,4,(20u+r4),7047743u);
L6b8a43:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7047747u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7047751u);
r1=(12u+r6);
if(cf)goto L6b8a54;
L6b8a4f:steps+=2;
r0=LD(u32,4,(4u+r7),7047759u);
goto L6b8a57;
L6b8a54:steps+=1;
r0=(4u+r7);
L6b8a57:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7047767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047768u);r4=p;}
r0=LD(u32,4,(20u+r1),7047769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7047772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7047773u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7047780u,7047775u);r4=p;pc=t;goto out;}
L6b8a64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b8a99;
L6b8a68:steps+=8;
r1=LD(u32,4,(32u+r4),7047784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7047788u);r4=p;}
r7=LD(u32,4,(32u+r4),7047789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7047793u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7047798u);r4=p;}
r1=r3;
{u32 t=7048128u,p=r4-4;ST(u32,4,p,7047806u,7047801u);r4=p;pc=t;goto out;}
L6b8a7e:steps+=12;
r1=LD(u32,4,(0u+r0),7047806u);
r2=LD(u32,4,(4u+r0),7047808u);
{u32 x=LD(u32,4,r4,7047811u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7047812u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7047813u);
ST(u32,4,(4u+r5),r2,7047816u);
ST(u8,1,(8u+r5),1u,7047819u);
r0=r5;
{u32 x=LD(u32,4,r4,7047825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7047826u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7047830u);r4+=12;goto out;}
L6b8a99:steps+=11;
r0=LD(u32,4,(16u+r4),7047833u);
{u32 x=LD(u32,4,r4,7047837u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7047838u);
ST(u32,4,(0u+r5),r0,7047841u);
{u32 x=LD(u32,4,r4,7047844u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7047845u);
r0=r5;
{u32 x=LD(u32,4,r4,7047851u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7047852u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7047856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7047872u:goto L6b8ac0;
case 7047891u:goto L6b8ad3;
case 7047895u:goto L6b8ad7;
case 7047900u:goto L6b8adc;
case 7047908u:goto L6b8ae4;
case 7047919u:goto L6b8aef;
case 7047923u:goto L6b8af3;
case 7047928u:goto L6b8af8;
case 7047934u:goto L6b8afe;
case 7047948u:goto L6b8b0c;
case 7048000u:goto L6b8b40;
case 7048004u:goto L6b8b44;
case 7048010u:goto L6b8b4a;
case 7048015u:goto L6b8b4f;
case 7048021u:goto L6b8b55;
case 7048030u:goto L6b8b5e;
case 7048043u:goto L6b8b6b;
case 7048053u:goto L6b8b75;
default:goto out_flags;}
L6b8ac0:steps+=9;
r0=LD(u32,4,(4u+r7),7047872u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7047878u);r4=p;}
r3=LD(u32,4,(24u+r4),7047879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7047885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7047886u);r4=p;}
r6=LD(u32,4,(0u+r0),7047887u);
if(zf)goto L6b8ad7;
L6b8ad3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8adc;
L6b8ad7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7047900u,7047895u);r4=p;pc=t;goto out;}
L6b8adc:steps+=3;
r5=LD(u32,4,(36u+r4),7047900u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8b40;
L6b8ae4:steps+=4;
r0=LD(u32,4,(40u+r4),7047908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7047914u);
if(zf)goto L6b8af3;
L6b8aef:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8af8;
L6b8af3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7047928u,7047923u);r4=p;pc=t;goto out;}
L6b8af8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7047928u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8b40;
L6b8afe:steps+=5;
r1=LD(u32,4,(4u+r7),7047934u);
r2=LD(u32,4,(4u+r1),7047937u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7047940u);r4=p;}
r1=r7;
{u32 t=7064976u,p=r4-4;ST(u32,4,p,7047948u,7047943u);r4=p;pc=t;goto out;}
L6b8b0c:steps+=17;
r0=LD(u32,4,(4u+r7),7047948u);
ST(u32,4,(4u+r0),r0,7047951u);
r0=LD(u32,4,(4u+r7),7047954u);
ST(u32,4,(8u+r7),0u,7047957u);
ST(u32,4,(0u+r0),r0,7047964u);
r0=LD(u32,4,(4u+r7),7047966u);
ST(u32,4,(8u+r0),r0,7047969u);
r0=LD(u32,4,(4u+r7),7047972u);
r1=LD(u32,4,(0u+r0),7047975u);
r0=LD(u32,4,(28u+r4),7047977u);
ST(u32,4,(4u+r0),r1,7047981u);
ST(u32,4,(0u+r0),r7,7047984u);
{u32 x=LD(u32,4,r4,7047986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7047987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7047988u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7047992u);r4+=24;goto out;}
L6b8b40:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8b4a;
L6b8b44:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7048004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8b4f;
L6b8b4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7048015u,7048010u);r4=p;pc=t;goto out;}
L6b8b4f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7048015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8b75;
L6b8b55:steps+=2;
r6=(32u+r4);
{u32 t=7066464u,p=r4-4;ST(u32,4,p,7048030u,7048025u);r4=p;pc=t;goto out;}
L6b8b5e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7048030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7048031u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7048036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048037u);r4=p;}
{u32 t=7060288u,p=r4-4;ST(u32,4,p,7048043u,7048038u);r4=p;pc=t;goto out;}
L6b8b6b:steps+=3;
r5=LD(u32,4,(36u+r4),7048043u);
r3=LD(u32,4,(32u+r4),7048047u);
{if(steps>=X->end){pc=7048000u;goto out_flags;}goto L6b8b40;}
L6b8b75:steps+=8;
r0=LD(u32,4,(28u+r4),7048053u);
{u32 x=LD(u32,4,r4,7048057u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7048058u);
{u32 x=LD(u32,4,r4,7048061u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7048062u);
{u32 x=LD(u32,4,r4,7048064u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7048068u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048128u:goto L6b8bc0;
case 7048177u:goto L6b8bf1;
case 7048212u:goto L6b8c14;
case 7048230u:goto L6b8c26;
case 7048253u:goto L6b8c3d;
case 7048271u:goto L6b8c4f;
case 7048288u:goto L6b8c60;
case 7048304u:goto L6b8c70;
case 7048311u:goto L6b8c77;
case 7048320u:goto L6b8c80;
case 7048324u:goto L6b8c84;
case 7048335u:goto L6b8c8f;
case 7048338u:goto L6b8c92;
case 7048356u:goto L6b8ca4;
case 7048365u:goto L6b8cad;
case 7048374u:goto L6b8cb6;
case 7048396u:goto L6b8ccc;
case 7048401u:goto L6b8cd1;
case 7048409u:goto L6b8cd9;
case 7048437u:goto L6b8cf5;
case 7048439u:goto L6b8cf7;
case 7048447u:goto L6b8cff;
case 7048469u:goto L6b8d15;
case 7048473u:goto L6b8d19;
case 7048481u:goto L6b8d21;
case 7048509u:goto L6b8d3d;
case 7048525u:goto L6b8d4d;
default:goto out_flags;}
L6b8bc0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7048128u);r4=p;}
{u32 x=7816152u,p=r4-4;ST(u32,4,p,x,7048130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7048135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048141u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7048145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7048146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048147u);r4=p;}
r0=LD(u32,4,(8474856u),7048148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048155u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,7048160u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7048168u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b8c3d;
L6b8bf1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7048177u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7048181u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7048190u);
ST(u32,4,(44u+r4),r6,7048198u);
ST(u8,1,(28u+r4),0u,7048202u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7048212u,7048207u);r4=p;pc=t;goto out;}
L6b8c14:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048216u);r4=p;}
r1=(48u+r4);
ST(u32,4,(96u+r4),r6,7048221u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7048230u,7048225u);r4=p;pc=t;goto out;}
L6b8c26:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7048230u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7048239u);r4=p;}
ST(u32,4,(52u+r4),7964372u,7048240u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7048253u,7048248u);r4=p;pc=t;goto out;}
L6b8c3d:steps+=8;
r2=LD(u32,4,(108u+r4),7048253u);
r0=LD(u32,4,(4u+r7),7048257u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7048260u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7048262u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048265u);r4=p;}
{u32 t=7061344u,p=r4-4;ST(u32,4,p,7048271u,7048266u);r4=p;pc=t;goto out;}
L6b8c4f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7048273u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7048281u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7048281u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8c70;
L6b8c60:steps+=6;
ST(u32,4,(4u+r0),r5,7048288u);
r0=LD(u32,4,(4u+r7),7048291u);
ST(u32,4,(0u+r0),r5,7048294u);
r1=LD(u32,4,(4u+r7),7048296u);
ST(u32,4,(8u+r1),r5,7048299u);
goto L6b8c92;
L6b8c70:steps+=2;
{u32 x=LD(u8,1,(104u+r4),7048304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8c84;
L6b8c77:steps+=4;
ST(u32,4,(0u+r6),r5,7048311u);
r0=LD(u32,4,(4u+r7),7048313u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7048316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8c92;
L6b8c80:steps+=2;
ST(u32,4,(0u+r0),r5,7048320u);
goto L6b8c92;
L6b8c84:steps+=4;
ST(u32,4,(8u+r6),r5,7048324u);
r0=LD(u32,4,(4u+r7),7048327u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7048330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8c92;
L6b8c8f:steps+=1;
ST(u32,4,(8u+r0),r5,7048335u);
L6b8c92:steps+=5;
r2=LD(u32,4,(4u+r5),7048338u);
{u32 x=LD(u8,1,(48u+r2),7048341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6b8d4d;
L6b8ca4:steps+=4;
r1=LD(u32,4,(0u+r0),7048356u);
r2=LD(u32,4,(4u+r1),7048358u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7048361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8cf7;
L6b8cad:steps+=3;
r2=LD(u32,4,(8u+r2),7048365u);
{u32 x=LD(u8,1,(48u+r2),7048368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8ccc;
L6b8cb6:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),7048374u);
ST(u8,1,(48u+r2),((r3>>0)&255u),7048377u);
r2=LD(u32,4,(0u+r0),7048380u);
r1=LD(u32,4,(4u+r2),7048382u);
ST(u8,1,(48u+r1),0u,7048385u);
r2=LD(u32,4,(0u+r0),7048389u);
r6=LD(u32,4,(4u+r2),7048391u);
goto L6b8d3d;
L6b8ccc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7048396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8cd9;
L6b8cd1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048401u);r4=p;}
r6=r1;
{u32 t=7061104u,p=r4-4;ST(u32,4,p,7048409u,7048404u);r4=p;pc=t;goto out;}
L6b8cd9:steps+=9;
r0=LD(u32,4,(4u+r6),7048409u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7048412u);
r1=LD(u32,4,(4u+r6),7048415u);
r2=LD(u32,4,(4u+r1),7048418u);
ST(u8,1,(48u+r2),0u,7048421u);
r0=LD(u32,4,(4u+r6),7048425u);
r1=LD(u32,4,(4u+r0),7048428u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048431u);r4=p;}
{u32 t=7061200u,p=r4-4;ST(u32,4,p,7048437u,7048432u);r4=p;pc=t;goto out;}
L6b8cf5:steps+=1;
goto L6b8d3d;
L6b8cf7:steps+=3;
r2=LD(u32,4,(0u+r2),7048439u);
{u32 x=LD(u8,1,(48u+r2),7048441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8d15;
L6b8cff:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),7048447u);
ST(u8,1,(48u+r2),((r3>>0)&255u),7048450u);
r2=LD(u32,4,(0u+r0),7048453u);
r1=LD(u32,4,(4u+r2),7048455u);
ST(u8,1,(48u+r1),0u,7048458u);
r2=LD(u32,4,(0u+r0),7048462u);
r6=LD(u32,4,(4u+r2),7048464u);
goto L6b8d3d;
L6b8d15:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7048469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8d21;
L6b8d19:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048473u);r4=p;}
r6=r1;
{u32 t=7061200u,p=r4-4;ST(u32,4,p,7048481u,7048476u);r4=p;pc=t;goto out;}
L6b8d21:steps+=9;
r0=LD(u32,4,(4u+r6),7048481u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7048484u);
r1=LD(u32,4,(4u+r6),7048487u);
r2=LD(u32,4,(4u+r1),7048490u);
ST(u8,1,(48u+r2),0u,7048493u);
r0=LD(u32,4,(4u+r6),7048497u);
r1=LD(u32,4,(4u+r0),7048500u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048503u);r4=p;}
{u32 t=7061104u,p=r4-4;ST(u32,4,p,7048509u,7048504u);r4=p;pc=t;goto out;}
L6b8d3d:steps+=4;
r1=LD(u32,4,(4u+r6),7048509u);
{u32 x=LD(u8,1,(48u+r1),7048512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7048356u;goto out_flags;}goto L6b8ca4;}
L6b8d4d:steps+=14;
r2=LD(u32,4,(4u+r7),7048525u);
r0=LD(u32,4,(4u+r2),7048528u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7048531u);
r0=LD(u32,4,(100u+r4),7048534u);
ST(u32,4,(4u+r0),r5,7048538u);
ST(u32,4,(0u+r0),r7,7048541u);
r1=LD(u32,4,(84u+r4),7048543u);
ST(u32,4,(0u+X->fs),r1,7048547u);
{u32 x=LD(u32,4,r4,7048554u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7048555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7048556u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7048557u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7048561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048576u:goto L6b8d80;
case 7048592u:goto L6b8d90;
case 7048596u:goto L6b8d94;
case 7048608u:goto L6b8da0;
case 7048612u:goto L6b8da4;
case 7048614u:goto L6b8da6;
case 7048627u:goto L6b8db3;
case 7048631u:goto L6b8db7;
case 7048636u:goto L6b8dbc;
case 7048640u:goto L6b8dc0;
case 7048646u:goto L6b8dc6;
case 7048649u:goto L6b8dc9;
default:goto out_flags;}
L6b8d80:steps+=7;
r0=LD(u32,4,(4u+r0),7048576u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7048579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048580u);r4=p;}
r6=LD(u32,4,(4u+r0),7048581u);
{u32 x=LD(u8,1,(49u+r6),7048584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6b8dc9;
L6b8d90:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7048592u);r4=p;}
r3=(4u+r7);
L6b8d94:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7048596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7048600u);
r1=(12u+r6);
if(cf)goto L6b8da4;
L6b8da0:steps+=2;
r0=LD(u32,4,(0u+r3),7048608u);
goto L6b8da6;
L6b8da4:steps+=1;
r0=r3;
L6b8da6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7048614u);r4=p;}
r2=LD(u32,4,(20u+r1),7048615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048618u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7048619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7048620u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7048627u,7048622u);r4=p;pc=t;goto out;}
L6b8db3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b8dbc;
L6b8db7:steps+=2;
r6=LD(u32,4,(8u+r6),7048631u);
goto L6b8dc0;
L6b8dbc:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7048638u);
L6b8dc0:steps+=2;
{u32 x=LD(u8,1,(49u+r6),7048640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7048596u;goto out_flags;}goto L6b8d94;}
L6b8dc6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7048648u);r4+=4;r3=x;}
L6b8dc9:steps+=3;
{u32 x=LD(u32,4,r4,7048649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7048650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7048651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048656u:goto L6b8dd0;
default:goto out_flags;}
L6b8dd0:steps+=3;
r0=LD(u32,4,(4u+r0),7048656u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7048662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048752u:goto L6b8e30;
case 7048767u:goto L6b8e3f;
case 7048772u:goto L6b8e44;
default:goto out_flags;}
L6b8e30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7048752u);r4=p;}
r3=LD(u32,4,(4u+r7),7048753u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7048756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7048759u);
if((cf|zf))goto L6b8e44;
L6b8e3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7048772u,7048767u);r4=p;pc=t;goto out;}
L6b8e44:steps+=5;
ST(u32,4,(4u+r6),r3,7048772u);
ST(u32,4,(0u+r6),r7,7048775u);
r0=r6;
{u32 x=LD(u32,4,r4,7048779u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7048780u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048784u:goto L6b8e50;
default:goto out_flags;}
L6b8e50:steps+=2;
r0=38347922u;
{pc=LD(u32,4,r4,7048789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048800u:goto L6b8e60;
case 7048807u:goto L6b8e67;
case 7048813u:goto L6b8e6d;
case 7048820u:goto L6b8e74;
default:goto out_flags;}
L6b8e60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048800u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b8e74;
L6b8e67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048807u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7048813u,7048808u);r4=p;pc=t;goto out;}
L6b8e6d:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7048807u;goto out_flags;}goto L6b8e67;}
L6b8e74:steps+=2;
{u32 x=LD(u32,4,r4,7048820u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7048821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b8e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7048832u:goto L6b8e80;
case 7048901u:goto L6b8ec5;
case 7048915u:goto L6b8ed3;
case 7048919u:goto L6b8ed7;
case 7048943u:goto L6b8eef;
case 7048947u:goto L6b8ef3;
case 7048951u:goto L6b8ef7;
case 7048975u:goto L6b8f0f;
case 7048987u:goto L6b8f1b;
case 7048992u:goto L6b8f20;
case 7048996u:goto L6b8f24;
case 7049000u:goto L6b8f28;
case 7049024u:goto L6b8f40;
case 7049035u:goto L6b8f4b;
case 7049050u:goto L6b8f5a;
case 7049054u:goto L6b8f5e;
case 7049056u:goto L6b8f60;
case 7049060u:goto L6b8f64;
case 7049064u:goto L6b8f68;
case 7049088u:goto L6b8f80;
case 7049095u:goto L6b8f87;
case 7049102u:goto L6b8f8e;
case 7049107u:goto L6b8f93;
case 7049111u:goto L6b8f97;
case 7049118u:goto L6b8f9e;
case 7049129u:goto L6b8fa9;
case 7049136u:goto L6b8fb0;
case 7049142u:goto L6b8fb6;
case 7049186u:goto L6b8fe2;
case 7049236u:goto L6b9014;
case 7049282u:goto L6b9042;
case 7049297u:goto L6b9051;
case 7049321u:goto L6b9069;
case 7049334u:goto L6b9076;
case 7049344u:goto L6b9080;
case 7049353u:goto L6b9089;
case 7049362u:goto L6b9092;
case 7049392u:goto L6b90b0;
case 7049411u:goto L6b90c3;
case 7049417u:goto L6b90c9;
case 7049429u:goto L6b90d5;
case 7049468u:goto L6b90fc;
case 7049477u:goto L6b9105;
case 7049525u:goto L6b9135;
case 7049549u:goto L6b914d;
case 7049552u:goto L6b9150;
case 7049564u:goto L6b915c;
case 7049571u:goto L6b9163;
case 7049573u:goto L6b9165;
case 7049596u:goto L6b917c;
case 7049605u:goto L6b9185;
case 7049622u:goto L6b9196;
case 7049640u:goto L6b91a8;
case 7049650u:goto L6b91b2;
case 7049662u:goto L6b91be;
case 7049669u:goto L6b91c5;
case 7049688u:goto L6b91d8;
case 7049712u:goto L6b91f0;
default:goto out_flags;}
L6b8e80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7048832u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7048835u);r4=p;}
{u32 x=7874573u,p=r4-4;ST(u32,4,p,x,7048837u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7048842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048848u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7048855u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,7048862u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7048865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7048866u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7048867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048868u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7048872u);
ST(u32,4,(4294967280u+r5),r4,7048878u);
r0=(4294967160u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7048889u);r4=p;}
ST(u32,4,(4294967156u+r5),r3,7048890u);
{u32 t=7053840u,p=r4-4;ST(u32,4,p,7048901u,7048896u);r4=p;pc=t;goto out;}
L6b8ec5:steps+=4;
ST(u32,4,(4294967292u+r5),0u,7048901u);
r1=LD(u32,4,(4u+r3),7048908u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8ed7;
L6b8ed3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b8eef;
L6b8ed7:steps+=9;
r6=LD(u32,4,(12u+r3),7048919u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7048929u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7048929u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b8eef:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8ef7;
L6b8ef3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b8f0f;
L6b8ef7:steps+=9;
r7=LD(u32,4,(8u+r3),7048951u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7048961u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7048961u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b8f0f:steps+=4;
r2=38347922u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b8f20;
L6b8f1b:steps+=1;
{u32 t=7049728u,p=r4-4;ST(u32,4,p,7048992u,7048987u);r4=p;pc=t;goto out;}
L6b8f20:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8f28;
L6b8f24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b8f40;
L6b8f28:steps+=9;
r7=LD(u32,4,(8u+r3),7049000u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7049010u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7049010u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b8f40:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b90d5;
L6b8f4b:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=38347922u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b8f5e;
L6b8f5a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b8f60;
L6b8f5e:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b8f60:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b8f68;
L6b8f64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b8f80;
L6b8f68:steps+=9;
r7=LD(u32,4,(8u+r3),7049064u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7049074u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7049074u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b8f80:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b8f93;
L6b8f87:steps+=2;
r1=r3;
{u32 t=7033504u,p=r4-4;ST(u32,4,p,7049102u,7049097u);r4=p;pc=t;goto out;}
L6b8f8e:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b8f93:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b8fa9;
L6b8f97:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7049111u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7049118u,7049113u);r4=p;pc=t;goto out;}
L6b8f9e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967152u+r5),r0,7049121u);
goto L6b8fb6;
L6b8fa9:steps+=2;
r1=r6;
{u32 t=7069056u,p=r4-4;ST(u32,4,p,7049136u,7049131u);r4=p;pc=t;goto out;}
L6b8fb0:steps+=1;
ST(u32,4,(4294967152u+r5),r0,7049136u);
L6b8fb6:steps+=12;
ST(u8,1,(4294967292u+r5),1u,7049142u);
r1=LD(u32,4,(4u+r3),7049146u);
ST(u8,1,(4294967156u+r5),0u,7049149u);
r2=LD(u32,4,(4294967156u+r5),7049156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049162u);r4=p;}
r2=LD(u32,4,(4294967156u+r5),7049163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049170u);r4=p;}
ST(u32,4,(4294967148u+r5),r0,7049171u);
r0=LD(u32,4,(12u+r5),7049177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049180u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7049186u,7049181u);r4=p;pc=t;goto out;}
L6b8fe2:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967156u+r5),0u,7049189u);
r1=LD(u32,4,(4294967156u+r5),7049196u);
r2=LD(u32,4,(4294967156u+r5),7049202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7049208u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049211u);r4=p;}
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7049219u);r4=p;}
r1=1u;
ST(u32,4,(4294967148u+r5),r7,7049225u);
{u32 t=7071424u,p=r4-4;ST(u32,4,p,7049236u,7049231u);r4=p;pc=t;goto out;}
L6b9014:steps+=13;
r0=LD(u32,4,(8u+r3),7049236u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967156u+r5),0u,7049242u);
r1=LD(u32,4,(4294967156u+r5),7049249u);
r2=LD(u32,4,(4294967156u+r5),7049255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7049261u);r4=p;}
r1=LD(u32,4,(12u+r5),7049262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049265u);r4=p;}
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7049269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049270u);r4=p;}
ST(u32,4,(4294967148u+r5),r7,7049271u);
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7049282u,7049277u);r4=p;pc=t;goto out;}
L6b9042:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7049284u);
r1=LD(u32,4,(4u+r3),7049287u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b9069;
L6b9051:steps+=9;
r7=LD(u32,4,(8u+r3),7049297u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7049307u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7049307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b9069:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967156u+r5),r0,7049326u);
if(zf)goto L6b9092;
L6b9076:steps+=3;
r7=LD(u32,4,(8u+r3),7049334u);
r0=r1;
{u32 t=7048800u,p=r4-4;ST(u32,4,p,7049344u,7049339u);r4=p;pc=t;goto out;}
L6b9080:steps+=3;
r0=LD(u32,4,(4u+r3),7049344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7049353u,7049348u);r4=p;pc=t;goto out;}
L6b9089:steps+=2;
r0=LD(u32,4,(4294967156u+r5),7049353u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9092:steps+=9;
r1=LD(u32,4,(4294967152u+r5),7049362u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,7049378u);
ST(u32,4,(8u+r3),r0,7049381u);
ST(u32,4,(4u+r3),r1,7049384u);
goto L6b91c5;
L6b90b0:steps+=4;
r6=LD(u32,4,(4294967152u+r5),7049392u);
r7=LD(u32,4,(4294967148u+r5),7049398u);
r0=r6;
{u32 t=7048800u,p=r4-4;ST(u32,4,p,7049411u,7049406u);r4=p;pc=t;goto out;}
L6b90c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7049411u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7049417u,7049412u);r4=p;pc=t;goto out;}
L6b90c9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7049420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7049422u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7049429u,7049424u);r4=p;pc=t;goto out;}
L6b90d5:steps+=14;
r7=LD(u32,4,(8u+r3),7049429u);
r6=LD(u32,4,(12u+r5),7049432u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7049444u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7049444u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7049461u);r4=p;}
if(!cf)goto L6b9185;
L6b90fc:steps+=3;
r2=(112u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7049471u);r4=p;}
{u32 t=7068928u,p=r4-4;ST(u32,4,p,7049477u,7049472u);r4=p;pc=t;goto out;}
L6b9105:steps+=15;
ST(u8,1,(4294967292u+r5),3u,7049477u);
r7=LD(u32,4,(8u+r3),7049481u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7049493u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7049493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967160u+r5);
{u32 t=7039648u,p=r4-4;ST(u32,4,p,7049525u,7049520u);r4=p;pc=t;goto out;}
L6b9135:steps+=7;
r6=LD(u32,4,(12u+r5),7049525u);
ST(u32,4,(4294967292u+r5),0u,7049528u);
{u32 x=LD(u32,4,(8u+r3),7049535u),y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7049535u);}
r3=LD(u32,4,(8u+r3),7049539u);
r7=(4294967184u+r3);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b91c5;
L6b914d:steps+=1;
r1=(0u+r1);
L6b9150:steps+=3;
r2=(4294967160u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049558u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7049564u,7049559u);r4=p;pc=t;goto out;}
L6b915c:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7049552u;goto out_flags;}goto L6b9150;}
L6b9163:steps+=1;
goto L6b91c5;
L6b9165:steps+=6;
r0=LD(u32,4,(4294967156u+r5),7049573u);
r7=LD(u32,4,(8u+r0),7049579u);
r0=LD(u32,4,(12u+r5),7049582u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7048800u,p=r4-4;ST(u32,4,p,7049596u,7049591u);r4=p;pc=t;goto out;}
L6b917c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7049596u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7049598u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7049605u,7049600u);r4=p;pc=t;goto out;}
L6b9185:steps+=5;
r0=(4294967184u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049608u);r4=p;}
r2=r7;
ST(u32,4,(4294967156u+r5),r0,7049611u);
{u32 t=7068928u,p=r4-4;ST(u32,4,p,7049622u,7049617u);r4=p;pc=t;goto out;}
L6b9196:steps+=6;
r1=LD(u32,4,(4294967156u+r5),7049622u);
ST(u32,4,(8u+r3),r0,7049628u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7049631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7049632u);r4=p;}
r3=r6;
{u32 t=7069008u,p=r4-4;ST(u32,4,p,7049640u,7049635u);r4=p;pc=t;goto out;}
L6b91a8:steps+=4;
r7=(112u+r6);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b91c5;
L6b91b2:steps+=3;
r2=(4294967160u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7049656u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7049662u,7049657u);r4=p;pc=t;goto out;}
L6b91be:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7049650u;goto out_flags;}goto L6b91b2;}
L6b91c5:steps+=4;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049675u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,7049676u);
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7049688u,7049683u);r4=p;pc=t;goto out;}
L6b91d8:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7049688u);
ST(u32,4,(0u+X->fs),r1,7049691u);
{u32 x=LD(u32,4,r4,7049698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7049699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7049700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7049701u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),7049702u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7049712u,7049707u);r4=p;pc=t;goto out;}
L6b91f0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7049714u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7049715u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7049728u:goto L6b9200;
case 7049806u:goto L6b924e;
case 7049828u:goto L6b9264;
case 7049851u:goto L6b927b;
case 7049903u:goto L6b92af;
default:goto out_flags;}
L6b9200:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7049728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7049734u);r4=p;}
{u32 x=7816104u,p=r4-4;ST(u32,4,p,x,7049736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7049741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049747u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7049751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049758u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7049763u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7049769u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7049771u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7049780u);
ST(u32,4,(36u+r4),0u,7049788u);
ST(u8,1,(20u+r4),0u,7049796u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7049806u,7049801u);r4=p;pc=t;goto out;}
L6b924e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7049810u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7049815u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7049828u,7049823u);r4=p;pc=t;goto out;}
L6b9264:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7049828u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7049837u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7049838u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7049851u,7049846u);r4=p;pc=t;goto out;}
L6b927b:steps+=1;
X->fpc=7049851u;X->fault=2;goto fault;
L6b92af:steps+=1;
{pc=7069056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b92c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7049920u:goto L6b92c0;
case 7049935u:goto L6b92cf;
case 7049940u:goto L6b92d4;
default:goto out_flags;}
L6b92c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7049920u);r4=p;}
r3=LD(u32,4,(4u+r7),7049921u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7049924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7049927u);
if((cf|zf))goto L6b92d4;
L6b92cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7049940u,7049935u);r4=p;pc=t;goto out;}
L6b92d4:steps+=5;
ST(u32,4,(4u+r6),r3,7049940u);
ST(u32,4,(0u+r6),r7,7049943u);
r0=r6;
{u32 x=LD(u32,4,r4,7049947u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7049948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b92e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7049952u:goto L6b92e0;
default:goto out_flags;}
L6b92e0:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,7049957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b92f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7049968u:goto L6b92f0;
case 7049986u:goto L6b9302;
case 7049992u:goto L6b9308;
case 7049999u:goto L6b930f;
default:goto out_flags;}
L6b92f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7049968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7049974u);r4=p;}
r6=LD(u32,4,(8u+r5),7049975u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7049978u);r4=p;}
r7=LD(u32,4,(12u+r5),7049979u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b930f;
L6b9302:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7049986u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7049992u,7049987u);r4=p;pc=t;goto out;}
L6b9308:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7049986u;goto out_flags;}goto L6b9302;}
L6b930f:steps+=5;
{u32 x=LD(u32,4,r4,7049999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7050000u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7050003u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7050004u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7050016u:goto L6b9320;
case 7050078u:goto L6b935e;
case 7050090u:goto L6b936a;
case 7050094u:goto L6b936e;
case 7050118u:goto L6b9386;
case 7050122u:goto L6b938a;
case 7050126u:goto L6b938e;
case 7050148u:goto L6b93a4;
case 7050160u:goto L6b93b0;
case 7050165u:goto L6b93b5;
case 7050169u:goto L6b93b9;
case 7050173u:goto L6b93bd;
case 7050195u:goto L6b93d3;
case 7050206u:goto L6b93de;
case 7050221u:goto L6b93ed;
case 7050228u:goto L6b93f4;
case 7050233u:goto L6b93f9;
case 7050237u:goto L6b93fd;
case 7050241u:goto L6b9401;
case 7050263u:goto L6b9417;
case 7050270u:goto L6b941e;
case 7050277u:goto L6b9425;
case 7050285u:goto L6b942d;
case 7050289u:goto L6b9431;
case 7050295u:goto L6b9437;
case 7050303u:goto L6b943f;
case 7050308u:goto L6b9444;
case 7050311u:goto L6b9447;
case 7050334u:goto L6b945e;
case 7050353u:goto L6b9471;
case 7050372u:goto L6b9484;
case 7050384u:goto L6b9490;
case 7050406u:goto L6b94a6;
case 7050413u:goto L6b94ad;
case 7050425u:goto L6b94b9;
case 7050434u:goto L6b94c2;
case 7050437u:goto L6b94c5;
case 7050467u:goto L6b94e3;
case 7050483u:goto L6b94f3;
case 7050489u:goto L6b94f9;
case 7050501u:goto L6b9505;
case 7050534u:goto L6b9526;
case 7050544u:goto L6b9530;
case 7050588u:goto L6b955c;
case 7050611u:goto L6b9573;
case 7050633u:goto L6b9589;
case 7050642u:goto L6b9592;
case 7050657u:goto L6b95a1;
case 7050670u:goto L6b95ae;
case 7050676u:goto L6b95b4;
case 7050684u:goto L6b95bc;
case 7050687u:goto L6b95bf;
case 7050703u:goto L6b95cf;
case 7050727u:goto L6b95e7;
default:goto out_flags;}
L6b9320:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7050016u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7050019u);r4=p;}
{u32 x=7898826u,p=r4-4;ST(u32,4,p,x,7050021u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7050026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050032u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7050036u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,7050043u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7050047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7050048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050049u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7050053u);
ST(u32,4,(4294967280u+r5),r4,7050059u);
r0=(4294967192u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050069u);r4=p;}
ST(u32,4,(4294967180u+r5),r3,7050070u);
{u32 t=7054064u,p=r4-4;ST(u32,4,p,7050078u,7050073u);r4=p;pc=t;goto out;}
L6b935e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,7050080u);
r6=LD(u32,4,(4u+r3),7050083u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b936e;
L6b936a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9386;
L6b936e:steps+=9;
r1=LD(u32,4,(12u+r3),7050094u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050104u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050104u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
L6b9386:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b938e;
L6b938a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b93a4;
L6b938e:steps+=8;
r2=LD(u32,4,(8u+r3),7050126u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050136u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050136u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b93a4:steps+=4;
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b93b5;
L6b93b0:steps+=1;
{u32 t=7050736u,p=r4-4;ST(u32,4,p,7050165u,7050160u);r4=p;pc=t;goto out;}
L6b93b5:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b93bd;
L6b93b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b93d3;
L6b93bd:steps+=8;
r2=LD(u32,4,(8u+r3),7050173u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050183u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050183u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b93d3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9505;
L6b93de:steps+=6;
r0=r1;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b93f4;
L6b93ed:steps+=3;
ST(u32,4,(4294967188u+r5),r7,7050221u);
r1=r7;
goto L6b93f9;
L6b93f4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967188u+r5),r1,7050230u);
L6b93f9:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9401;
L6b93fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b9417;
L6b9401:steps+=8;
r2=LD(u32,4,(8u+r3),7050241u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050251u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050251u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b9417:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b942d;
L6b941e:steps+=2;
r1=r3;
{u32 t=7033872u,p=r4-4;ST(u32,4,p,7050277u,7050272u);r4=p;pc=t;goto out;}
L6b9425:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967188u+r5),r0,7050280u);
r1=r0;
L6b942d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b943f;
L6b9431:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7050289u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7050295u,7050290u);r4=p;pc=t;goto out;}
L6b9437:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967184u+r5),r0,7050298u);
goto L6b9447;
L6b943f:steps+=1;
{u32 t=7069312u,p=r4-4;ST(u32,4,p,7050308u,7050303u);r4=p;pc=t;goto out;}
L6b9444:steps+=1;
ST(u32,4,(4294967184u+r5),r0,7050308u);
L6b9447:steps+=9;
r1=LD(u32,4,(12u+r5),7050311u);
ST(u8,1,(4294967292u+r5),1u,7050314u);
r2=LD(u32,4,(4u+r3),7050318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7050321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7050322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050323u);r4=p;}
r2=r0;
ST(u32,4,(4294967176u+r5),r0,7050326u);
{u32 t=7069168u,p=r4-4;ST(u32,4,p,7050334u,7050329u);r4=p;pc=t;goto out;}
L6b945e:steps+=6;
r7=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050336u);r4=p;}
r2=(4294967192u+r5);
r6=1u;
ST(u32,4,(4294967176u+r5),r7,7050345u);
{u32 t=7040112u,p=r4-4;ST(u32,4,p,7050353u,7050348u);r4=p;pc=t;goto out;}
L6b9471:steps+=8;
r1=LD(u32,4,(8u+r3),7050353u);
r2=LD(u32,4,(12u+r5),7050356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7050359u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7050360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050361u);r4=p;}
r2=r0;
ST(u32,4,(4294967176u+r5),r0,7050364u);
{u32 t=7069168u,p=r4-4;ST(u32,4,p,7050372u,7050367u);r4=p;pc=t;goto out;}
L6b9484:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7050374u);
r7=LD(u32,4,(4u+r3),7050377u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b94a6;
L6b9490:steps+=8;
r1=LD(u32,4,(8u+r3),7050384u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050394u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050394u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b94a6:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1u+r0);
if(zf)goto L6b94c5;
L6b94ad:steps+=5;
r0=LD(u32,4,(8u+r3),7050413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7050417u);r4=p;}
r1=r3;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7050425u,7050420u);r4=p;pc=t;goto out;}
L6b94b9:steps+=3;
r0=LD(u32,4,(4u+r3),7050425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050428u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7050434u,7050429u);r4=p;pc=t;goto out;}
L6b94c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b94c5:steps+=10;
r0=LD(u32,4,(4294967188u+r5),7050437u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4294967184u+r5),7050443u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r0,7050453u);
ST(u32,4,(8u+r3),r6,7050456u);
ST(u32,4,(4u+r3),r1,7050459u);
goto L6b95bf;
L6b94e3:steps+=6;
r1=LD(u32,4,(4294967176u+r5),7050467u);
r6=LD(u32,4,(4294967184u+r5),7050470u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7050473u);r4=p;}
r1=LD(u32,4,(4294967180u+r5),7050474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7050477u);r4=p;}
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7050483u,7050478u);r4=p;pc=t;goto out;}
L6b94f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7050483u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7050489u,7050484u);r4=p;pc=t;goto out;}
L6b94f9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7050492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7050494u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7050501u,7050496u);r4=p;pc=t;goto out;}
L6b9505:steps+=13;
r7=LD(u32,4,(8u+r3),7050501u);
r6=LD(u32,4,(12u+r5),7050504u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050516u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050516u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7050531u);r4=p;}
if(!cf)goto L6b9592;
L6b9526:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7050534u);r4=p;}
r2=(76u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050538u);r4=p;}
{u32 t=7069168u,p=r4-4;ST(u32,4,p,7050544u,7050539u);r4=p;pc=t;goto out;}
L6b9530:steps+=15;
ST(u8,1,(4294967292u+r5),3u,7050544u);
r7=LD(u32,4,(8u+r3),7050548u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7050560u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7050560u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050579u);r4=p;}
r2=(4294967192u+r5);
{u32 t=7040112u,p=r4-4;ST(u32,4,p,7050588u,7050583u);r4=p;pc=t;goto out;}
L6b955c:steps+=7;
ST(u32,4,(4294967292u+r5),0u,7050588u);
{u32 x=LD(u32,4,(8u+r3),7050595u),y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7050595u);}
r3=LD(u32,4,(8u+r3),7050599u);
r0=(4294967220u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050605u);r4=p;}
r0=LD(u32,4,(12u+r5),7050606u);
goto L6b95b4;
L6b9573:steps+=8;
r1=LD(u32,4,(4294967180u+r5),7050611u);
r2=LD(u32,4,(8u+r1),7050614u);
r0=LD(u32,4,(12u+r5),7050617u);
{u32 x=r2,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7050623u);r4=p;}
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050627u);r4=p;}
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7050633u,7050628u);r4=p;pc=t;goto out;}
L6b9589:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7050633u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7050635u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7050642u,7050637u);r4=p;pc=t;goto out;}
L6b9592:steps+=6;
r0=(4294967220u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7050646u);r4=p;}
r2=r7;
ST(u32,4,(4294967180u+r5),r0,7050649u);
{u32 t=7069168u,p=r4-4;ST(u32,4,p,7050657u,7050652u);r4=p;pc=t;goto out;}
L6b95a1:steps+=4;
ST(u32,4,(8u+r3),r0,7050657u);
r0=LD(u32,4,(4294967180u+r5),7050660u);
r3=r6;
{u32 t=7069232u,p=r4-4;ST(u32,4,p,7050670u,7050665u);r4=p;pc=t;goto out;}
L6b95ae:steps+=3;
r0=(76u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050673u);r4=p;}
r0=r6;
L6b95b4:steps+=2;
r7=(4294967192u+r5);
{u32 t=7072352u,p=r4-4;ST(u32,4,p,7050684u,7050679u);r4=p;pc=t;goto out;}
L6b95bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b95bf:steps+=4;
r1=(4294967192u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7050690u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,7050691u);
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7050703u,7050698u);r4=p;pc=t;goto out;}
L6b95cf:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7050703u);
ST(u32,4,(0u+X->fs),r1,7050706u);
{u32 x=LD(u32,4,r4,7050713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7050714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7050715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7050716u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),7050717u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7050727u,7050722u);r4=p;pc=t;goto out;}
L6b95e7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7050729u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7050730u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b95f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7050736u:goto L6b95f0;
case 7050814u:goto L6b963e;
case 7050836u:goto L6b9654;
case 7050859u:goto L6b966b;
case 7050911u:goto L6b969f;
default:goto out_flags;}
L6b95f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7050736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7050742u);r4=p;}
{u32 x=7816056u,p=r4-4;ST(u32,4,p,x,7050744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7050749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050755u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7050759u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050766u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7050771u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7050777u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7050779u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7050788u);
ST(u32,4,(36u+r4),0u,7050796u);
ST(u8,1,(20u+r4),0u,7050804u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7050814u,7050809u);r4=p;pc=t;goto out;}
L6b963e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050818u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7050823u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7050836u,7050831u);r4=p;pc=t;goto out;}
L6b9654:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7050836u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7050845u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7050846u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7050859u,7050854u);r4=p;pc=t;goto out;}
L6b966b:steps+=1;
X->fpc=7050859u;X->fault=2;goto fault;
L6b969f:steps+=1;
{pc=7069312u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b96b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7050928u:goto L6b96b0;
case 7050935u:goto L6b96b7;
default:goto out_flags;}
L6b96b0:steps+=3;
r0=LD(u32,4,(4u+r4),7050928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050932u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7050935u,7050933u);r4=p;pc=t;goto out;}
L6b96b7:steps+=2;
{u32 x=LD(u32,4,r4,7050935u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7050936u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b96d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7050960u:goto L6b96d0;
default:goto out_flags;}
L6b96d0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7050965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b96e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7050976u:goto L6b96e0;
case 7051060u:goto L6b9734;
case 7051073u:goto L6b9741;
case 7051084u:goto L6b974c;
case 7051107u:goto L6b9763;
case 7051119u:goto L6b976f;
case 7051124u:goto L6b9774;
case 7051128u:goto L6b9778;
case 7051132u:goto L6b977c;
case 7051139u:goto L6b9783;
case 7051150u:goto L6b978e;
case 7051165u:goto L6b979d;
case 7051169u:goto L6b97a1;
case 7051171u:goto L6b97a3;
case 7051175u:goto L6b97a7;
case 7051179u:goto L6b97ab;
case 7051184u:goto L6b97b0;
case 7051191u:goto L6b97b7;
case 7051196u:goto L6b97bc;
case 7051201u:goto L6b97c1;
case 7051205u:goto L6b97c5;
case 7051211u:goto L6b97cb;
case 7051221u:goto L6b97d5;
case 7051228u:goto L6b97dc;
case 7051233u:goto L6b97e1;
case 7051267u:goto L6b9803;
case 7051301u:goto L6b9825;
case 7051337u:goto L6b9849;
case 7051349u:goto L6b9855;
case 7051353u:goto L6b9859;
case 7051364u:goto L6b9864;
case 7051371u:goto L6b986b;
case 7051387u:goto L6b987b;
case 7051399u:goto L6b9887;
case 7051402u:goto L6b988a;
case 7051435u:goto L6b98ab;
case 7051447u:goto L6b98b7;
case 7051453u:goto L6b98bd;
case 7051465u:goto L6b98c9;
case 7051480u:goto L6b98d8;
case 7051490u:goto L6b98e2;
case 7051523u:goto L6b9903;
case 7051548u:goto L6b991c;
case 7051569u:goto L6b9931;
case 7051578u:goto L6b993a;
case 7051592u:goto L6b9948;
case 7051606u:goto L6b9956;
case 7051612u:goto L6b995c;
case 7051620u:goto L6b9964;
case 7051623u:goto L6b9967;
case 7051629u:goto L6b996d;
case 7051638u:goto L6b9976;
case 7051641u:goto L6b9979;
case 7051665u:goto L6b9991;
default:goto out_flags;}
L6b96e0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7050976u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7050979u);r4=p;}
{u32 x=7816008u,p=r4-4;ST(u32,4,p,x,7050981u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7050986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7050992u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7050996u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,7051003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7051006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7051007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7051008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051009u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7051013u);
ST(u32,4,(4294967280u+r5),r4,7051019u);
r0=LD(u32,4,(8u+r5),7051022u);
r1=LD(u32,4,(0u+r0),7051025u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7051029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7051031u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967240u+r5),r1,7051035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051038u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967268u+r5),15u,7051042u);
ST(u32,4,(4294967264u+r5),r3,7051049u);
ST(u8,1,(4294967248u+r5),((r3>>0)&255u),7051052u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7051060u,7051055u);r4=p;pc=t;goto out;}
L6b9734:steps+=4;
ST(u32,4,(4294967292u+r5),r3,7051060u);
r2=LD(u32,4,(8765080u),7051063u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b974c;
L6b9741:steps+=4;
r0=LD(u32,4,(8765084u),7051073u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9763;
L6b974c:steps+=7;
r0=LD(u32,4,(8765084u),7051084u);
r6=LD(u32,4,(8765088u),7051089u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9763:steps+=4;
r7=134217727u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9774;
L6b976f:steps+=1;
{u32 t=7051680u,p=r4-4;ST(u32,4,p,7051124u,7051119u);r4=p;pc=t;goto out;}
L6b9774:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b977c;
L6b9778:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9783;
L6b977c:steps+=3;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9783:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b98c9;
L6b978e:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=134217727u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b97a1;
L6b979d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b97a3;
L6b97a1:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b97a3:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b97ab;
L6b97a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b97b0;
L6b97ab:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6b97b0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b97c1;
L6b97b7:steps+=1;
{u32 t=7034320u,p=r4-4;ST(u32,4,p,7051196u,7051191u);r4=p;pc=t;goto out;}
L6b97bc:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b97c1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b97d5;
L6b97c5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7051205u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7051211u,7051206u);r4=p;pc=t;goto out;}
L6b97cb:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967228u+r5),r3,7051216u);
goto L6b97e1;
L6b97d5:steps+=2;
r1=r6;
{u32 t=7069536u,p=r4-4;ST(u32,4,p,7051228u,7051223u);r4=p;pc=t;goto out;}
L6b97dc:steps+=2;
r3=r0;
ST(u32,4,(4294967228u+r5),r0,7051230u);
L6b97e1:steps+=11;
r1=LD(u32,4,(16u+r5),7051233u);
ST(u8,1,(4294967292u+r5),1u,7051236u);
ST(u8,1,(4294967236u+r5),0u,7051240u);
r2=LD(u32,4,(4294967236u+r5),7051244u);
r0=LD(u32,4,(4294967236u+r5),7051247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051250u);r4=p;}
r2=LD(u32,4,(8765080u),7051251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051257u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7051258u);r4=p;}
ST(u32,4,(4294967232u+r5),r3,7051259u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7051267u,7051262u);r4=p;pc=t;goto out;}
L6b9803:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,7051270u);
r1=LD(u32,4,(4294967236u+r5),7051274u);
r2=LD(u32,4,(4294967236u+r5),7051277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7051280u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7051284u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967232u+r5),r7,7051293u);
{u32 t=7071840u,p=r4-4;ST(u32,4,p,7051301u,7051296u);r4=p;pc=t;goto out;}
L6b9825:steps+=12;
r2=LD(u32,4,(16u+r5),7051301u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,7051307u);
r0=LD(u32,4,(4294967236u+r5),7051311u);
r1=LD(u32,4,(4294967236u+r5),7051314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7051318u);r4=p;}
r1=LD(u32,4,(8765084u),7051319u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7051328u);r4=p;}
ST(u32,4,(4294967232u+r5),r7,7051329u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7051337u,7051332u);r4=p;pc=t;goto out;}
L6b9849:steps+=4;
r0=LD(u32,4,(8765080u),7051337u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9859;
L6b9855:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9864;
L6b9859:steps+=3;
r1=LD(u32,4,(8765084u),7051353u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9864:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r1);
if(zf)goto L6b988a;
L6b986b:steps+=5;
r2=LD(u32,4,(4294967236u+r5),7051371u);
r1=LD(u32,4,(8765084u),7051374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7051381u);r4=p;}
{u32 t=7071776u,p=r4-4;ST(u32,4,p,7051387u,7051382u);r4=p;pc=t;goto out;}
L6b987b:steps+=3;
r2=LD(u32,4,(8765080u),7051387u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7051399u,7051394u);r4=p;pc=t;goto out;}
L6b9887:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b988a:steps+=8;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8765088u),r6,7051412u);
ST(u32,4,(8765084u),r7,7051418u);
ST(u32,4,(8765080u),r3,7051424u);
goto L6b9967;
L6b98ab:steps+=4;
r6=LD(u32,4,(4294967228u+r5),7051435u);
r1=LD(u32,4,(4294967232u+r5),7051438u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7051441u);r4=p;}
{u32 t=7040608u,p=r4-4;ST(u32,4,p,7051447u,7051442u);r4=p;pc=t;goto out;}
L6b98b7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7051447u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7051453u,7051448u);r4=p;pc=t;goto out;}
L6b98bd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7051456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7051458u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7051465u,7051460u);r4=p;pc=t;goto out;}
L6b98c9:steps+=6;
r6=LD(u32,4,(16u+r5),7051465u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b993a;
L6b98d8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051480u);r4=p;}
r2=(32u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7051484u);r4=p;}
{u32 t=7069408u,p=r4-4;ST(u32,4,p,7051490u,7051485u);r4=p;pc=t;goto out;}
L6b98e2:steps+=10;
ST(u8,1,(4294967292u+r5),3u,7051490u);
r7=LD(u32,4,(8765084u),7051494u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967240u+r5);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051515u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7040720u,p=r4-4;ST(u32,4,p,7051523u,7051518u);r4=p;pc=t;goto out;}
L6b9903:steps+=8;
ST(u32,4,(4294967292u+r5),r3,7051523u);
r0=LD(u32,4,(8765084u),7051526u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8765084u),r0,7051534u);
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051542u);r4=p;}
r0=LD(u32,4,(16u+r5),7051543u);
goto L6b995c;
L6b991c:steps+=6;
r2=LD(u32,4,(16u+r5),7051548u);
r1=LD(u32,4,(8765084u),7051551u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7051563u);r4=p;}
{u32 t=7040608u,p=r4-4;ST(u32,4,p,7051569u,7051564u);r4=p;pc=t;goto out;}
L6b9931:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7051569u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7051571u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7051578u,7051573u);r4=p;pc=t;goto out;}
L6b993a:steps+=6;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7051580u);r4=p;}
r3=(4294967264u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7051584u);r4=p;}
r2=r0;
{u32 t=7069408u,p=r4-4;ST(u32,4,p,7051592u,7051587u);r4=p;pc=t;goto out;}
L6b9948:steps+=4;
ST(u32,4,(8765084u),r0,7051592u);
r0=r3;
r1=r6;
{u32 t=7069472u,p=r4-4;ST(u32,4,p,7051606u,7051601u);r4=p;pc=t;goto out;}
L6b9956:steps+=3;
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051609u);r4=p;}
r0=r6;
L6b995c:steps+=2;
r3=(4294967240u+r5);
{u32 t=7072592u,p=r4-4;ST(u32,4,p,7051620u,7051615u);r4=p;pc=t;goto out;}
L6b9964:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9967:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7051623u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b9979;
L6b996d:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7051629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7051632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7051638u,7051633u);r4=p;pc=t;goto out;}
L6b9976:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9979:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7051641u);
ST(u32,4,(0u+X->fs),r1,7051644u);
{u32 x=LD(u32,4,r4,7051651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7051652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7051653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7051654u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),7051655u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7051665u,7051660u);r4=p;pc=t;goto out;}
L6b9991:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7051667u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7051668u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b99a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7051680u:goto L6b99a0;
case 7051758u:goto L6b99ee;
case 7051780u:goto L6b9a04;
case 7051803u:goto L6b9a1b;
default:goto out_flags;}
L6b99a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7051680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7051686u);r4=p;}
{u32 x=7815960u,p=r4-4;ST(u32,4,p,x,7051688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7051693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051699u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7051703u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051710u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7051715u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7051721u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7051723u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7051732u);
ST(u32,4,(36u+r4),0u,7051740u);
ST(u8,1,(20u+r4),0u,7051748u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7051758u,7051753u);r4=p;pc=t;goto out;}
L6b99ee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7051762u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7051767u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7051780u,7051775u);r4=p;pc=t;goto out;}
L6b9a04:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7051780u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7051789u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7051790u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7051803u,7051798u);r4=p;pc=t;goto out;}
L6b9a1b:steps+=1;
X->fpc=7051803u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7051808u:goto L6b9a20;
case 7051855u:goto L6b9a4f;
default:goto out_flags;}
L6b9a20:steps+=2;
r0=8765076u;
{pc=LD(u32,4,r4,7051813u);r4+=4;goto out;}
L6b9a4f:steps+=1;
{pc=7069536u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7051872u:goto L6b9a60;
case 7051938u:goto L6b9aa2;
case 7051962u:goto L6b9aba;
case 7051972u:goto L6b9ac4;
case 7051977u:goto L6b9ac9;
default:goto out_flags;}
L6b9a60:steps+=3;
ST(u32,4,(0u+r0),0u,7051872u);
ST(u32,4,(4u+r0),0u,7051878u);
{pc=LD(u32,4,r4,7051885u);r4+=4;goto out;}
L6b9aa2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7051940u);
{pc=LD(u32,4,r4,7051942u);r4+=4;goto out;}
L6b9aba:steps+=4;
r0=LD(u32,4,(0u+r6),7051962u);
r1=LD(u32,4,(4u+r6),7051964u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7051967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9ac9;
L6b9ac4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7051977u,7051972u);r4=p;pc=t;goto out;}
L6b9ac9:steps+=3;
r0=LD(u32,4,(4u+r6),7051977u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7051983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7051984u:goto L6b9ad0;
case 7052050u:goto L6b9b12;
case 7052074u:goto L6b9b2a;
case 7052084u:goto L6b9b34;
case 7052089u:goto L6b9b39;
default:goto out_flags;}
L6b9ad0:steps+=3;
ST(u32,4,(0u+r0),0u,7051984u);
ST(u32,4,(4u+r0),0u,7051990u);
{pc=LD(u32,4,r4,7051997u);r4+=4;goto out;}
L6b9b12:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7052052u);
{pc=LD(u32,4,r4,7052054u);r4+=4;goto out;}
L6b9b2a:steps+=4;
r0=LD(u32,4,(0u+r6),7052074u);
r1=LD(u32,4,(4u+r6),7052076u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7052079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9b39;
L6b9b34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052089u,7052084u);r4=p;pc=t;goto out;}
L6b9b39:steps+=3;
r0=LD(u32,4,(4u+r6),7052089u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7052095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052096u:goto L6b9b40;
case 7052162u:goto L6b9b82;
case 7052186u:goto L6b9b9a;
case 7052196u:goto L6b9ba4;
case 7052201u:goto L6b9ba9;
default:goto out_flags;}
L6b9b40:steps+=3;
ST(u32,4,(0u+r0),0u,7052096u);
ST(u32,4,(4u+r0),0u,7052102u);
{pc=LD(u32,4,r4,7052109u);r4+=4;goto out;}
L6b9b82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7052164u);
{pc=LD(u32,4,r4,7052166u);r4+=4;goto out;}
L6b9b9a:steps+=4;
r0=LD(u32,4,(0u+r6),7052186u);
r1=LD(u32,4,(4u+r6),7052188u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7052191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9ba9;
L6b9ba4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052201u,7052196u);r4=p;pc=t;goto out;}
L6b9ba9:steps+=3;
r0=LD(u32,4,(4u+r6),7052201u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7052207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052208u:goto L6b9bb0;
case 7052274u:goto L6b9bf2;
case 7052298u:goto L6b9c0a;
case 7052308u:goto L6b9c14;
case 7052313u:goto L6b9c19;
default:goto out_flags;}
L6b9bb0:steps+=3;
ST(u32,4,(0u+r0),0u,7052208u);
ST(u32,4,(4u+r0),0u,7052214u);
{pc=LD(u32,4,r4,7052221u);r4+=4;goto out;}
L6b9bf2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7052276u);
{pc=LD(u32,4,r4,7052278u);r4+=4;goto out;}
L6b9c0a:steps+=4;
r0=LD(u32,4,(0u+r6),7052298u);
r1=LD(u32,4,(4u+r6),7052300u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7052303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9c19;
L6b9c14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052313u,7052308u);r4=p;pc=t;goto out;}
L6b9c19:steps+=3;
r0=LD(u32,4,(4u+r6),7052313u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7052319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052320u:goto L6b9c20;
case 7052386u:goto L6b9c62;
case 7052410u:goto L6b9c7a;
case 7052420u:goto L6b9c84;
case 7052425u:goto L6b9c89;
default:goto out_flags;}
L6b9c20:steps+=3;
ST(u32,4,(0u+r0),0u,7052320u);
ST(u32,4,(4u+r0),0u,7052326u);
{pc=LD(u32,4,r4,7052333u);r4+=4;goto out;}
L6b9c62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7052388u);
{pc=LD(u32,4,r4,7052390u);r4+=4;goto out;}
L6b9c7a:steps+=4;
r0=LD(u32,4,(0u+r6),7052410u);
r1=LD(u32,4,(4u+r6),7052412u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7052415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9c89;
L6b9c84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052425u,7052420u);r4=p;pc=t;goto out;}
L6b9c89:steps+=3;
r0=LD(u32,4,(4u+r6),7052425u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7052431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052432u:goto L6b9c90;
default:goto out_flags;}
L6b9c90:steps+=7;
ST(u32,4,(0u+r0),0u,7052432u);
ST(u32,4,(4u+r0),0u,7052438u);
r2=LD(u32,4,(4u+r1),7052445u);
ST(u32,4,(4u+r0),r2,7052448u);
r1=LD(u32,4,(0u+r1),7052451u);
ST(u32,4,(0u+r0),r1,7052453u);
{pc=LD(u32,4,r4,7052455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052464u:goto L6b9cb0;
case 7052490u:goto L6b9cca;
case 7052495u:goto L6b9ccf;
case 7052534u:goto L6b9cf6;
case 7052539u:goto L6b9cfb;
case 7052573u:goto L6b9d1d;
case 7052588u:goto L6b9d2c;
case 7052593u:goto L6b9d31;
case 7052598u:goto L6b9d36;
default:goto out_flags;}
L6b9cb0:steps+=3;
ST(u32,4,(0u+r0),0u,7052464u);
ST(u32,4,(4u+r0),0u,7052470u);
{pc=LD(u32,4,r4,7052477u);r4+=4;goto out;}
L6b9cca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052495u,7052490u);r4=p;pc=t;goto out;}
L6b9ccf:steps+=4;
r0=LD(u32,4,(4u+r7),7052495u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7052498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7052504u);r4+=4;goto out;}
L6b9cf6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052539u,7052534u);r4=p;pc=t;goto out;}
L6b9cfb:steps+=4;
ST(u32,4,(0u+r6),8765076u,7052539u);
ST(u32,4,(4u+r6),r7,7052545u);
r0=r6;
{pc=LD(u32,4,r4,7052550u);r4+=4;goto out;}
L6b9d1d:steps+=6;
r0=LD(u32,4,(4u+r6),7052573u);
r1=LD(u32,4,(0u+r6),7052576u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7052583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b9d31;
L6b9d2c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7052588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9d36;
L6b9d31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052598u,7052593u);r4=p;pc=t;goto out;}
L6b9d36:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7052598u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7052598u);}
r0=r6;
{u32 x=LD(u32,4,r4,7052603u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7052604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052608u:goto L6b9d40;
case 7052623u:goto L6b9d4f;
case 7052628u:goto L6b9d54;
default:goto out_flags;}
L6b9d40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7052608u);r4=p;}
r3=LD(u32,4,(4u+r7),7052609u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7052612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7052615u);
if((cf|zf))goto L6b9d54;
L6b9d4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7052628u,7052623u);r4=p;pc=t;goto out;}
L6b9d54:steps+=5;
ST(u32,4,(4u+r6),r3,7052628u);
ST(u32,4,(0u+r6),r7,7052631u);
r0=r6;
{u32 x=LD(u32,4,r4,7052635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7052636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052640u:goto L6b9d60;
default:goto out_flags;}
L6b9d60:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7052645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7052656u:goto L6b9d70;
case 7052680u:goto L6b9d88;
case 7052684u:goto L6b9d8c;
case 7052694u:goto L6b9d96;
case 7052698u:goto L6b9d9a;
case 7052702u:goto L6b9d9e;
case 7052710u:goto L6b9da6;
case 7052722u:goto L6b9db2;
case 7052727u:goto L6b9db7;
case 7052731u:goto L6b9dbb;
case 7052735u:goto L6b9dbf;
case 7052743u:goto L6b9dc7;
case 7052754u:goto L6b9dd2;
case 7052769u:goto L6b9de1;
case 7052783u:goto L6b9def;
case 7052789u:goto L6b9df5;
case 7052793u:goto L6b9df9;
case 7052797u:goto L6b9dfd;
case 7052805u:goto L6b9e05;
case 7052812u:goto L6b9e0c;
case 7052816u:goto L6b9e10;
case 7052820u:goto L6b9e14;
case 7052828u:goto L6b9e1c;
case 7052837u:goto L6b9e25;
case 7052841u:goto L6b9e29;
case 7052848u:goto L6b9e30;
case 7052859u:goto L6b9e3b;
case 7052866u:goto L6b9e42;
case 7052872u:goto L6b9e48;
case 7052898u:goto L6b9e62;
case 7052907u:goto L6b9e6b;
case 7052910u:goto L6b9e6e;
case 7052924u:goto L6b9e7c;
case 7052934u:goto L6b9e86;
case 7052947u:goto L6b9e93;
case 7052950u:goto L6b9e96;
case 7052957u:goto L6b9e9d;
case 7052961u:goto L6b9ea1;
case 7052969u:goto L6b9ea9;
case 7052973u:goto L6b9ead;
case 7052979u:goto L6b9eb3;
case 7052982u:goto L6b9eb6;
case 7053016u:goto L6b9ed8;
case 7053037u:goto L6b9eed;
case 7053047u:goto L6b9ef7;
case 7053073u:goto L6b9f11;
case 7053089u:goto L6b9f21;
case 7053102u:goto L6b9f2e;
case 7053112u:goto L6b9f38;
case 7053124u:goto L6b9f44;
case 7053138u:goto L6b9f52;
case 7053145u:goto L6b9f59;
case 7053152u:goto L6b9f60;
case 7053165u:goto L6b9f6d;
default:goto out_flags;}
L6b9d70:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),7052659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7052661u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7052662u);r4=p;}
r5=LD(u32,4,(20u+r4),7052663u);
r0=LD(u32,4,(4u+r5),7052667u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7052672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7052673u);r4=p;}
ST(u32,4,(16u+r4),r1,7052674u);
if(!zf)goto L6b9d8c;
L6b9d88:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6b9d96;
L6b9d8c:steps+=4;
r1=LD(u32,4,(12u+r5),7052684u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6b9d96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9d9e;
L6b9d9a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9da6;
L6b9d9e:steps+=3;
r1=LD(u32,4,(8u+r5),7052702u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9da6:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9db7;
L6b9db2:steps+=1;
{u32 t=7053184u,p=r4-4;ST(u32,4,p,7052727u,7052722u);r4=p;pc=t;goto out;}
L6b9db7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9dbf;
L6b9dbb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9dc7;
L6b9dbf:steps+=3;
r1=LD(u32,4,(8u+r5),7052735u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9dc7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9ed8;
L6b9dd2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9def;
L6b9de1:steps+=3;
ST(u32,4,(28u+r4),0u,7052769u);
r2=LD(u32,4,(28u+r4),7052777u);
goto L6b9df5;
L6b9def:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7052785u);
L6b9df5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9dfd;
L6b9df9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9e05;
L6b9dfd:steps+=3;
r1=LD(u32,4,(8u+r5),7052797u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9e05:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b9e25;
L6b9e0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9e14;
L6b9e10:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b9e1c;
L6b9e14:steps+=3;
r1=LD(u32,4,(8u+r5),7052820u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6b9e1c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7052831u);
r2=r1;
L6b9e25:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b9e3b;
L6b9e29:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7052841u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7052848u,7052843u);r4=p;pc=t;goto out;}
L6b9e30:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,7052853u);
goto L6b9e48;
L6b9e3b:steps+=2;
r1=r2;
{u32 t=7069728u,p=r4-4;ST(u32,4,p,7052866u,7052861u);r4=p;pc=t;goto out;}
L6b9e42:steps+=2;
ST(u32,4,(20u+r4),r0,7052866u);
r2=r0;
L6b9e48:steps+=8;
r3=LD(u32,4,(36u+r4),7052872u);
r1=LD(u32,4,(4u+r5),7052876u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L6b9e6e;
L6b9e62:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7052898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7052899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7052900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7052901u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7052907u,7052902u);r4=p;pc=t;goto out;}
L6b9e6b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9e6e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=7042144u,p=r4-4;ST(u32,4,p,7052924u,7052919u);r4=p;pc=t;goto out;}
L6b9e7c:steps+=4;
r1=LD(u32,4,(8u+r5),7052924u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6b9e96;
L6b9e86:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7052938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7052939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7052940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7052941u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7052947u,7052942u);r4=p;pc=t;goto out;}
L6b9e93:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9e96:steps+=3;
r0=LD(u32,4,(4u+r5),7052950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b9ea1;
L6b9e9d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b9ea9;
L6b9ea1:steps+=3;
r6=LD(u32,4,(8u+r5),7052961u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6b9ea9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b9eb6;
L6b9ead:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7052973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7052979u,7052974u);r4=p;pc=t;goto out;}
L6b9eb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b9eb6:steps+=13;
r0=LD(u32,4,(20u+r4),7052982u);
r2=LD(u32,4,(28u+r4),7052986u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,7052997u);
ST(u32,4,(8u+r5),r2,7053000u);
ST(u32,4,(4u+r5),r0,7053003u);
{u32 x=LD(u32,4,r4,7053006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7053007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7053008u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7053009u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7053013u);r4+=16;goto out;}
L6b9ed8:steps+=8;
r7=LD(u32,4,(8u+r5),7053016u);
r3=LD(u32,4,(36u+r4),7053019u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L6b9f38;
L6b9eed:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=7069616u,p=r4-4;ST(u32,4,p,7053047u,7053042u);r4=p;pc=t;goto out;}
L6b9ef7:steps+=8;
r7=LD(u32,4,(8u+r5),7053047u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=7042144u,p=r4-4;ST(u32,4,p,7053073u,7053068u);r4=p;pc=t;goto out;}
L6b9f11:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7053073u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7053073u);}
r5=LD(u32,4,(8u+r5),7053077u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L6b9f6d;
L6b9f21:steps+=5;
r2=LD(u32,4,(16u+r4),7053089u);
ST(u32,4,(0u+r0),r2,7053093u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7053089u;goto out_flags;}goto L6b9f21;}
L6b9f2e:steps+=6;
{u32 x=LD(u32,4,r4,7053102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7053103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7053104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7053105u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7053109u);r4+=16;goto out;}
L6b9f38:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=7069616u,p=r4-4;ST(u32,4,p,7053124u,7053119u);r4=p;pc=t;goto out;}
L6b9f44:steps+=5;
ST(u32,4,(8u+r5),r0,7053124u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=7069680u,p=r4-4;ST(u32,4,p,7053138u,7053133u);r4=p;pc=t;goto out;}
L6b9f52:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b9f6d;
L6b9f59:steps+=1;
r4=(0u+r4);
L6b9f60:steps+=5;
r1=LD(u32,4,(16u+r4),7053152u);
ST(u32,4,(0u+r3),r1,7053156u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7053152u;goto out_flags;}goto L6b9f60;}
L6b9f6d:steps+=6;
{u32 x=LD(u32,4,r4,7053165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7053166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7053167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7053168u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7053172u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6b9f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7053184u:goto L6b9f80;
case 7053256u:goto L6b9fc8;
case 7053278u:goto L6b9fde;
case 7053301u:goto L6b9ff5;
case 7053359u:goto L6ba02f;
case 7053396u:goto L6ba054;
case 7053401u:goto L6ba059;
default:goto out_flags;}
L6b9f80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7053184u);r4=p;}
{u32 x=7815912u,p=r4-4;ST(u32,4,p,x,7053186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7053191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7053201u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053208u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7053213u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7053219u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7053221u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7053230u);
ST(u32,4,(32u+r4),0u,7053238u);
ST(u8,1,(16u+r4),0u,7053246u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7053256u,7053251u);r4=p;pc=t;goto out;}
L6b9fc8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053260u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7053265u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7053278u,7053273u);r4=p;pc=t;goto out;}
L6b9fde:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7053278u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7053287u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7053288u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7053301u,7053296u);r4=p;pc=t;goto out;}
L6b9ff5:steps+=1;
X->fpc=7053301u;X->fault=2;goto fault;
L6ba02f:steps+=1;
{pc=7069728u;goto out_flags;}
L6ba054:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053401u,7053396u);r4=p;pc=t;goto out;}
L6ba059:steps+=4;
ST(u32,4,(0u+r7),r6,7053401u);
ST(u32,4,(4u+r7),r3,7053403u);
r0=r7;
{pc=LD(u32,4,r4,7053408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7053424u:goto L6ba070;
case 7053443u:goto L6ba083;
case 7053448u:goto L6ba088;
case 7053458u:goto L6ba092;
case 7053463u:goto L6ba097;
case 7053468u:goto L6ba09c;
case 7053498u:goto L6ba0ba;
case 7053503u:goto L6ba0bf;
case 7053556u:goto L6ba0f4;
case 7053561u:goto L6ba0f9;
default:goto out_flags;}
L6ba070:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7053424u);r4=p;}
r3=LD(u32,4,(4u+r0),7053425u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7053428u);r4=p;}
r5=LD(u32,4,(12u+r4),7053429u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7053433u);r4=p;}
r6=LD(u32,4,(0u+r0),7053434u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7053438u);r4=p;}
r7=r1;
if(!zf)goto L6ba088;
L6ba083:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053448u,7053443u);r4=p;pc=t;goto out;}
L6ba088:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7053453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ba097;
L6ba092:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7053458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ba09c;
L6ba097:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053468u,7053463u);r4=p;pc=t;goto out;}
L6ba09c:steps+=8;
ST(u32,4,(4u+r5),r7,7053468u);
{u32 x=LD(u32,4,r4,7053471u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7053472u);
{u32 x=LD(u32,4,r4,7053475u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7053478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7053479u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7053480u);r4+=8;goto out;}
L6ba0ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053503u,7053498u);r4=p;pc=t;goto out;}
L6ba0bf:steps+=10;
r1=LD(u32,4,(4u+r7),7053503u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7053506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7053514u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7053514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7053528u);r4+=4;goto out;}
L6ba0f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053561u,7053556u);r4=p;pc=t;goto out;}
L6ba0f9:steps+=4;
ST(u32,4,(0u+r7),r6,7053561u);
ST(u32,4,(4u+r7),r3,7053563u);
r0=r7;
{pc=LD(u32,4,r4,7053568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7053584u:goto L6ba110;
case 7053603u:goto L6ba123;
case 7053608u:goto L6ba128;
case 7053618u:goto L6ba132;
case 7053623u:goto L6ba137;
case 7053628u:goto L6ba13c;
case 7053658u:goto L6ba15a;
case 7053663u:goto L6ba15f;
case 7053716u:goto L6ba194;
case 7053721u:goto L6ba199;
case 7053760u:goto L6ba1c0;
case 7053772u:goto L6ba1cc;
case 7053777u:goto L6ba1d1;
case 7053782u:goto L6ba1d6;
case 7053818u:goto L6ba1fa;
case 7053823u:goto L6ba1ff;
default:goto out_flags;}
L6ba110:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7053584u);r4=p;}
r3=LD(u32,4,(4u+r0),7053585u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7053588u);r4=p;}
r5=LD(u32,4,(12u+r4),7053589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7053593u);r4=p;}
r6=LD(u32,4,(0u+r0),7053594u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7053598u);r4=p;}
r7=r1;
if(!zf)goto L6ba128;
L6ba123:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053608u,7053603u);r4=p;pc=t;goto out;}
L6ba128:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7053613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ba137;
L6ba132:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7053618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ba13c;
L6ba137:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053628u,7053623u);r4=p;pc=t;goto out;}
L6ba13c:steps+=8;
ST(u32,4,(4u+r5),r7,7053628u);
{u32 x=LD(u32,4,r4,7053631u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7053632u);
{u32 x=LD(u32,4,r4,7053635u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7053638u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7053639u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7053640u);r4+=8;goto out;}
L6ba15a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053663u,7053658u);r4=p;pc=t;goto out;}
L6ba15f:steps+=9;
r1=LD(u32,4,(4u+r7),7053663u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7053666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7053674u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7053674u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7053686u);r4+=4;goto out;}
L6ba194:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053721u,7053716u);r4=p;pc=t;goto out;}
L6ba199:steps+=4;
ST(u32,4,(0u+r7),r6,7053721u);
ST(u32,4,(4u+r7),r3,7053723u);
r0=r7;
{pc=LD(u32,4,r4,7053728u);r4+=4;goto out;}
L6ba1c0:steps+=4;
r0=LD(u32,4,(12u+r4),7053760u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7053767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ba1d1;
L6ba1cc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7053772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ba1d6;
L6ba1d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053782u,7053777u);r4=p;pc=t;goto out;}
L6ba1d6:steps+=6;
ST(u32,4,(4u+r3),r7,7053782u);
{u32 x=LD(u32,4,r4,7053785u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7053786u);
r0=r3;
{u32 x=LD(u32,4,r4,7053790u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7053791u);r4+=8;goto out;}
L6ba1fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7053823u,7053818u);r4=p;pc=t;goto out;}
L6ba1ff:steps+=4;
r0=LD(u32,4,(4u+r7),7053823u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7053826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7053832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7053840u:goto L6ba210;
case 7053908u:goto L6ba254;
case 7053924u:goto L6ba264;
case 7053960u:goto L6ba288;
case 7053978u:goto L6ba29a;
case 7053996u:goto L6ba2ac;
case 7054014u:goto L6ba2be;
case 7054032u:goto L6ba2d0;
default:goto out_flags;}
L6ba210:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7053840u);r4=p;}
{u32 x=7854735u,p=r4-4;ST(u32,4,p,x,7053842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7053847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7053854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7053855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7053856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7053857u);r4=p;}
r0=LD(u32,4,(8474856u),7053858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053865u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7053870u);
r7=r1;
r6=LD(u32,4,(36u+r4),7053878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7053884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7053886u);r4=p;}
ST(u32,4,(24u+r6),15u,7053887u);
ST(u32,4,(20u+r6),r3,7053894u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7053897u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7053900u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7053908u,7053903u);r4=p;pc=t;goto out;}
L6ba254:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053914u);r4=p;}
ST(u32,4,(32u+r4),r3,7053915u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,7053924u,7053919u);r4=p;pc=t;goto out;}
L6ba264:steps+=12;
ST(u8,1,(28u+r4),1u,7053924u);
ST(u32,4,(44u+r6),r3,7053929u);
ST(u32,4,(48u+r6),r3,7053932u);
r1=LD(u32,4,(48u+r7),7053935u);
ST(u32,4,(48u+r6),r1,7053938u);
r2=LD(u32,4,(44u+r7),7053941u);
r1=(52u+r7);
r0=(52u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7053950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053951u);r4=p;}
ST(u32,4,(44u+r6),r2,7053952u);
{u32 t=7054496u,p=r4-4;ST(u32,4,p,7053960u,7053955u);r4=p;pc=t;goto out;}
L6ba288:steps+=6;
r2=(64u+r7);
r0=(64u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7053966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053967u);r4=p;}
ST(u8,1,(36u+r4),2u,7053968u);
{u32 t=7055904u,p=r4-4;ST(u32,4,p,7053978u,7053973u);r4=p;pc=t;goto out;}
L6ba29a:steps+=6;
r1=(76u+r7);
r0=(76u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7053984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7053985u);r4=p;}
ST(u8,1,(36u+r4),3u,7053986u);
{u32 t=7057312u,p=r4-4;ST(u32,4,p,7053996u,7053991u);r4=p;pc=t;goto out;}
L6ba2ac:steps+=6;
r2=(88u+r7);
r0=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7054002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054003u);r4=p;}
ST(u8,1,(36u+r4),4u,7054004u);
{u32 t=7058720u,p=r4-4;ST(u32,4,p,7054014u,7054009u);r4=p;pc=t;goto out;}
L6ba2be:steps+=6;
{u32 x=r7,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7054017u);r4=p;}
r0=(100u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054021u);r4=p;}
ST(u8,1,(36u+r4),5u,7054022u);
{u32 t=7060128u,p=r4-4;ST(u32,4,p,7054032u,7054027u);r4=p;pc=t;goto out;}
L6ba2d0:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),7054034u);
ST(u32,4,(0u+X->fs),r1,7054038u);
{u32 x=LD(u32,4,r4,7054045u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7054046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7054047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7054048u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7054052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054064u:goto L6ba2f0;
case 7054128u:goto L6ba330;
case 7054144u:goto L6ba340;
case 7054161u:goto L6ba351;
default:goto out_flags;}
L6ba2f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7054064u);r4=p;}
{u32 x=7874531u,p=r4-4;ST(u32,4,p,x,7054066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7054071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7054078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7054079u);r4=p;}
r0=LD(u32,4,(8474856u),7054080u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054087u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7054092u);
r6=LD(u32,4,(28u+r4),7054098u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7054104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7054106u);r4=p;}
ST(u32,4,(24u+r6),15u,7054107u);
ST(u32,4,(20u+r6),r3,7054114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7054117u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7054120u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7054128u,7054123u);r4=p;pc=t;goto out;}
L6ba330:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054134u);r4=p;}
ST(u32,4,(24u+r4),r3,7054135u);
{u32 t=7061520u,p=r4-4;ST(u32,4,p,7054144u,7054139u);r4=p;pc=t;goto out;}
L6ba340:steps+=5;
r2=(44u+r6);
r1=(44u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7054150u);r4=p;}
ST(u8,1,(24u+r4),1u,7054151u);
{u32 t=7061760u,p=r4-4;ST(u32,4,p,7054161u,7054156u);r4=p;pc=t;goto out;}
L6ba351:steps+=20;
ST(u32,4,(60u+r6),r3,7054161u);
ST(u32,4,(64u+r6),r3,7054164u);
r0=LD(u32,4,(64u+r7),7054167u);
ST(u32,4,(64u+r6),r0,7054170u);
r1=LD(u32,4,(60u+r7),7054173u);
ST(u32,4,(60u+r6),r1,7054176u);
ST(u32,4,(68u+r6),r3,7054179u);
ST(u32,4,(72u+r6),r3,7054182u);
r2=LD(u32,4,(72u+r7),7054185u);
ST(u32,4,(72u+r6),r2,7054188u);
r0=LD(u32,4,(68u+r7),7054191u);
ST(u32,4,(68u+r6),r0,7054194u);
r0=r6;
r1=LD(u32,4,(12u+r4),7054199u);
ST(u32,4,(0u+X->fs),r1,7054203u);
{u32 x=LD(u32,4,r4,7054210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7054211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7054212u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7054216u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054272u:goto L6ba3c0;
default:goto out_flags;}
L6ba3c0:steps+=2;
ST(u32,4,(0u+r0),0u,7054272u);
{pc=LD(u32,4,r4,7054278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054288u:goto L6ba3d0;
default:goto out_flags;}
L6ba3d0:steps+=2;
ST(u32,4,(0u+r0),0u,7054288u);
{pc=LD(u32,4,r4,7054294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054304u:goto L6ba3e0;
default:goto out_flags;}
L6ba3e0:steps+=2;
ST(u32,4,(0u+r0),0u,7054304u);
{pc=LD(u32,4,r4,7054310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054320u:goto L6ba3f0;
default:goto out_flags;}
L6ba3f0:steps+=2;
ST(u32,4,(0u+r0),0u,7054320u);
{pc=LD(u32,4,r4,7054326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054336u:goto L6ba400;
default:goto out_flags;}
L6ba400:steps+=2;
ST(u32,4,(0u+r0),0u,7054336u);
{pc=LD(u32,4,r4,7054342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054352u:goto L6ba410;
default:goto out_flags;}
L6ba410:steps+=2;
ST(u32,4,(0u+r0),0u,7054352u);
{pc=LD(u32,4,r4,7054358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054448u:goto L6ba470;
default:goto out_flags;}
L6ba470:steps+=7;
ST(u32,4,(0u+r0),0u,7054448u);
ST(u32,4,(4u+r0),0u,7054454u);
r2=LD(u32,4,(4u+r1),7054461u);
ST(u32,4,(4u+r0),r2,7054464u);
r1=LD(u32,4,(0u+r1),7054467u);
ST(u32,4,(0u+r0),r1,7054469u);
{pc=LD(u32,4,r4,7054471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054480u:goto L6ba490;
default:goto out_flags;}
L6ba490:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7054483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054496u:goto L6ba4a0;
case 7054545u:goto L6ba4d1;
case 7054593u:goto L6ba501;
case 7054615u:goto L6ba517;
case 7054623u:goto L6ba51f;
case 7054632u:goto L6ba528;
default:goto out_flags;}
L6ba4a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7054496u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7054499u);r4=p;}
{u32 x=7841200u,p=r4-4;ST(u32,4,p,x,7054501u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7054506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7054513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7054514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7054515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7054516u);r4=p;}
r0=LD(u32,4,(8474856u),7054517u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054524u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7054528u);
ST(u32,4,(4294967280u+r5),r4,7054534u);
r6=LD(u32,4,(8u+r5),7054537u);
{u32 t=7055648u,p=r4-4;ST(u32,4,p,7054545u,7054540u);r4=p;pc=t;goto out;}
L6ba4d1:steps+=13;
r3=LD(u32,4,(12u+r5),7054545u);
ST(u32,4,(4u+r6),r0,7054548u);
ST(u8,1,(45u+r0),1u,7054551u);
r0=LD(u32,4,(4u+r6),7054555u);
ST(u32,4,(4u+r0),r0,7054558u);
r0=LD(u32,4,(4u+r6),7054561u);
ST(u32,4,(0u+r0),r0,7054564u);
r0=LD(u32,4,(4u+r6),7054566u);
ST(u32,4,(8u+r0),r0,7054569u);
r0=r6;
ST(u32,4,(8u+r6),0u,7054574u);
ST(u32,4,(4294967292u+r5),0u,7054581u);
{u32 t=7063200u,p=r4-4;ST(u32,4,p,7054593u,7054588u);r4=p;pc=t;goto out;}
L6ba501:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7054595u);
ST(u32,4,(0u+X->fs),r1,7054598u);
{u32 x=LD(u32,4,r4,7054605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7054606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7054607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7054608u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7054611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7054612u);r4+=12;goto out;}
L6ba517:steps+=2;
r0=LD(u32,4,(8u+r5),7054615u);
{u32 t=7036336u,p=r4-4;ST(u32,4,p,7054623u,7054618u);r4=p;pc=t;goto out;}
L6ba51f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7054623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7054625u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7054632u,7054627u);r4=p;pc=t;goto out;}
L6ba528:steps+=1;
X->fpc=7054632u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054640u:goto L6ba530;
default:goto out_flags;}
L6ba530:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7054645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7054656u:goto L6ba540;
case 7054705u:goto L6ba571;
case 7054740u:goto L6ba594;
case 7054758u:goto L6ba5a6;
case 7054781u:goto L6ba5bd;
case 7054792u:goto L6ba5c8;
case 7054801u:goto L6ba5d1;
case 7054806u:goto L6ba5d6;
case 7054815u:goto L6ba5df;
case 7054819u:goto L6ba5e3;
case 7054830u:goto L6ba5ee;
case 7054839u:goto L6ba5f7;
case 7054842u:goto L6ba5fa;
case 7054854u:goto L6ba606;
case 7054859u:goto L6ba60b;
case 7054863u:goto L6ba60f;
case 7054867u:goto L6ba613;
case 7054870u:goto L6ba616;
case 7054877u:goto L6ba61d;
case 7054883u:goto L6ba623;
case 7054887u:goto L6ba627;
case 7054894u:goto L6ba62e;
case 7054898u:goto L6ba632;
case 7054900u:goto L6ba634;
case 7054908u:goto L6ba63c;
case 7054914u:goto L6ba642;
case 7054921u:goto L6ba649;
case 7054928u:goto L6ba650;
case 7054937u:goto L6ba659;
case 7054950u:goto L6ba666;
case 7054954u:goto L6ba66a;
case 7054963u:goto L6ba673;
case 7054966u:goto L6ba676;
case 7054980u:goto L6ba684;
case 7054992u:goto L6ba690;
case 7054997u:goto L6ba695;
case 7055004u:goto L6ba69c;
case 7055008u:goto L6ba6a0;
case 7055011u:goto L6ba6a3;
case 7055033u:goto L6ba6b9;
case 7055044u:goto L6ba6c4;
case 7055056u:goto L6ba6d0;
case 7055065u:goto L6ba6d9;
case 7055071u:goto L6ba6df;
case 7055080u:goto L6ba6e8;
case 7055095u:goto L6ba6f7;
case 7055102u:goto L6ba6fe;
case 7055108u:goto L6ba704;
case 7055115u:goto L6ba70b;
case 7055123u:goto L6ba713;
case 7055131u:goto L6ba71b;
case 7055146u:goto L6ba72a;
case 7055153u:goto L6ba731;
case 7055176u:goto L6ba748;
case 7055178u:goto L6ba74a;
case 7055184u:goto L6ba750;
case 7055199u:goto L6ba75f;
case 7055205u:goto L6ba765;
case 7055211u:goto L6ba76b;
case 7055219u:goto L6ba773;
case 7055226u:goto L6ba77a;
case 7055230u:goto L6ba77e;
case 7055247u:goto L6ba78f;
case 7055249u:goto L6ba791;
case 7055256u:goto L6ba798;
case 7055272u:goto L6ba7a8;
case 7055278u:goto L6ba7ae;
case 7055300u:goto L6ba7c4;
case 7055303u:goto L6ba7c7;
case 7055309u:goto L6ba7cd;
case 7055318u:goto L6ba7d6;
case 7055321u:goto L6ba7d9;
case 7055345u:goto L6ba7f1;
case 7055359u:goto L6ba7ff;
case 7055365u:goto L6ba805;
default:goto out_flags;}
L6ba540:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7054656u);r4=p;}
{u32 x=7815864u,p=r4-4;ST(u32,4,p,x,7054658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7054663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7054673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7054674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7054675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7054676u);r4=p;}
r0=LD(u32,4,(8474856u),7054677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054684u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7054689u);
r0=LD(u32,4,(116u+r4),7054695u);
{u32 x=LD(u8,1,(45u+r0),7054699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba5bd;
L6ba571:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7054705u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7054709u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7054718u);
ST(u32,4,(48u+r4),r6,7054726u);
ST(u8,1,(32u+r4),0u,7054730u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7054740u,7054735u);r4=p;pc=t;goto out;}
L6ba594:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7054744u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7054749u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7054758u,7054753u);r4=p;pc=t;goto out;}
L6ba5a6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7054758u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7054767u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7054768u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7054781u,7054776u);r4=p;pc=t;goto out;}
L6ba5bd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7065504u,p=r4-4;ST(u32,4,p,7054792u,7054787u);r4=p;pc=t;goto out;}
L6ba5c8:steps+=3;
r0=LD(u32,4,(0u+r5),7054792u);
{u32 x=LD(u8,1,(45u+r0),7054795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba5d6;
L6ba5d1:steps+=2;
r7=LD(u32,4,(8u+r5),7054801u);
goto L6ba5ee;
L6ba5d6:steps+=3;
r2=LD(u32,4,(8u+r5),7054806u);
{u32 x=LD(u8,1,(45u+r2),7054809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba5e3;
L6ba5df:steps+=2;
r7=r0;
goto L6ba5ee;
L6ba5e3:steps+=4;
r1=LD(u32,4,(116u+r4),7054819u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7054825u);
if(!zf)goto L6ba659;
L6ba5ee:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7054830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7054834u);
if(!zf)goto L6ba5fa;
L6ba5f7:steps+=1;
ST(u32,4,(4u+r7),r6,7054839u);
L6ba5fa:steps+=4;
r2=LD(u32,4,(104u+r4),7054842u);
r0=LD(u32,4,(4u+r2),7054846u);
{u32 x=LD(u32,4,(4u+r0),7054849u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba60b;
L6ba606:steps+=2;
ST(u32,4,(4u+r0),r7,7054854u);
goto L6ba616;
L6ba60b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7054859u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba613;
L6ba60f:steps+=2;
ST(u32,4,(0u+r6),r7,7054863u);
goto L6ba616;
L6ba613:steps+=1;
ST(u32,4,(8u+r6),r7,7054867u);
L6ba616:steps+=3;
r3=LD(u32,4,(4u+r2),7054870u);
{u32 x=LD(u32,4,(0u+r3),7054873u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba634;
L6ba61d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7054877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba627;
L6ba623:steps+=2;
r0=r6;
goto L6ba632;
L6ba627:steps+=2;
r0=r7;
{u32 t=7063440u,p=r4-4;ST(u32,4,p,7054894u,7054889u);r4=p;pc=t;goto out;}
L6ba62e:steps+=1;
r2=LD(u32,4,(104u+r4),7054894u);
L6ba632:steps+=1;
ST(u32,4,(0u+r3),r0,7054898u);
L6ba634:steps+=3;
r3=LD(u32,4,(4u+r2),7054900u);
{u32 x=LD(u32,4,(8u+r3),7054903u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba6b9;
L6ba63c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7054908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba649;
L6ba642:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7054916u);
goto L6ba6b9;
L6ba649:steps+=2;
r0=r7;
{u32 t=7063408u,p=r4-4;ST(u32,4,p,7054928u,7054923u);r4=p;pc=t;goto out;}
L6ba650:steps+=3;
r2=LD(u32,4,(104u+r4),7054928u);
ST(u32,4,(8u+r3),r0,7054932u);
goto L6ba6b9;
L6ba659:steps+=5;
ST(u32,4,(4u+r0),r1,7054937u);
r0=LD(u32,4,(0u+r5),7054940u);
ST(u32,4,(0u+r1),r0,7054943u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7054945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba66a;
L6ba666:steps+=2;
r6=r1;
goto L6ba684;
L6ba66a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7054954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7054958u);
if(!zf)goto L6ba676;
L6ba673:steps+=1;
ST(u32,4,(4u+r7),r6,7054963u);
L6ba676:steps+=5;
ST(u32,4,(0u+r6),r7,7054966u);
r2=LD(u32,4,(8u+r5),7054968u);
ST(u32,4,(8u+r1),r2,7054971u);
r0=LD(u32,4,(8u+r5),7054974u);
ST(u32,4,(4u+r0),r1,7054977u);
L6ba684:steps+=4;
r2=LD(u32,4,(104u+r4),7054980u);
r0=LD(u32,4,(4u+r2),7054984u);
{u32 x=LD(u32,4,(4u+r0),7054987u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba695;
L6ba690:steps+=2;
ST(u32,4,(4u+r0),r1,7054992u);
goto L6ba6a3;
L6ba695:steps+=3;
r0=LD(u32,4,(4u+r5),7054997u);
{u32 x=LD(u32,4,(0u+r0),7055000u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba6a0;
L6ba69c:steps+=2;
ST(u32,4,(0u+r0),r1,7055004u);
goto L6ba6a3;
L6ba6a0:steps+=1;
ST(u32,4,(8u+r0),r1,7055008u);
L6ba6a3:steps+=7;
r0=LD(u32,4,(4u+r5),7055011u);
ST(u32,4,(4u+r1),r0,7055014u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7055017u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7055020u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7055023u);
r2=LD(u32,4,(104u+r4),7055026u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7055030u);
L6ba6b9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7055035u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba7c7;
L6ba6c4:steps+=3;
r0=LD(u32,4,(4u+r2),7055044u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7055047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba7c4;
L6ba6d0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7055056u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba7c4;
L6ba6d9:steps+=3;
r1=LD(u32,4,(0u+r6),7055065u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba74a;
L6ba6df:steps+=3;
r1=LD(u32,4,(8u+r6),7055071u);
{u32 x=LD(u8,1,(44u+r1),7055074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba6fe;
L6ba6e8:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7055080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055083u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7055086u);
{u32 t=7055472u,p=r4-4;ST(u32,4,p,7055095u,7055090u);r4=p;pc=t;goto out;}
L6ba6f7:steps+=2;
r1=LD(u32,4,(8u+r6),7055095u);
r2=LD(u32,4,(104u+r4),7055098u);
L6ba6fe:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7055102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba77e;
L6ba704:steps+=3;
r0=LD(u32,4,(0u+r1),7055108u);
{u32 x=LD(u8,1,(44u+r0),7055110u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba713;
L6ba70b:steps+=3;
r0=LD(u32,4,(8u+r1),7055115u);
{u32 x=LD(u8,1,(44u+r0),7055118u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba77a;
L6ba713:steps+=3;
r0=LD(u32,4,(8u+r1),7055123u);
{u32 x=LD(u8,1,(44u+r0),7055126u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba731;
L6ba71b:steps+=5;
r0=LD(u32,4,(0u+r1),7055131u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7055133u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055136u);r4=p;}
ST(u8,1,(44u+r1),0u,7055137u);
{u32 t=7055568u,p=r4-4;ST(u32,4,p,7055146u,7055141u);r4=p;pc=t;goto out;}
L6ba72a:steps+=2;
r1=LD(u32,4,(8u+r6),7055146u);
r2=LD(u32,4,(104u+r4),7055149u);
L6ba731:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7055153u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7055156u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7055159u);
r1=LD(u32,4,(8u+r1),7055162u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7055165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055168u);r4=p;}
r1=r6;
{u32 t=7055472u,p=r4-4;ST(u32,4,p,7055176u,7055171u);r4=p;pc=t;goto out;}
L6ba748:steps+=1;
goto L6ba7c4;
L6ba74a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7055178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba765;
L6ba750:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7055184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055187u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7055190u);
{u32 t=7055568u,p=r4-4;ST(u32,4,p,7055199u,7055194u);r4=p;pc=t;goto out;}
L6ba75f:steps+=2;
r1=LD(u32,4,(0u+r6),7055199u);
r2=LD(u32,4,(104u+r4),7055201u);
L6ba765:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7055205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba77e;
L6ba76b:steps+=3;
r0=LD(u32,4,(8u+r1),7055211u);
{u32 x=LD(u8,1,(44u+r0),7055214u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba791;
L6ba773:steps+=3;
r0=LD(u32,4,(0u+r1),7055219u);
{u32 x=LD(u8,1,(44u+r0),7055221u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba791;
L6ba77a:steps+=1;
ST(u8,1,(44u+r1),0u,7055226u);
L6ba77e:steps+=5;
r1=LD(u32,4,(4u+r2),7055230u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7055235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7055238u);
if(!zf){if(steps>=X->end){pc=7055056u;goto out_flags;}goto L6ba6d0;}
L6ba78f:steps+=1;
goto L6ba7c4;
L6ba791:steps+=3;
r0=LD(u32,4,(0u+r1),7055249u);
{u32 x=LD(u8,1,(44u+r0),7055251u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba7ae;
L6ba798:steps+=5;
r0=LD(u32,4,(8u+r1),7055256u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7055259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055262u);r4=p;}
ST(u8,1,(44u+r1),0u,7055263u);
{u32 t=7055472u,p=r4-4;ST(u32,4,p,7055272u,7055267u);r4=p;pc=t;goto out;}
L6ba7a8:steps+=2;
r1=LD(u32,4,(0u+r6),7055272u);
r2=LD(u32,4,(104u+r4),7055274u);
L6ba7ae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7055278u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7055281u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7055284u);
r1=LD(u32,4,(0u+r1),7055287u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7055289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055292u);r4=p;}
r1=r6;
{u32 t=7055568u,p=r4-4;ST(u32,4,p,7055300u,7055295u);r4=p;pc=t;goto out;}
L6ba7c4:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7055300u);
L6ba7c7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7055303u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ba7d9;
L6ba7cd:steps+=3;
r2=LD(u32,4,(16u+r5),7055309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7055318u,7055313u);r4=p;pc=t;goto out;}
L6ba7d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ba7d9:steps+=5;
ST(u32,4,(36u+r5),15u,7055321u);
ST(u32,4,(32u+r5),0u,7055328u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7055335u);r4=p;}
ST(u8,1,(16u+r5),0u,7055336u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7055345u,7055340u);r4=p;pc=t;goto out;}
L6ba7f1:steps+=5;
r1=LD(u32,4,(108u+r4),7055345u);
r0=LD(u32,4,(8u+r1),7055349u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ba805;
L6ba7ff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7055362u);
L6ba805:steps+=14;
r0=LD(u32,4,(108u+r4),7055365u);
r1=LD(u32,4,(112u+r4),7055369u);
r2=LD(u32,4,(116u+r4),7055373u);
ST(u32,4,(0u+r0),r1,7055377u);
ST(u32,4,(4u+r0),r2,7055379u);
r1=LD(u32,4,(88u+r4),7055382u);
ST(u32,4,(0u+X->fs),r1,7055386u);
{u32 x=LD(u32,4,r4,7055393u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7055394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7055395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7055396u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7055397u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7055401u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055456u:goto L6ba860;
default:goto out_flags;}
L6ba860:steps+=2;
r0=LD(u32,4,(4u+r0),7055456u);
{pc=LD(u32,4,r4,7055459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055472u:goto L6ba870;
case 7055488u:goto L6ba880;
case 7055491u:goto L6ba883;
case 7055509u:goto L6ba895;
case 7055520u:goto L6ba8a0;
case 7055527u:goto L6ba8a7;
case 7055537u:goto L6ba8b1;
default:goto out_flags;}
L6ba870:steps+=6;
r0=LD(u32,4,(8u+r1),7055472u);
r2=LD(u32,4,(0u+r0),7055475u);
ST(u32,4,(8u+r1),r2,7055477u);
r2=LD(u32,4,(0u+r0),7055480u);
{u32 x=LD(u8,1,(45u+r2),7055482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba883;
L6ba880:steps+=1;
ST(u32,4,(4u+r2),r1,7055488u);
L6ba883:steps+=6;
r2=LD(u32,4,(4u+r1),7055491u);
ST(u32,4,(4u+r0),r2,7055494u);
r2=LD(u32,4,(4u+r4),7055497u);
r2=LD(u32,4,(4u+r2),7055501u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7055504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba8a0;
L6ba895:steps+=4;
ST(u32,4,(4u+r2),r0,7055509u);
ST(u32,4,(0u+r0),r1,7055512u);
ST(u32,4,(4u+r1),r0,7055514u);
{pc=LD(u32,4,r4,7055517u);r4+=8;goto out;}
L6ba8a0:steps+=3;
r2=LD(u32,4,(4u+r1),7055520u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7055523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba8b1;
L6ba8a7:steps+=4;
ST(u32,4,(0u+r2),r0,7055527u);
ST(u32,4,(0u+r0),r1,7055529u);
ST(u32,4,(4u+r1),r0,7055531u);
{pc=LD(u32,4,r4,7055534u);r4+=8;goto out;}
L6ba8b1:steps+=4;
ST(u32,4,(8u+r2),r0,7055537u);
ST(u32,4,(0u+r0),r1,7055540u);
ST(u32,4,(4u+r1),r0,7055542u);
{pc=LD(u32,4,r4,7055545u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055552u:goto L6ba8c0;
default:goto out_flags;}
L6ba8c0:steps+=3;
r0=LD(u32,4,(4u+r0),7055552u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7055558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055568u:goto L6ba8d0;
case 7055584u:goto L6ba8e0;
case 7055587u:goto L6ba8e3;
case 7055605u:goto L6ba8f5;
case 7055617u:goto L6ba901;
case 7055625u:goto L6ba909;
case 7055637u:goto L6ba915;
default:goto out_flags;}
L6ba8d0:steps+=6;
r0=LD(u32,4,(0u+r1),7055568u);
r2=LD(u32,4,(8u+r0),7055570u);
ST(u32,4,(0u+r1),r2,7055573u);
r2=LD(u32,4,(8u+r0),7055575u);
{u32 x=LD(u8,1,(45u+r2),7055578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba8e3;
L6ba8e0:steps+=1;
ST(u32,4,(4u+r2),r1,7055584u);
L6ba8e3:steps+=6;
r2=LD(u32,4,(4u+r1),7055587u);
ST(u32,4,(4u+r0),r2,7055590u);
r2=LD(u32,4,(4u+r4),7055593u);
r2=LD(u32,4,(4u+r2),7055597u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7055600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba901;
L6ba8f5:steps+=4;
ST(u32,4,(4u+r2),r0,7055605u);
ST(u32,4,(8u+r0),r1,7055608u);
ST(u32,4,(4u+r1),r0,7055611u);
{pc=LD(u32,4,r4,7055614u);r4+=8;goto out;}
L6ba901:steps+=3;
r2=LD(u32,4,(4u+r1),7055617u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7055620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ba915;
L6ba909:steps+=4;
ST(u32,4,(8u+r2),r0,7055625u);
ST(u32,4,(8u+r0),r1,7055628u);
ST(u32,4,(4u+r1),r0,7055631u);
{pc=LD(u32,4,r4,7055634u);r4+=8;goto out;}
L6ba915:steps+=4;
ST(u32,4,(0u+r2),r0,7055637u);
ST(u32,4,(8u+r0),r1,7055639u);
ST(u32,4,(4u+r1),r0,7055642u);
{pc=LD(u32,4,r4,7055645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055648u:goto L6ba920;
case 7055658u:goto L6ba92a;
case 7055662u:goto L6ba92e;
case 7055668u:goto L6ba934;
case 7055675u:goto L6ba93b;
case 7055681u:goto L6ba941;
case 7055688u:goto L6ba948;
case 7055694u:goto L6ba94e;
default:goto out_flags;}
L6ba920:steps+=2;
r1=1u;
{u32 t=7070000u,p=r4-4;ST(u32,4,p,7055658u,7055653u);r4=p;pc=t;goto out;}
L6ba92a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba934;
L6ba92e:steps+=1;
ST(u32,4,(0u+r0),0u,7055662u);
L6ba934:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba941;
L6ba93b:steps+=1;
ST(u32,4,(0u+r1),0u,7055675u);
L6ba941:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ba94e;
L6ba948:steps+=1;
ST(u32,4,(0u+r1),0u,7055688u);
L6ba94e:steps+=3;
ST(u8,1,(44u+r0),1u,7055694u);
ST(u8,1,(45u+r0),0u,7055698u);
{pc=LD(u32,4,r4,7055702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ba960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055712u:goto L6ba960;
case 7055765u:goto L6ba995;
case 7055791u:goto L6ba9af;
case 7055813u:goto L6ba9c5;
case 7055835u:goto L6ba9db;
case 7055844u:goto L6ba9e4;
case 7055856u:goto L6ba9f0;
default:goto out_flags;}
L6ba960:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7055712u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7055715u);r4=p;}
{u32 x=7792897u,p=r4-4;ST(u32,4,p,x,7055717u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7055722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7055728u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7055732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7055733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7055734u);r4=p;}
r0=LD(u32,4,(8474856u),7055735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7055742u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7055746u);
ST(u32,4,(4294967280u+r5),r4,7055752u);
r1=1u;
{u32 t=7070000u,p=r4-4;ST(u32,4,p,7055765u,7055760u);r4=p;pc=t;goto out;}
L6ba995:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7055767u);
ST(u32,4,(4294967276u+r5),r6,7055774u);
ST(u32,4,(4294967272u+r5),r6,7055777u);
ST(u32,4,(4294967268u+r5),r6,7055780u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7055785u);
if(zf)goto L6ba9c5;
L6ba9af:steps+=8;
r0=LD(u32,4,(24u+r5),7055791u);
r1=LD(u32,4,(20u+r5),7055794u);
r2=LD(u32,4,(16u+r5),7055797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7055800u);r4=p;}
r0=LD(u32,4,(8u+r5),7055801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7055804u);r4=p;}
r1=LD(u32,4,(12u+r5),7055805u);
{u32 t=7066768u,p=r4-4;ST(u32,4,p,7055813u,7055808u);r4=p;pc=t;goto out;}
L6ba9c5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7055815u);
ST(u32,4,(0u+X->fs),r1,7055818u);
{u32 x=LD(u32,4,r4,7055825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7055826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7055827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7055828u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7055831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7055832u);r4+=24;goto out;}
L6ba9db:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7055835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7055838u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7055844u,7055839u);r4=p;pc=t;goto out;}
L6ba9e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7055847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7055849u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7055856u,7055851u);r4=p;pc=t;goto out;}
L6ba9f0:steps+=1;
X->fpc=7055856u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055888u:goto L6baa10;
default:goto out_flags;}
L6baa10:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7055891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7055904u:goto L6baa20;
case 7055953u:goto L6baa51;
case 7056001u:goto L6baa81;
case 7056023u:goto L6baa97;
case 7056031u:goto L6baa9f;
case 7056040u:goto L6baaa8;
default:goto out_flags;}
L6baa20:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7055904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7055907u);r4=p;}
{u32 x=7841168u,p=r4-4;ST(u32,4,p,x,7055909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7055914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7055920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7055921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7055922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7055923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7055924u);r4=p;}
r0=LD(u32,4,(8474856u),7055925u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7055932u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7055936u);
ST(u32,4,(4294967280u+r5),r4,7055942u);
r6=LD(u32,4,(8u+r5),7055945u);
{u32 t=7057056u,p=r4-4;ST(u32,4,p,7055953u,7055948u);r4=p;pc=t;goto out;}
L6baa51:steps+=13;
r3=LD(u32,4,(12u+r5),7055953u);
ST(u32,4,(4u+r6),r0,7055956u);
ST(u8,1,(45u+r0),1u,7055959u);
r0=LD(u32,4,(4u+r6),7055963u);
ST(u32,4,(4u+r0),r0,7055966u);
r0=LD(u32,4,(4u+r6),7055969u);
ST(u32,4,(0u+r0),r0,7055972u);
r0=LD(u32,4,(4u+r6),7055974u);
ST(u32,4,(8u+r0),r0,7055977u);
r0=r6;
ST(u32,4,(8u+r6),0u,7055982u);
ST(u32,4,(4294967292u+r5),0u,7055989u);
{u32 t=7063616u,p=r4-4;ST(u32,4,p,7056001u,7055996u);r4=p;pc=t;goto out;}
L6baa81:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7056003u);
ST(u32,4,(0u+X->fs),r1,7056006u);
{u32 x=LD(u32,4,r4,7056013u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7056014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7056015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7056016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7056019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7056020u);r4+=12;goto out;}
L6baa97:steps+=2;
r0=LD(u32,4,(8u+r5),7056023u);
{u32 t=7037040u,p=r4-4;ST(u32,4,p,7056031u,7056026u);r4=p;pc=t;goto out;}
L6baa9f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7056031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7056033u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7056040u,7056035u);r4=p;pc=t;goto out;}
L6baaa8:steps+=1;
X->fpc=7056040u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056048u:goto L6baab0;
default:goto out_flags;}
L6baab0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7056053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056064u:goto L6baac0;
case 7056113u:goto L6baaf1;
case 7056148u:goto L6bab14;
case 7056166u:goto L6bab26;
case 7056189u:goto L6bab3d;
case 7056200u:goto L6bab48;
case 7056209u:goto L6bab51;
case 7056214u:goto L6bab56;
case 7056223u:goto L6bab5f;
case 7056227u:goto L6bab63;
case 7056238u:goto L6bab6e;
case 7056247u:goto L6bab77;
case 7056250u:goto L6bab7a;
case 7056262u:goto L6bab86;
case 7056267u:goto L6bab8b;
case 7056271u:goto L6bab8f;
case 7056275u:goto L6bab93;
case 7056278u:goto L6bab96;
case 7056285u:goto L6bab9d;
case 7056291u:goto L6baba3;
case 7056295u:goto L6baba7;
case 7056302u:goto L6babae;
case 7056306u:goto L6babb2;
case 7056308u:goto L6babb4;
case 7056316u:goto L6babbc;
case 7056322u:goto L6babc2;
case 7056329u:goto L6babc9;
case 7056336u:goto L6babd0;
case 7056345u:goto L6babd9;
case 7056358u:goto L6babe6;
case 7056362u:goto L6babea;
case 7056371u:goto L6babf3;
case 7056374u:goto L6babf6;
case 7056388u:goto L6bac04;
case 7056400u:goto L6bac10;
case 7056405u:goto L6bac15;
case 7056412u:goto L6bac1c;
case 7056416u:goto L6bac20;
case 7056419u:goto L6bac23;
case 7056441u:goto L6bac39;
case 7056452u:goto L6bac44;
case 7056464u:goto L6bac50;
case 7056473u:goto L6bac59;
case 7056479u:goto L6bac5f;
case 7056488u:goto L6bac68;
case 7056503u:goto L6bac77;
case 7056510u:goto L6bac7e;
case 7056516u:goto L6bac84;
case 7056523u:goto L6bac8b;
case 7056531u:goto L6bac93;
case 7056539u:goto L6bac9b;
case 7056554u:goto L6bacaa;
case 7056561u:goto L6bacb1;
case 7056584u:goto L6bacc8;
case 7056586u:goto L6bacca;
case 7056592u:goto L6bacd0;
case 7056607u:goto L6bacdf;
case 7056613u:goto L6bace5;
case 7056619u:goto L6baceb;
case 7056627u:goto L6bacf3;
case 7056634u:goto L6bacfa;
case 7056638u:goto L6bacfe;
case 7056655u:goto L6bad0f;
case 7056657u:goto L6bad11;
case 7056664u:goto L6bad18;
case 7056680u:goto L6bad28;
case 7056686u:goto L6bad2e;
case 7056708u:goto L6bad44;
case 7056711u:goto L6bad47;
case 7056717u:goto L6bad4d;
case 7056726u:goto L6bad56;
case 7056729u:goto L6bad59;
case 7056753u:goto L6bad71;
case 7056767u:goto L6bad7f;
case 7056773u:goto L6bad85;
default:goto out_flags;}
L6baac0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7056064u);r4=p;}
{u32 x=7815816u,p=r4-4;ST(u32,4,p,x,7056066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7056071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7056077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7056081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7056082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7056083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7056084u);r4=p;}
r0=LD(u32,4,(8474856u),7056085u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7056092u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7056097u);
r0=LD(u32,4,(116u+r4),7056103u);
{u32 x=LD(u8,1,(45u+r0),7056107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bab3d;
L6baaf1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7056113u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7056117u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7056126u);
ST(u32,4,(48u+r4),r6,7056134u);
ST(u8,1,(32u+r4),0u,7056138u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7056148u,7056143u);r4=p;pc=t;goto out;}
L6bab14:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7056152u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7056157u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7056166u,7056161u);r4=p;pc=t;goto out;}
L6bab26:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7056166u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7056175u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7056176u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7056189u,7056184u);r4=p;pc=t;goto out;}
L6bab3d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7065744u,p=r4-4;ST(u32,4,p,7056200u,7056195u);r4=p;pc=t;goto out;}
L6bab48:steps+=3;
r0=LD(u32,4,(0u+r5),7056200u);
{u32 x=LD(u8,1,(45u+r0),7056203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bab56;
L6bab51:steps+=2;
r7=LD(u32,4,(8u+r5),7056209u);
goto L6bab6e;
L6bab56:steps+=3;
r2=LD(u32,4,(8u+r5),7056214u);
{u32 x=LD(u8,1,(45u+r2),7056217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bab63;
L6bab5f:steps+=2;
r7=r0;
goto L6bab6e;
L6bab63:steps+=4;
r1=LD(u32,4,(116u+r4),7056227u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7056233u);
if(!zf)goto L6babd9;
L6bab6e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7056238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7056242u);
if(!zf)goto L6bab7a;
L6bab77:steps+=1;
ST(u32,4,(4u+r7),r6,7056247u);
L6bab7a:steps+=4;
r2=LD(u32,4,(104u+r4),7056250u);
r0=LD(u32,4,(4u+r2),7056254u);
{u32 x=LD(u32,4,(4u+r0),7056257u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bab8b;
L6bab86:steps+=2;
ST(u32,4,(4u+r0),r7,7056262u);
goto L6bab96;
L6bab8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7056267u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bab93;
L6bab8f:steps+=2;
ST(u32,4,(0u+r6),r7,7056271u);
goto L6bab96;
L6bab93:steps+=1;
ST(u32,4,(8u+r6),r7,7056275u);
L6bab96:steps+=3;
r3=LD(u32,4,(4u+r2),7056278u);
{u32 x=LD(u32,4,(0u+r3),7056281u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6babb4;
L6bab9d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7056285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6baba7;
L6baba3:steps+=2;
r0=r6;
goto L6babb2;
L6baba7:steps+=2;
r0=r7;
{u32 t=7063856u,p=r4-4;ST(u32,4,p,7056302u,7056297u);r4=p;pc=t;goto out;}
L6babae:steps+=1;
r2=LD(u32,4,(104u+r4),7056302u);
L6babb2:steps+=1;
ST(u32,4,(0u+r3),r0,7056306u);
L6babb4:steps+=3;
r3=LD(u32,4,(4u+r2),7056308u);
{u32 x=LD(u32,4,(8u+r3),7056311u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bac39;
L6babbc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7056316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6babc9;
L6babc2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7056324u);
goto L6bac39;
L6babc9:steps+=2;
r0=r7;
{u32 t=7063824u,p=r4-4;ST(u32,4,p,7056336u,7056331u);r4=p;pc=t;goto out;}
L6babd0:steps+=3;
r2=LD(u32,4,(104u+r4),7056336u);
ST(u32,4,(8u+r3),r0,7056340u);
goto L6bac39;
L6babd9:steps+=5;
ST(u32,4,(4u+r0),r1,7056345u);
r0=LD(u32,4,(0u+r5),7056348u);
ST(u32,4,(0u+r1),r0,7056351u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7056353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6babea;
L6babe6:steps+=2;
r6=r1;
goto L6bac04;
L6babea:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7056362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7056366u);
if(!zf)goto L6babf6;
L6babf3:steps+=1;
ST(u32,4,(4u+r7),r6,7056371u);
L6babf6:steps+=5;
ST(u32,4,(0u+r6),r7,7056374u);
r2=LD(u32,4,(8u+r5),7056376u);
ST(u32,4,(8u+r1),r2,7056379u);
r0=LD(u32,4,(8u+r5),7056382u);
ST(u32,4,(4u+r0),r1,7056385u);
L6bac04:steps+=4;
r2=LD(u32,4,(104u+r4),7056388u);
r0=LD(u32,4,(4u+r2),7056392u);
{u32 x=LD(u32,4,(4u+r0),7056395u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bac15;
L6bac10:steps+=2;
ST(u32,4,(4u+r0),r1,7056400u);
goto L6bac23;
L6bac15:steps+=3;
r0=LD(u32,4,(4u+r5),7056405u);
{u32 x=LD(u32,4,(0u+r0),7056408u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bac20;
L6bac1c:steps+=2;
ST(u32,4,(0u+r0),r1,7056412u);
goto L6bac23;
L6bac20:steps+=1;
ST(u32,4,(8u+r0),r1,7056416u);
L6bac23:steps+=7;
r0=LD(u32,4,(4u+r5),7056419u);
ST(u32,4,(4u+r1),r0,7056422u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7056425u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7056428u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7056431u);
r2=LD(u32,4,(104u+r4),7056434u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7056438u);
L6bac39:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7056443u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bad47;
L6bac44:steps+=3;
r0=LD(u32,4,(4u+r2),7056452u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7056455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bad44;
L6bac50:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7056464u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bad44;
L6bac59:steps+=3;
r1=LD(u32,4,(0u+r6),7056473u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bacca;
L6bac5f:steps+=3;
r1=LD(u32,4,(8u+r6),7056479u);
{u32 x=LD(u8,1,(44u+r1),7056482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bac7e;
L6bac68:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7056488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056491u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7056494u);
{u32 t=7056880u,p=r4-4;ST(u32,4,p,7056503u,7056498u);r4=p;pc=t;goto out;}
L6bac77:steps+=2;
r1=LD(u32,4,(8u+r6),7056503u);
r2=LD(u32,4,(104u+r4),7056506u);
L6bac7e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7056510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bacfe;
L6bac84:steps+=3;
r0=LD(u32,4,(0u+r1),7056516u);
{u32 x=LD(u8,1,(44u+r0),7056518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bac93;
L6bac8b:steps+=3;
r0=LD(u32,4,(8u+r1),7056523u);
{u32 x=LD(u8,1,(44u+r0),7056526u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bacfa;
L6bac93:steps+=3;
r0=LD(u32,4,(8u+r1),7056531u);
{u32 x=LD(u8,1,(44u+r0),7056534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bacb1;
L6bac9b:steps+=5;
r0=LD(u32,4,(0u+r1),7056539u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7056541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056544u);r4=p;}
ST(u8,1,(44u+r1),0u,7056545u);
{u32 t=7056976u,p=r4-4;ST(u32,4,p,7056554u,7056549u);r4=p;pc=t;goto out;}
L6bacaa:steps+=2;
r1=LD(u32,4,(8u+r6),7056554u);
r2=LD(u32,4,(104u+r4),7056557u);
L6bacb1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7056561u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7056564u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7056567u);
r1=LD(u32,4,(8u+r1),7056570u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7056573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056576u);r4=p;}
r1=r6;
{u32 t=7056880u,p=r4-4;ST(u32,4,p,7056584u,7056579u);r4=p;pc=t;goto out;}
L6bacc8:steps+=1;
goto L6bad44;
L6bacca:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7056586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bace5;
L6bacd0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7056592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056595u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7056598u);
{u32 t=7056976u,p=r4-4;ST(u32,4,p,7056607u,7056602u);r4=p;pc=t;goto out;}
L6bacdf:steps+=2;
r1=LD(u32,4,(0u+r6),7056607u);
r2=LD(u32,4,(104u+r4),7056609u);
L6bace5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7056613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bacfe;
L6baceb:steps+=3;
r0=LD(u32,4,(8u+r1),7056619u);
{u32 x=LD(u8,1,(44u+r0),7056622u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bad11;
L6bacf3:steps+=3;
r0=LD(u32,4,(0u+r1),7056627u);
{u32 x=LD(u8,1,(44u+r0),7056629u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bad11;
L6bacfa:steps+=1;
ST(u8,1,(44u+r1),0u,7056634u);
L6bacfe:steps+=5;
r1=LD(u32,4,(4u+r2),7056638u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7056643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7056646u);
if(!zf){if(steps>=X->end){pc=7056464u;goto out_flags;}goto L6bac50;}
L6bad0f:steps+=1;
goto L6bad44;
L6bad11:steps+=3;
r0=LD(u32,4,(0u+r1),7056657u);
{u32 x=LD(u8,1,(44u+r0),7056659u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bad2e;
L6bad18:steps+=5;
r0=LD(u32,4,(8u+r1),7056664u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7056667u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056670u);r4=p;}
ST(u8,1,(44u+r1),0u,7056671u);
{u32 t=7056880u,p=r4-4;ST(u32,4,p,7056680u,7056675u);r4=p;pc=t;goto out;}
L6bad28:steps+=2;
r1=LD(u32,4,(0u+r6),7056680u);
r2=LD(u32,4,(104u+r4),7056682u);
L6bad2e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7056686u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7056689u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7056692u);
r1=LD(u32,4,(0u+r1),7056695u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7056697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056700u);r4=p;}
r1=r6;
{u32 t=7056976u,p=r4-4;ST(u32,4,p,7056708u,7056703u);r4=p;pc=t;goto out;}
L6bad44:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7056708u);
L6bad47:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7056711u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6bad59;
L6bad4d:steps+=3;
r2=LD(u32,4,(16u+r5),7056717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7056720u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7056726u,7056721u);r4=p;pc=t;goto out;}
L6bad56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bad59:steps+=5;
ST(u32,4,(36u+r5),15u,7056729u);
ST(u32,4,(32u+r5),0u,7056736u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7056743u);r4=p;}
ST(u8,1,(16u+r5),0u,7056744u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7056753u,7056748u);r4=p;pc=t;goto out;}
L6bad71:steps+=5;
r1=LD(u32,4,(108u+r4),7056753u);
r0=LD(u32,4,(8u+r1),7056757u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bad85;
L6bad7f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7056770u);
L6bad85:steps+=14;
r0=LD(u32,4,(108u+r4),7056773u);
r1=LD(u32,4,(112u+r4),7056777u);
r2=LD(u32,4,(116u+r4),7056781u);
ST(u32,4,(0u+r0),r1,7056785u);
ST(u32,4,(4u+r0),r2,7056787u);
r1=LD(u32,4,(88u+r4),7056790u);
ST(u32,4,(0u+X->fs),r1,7056794u);
{u32 x=LD(u32,4,r4,7056801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7056802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7056803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7056804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7056805u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7056809u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056864u:goto L6bade0;
default:goto out_flags;}
L6bade0:steps+=2;
r0=LD(u32,4,(4u+r0),7056864u);
{pc=LD(u32,4,r4,7056867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6badf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056880u:goto L6badf0;
case 7056896u:goto L6bae00;
case 7056899u:goto L6bae03;
case 7056917u:goto L6bae15;
case 7056928u:goto L6bae20;
case 7056935u:goto L6bae27;
case 7056945u:goto L6bae31;
default:goto out_flags;}
L6badf0:steps+=6;
r0=LD(u32,4,(8u+r1),7056880u);
r2=LD(u32,4,(0u+r0),7056883u);
ST(u32,4,(8u+r1),r2,7056885u);
r2=LD(u32,4,(0u+r0),7056888u);
{u32 x=LD(u8,1,(45u+r2),7056890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae03;
L6bae00:steps+=1;
ST(u32,4,(4u+r2),r1,7056896u);
L6bae03:steps+=6;
r2=LD(u32,4,(4u+r1),7056899u);
ST(u32,4,(4u+r0),r2,7056902u);
r2=LD(u32,4,(4u+r4),7056905u);
r2=LD(u32,4,(4u+r2),7056909u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7056912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae20;
L6bae15:steps+=4;
ST(u32,4,(4u+r2),r0,7056917u);
ST(u32,4,(0u+r0),r1,7056920u);
ST(u32,4,(4u+r1),r0,7056922u);
{pc=LD(u32,4,r4,7056925u);r4+=8;goto out;}
L6bae20:steps+=3;
r2=LD(u32,4,(4u+r1),7056928u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7056931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae31;
L6bae27:steps+=4;
ST(u32,4,(0u+r2),r0,7056935u);
ST(u32,4,(0u+r0),r1,7056937u);
ST(u32,4,(4u+r1),r0,7056939u);
{pc=LD(u32,4,r4,7056942u);r4+=8;goto out;}
L6bae31:steps+=4;
ST(u32,4,(8u+r2),r0,7056945u);
ST(u32,4,(0u+r0),r1,7056948u);
ST(u32,4,(4u+r1),r0,7056950u);
{pc=LD(u32,4,r4,7056953u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bae40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056960u:goto L6bae40;
default:goto out_flags;}
L6bae40:steps+=3;
r0=LD(u32,4,(4u+r0),7056960u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7056966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7056976u:goto L6bae50;
case 7056992u:goto L6bae60;
case 7056995u:goto L6bae63;
case 7057013u:goto L6bae75;
case 7057025u:goto L6bae81;
case 7057033u:goto L6bae89;
case 7057045u:goto L6bae95;
default:goto out_flags;}
L6bae50:steps+=6;
r0=LD(u32,4,(0u+r1),7056976u);
r2=LD(u32,4,(8u+r0),7056978u);
ST(u32,4,(0u+r1),r2,7056981u);
r2=LD(u32,4,(8u+r0),7056983u);
{u32 x=LD(u8,1,(45u+r2),7056986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae63;
L6bae60:steps+=1;
ST(u32,4,(4u+r2),r1,7056992u);
L6bae63:steps+=6;
r2=LD(u32,4,(4u+r1),7056995u);
ST(u32,4,(4u+r0),r2,7056998u);
r2=LD(u32,4,(4u+r4),7057001u);
r2=LD(u32,4,(4u+r2),7057005u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7057008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae81;
L6bae75:steps+=4;
ST(u32,4,(4u+r2),r0,7057013u);
ST(u32,4,(8u+r0),r1,7057016u);
ST(u32,4,(4u+r1),r0,7057019u);
{pc=LD(u32,4,r4,7057022u);r4+=8;goto out;}
L6bae81:steps+=3;
r2=LD(u32,4,(4u+r1),7057025u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7057028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bae95;
L6bae89:steps+=4;
ST(u32,4,(8u+r2),r0,7057033u);
ST(u32,4,(8u+r0),r1,7057036u);
ST(u32,4,(4u+r1),r0,7057039u);
{pc=LD(u32,4,r4,7057042u);r4+=8;goto out;}
L6bae95:steps+=4;
ST(u32,4,(0u+r2),r0,7057045u);
ST(u32,4,(8u+r0),r1,7057047u);
ST(u32,4,(4u+r1),r0,7057050u);
{pc=LD(u32,4,r4,7057053u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057056u:goto L6baea0;
case 7057066u:goto L6baeaa;
case 7057070u:goto L6baeae;
case 7057076u:goto L6baeb4;
case 7057083u:goto L6baebb;
case 7057089u:goto L6baec1;
case 7057096u:goto L6baec8;
case 7057102u:goto L6baece;
default:goto out_flags;}
L6baea0:steps+=2;
r1=1u;
{u32 t=7070160u,p=r4-4;ST(u32,4,p,7057066u,7057061u);r4=p;pc=t;goto out;}
L6baeaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6baeb4;
L6baeae:steps+=1;
ST(u32,4,(0u+r0),0u,7057070u);
L6baeb4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6baec1;
L6baebb:steps+=1;
ST(u32,4,(0u+r1),0u,7057083u);
L6baec1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6baece;
L6baec8:steps+=1;
ST(u32,4,(0u+r1),0u,7057096u);
L6baece:steps+=3;
ST(u8,1,(44u+r0),1u,7057102u);
ST(u8,1,(45u+r0),0u,7057106u);
{pc=LD(u32,4,r4,7057110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057120u:goto L6baee0;
case 7057173u:goto L6baf15;
case 7057199u:goto L6baf2f;
case 7057221u:goto L6baf45;
case 7057243u:goto L6baf5b;
case 7057252u:goto L6baf64;
case 7057264u:goto L6baf70;
default:goto out_flags;}
L6baee0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7057120u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7057123u);r4=p;}
{u32 x=7792849u,p=r4-4;ST(u32,4,p,x,7057125u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7057130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057136u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7057140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7057141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7057142u);r4=p;}
r0=LD(u32,4,(8474856u),7057143u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057150u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7057154u);
ST(u32,4,(4294967280u+r5),r4,7057160u);
r1=1u;
{u32 t=7070160u,p=r4-4;ST(u32,4,p,7057173u,7057168u);r4=p;pc=t;goto out;}
L6baf15:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7057175u);
ST(u32,4,(4294967276u+r5),r6,7057182u);
ST(u32,4,(4294967272u+r5),r6,7057185u);
ST(u32,4,(4294967268u+r5),r6,7057188u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7057193u);
if(zf)goto L6baf45;
L6baf2f:steps+=8;
r0=LD(u32,4,(24u+r5),7057199u);
r1=LD(u32,4,(20u+r5),7057202u);
r2=LD(u32,4,(16u+r5),7057205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057208u);r4=p;}
r0=LD(u32,4,(8u+r5),7057209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7057212u);r4=p;}
r1=LD(u32,4,(12u+r5),7057213u);
{u32 t=7066848u,p=r4-4;ST(u32,4,p,7057221u,7057216u);r4=p;pc=t;goto out;}
L6baf45:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7057223u);
ST(u32,4,(0u+X->fs),r1,7057226u);
{u32 x=LD(u32,4,r4,7057233u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7057234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7057235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7057236u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7057239u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7057240u);r4+=24;goto out;}
L6baf5b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7057243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7057246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7057252u,7057247u);r4=p;pc=t;goto out;}
L6baf64:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7057255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7057257u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7057264u,7057259u);r4=p;pc=t;goto out;}
L6baf70:steps+=1;
X->fpc=7057264u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6baf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057296u:goto L6baf90;
default:goto out_flags;}
L6baf90:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7057299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bafa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057312u:goto L6bafa0;
case 7057361u:goto L6bafd1;
case 7057409u:goto L6bb001;
case 7057431u:goto L6bb017;
case 7057439u:goto L6bb01f;
case 7057448u:goto L6bb028;
default:goto out_flags;}
L6bafa0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7057312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7057315u);r4=p;}
{u32 x=7841136u,p=r4-4;ST(u32,4,p,x,7057317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7057322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7057329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7057330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7057331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7057332u);r4=p;}
r0=LD(u32,4,(8474856u),7057333u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057340u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7057344u);
ST(u32,4,(4294967280u+r5),r4,7057350u);
r6=LD(u32,4,(8u+r5),7057353u);
{u32 t=7058464u,p=r4-4;ST(u32,4,p,7057361u,7057356u);r4=p;pc=t;goto out;}
L6bafd1:steps+=13;
r3=LD(u32,4,(12u+r5),7057361u);
ST(u32,4,(4u+r6),r0,7057364u);
ST(u8,1,(45u+r0),1u,7057367u);
r0=LD(u32,4,(4u+r6),7057371u);
ST(u32,4,(4u+r0),r0,7057374u);
r0=LD(u32,4,(4u+r6),7057377u);
ST(u32,4,(0u+r0),r0,7057380u);
r0=LD(u32,4,(4u+r6),7057382u);
ST(u32,4,(8u+r0),r0,7057385u);
r0=r6;
ST(u32,4,(8u+r6),0u,7057390u);
ST(u32,4,(4294967292u+r5),0u,7057397u);
{u32 t=7064032u,p=r4-4;ST(u32,4,p,7057409u,7057404u);r4=p;pc=t;goto out;}
L6bb001:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7057411u);
ST(u32,4,(0u+X->fs),r1,7057414u);
{u32 x=LD(u32,4,r4,7057421u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7057422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7057423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7057424u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7057427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7057428u);r4+=12;goto out;}
L6bb017:steps+=2;
r0=LD(u32,4,(8u+r5),7057431u);
{u32 t=7037744u,p=r4-4;ST(u32,4,p,7057439u,7057434u);r4=p;pc=t;goto out;}
L6bb01f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7057439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7057441u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7057448u,7057443u);r4=p;pc=t;goto out;}
L6bb028:steps+=1;
X->fpc=7057448u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057456u:goto L6bb030;
default:goto out_flags;}
L6bb030:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7057461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7057472u:goto L6bb040;
case 7057521u:goto L6bb071;
case 7057556u:goto L6bb094;
case 7057574u:goto L6bb0a6;
case 7057597u:goto L6bb0bd;
case 7057608u:goto L6bb0c8;
case 7057617u:goto L6bb0d1;
case 7057622u:goto L6bb0d6;
case 7057631u:goto L6bb0df;
case 7057635u:goto L6bb0e3;
case 7057646u:goto L6bb0ee;
case 7057655u:goto L6bb0f7;
case 7057658u:goto L6bb0fa;
case 7057670u:goto L6bb106;
case 7057675u:goto L6bb10b;
case 7057679u:goto L6bb10f;
case 7057683u:goto L6bb113;
case 7057686u:goto L6bb116;
case 7057693u:goto L6bb11d;
case 7057699u:goto L6bb123;
case 7057703u:goto L6bb127;
case 7057710u:goto L6bb12e;
case 7057714u:goto L6bb132;
case 7057716u:goto L6bb134;
case 7057724u:goto L6bb13c;
case 7057730u:goto L6bb142;
case 7057737u:goto L6bb149;
case 7057744u:goto L6bb150;
case 7057753u:goto L6bb159;
case 7057766u:goto L6bb166;
case 7057770u:goto L6bb16a;
case 7057779u:goto L6bb173;
case 7057782u:goto L6bb176;
case 7057796u:goto L6bb184;
case 7057808u:goto L6bb190;
case 7057813u:goto L6bb195;
case 7057820u:goto L6bb19c;
case 7057824u:goto L6bb1a0;
case 7057827u:goto L6bb1a3;
case 7057849u:goto L6bb1b9;
case 7057860u:goto L6bb1c4;
case 7057872u:goto L6bb1d0;
case 7057881u:goto L6bb1d9;
case 7057887u:goto L6bb1df;
case 7057896u:goto L6bb1e8;
case 7057911u:goto L6bb1f7;
case 7057918u:goto L6bb1fe;
case 7057924u:goto L6bb204;
case 7057931u:goto L6bb20b;
case 7057939u:goto L6bb213;
case 7057947u:goto L6bb21b;
case 7057962u:goto L6bb22a;
case 7057969u:goto L6bb231;
case 7057992u:goto L6bb248;
case 7057994u:goto L6bb24a;
case 7058000u:goto L6bb250;
case 7058015u:goto L6bb25f;
case 7058021u:goto L6bb265;
case 7058027u:goto L6bb26b;
case 7058035u:goto L6bb273;
case 7058042u:goto L6bb27a;
case 7058046u:goto L6bb27e;
case 7058063u:goto L6bb28f;
case 7058065u:goto L6bb291;
case 7058072u:goto L6bb298;
case 7058088u:goto L6bb2a8;
case 7058094u:goto L6bb2ae;
case 7058116u:goto L6bb2c4;
case 7058119u:goto L6bb2c7;
case 7058125u:goto L6bb2cd;
case 7058134u:goto L6bb2d6;
case 7058137u:goto L6bb2d9;
case 7058161u:goto L6bb2f1;
case 7058175u:goto L6bb2ff;
case 7058181u:goto L6bb305;
default:goto out_flags;}
L6bb040:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7057472u);r4=p;}
{u32 x=7815768u,p=r4-4;ST(u32,4,p,x,7057474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7057479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057485u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7057489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7057490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7057491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7057492u);r4=p;}
r0=LD(u32,4,(8474856u),7057493u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057500u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7057505u);
r0=LD(u32,4,(116u+r4),7057511u);
{u32 x=LD(u8,1,(45u+r0),7057515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb0bd;
L6bb071:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7057521u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7057525u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7057534u);
ST(u32,4,(48u+r4),r6,7057542u);
ST(u8,1,(32u+r4),0u,7057546u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7057556u,7057551u);r4=p;pc=t;goto out;}
L6bb094:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7057560u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7057565u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7057574u,7057569u);r4=p;pc=t;goto out;}
L6bb0a6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7057574u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7057583u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7057584u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7057597u,7057592u);r4=p;pc=t;goto out;}
L6bb0bd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7065984u,p=r4-4;ST(u32,4,p,7057608u,7057603u);r4=p;pc=t;goto out;}
L6bb0c8:steps+=3;
r0=LD(u32,4,(0u+r5),7057608u);
{u32 x=LD(u8,1,(45u+r0),7057611u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb0d6;
L6bb0d1:steps+=2;
r7=LD(u32,4,(8u+r5),7057617u);
goto L6bb0ee;
L6bb0d6:steps+=3;
r2=LD(u32,4,(8u+r5),7057622u);
{u32 x=LD(u8,1,(45u+r2),7057625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb0e3;
L6bb0df:steps+=2;
r7=r0;
goto L6bb0ee;
L6bb0e3:steps+=4;
r1=LD(u32,4,(116u+r4),7057635u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7057641u);
if(!zf)goto L6bb159;
L6bb0ee:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7057646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7057650u);
if(!zf)goto L6bb0fa;
L6bb0f7:steps+=1;
ST(u32,4,(4u+r7),r6,7057655u);
L6bb0fa:steps+=4;
r2=LD(u32,4,(104u+r4),7057658u);
r0=LD(u32,4,(4u+r2),7057662u);
{u32 x=LD(u32,4,(4u+r0),7057665u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb10b;
L6bb106:steps+=2;
ST(u32,4,(4u+r0),r7,7057670u);
goto L6bb116;
L6bb10b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7057675u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb113;
L6bb10f:steps+=2;
ST(u32,4,(0u+r6),r7,7057679u);
goto L6bb116;
L6bb113:steps+=1;
ST(u32,4,(8u+r6),r7,7057683u);
L6bb116:steps+=3;
r3=LD(u32,4,(4u+r2),7057686u);
{u32 x=LD(u32,4,(0u+r3),7057689u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb134;
L6bb11d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7057693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb127;
L6bb123:steps+=2;
r0=r6;
goto L6bb132;
L6bb127:steps+=2;
r0=r7;
{u32 t=7064272u,p=r4-4;ST(u32,4,p,7057710u,7057705u);r4=p;pc=t;goto out;}
L6bb12e:steps+=1;
r2=LD(u32,4,(104u+r4),7057710u);
L6bb132:steps+=1;
ST(u32,4,(0u+r3),r0,7057714u);
L6bb134:steps+=3;
r3=LD(u32,4,(4u+r2),7057716u);
{u32 x=LD(u32,4,(8u+r3),7057719u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb1b9;
L6bb13c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7057724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb149;
L6bb142:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7057732u);
goto L6bb1b9;
L6bb149:steps+=2;
r0=r7;
{u32 t=7064240u,p=r4-4;ST(u32,4,p,7057744u,7057739u);r4=p;pc=t;goto out;}
L6bb150:steps+=3;
r2=LD(u32,4,(104u+r4),7057744u);
ST(u32,4,(8u+r3),r0,7057748u);
goto L6bb1b9;
L6bb159:steps+=5;
ST(u32,4,(4u+r0),r1,7057753u);
r0=LD(u32,4,(0u+r5),7057756u);
ST(u32,4,(0u+r1),r0,7057759u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7057761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb16a;
L6bb166:steps+=2;
r6=r1;
goto L6bb184;
L6bb16a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7057770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7057774u);
if(!zf)goto L6bb176;
L6bb173:steps+=1;
ST(u32,4,(4u+r7),r6,7057779u);
L6bb176:steps+=5;
ST(u32,4,(0u+r6),r7,7057782u);
r2=LD(u32,4,(8u+r5),7057784u);
ST(u32,4,(8u+r1),r2,7057787u);
r0=LD(u32,4,(8u+r5),7057790u);
ST(u32,4,(4u+r0),r1,7057793u);
L6bb184:steps+=4;
r2=LD(u32,4,(104u+r4),7057796u);
r0=LD(u32,4,(4u+r2),7057800u);
{u32 x=LD(u32,4,(4u+r0),7057803u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb195;
L6bb190:steps+=2;
ST(u32,4,(4u+r0),r1,7057808u);
goto L6bb1a3;
L6bb195:steps+=3;
r0=LD(u32,4,(4u+r5),7057813u);
{u32 x=LD(u32,4,(0u+r0),7057816u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb1a0;
L6bb19c:steps+=2;
ST(u32,4,(0u+r0),r1,7057820u);
goto L6bb1a3;
L6bb1a0:steps+=1;
ST(u32,4,(8u+r0),r1,7057824u);
L6bb1a3:steps+=7;
r0=LD(u32,4,(4u+r5),7057827u);
ST(u32,4,(4u+r1),r0,7057830u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7057833u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7057836u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7057839u);
r2=LD(u32,4,(104u+r4),7057842u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7057846u);
L6bb1b9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7057851u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb2c7;
L6bb1c4:steps+=3;
r0=LD(u32,4,(4u+r2),7057860u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7057863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb2c4;
L6bb1d0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7057872u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb2c4;
L6bb1d9:steps+=3;
r1=LD(u32,4,(0u+r6),7057881u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb24a;
L6bb1df:steps+=3;
r1=LD(u32,4,(8u+r6),7057887u);
{u32 x=LD(u8,1,(44u+r1),7057890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb1fe;
L6bb1e8:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7057896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7057899u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7057902u);
{u32 t=7058288u,p=r4-4;ST(u32,4,p,7057911u,7057906u);r4=p;pc=t;goto out;}
L6bb1f7:steps+=2;
r1=LD(u32,4,(8u+r6),7057911u);
r2=LD(u32,4,(104u+r4),7057914u);
L6bb1fe:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7057918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb27e;
L6bb204:steps+=3;
r0=LD(u32,4,(0u+r1),7057924u);
{u32 x=LD(u8,1,(44u+r0),7057926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb213;
L6bb20b:steps+=3;
r0=LD(u32,4,(8u+r1),7057931u);
{u32 x=LD(u8,1,(44u+r0),7057934u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb27a;
L6bb213:steps+=3;
r0=LD(u32,4,(8u+r1),7057939u);
{u32 x=LD(u8,1,(44u+r0),7057942u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb231;
L6bb21b:steps+=5;
r0=LD(u32,4,(0u+r1),7057947u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7057949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7057952u);r4=p;}
ST(u8,1,(44u+r1),0u,7057953u);
{u32 t=7058384u,p=r4-4;ST(u32,4,p,7057962u,7057957u);r4=p;pc=t;goto out;}
L6bb22a:steps+=2;
r1=LD(u32,4,(8u+r6),7057962u);
r2=LD(u32,4,(104u+r4),7057965u);
L6bb231:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7057969u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7057972u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7057975u);
r1=LD(u32,4,(8u+r1),7057978u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7057981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7057984u);r4=p;}
r1=r6;
{u32 t=7058288u,p=r4-4;ST(u32,4,p,7057992u,7057987u);r4=p;pc=t;goto out;}
L6bb248:steps+=1;
goto L6bb2c4;
L6bb24a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7057994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb265;
L6bb250:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7058000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7058003u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7058006u);
{u32 t=7058384u,p=r4-4;ST(u32,4,p,7058015u,7058010u);r4=p;pc=t;goto out;}
L6bb25f:steps+=2;
r1=LD(u32,4,(0u+r6),7058015u);
r2=LD(u32,4,(104u+r4),7058017u);
L6bb265:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7058021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb27e;
L6bb26b:steps+=3;
r0=LD(u32,4,(8u+r1),7058027u);
{u32 x=LD(u8,1,(44u+r0),7058030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb291;
L6bb273:steps+=3;
r0=LD(u32,4,(0u+r1),7058035u);
{u32 x=LD(u8,1,(44u+r0),7058037u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb291;
L6bb27a:steps+=1;
ST(u8,1,(44u+r1),0u,7058042u);
L6bb27e:steps+=5;
r1=LD(u32,4,(4u+r2),7058046u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7058051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7058054u);
if(!zf){if(steps>=X->end){pc=7057872u;goto out_flags;}goto L6bb1d0;}
L6bb28f:steps+=1;
goto L6bb2c4;
L6bb291:steps+=3;
r0=LD(u32,4,(0u+r1),7058065u);
{u32 x=LD(u8,1,(44u+r0),7058067u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb2ae;
L6bb298:steps+=5;
r0=LD(u32,4,(8u+r1),7058072u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7058075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7058078u);r4=p;}
ST(u8,1,(44u+r1),0u,7058079u);
{u32 t=7058288u,p=r4-4;ST(u32,4,p,7058088u,7058083u);r4=p;pc=t;goto out;}
L6bb2a8:steps+=2;
r1=LD(u32,4,(0u+r6),7058088u);
r2=LD(u32,4,(104u+r4),7058090u);
L6bb2ae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7058094u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7058097u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7058100u);
r1=LD(u32,4,(0u+r1),7058103u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7058105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7058108u);r4=p;}
r1=r6;
{u32 t=7058384u,p=r4-4;ST(u32,4,p,7058116u,7058111u);r4=p;pc=t;goto out;}
L6bb2c4:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7058116u);
L6bb2c7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7058119u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6bb2d9;
L6bb2cd:steps+=3;
r2=LD(u32,4,(16u+r5),7058125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7058128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7058134u,7058129u);r4=p;pc=t;goto out;}
L6bb2d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bb2d9:steps+=5;
ST(u32,4,(36u+r5),15u,7058137u);
ST(u32,4,(32u+r5),0u,7058144u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7058151u);r4=p;}
ST(u8,1,(16u+r5),0u,7058152u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7058161u,7058156u);r4=p;pc=t;goto out;}
L6bb2f1:steps+=5;
r1=LD(u32,4,(108u+r4),7058161u);
r0=LD(u32,4,(8u+r1),7058165u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bb305;
L6bb2ff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7058178u);
L6bb305:steps+=14;
r0=LD(u32,4,(108u+r4),7058181u);
r1=LD(u32,4,(112u+r4),7058185u);
r2=LD(u32,4,(116u+r4),7058189u);
ST(u32,4,(0u+r0),r1,7058193u);
ST(u32,4,(4u+r0),r2,7058195u);
r1=LD(u32,4,(88u+r4),7058198u);
ST(u32,4,(0u+X->fs),r1,7058202u);
{u32 x=LD(u32,4,r4,7058209u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7058210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7058211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7058212u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7058213u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7058217u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058272u:goto L6bb360;
default:goto out_flags;}
L6bb360:steps+=2;
r0=LD(u32,4,(4u+r0),7058272u);
{pc=LD(u32,4,r4,7058275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058288u:goto L6bb370;
case 7058304u:goto L6bb380;
case 7058307u:goto L6bb383;
case 7058325u:goto L6bb395;
case 7058336u:goto L6bb3a0;
case 7058343u:goto L6bb3a7;
case 7058353u:goto L6bb3b1;
default:goto out_flags;}
L6bb370:steps+=6;
r0=LD(u32,4,(8u+r1),7058288u);
r2=LD(u32,4,(0u+r0),7058291u);
ST(u32,4,(8u+r1),r2,7058293u);
r2=LD(u32,4,(0u+r0),7058296u);
{u32 x=LD(u8,1,(45u+r2),7058298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb383;
L6bb380:steps+=1;
ST(u32,4,(4u+r2),r1,7058304u);
L6bb383:steps+=6;
r2=LD(u32,4,(4u+r1),7058307u);
ST(u32,4,(4u+r0),r2,7058310u);
r2=LD(u32,4,(4u+r4),7058313u);
r2=LD(u32,4,(4u+r2),7058317u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7058320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb3a0;
L6bb395:steps+=4;
ST(u32,4,(4u+r2),r0,7058325u);
ST(u32,4,(0u+r0),r1,7058328u);
ST(u32,4,(4u+r1),r0,7058330u);
{pc=LD(u32,4,r4,7058333u);r4+=8;goto out;}
L6bb3a0:steps+=3;
r2=LD(u32,4,(4u+r1),7058336u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7058339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb3b1;
L6bb3a7:steps+=4;
ST(u32,4,(0u+r2),r0,7058343u);
ST(u32,4,(0u+r0),r1,7058345u);
ST(u32,4,(4u+r1),r0,7058347u);
{pc=LD(u32,4,r4,7058350u);r4+=8;goto out;}
L6bb3b1:steps+=4;
ST(u32,4,(8u+r2),r0,7058353u);
ST(u32,4,(0u+r0),r1,7058356u);
ST(u32,4,(4u+r1),r0,7058358u);
{pc=LD(u32,4,r4,7058361u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058368u:goto L6bb3c0;
default:goto out_flags;}
L6bb3c0:steps+=3;
r0=LD(u32,4,(4u+r0),7058368u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7058374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058384u:goto L6bb3d0;
case 7058400u:goto L6bb3e0;
case 7058403u:goto L6bb3e3;
case 7058421u:goto L6bb3f5;
case 7058433u:goto L6bb401;
case 7058441u:goto L6bb409;
case 7058453u:goto L6bb415;
default:goto out_flags;}
L6bb3d0:steps+=6;
r0=LD(u32,4,(0u+r1),7058384u);
r2=LD(u32,4,(8u+r0),7058386u);
ST(u32,4,(0u+r1),r2,7058389u);
r2=LD(u32,4,(8u+r0),7058391u);
{u32 x=LD(u8,1,(45u+r2),7058394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb3e3;
L6bb3e0:steps+=1;
ST(u32,4,(4u+r2),r1,7058400u);
L6bb3e3:steps+=6;
r2=LD(u32,4,(4u+r1),7058403u);
ST(u32,4,(4u+r0),r2,7058406u);
r2=LD(u32,4,(4u+r4),7058409u);
r2=LD(u32,4,(4u+r2),7058413u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7058416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb401;
L6bb3f5:steps+=4;
ST(u32,4,(4u+r2),r0,7058421u);
ST(u32,4,(8u+r0),r1,7058424u);
ST(u32,4,(4u+r1),r0,7058427u);
{pc=LD(u32,4,r4,7058430u);r4+=8;goto out;}
L6bb401:steps+=3;
r2=LD(u32,4,(4u+r1),7058433u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7058436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb415;
L6bb409:steps+=4;
ST(u32,4,(8u+r2),r0,7058441u);
ST(u32,4,(8u+r0),r1,7058444u);
ST(u32,4,(4u+r1),r0,7058447u);
{pc=LD(u32,4,r4,7058450u);r4+=8;goto out;}
L6bb415:steps+=4;
ST(u32,4,(0u+r2),r0,7058453u);
ST(u32,4,(8u+r0),r1,7058455u);
ST(u32,4,(4u+r1),r0,7058458u);
{pc=LD(u32,4,r4,7058461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058464u:goto L6bb420;
case 7058474u:goto L6bb42a;
case 7058478u:goto L6bb42e;
case 7058484u:goto L6bb434;
case 7058491u:goto L6bb43b;
case 7058497u:goto L6bb441;
case 7058504u:goto L6bb448;
case 7058510u:goto L6bb44e;
default:goto out_flags;}
L6bb420:steps+=2;
r1=1u;
{u32 t=7070320u,p=r4-4;ST(u32,4,p,7058474u,7058469u);r4=p;pc=t;goto out;}
L6bb42a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb434;
L6bb42e:steps+=1;
ST(u32,4,(0u+r0),0u,7058478u);
L6bb434:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb441;
L6bb43b:steps+=1;
ST(u32,4,(0u+r1),0u,7058491u);
L6bb441:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb44e;
L6bb448:steps+=1;
ST(u32,4,(0u+r1),0u,7058504u);
L6bb44e:steps+=3;
ST(u8,1,(44u+r0),1u,7058510u);
ST(u8,1,(45u+r0),0u,7058514u);
{pc=LD(u32,4,r4,7058518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058528u:goto L6bb460;
case 7058581u:goto L6bb495;
case 7058607u:goto L6bb4af;
case 7058629u:goto L6bb4c5;
case 7058651u:goto L6bb4db;
case 7058660u:goto L6bb4e4;
case 7058672u:goto L6bb4f0;
default:goto out_flags;}
L6bb460:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7058528u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7058531u);r4=p;}
{u32 x=7792801u,p=r4-4;ST(u32,4,p,x,7058533u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7058538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058544u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7058548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7058549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7058550u);r4=p;}
r0=LD(u32,4,(8474856u),7058551u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058558u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7058562u);
ST(u32,4,(4294967280u+r5),r4,7058568u);
r1=1u;
{u32 t=7070320u,p=r4-4;ST(u32,4,p,7058581u,7058576u);r4=p;pc=t;goto out;}
L6bb495:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7058583u);
ST(u32,4,(4294967276u+r5),r6,7058590u);
ST(u32,4,(4294967272u+r5),r6,7058593u);
ST(u32,4,(4294967268u+r5),r6,7058596u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7058601u);
if(zf)goto L6bb4c5;
L6bb4af:steps+=8;
r0=LD(u32,4,(24u+r5),7058607u);
r1=LD(u32,4,(20u+r5),7058610u);
r2=LD(u32,4,(16u+r5),7058613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058616u);r4=p;}
r0=LD(u32,4,(8u+r5),7058617u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7058620u);r4=p;}
r1=LD(u32,4,(12u+r5),7058621u);
{u32 t=7066928u,p=r4-4;ST(u32,4,p,7058629u,7058624u);r4=p;pc=t;goto out;}
L6bb4c5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7058631u);
ST(u32,4,(0u+X->fs),r1,7058634u);
{u32 x=LD(u32,4,r4,7058641u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7058642u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7058643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7058644u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7058647u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7058648u);r4+=24;goto out;}
L6bb4db:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7058651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7058654u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7058660u,7058655u);r4=p;pc=t;goto out;}
L6bb4e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7058663u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7058665u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7058672u,7058667u);r4=p;pc=t;goto out;}
L6bb4f0:steps+=1;
X->fpc=7058672u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058704u:goto L6bb510;
default:goto out_flags;}
L6bb510:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7058707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058720u:goto L6bb520;
case 7058769u:goto L6bb551;
case 7058817u:goto L6bb581;
case 7058839u:goto L6bb597;
case 7058847u:goto L6bb59f;
case 7058856u:goto L6bb5a8;
default:goto out_flags;}
L6bb520:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7058720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7058723u);r4=p;}
{u32 x=7841104u,p=r4-4;ST(u32,4,p,x,7058725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7058730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7058737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7058738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7058739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7058740u);r4=p;}
r0=LD(u32,4,(8474856u),7058741u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058748u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7058752u);
ST(u32,4,(4294967280u+r5),r4,7058758u);
r6=LD(u32,4,(8u+r5),7058761u);
{u32 t=7059872u,p=r4-4;ST(u32,4,p,7058769u,7058764u);r4=p;pc=t;goto out;}
L6bb551:steps+=13;
r3=LD(u32,4,(12u+r5),7058769u);
ST(u32,4,(4u+r6),r0,7058772u);
ST(u8,1,(45u+r0),1u,7058775u);
r0=LD(u32,4,(4u+r6),7058779u);
ST(u32,4,(4u+r0),r0,7058782u);
r0=LD(u32,4,(4u+r6),7058785u);
ST(u32,4,(0u+r0),r0,7058788u);
r0=LD(u32,4,(4u+r6),7058790u);
ST(u32,4,(8u+r0),r0,7058793u);
r0=r6;
ST(u32,4,(8u+r6),0u,7058798u);
ST(u32,4,(4294967292u+r5),0u,7058805u);
{u32 t=7064448u,p=r4-4;ST(u32,4,p,7058817u,7058812u);r4=p;pc=t;goto out;}
L6bb581:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7058819u);
ST(u32,4,(0u+X->fs),r1,7058822u);
{u32 x=LD(u32,4,r4,7058829u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7058830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7058831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7058832u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7058835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7058836u);r4+=12;goto out;}
L6bb597:steps+=2;
r0=LD(u32,4,(8u+r5),7058839u);
{u32 t=7038448u,p=r4-4;ST(u32,4,p,7058847u,7058842u);r4=p;pc=t;goto out;}
L6bb59f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7058847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7058849u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7058856u,7058851u);r4=p;pc=t;goto out;}
L6bb5a8:steps+=1;
X->fpc=7058856u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058864u:goto L6bb5b0;
default:goto out_flags;}
L6bb5b0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7058869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7058880u:goto L6bb5c0;
case 7058929u:goto L6bb5f1;
case 7058964u:goto L6bb614;
case 7058982u:goto L6bb626;
case 7059005u:goto L6bb63d;
case 7059016u:goto L6bb648;
case 7059025u:goto L6bb651;
case 7059030u:goto L6bb656;
case 7059039u:goto L6bb65f;
case 7059043u:goto L6bb663;
case 7059054u:goto L6bb66e;
case 7059063u:goto L6bb677;
case 7059066u:goto L6bb67a;
case 7059078u:goto L6bb686;
case 7059083u:goto L6bb68b;
case 7059087u:goto L6bb68f;
case 7059091u:goto L6bb693;
case 7059094u:goto L6bb696;
case 7059101u:goto L6bb69d;
case 7059107u:goto L6bb6a3;
case 7059111u:goto L6bb6a7;
case 7059118u:goto L6bb6ae;
case 7059122u:goto L6bb6b2;
case 7059124u:goto L6bb6b4;
case 7059132u:goto L6bb6bc;
case 7059138u:goto L6bb6c2;
case 7059145u:goto L6bb6c9;
case 7059152u:goto L6bb6d0;
case 7059161u:goto L6bb6d9;
case 7059174u:goto L6bb6e6;
case 7059178u:goto L6bb6ea;
case 7059187u:goto L6bb6f3;
case 7059190u:goto L6bb6f6;
case 7059204u:goto L6bb704;
case 7059216u:goto L6bb710;
case 7059221u:goto L6bb715;
case 7059228u:goto L6bb71c;
case 7059232u:goto L6bb720;
case 7059235u:goto L6bb723;
case 7059257u:goto L6bb739;
case 7059268u:goto L6bb744;
case 7059280u:goto L6bb750;
case 7059289u:goto L6bb759;
case 7059295u:goto L6bb75f;
case 7059304u:goto L6bb768;
case 7059319u:goto L6bb777;
case 7059326u:goto L6bb77e;
case 7059332u:goto L6bb784;
case 7059339u:goto L6bb78b;
case 7059347u:goto L6bb793;
case 7059355u:goto L6bb79b;
case 7059370u:goto L6bb7aa;
case 7059377u:goto L6bb7b1;
case 7059400u:goto L6bb7c8;
case 7059402u:goto L6bb7ca;
case 7059408u:goto L6bb7d0;
case 7059423u:goto L6bb7df;
case 7059429u:goto L6bb7e5;
case 7059435u:goto L6bb7eb;
case 7059443u:goto L6bb7f3;
case 7059450u:goto L6bb7fa;
case 7059454u:goto L6bb7fe;
case 7059471u:goto L6bb80f;
case 7059473u:goto L6bb811;
case 7059480u:goto L6bb818;
case 7059496u:goto L6bb828;
case 7059502u:goto L6bb82e;
case 7059524u:goto L6bb844;
case 7059527u:goto L6bb847;
case 7059533u:goto L6bb84d;
case 7059542u:goto L6bb856;
case 7059545u:goto L6bb859;
case 7059569u:goto L6bb871;
case 7059583u:goto L6bb87f;
case 7059589u:goto L6bb885;
default:goto out_flags;}
L6bb5c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7058880u);r4=p;}
{u32 x=7815720u,p=r4-4;ST(u32,4,p,x,7058882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7058887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7058897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7058898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7058899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7058900u);r4=p;}
r0=LD(u32,4,(8474856u),7058901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058908u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7058913u);
r0=LD(u32,4,(116u+r4),7058919u);
{u32 x=LD(u8,1,(45u+r0),7058923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb63d;
L6bb5f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7058929u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7058933u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7058942u);
ST(u32,4,(48u+r4),r6,7058950u);
ST(u8,1,(32u+r4),0u,7058954u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7058964u,7058959u);r4=p;pc=t;goto out;}
L6bb614:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7058968u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7058973u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7058982u,7058977u);r4=p;pc=t;goto out;}
L6bb626:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7058982u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7058991u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7058992u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7059005u,7059000u);r4=p;pc=t;goto out;}
L6bb63d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7066224u,p=r4-4;ST(u32,4,p,7059016u,7059011u);r4=p;pc=t;goto out;}
L6bb648:steps+=3;
r0=LD(u32,4,(0u+r5),7059016u);
{u32 x=LD(u8,1,(45u+r0),7059019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb656;
L6bb651:steps+=2;
r7=LD(u32,4,(8u+r5),7059025u);
goto L6bb66e;
L6bb656:steps+=3;
r2=LD(u32,4,(8u+r5),7059030u);
{u32 x=LD(u8,1,(45u+r2),7059033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb663;
L6bb65f:steps+=2;
r7=r0;
goto L6bb66e;
L6bb663:steps+=4;
r1=LD(u32,4,(116u+r4),7059043u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7059049u);
if(!zf)goto L6bb6d9;
L6bb66e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7059054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7059058u);
if(!zf)goto L6bb67a;
L6bb677:steps+=1;
ST(u32,4,(4u+r7),r6,7059063u);
L6bb67a:steps+=4;
r2=LD(u32,4,(104u+r4),7059066u);
r0=LD(u32,4,(4u+r2),7059070u);
{u32 x=LD(u32,4,(4u+r0),7059073u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb68b;
L6bb686:steps+=2;
ST(u32,4,(4u+r0),r7,7059078u);
goto L6bb696;
L6bb68b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7059083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb693;
L6bb68f:steps+=2;
ST(u32,4,(0u+r6),r7,7059087u);
goto L6bb696;
L6bb693:steps+=1;
ST(u32,4,(8u+r6),r7,7059091u);
L6bb696:steps+=3;
r3=LD(u32,4,(4u+r2),7059094u);
{u32 x=LD(u32,4,(0u+r3),7059097u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb6b4;
L6bb69d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7059101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb6a7;
L6bb6a3:steps+=2;
r0=r6;
goto L6bb6b2;
L6bb6a7:steps+=2;
r0=r7;
{u32 t=7064688u,p=r4-4;ST(u32,4,p,7059118u,7059113u);r4=p;pc=t;goto out;}
L6bb6ae:steps+=1;
r2=LD(u32,4,(104u+r4),7059118u);
L6bb6b2:steps+=1;
ST(u32,4,(0u+r3),r0,7059122u);
L6bb6b4:steps+=3;
r3=LD(u32,4,(4u+r2),7059124u);
{u32 x=LD(u32,4,(8u+r3),7059127u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb739;
L6bb6bc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7059132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb6c9;
L6bb6c2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7059140u);
goto L6bb739;
L6bb6c9:steps+=2;
r0=r7;
{u32 t=7064656u,p=r4-4;ST(u32,4,p,7059152u,7059147u);r4=p;pc=t;goto out;}
L6bb6d0:steps+=3;
r2=LD(u32,4,(104u+r4),7059152u);
ST(u32,4,(8u+r3),r0,7059156u);
goto L6bb739;
L6bb6d9:steps+=5;
ST(u32,4,(4u+r0),r1,7059161u);
r0=LD(u32,4,(0u+r5),7059164u);
ST(u32,4,(0u+r1),r0,7059167u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7059169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb6ea;
L6bb6e6:steps+=2;
r6=r1;
goto L6bb704;
L6bb6ea:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7059178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7059182u);
if(!zf)goto L6bb6f6;
L6bb6f3:steps+=1;
ST(u32,4,(4u+r7),r6,7059187u);
L6bb6f6:steps+=5;
ST(u32,4,(0u+r6),r7,7059190u);
r2=LD(u32,4,(8u+r5),7059192u);
ST(u32,4,(8u+r1),r2,7059195u);
r0=LD(u32,4,(8u+r5),7059198u);
ST(u32,4,(4u+r0),r1,7059201u);
L6bb704:steps+=4;
r2=LD(u32,4,(104u+r4),7059204u);
r0=LD(u32,4,(4u+r2),7059208u);
{u32 x=LD(u32,4,(4u+r0),7059211u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb715;
L6bb710:steps+=2;
ST(u32,4,(4u+r0),r1,7059216u);
goto L6bb723;
L6bb715:steps+=3;
r0=LD(u32,4,(4u+r5),7059221u);
{u32 x=LD(u32,4,(0u+r0),7059224u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb720;
L6bb71c:steps+=2;
ST(u32,4,(0u+r0),r1,7059228u);
goto L6bb723;
L6bb720:steps+=1;
ST(u32,4,(8u+r0),r1,7059232u);
L6bb723:steps+=7;
r0=LD(u32,4,(4u+r5),7059235u);
ST(u32,4,(4u+r1),r0,7059238u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7059241u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7059244u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7059247u);
r2=LD(u32,4,(104u+r4),7059250u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7059254u);
L6bb739:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7059259u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb847;
L6bb744:steps+=3;
r0=LD(u32,4,(4u+r2),7059268u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7059271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb844;
L6bb750:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7059280u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb844;
L6bb759:steps+=3;
r1=LD(u32,4,(0u+r6),7059289u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb7ca;
L6bb75f:steps+=3;
r1=LD(u32,4,(8u+r6),7059295u);
{u32 x=LD(u8,1,(44u+r1),7059298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb77e;
L6bb768:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7059304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059307u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7059310u);
{u32 t=7059696u,p=r4-4;ST(u32,4,p,7059319u,7059314u);r4=p;pc=t;goto out;}
L6bb777:steps+=2;
r1=LD(u32,4,(8u+r6),7059319u);
r2=LD(u32,4,(104u+r4),7059322u);
L6bb77e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7059326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb7fe;
L6bb784:steps+=3;
r0=LD(u32,4,(0u+r1),7059332u);
{u32 x=LD(u8,1,(44u+r0),7059334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb793;
L6bb78b:steps+=3;
r0=LD(u32,4,(8u+r1),7059339u);
{u32 x=LD(u8,1,(44u+r0),7059342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb7fa;
L6bb793:steps+=3;
r0=LD(u32,4,(8u+r1),7059347u);
{u32 x=LD(u8,1,(44u+r0),7059350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb7b1;
L6bb79b:steps+=5;
r0=LD(u32,4,(0u+r1),7059355u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7059357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059360u);r4=p;}
ST(u8,1,(44u+r1),0u,7059361u);
{u32 t=7059792u,p=r4-4;ST(u32,4,p,7059370u,7059365u);r4=p;pc=t;goto out;}
L6bb7aa:steps+=2;
r1=LD(u32,4,(8u+r6),7059370u);
r2=LD(u32,4,(104u+r4),7059373u);
L6bb7b1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7059377u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7059380u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7059383u);
r1=LD(u32,4,(8u+r1),7059386u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7059389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059392u);r4=p;}
r1=r6;
{u32 t=7059696u,p=r4-4;ST(u32,4,p,7059400u,7059395u);r4=p;pc=t;goto out;}
L6bb7c8:steps+=1;
goto L6bb844;
L6bb7ca:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7059402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb7e5;
L6bb7d0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7059408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059411u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7059414u);
{u32 t=7059792u,p=r4-4;ST(u32,4,p,7059423u,7059418u);r4=p;pc=t;goto out;}
L6bb7df:steps+=2;
r1=LD(u32,4,(0u+r6),7059423u);
r2=LD(u32,4,(104u+r4),7059425u);
L6bb7e5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7059429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb7fe;
L6bb7eb:steps+=3;
r0=LD(u32,4,(8u+r1),7059435u);
{u32 x=LD(u8,1,(44u+r0),7059438u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb811;
L6bb7f3:steps+=3;
r0=LD(u32,4,(0u+r1),7059443u);
{u32 x=LD(u8,1,(44u+r0),7059445u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb811;
L6bb7fa:steps+=1;
ST(u8,1,(44u+r1),0u,7059450u);
L6bb7fe:steps+=5;
r1=LD(u32,4,(4u+r2),7059454u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7059459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7059462u);
if(!zf){if(steps>=X->end){pc=7059280u;goto out_flags;}goto L6bb750;}
L6bb80f:steps+=1;
goto L6bb844;
L6bb811:steps+=3;
r0=LD(u32,4,(0u+r1),7059473u);
{u32 x=LD(u8,1,(44u+r0),7059475u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb82e;
L6bb818:steps+=5;
r0=LD(u32,4,(8u+r1),7059480u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7059483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059486u);r4=p;}
ST(u8,1,(44u+r1),0u,7059487u);
{u32 t=7059696u,p=r4-4;ST(u32,4,p,7059496u,7059491u);r4=p;pc=t;goto out;}
L6bb828:steps+=2;
r1=LD(u32,4,(0u+r6),7059496u);
r2=LD(u32,4,(104u+r4),7059498u);
L6bb82e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7059502u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7059505u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7059508u);
r1=LD(u32,4,(0u+r1),7059511u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7059513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059516u);r4=p;}
r1=r6;
{u32 t=7059792u,p=r4-4;ST(u32,4,p,7059524u,7059519u);r4=p;pc=t;goto out;}
L6bb844:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7059524u);
L6bb847:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7059527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6bb859;
L6bb84d:steps+=3;
r2=LD(u32,4,(16u+r5),7059533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7059536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7059542u,7059537u);r4=p;pc=t;goto out;}
L6bb856:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bb859:steps+=5;
ST(u32,4,(36u+r5),15u,7059545u);
ST(u32,4,(32u+r5),0u,7059552u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7059559u);r4=p;}
ST(u8,1,(16u+r5),0u,7059560u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7059569u,7059564u);r4=p;pc=t;goto out;}
L6bb871:steps+=5;
r1=LD(u32,4,(108u+r4),7059569u);
r0=LD(u32,4,(8u+r1),7059573u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bb885;
L6bb87f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7059586u);
L6bb885:steps+=14;
r0=LD(u32,4,(108u+r4),7059589u);
r1=LD(u32,4,(112u+r4),7059593u);
r2=LD(u32,4,(116u+r4),7059597u);
ST(u32,4,(0u+r0),r1,7059601u);
ST(u32,4,(4u+r0),r2,7059603u);
r1=LD(u32,4,(88u+r4),7059606u);
ST(u32,4,(0u+X->fs),r1,7059610u);
{u32 x=LD(u32,4,r4,7059617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7059618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7059619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7059620u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7059621u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7059625u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059680u:goto L6bb8e0;
default:goto out_flags;}
L6bb8e0:steps+=2;
r0=LD(u32,4,(4u+r0),7059680u);
{pc=LD(u32,4,r4,7059683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059696u:goto L6bb8f0;
case 7059712u:goto L6bb900;
case 7059715u:goto L6bb903;
case 7059733u:goto L6bb915;
case 7059744u:goto L6bb920;
case 7059751u:goto L6bb927;
case 7059761u:goto L6bb931;
default:goto out_flags;}
L6bb8f0:steps+=6;
r0=LD(u32,4,(8u+r1),7059696u);
r2=LD(u32,4,(0u+r0),7059699u);
ST(u32,4,(8u+r1),r2,7059701u);
r2=LD(u32,4,(0u+r0),7059704u);
{u32 x=LD(u8,1,(45u+r2),7059706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb903;
L6bb900:steps+=1;
ST(u32,4,(4u+r2),r1,7059712u);
L6bb903:steps+=6;
r2=LD(u32,4,(4u+r1),7059715u);
ST(u32,4,(4u+r0),r2,7059718u);
r2=LD(u32,4,(4u+r4),7059721u);
r2=LD(u32,4,(4u+r2),7059725u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7059728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb920;
L6bb915:steps+=4;
ST(u32,4,(4u+r2),r0,7059733u);
ST(u32,4,(0u+r0),r1,7059736u);
ST(u32,4,(4u+r1),r0,7059738u);
{pc=LD(u32,4,r4,7059741u);r4+=8;goto out;}
L6bb920:steps+=3;
r2=LD(u32,4,(4u+r1),7059744u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7059747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb931;
L6bb927:steps+=4;
ST(u32,4,(0u+r2),r0,7059751u);
ST(u32,4,(0u+r0),r1,7059753u);
ST(u32,4,(4u+r1),r0,7059755u);
{pc=LD(u32,4,r4,7059758u);r4+=8;goto out;}
L6bb931:steps+=4;
ST(u32,4,(8u+r2),r0,7059761u);
ST(u32,4,(0u+r0),r1,7059764u);
ST(u32,4,(4u+r1),r0,7059766u);
{pc=LD(u32,4,r4,7059769u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059776u:goto L6bb940;
default:goto out_flags;}
L6bb940:steps+=3;
r0=LD(u32,4,(4u+r0),7059776u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7059782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059792u:goto L6bb950;
case 7059808u:goto L6bb960;
case 7059811u:goto L6bb963;
case 7059829u:goto L6bb975;
case 7059841u:goto L6bb981;
case 7059849u:goto L6bb989;
case 7059861u:goto L6bb995;
default:goto out_flags;}
L6bb950:steps+=6;
r0=LD(u32,4,(0u+r1),7059792u);
r2=LD(u32,4,(8u+r0),7059794u);
ST(u32,4,(0u+r1),r2,7059797u);
r2=LD(u32,4,(8u+r0),7059799u);
{u32 x=LD(u8,1,(45u+r2),7059802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb963;
L6bb960:steps+=1;
ST(u32,4,(4u+r2),r1,7059808u);
L6bb963:steps+=6;
r2=LD(u32,4,(4u+r1),7059811u);
ST(u32,4,(4u+r0),r2,7059814u);
r2=LD(u32,4,(4u+r4),7059817u);
r2=LD(u32,4,(4u+r2),7059821u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7059824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb981;
L6bb975:steps+=4;
ST(u32,4,(4u+r2),r0,7059829u);
ST(u32,4,(8u+r0),r1,7059832u);
ST(u32,4,(4u+r1),r0,7059835u);
{pc=LD(u32,4,r4,7059838u);r4+=8;goto out;}
L6bb981:steps+=3;
r2=LD(u32,4,(4u+r1),7059841u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7059844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bb995;
L6bb989:steps+=4;
ST(u32,4,(8u+r2),r0,7059849u);
ST(u32,4,(8u+r0),r1,7059852u);
ST(u32,4,(4u+r1),r0,7059855u);
{pc=LD(u32,4,r4,7059858u);r4+=8;goto out;}
L6bb995:steps+=4;
ST(u32,4,(0u+r2),r0,7059861u);
ST(u32,4,(8u+r0),r1,7059863u);
ST(u32,4,(4u+r1),r0,7059866u);
{pc=LD(u32,4,r4,7059869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bb9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059872u:goto L6bb9a0;
case 7059882u:goto L6bb9aa;
case 7059886u:goto L6bb9ae;
case 7059892u:goto L6bb9b4;
case 7059899u:goto L6bb9bb;
case 7059905u:goto L6bb9c1;
case 7059912u:goto L6bb9c8;
case 7059918u:goto L6bb9ce;
default:goto out_flags;}
L6bb9a0:steps+=2;
r1=1u;
{u32 t=7070480u,p=r4-4;ST(u32,4,p,7059882u,7059877u);r4=p;pc=t;goto out;}
L6bb9aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb9b4;
L6bb9ae:steps+=1;
ST(u32,4,(0u+r0),0u,7059886u);
L6bb9b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb9c1;
L6bb9bb:steps+=1;
ST(u32,4,(0u+r1),0u,7059899u);
L6bb9c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bb9ce;
L6bb9c8:steps+=1;
ST(u32,4,(0u+r1),0u,7059912u);
L6bb9ce:steps+=3;
ST(u8,1,(44u+r0),1u,7059918u);
ST(u8,1,(45u+r0),0u,7059922u);
{pc=LD(u32,4,r4,7059926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
