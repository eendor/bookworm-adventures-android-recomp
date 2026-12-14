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
u32 a1_f6aab30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6990640u:goto L6aab30;
case 6990712u:goto L6aab78;
case 6990734u:goto L6aab8e;
case 6990757u:goto L6aaba5;
case 6990815u:goto L6aabdf;
default:goto out_flags;}
L6aab30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6990640u);r4=p;}
{u32 x=7817400u,p=r4-4;ST(u32,4,p,x,6990642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6990647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6990657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990664u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6990669u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6990675u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,6990677u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6990686u);
ST(u32,4,(32u+r4),0u,6990694u);
ST(u8,1,(16u+r4),0u,6990702u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6990712u,6990707u);r4=p;pc=t;goto out;}
L6aab78:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6990716u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6990721u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6990734u,6990729u);r4=p;pc=t;goto out;}
L6aab8e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6990734u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6990743u);r4=p;}
ST(u32,4,(40u+r4),7964372u,6990744u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6990757u,6990752u);r4=p;pc=t;goto out;}
L6aaba5:steps+=1;
X->fpc=6990757u;X->fault=2;goto fault;
L6aabdf:steps+=1;
{pc=6992128u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aabf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6990832u:goto L6aabf0;
case 6990851u:goto L6aac03;
case 6990856u:goto L6aac08;
case 6990866u:goto L6aac12;
case 6990871u:goto L6aac17;
case 6990876u:goto L6aac1c;
case 6990906u:goto L6aac3a;
case 6990911u:goto L6aac3f;
case 6990964u:goto L6aac74;
case 6990969u:goto L6aac79;
case 6991012u:goto L6aaca4;
case 6991017u:goto L6aaca9;
default:goto out_flags;}
L6aabf0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6990832u);r4=p;}
r3=LD(u32,4,(4u+r0),6990833u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6990836u);r4=p;}
r5=LD(u32,4,(12u+r4),6990837u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6990841u);r4=p;}
r6=LD(u32,4,(0u+r0),6990842u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6990846u);r4=p;}
r7=r1;
if(!zf)goto L6aac08;
L6aac03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6990856u,6990851u);r4=p;pc=t;goto out;}
L6aac08:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6990861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aac17;
L6aac12:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6990866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aac1c;
L6aac17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6990876u,6990871u);r4=p;pc=t;goto out;}
L6aac1c:steps+=8;
ST(u32,4,(4u+r5),r7,6990876u);
{u32 x=LD(u32,4,r4,6990879u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6990880u);
{u32 x=LD(u32,4,r4,6990883u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6990886u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6990887u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6990888u);r4+=8;goto out;}
L6aac3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6990911u,6990906u);r4=p;pc=t;goto out;}
L6aac3f:steps+=9;
r1=LD(u32,4,(4u+r7),6990911u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6990914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6990922u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6990922u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6990934u);r4+=4;goto out;}
L6aac74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6990969u,6990964u);r4=p;pc=t;goto out;}
L6aac79:steps+=4;
ST(u32,4,(0u+r7),r6,6990969u);
ST(u32,4,(4u+r7),r3,6990971u);
r0=r7;
{pc=LD(u32,4,r4,6990976u);r4+=4;goto out;}
L6aaca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991017u,6991012u);r4=p;pc=t;goto out;}
L6aaca9:steps+=4;
ST(u32,4,(0u+r7),r6,6991017u);
ST(u32,4,(4u+r7),r3,6991019u);
r0=r7;
{pc=LD(u32,4,r4,6991024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aacc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991040u:goto L6aacc0;
case 6991059u:goto L6aacd3;
case 6991064u:goto L6aacd8;
case 6991074u:goto L6aace2;
case 6991079u:goto L6aace7;
case 6991084u:goto L6aacec;
case 6991114u:goto L6aad0a;
case 6991119u:goto L6aad0f;
default:goto out_flags;}
L6aacc0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991040u);r4=p;}
r3=LD(u32,4,(4u+r0),6991041u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6991044u);r4=p;}
r5=LD(u32,4,(12u+r4),6991045u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991049u);r4=p;}
r6=LD(u32,4,(0u+r0),6991050u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991054u);r4=p;}
r7=r1;
if(!zf)goto L6aacd8;
L6aacd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991064u,6991059u);r4=p;pc=t;goto out;}
L6aacd8:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6991069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aace7;
L6aace2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6991074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aacec;
L6aace7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991084u,6991079u);r4=p;pc=t;goto out;}
L6aacec:steps+=8;
ST(u32,4,(4u+r5),r7,6991084u);
{u32 x=LD(u32,4,r4,6991087u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6991088u);
{u32 x=LD(u32,4,r4,6991091u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6991094u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6991095u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6991096u);r4+=8;goto out;}
L6aad0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991119u,6991114u);r4=p;pc=t;goto out;}
L6aad0f:steps+=4;
r0=LD(u32,4,(4u+r7),6991119u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6991122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,6991128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aad90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991248u:goto L6aad90;
default:goto out_flags;}
L6aad90:steps+=2;
ST(u32,4,(0u+r0),0u,6991248u);
{pc=LD(u32,4,r4,6991254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991264u:goto L6aada0;
case 6991290u:goto L6aadba;
case 6991310u:goto L6aadce;
case 6991315u:goto L6aadd3;
case 6991320u:goto L6aadd8;
case 6991354u:goto L6aadfa;
case 6991359u:goto L6aadff;
case 6991405u:goto L6aae2d;
case 6991420u:goto L6aae3c;
case 6991425u:goto L6aae41;
case 6991430u:goto L6aae46;
case 6991460u:goto L6aae64;
case 6991465u:goto L6aae69;
case 6991498u:goto L6aae8a;
case 6991503u:goto L6aae8f;
default:goto out_flags;}
L6aada0:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,6991269u);r4+=4;goto out;}
L6aadba:steps+=8;
r0=LD(u32,4,(4u+r7),6991290u);
r1=LD(u32,4,(0u+r7),6991293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991295u);r4=p;}
r6=LD(u32,4,(8u+r4),6991296u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6991305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aadd3;
L6aadce:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6991310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aadd8;
L6aadd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991320u,6991315u);r4=p;pc=t;goto out;}
L6aadd8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),6991320u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6991320u);}
r0=r7;
{u32 x=LD(u32,4,r4,6991325u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6991326u);r4+=8;goto out;}
L6aadfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991359u,6991354u);r4=p;pc=t;goto out;}
L6aadff:steps+=9;
r1=LD(u32,4,(4u+r7),6991359u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6991362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6991370u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991370u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6991382u);r4+=4;goto out;}
L6aae2d:steps+=6;
r0=LD(u32,4,(4u+r6),6991405u);
r1=LD(u32,4,(0u+r6),6991408u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6991415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aae41;
L6aae3c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6991420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aae46;
L6aae41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991430u,6991425u);r4=p;pc=t;goto out;}
L6aae46:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6991430u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6991430u);}
r0=r6;
{u32 x=LD(u32,4,r4,6991435u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6991436u);r4+=4;goto out;}
L6aae64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991465u,6991460u);r4=p;pc=t;goto out;}
L6aae69:steps+=4;
ST(u32,4,(0u+r7),r6,6991465u);
ST(u32,4,(4u+r7),r3,6991467u);
r0=r7;
{pc=LD(u32,4,r4,6991472u);r4+=4;goto out;}
L6aae8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991503u,6991498u);r4=p;pc=t;goto out;}
L6aae8f:steps+=4;
r0=LD(u32,4,(4u+r7),6991503u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6991506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,6991512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aaea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991520u:goto L6aaea0;
case 6991546u:goto L6aaeba;
case 6991566u:goto L6aaece;
case 6991571u:goto L6aaed3;
case 6991576u:goto L6aaed8;
case 6991613u:goto L6aaefd;
case 6991628u:goto L6aaf0c;
case 6991633u:goto L6aaf11;
case 6991638u:goto L6aaf16;
default:goto out_flags;}
L6aaea0:steps+=2;
ST(u32,4,(0u+r0),0u,6991520u);
{pc=LD(u32,4,r4,6991526u);r4+=4;goto out;}
L6aaeba:steps+=8;
r0=LD(u32,4,(4u+r7),6991546u);
r1=LD(u32,4,(0u+r7),6991549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991551u);r4=p;}
r6=LD(u32,4,(8u+r4),6991552u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6991561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aaed3;
L6aaece:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6991566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aaed8;
L6aaed3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991576u,6991571u);r4=p;pc=t;goto out;}
L6aaed8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),6991576u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6991576u);}
r0=r7;
{u32 x=LD(u32,4,r4,6991581u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6991582u);r4+=8;goto out;}
L6aaefd:steps+=6;
r0=LD(u32,4,(4u+r6),6991613u);
r1=LD(u32,4,(0u+r6),6991616u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6991623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6aaf11;
L6aaf0c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6991628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aaf16;
L6aaf11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991638u,6991633u);r4=p;pc=t;goto out;}
L6aaf16:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6991638u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6991638u);}
r0=r6;
{u32 x=LD(u32,4,r4,6991643u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6991644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aaf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991648u:goto L6aaf20;
case 6991659u:goto L6aaf2b;
case 6991665u:goto L6aaf31;
case 6991670u:goto L6aaf36;
case 6991712u:goto L6aaf60;
default:goto out_flags;}
L6aaf20:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991648u);r4=p;}
r0=LD(u32,4,(16u+r4),6991649u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991656u);r4=p;}
if(zf)goto L6aaf31;
L6aaf2b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6991659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aaf36;
L6aaf31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6991670u,6991665u);r4=p;pc=t;goto out;}
L6aaf36:steps+=15;
r6=LD(u32,4,(28u+r4),6991670u);
r7=LD(u32,4,(20u+r4),6991674u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6991687u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6991687u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=6984688u,p=r4-4;ST(u32,4,p,x,6991697u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991706u);r4=p;}
{u32 t=6992224u,p=r4-4;ST(u32,4,p,6991712u,6991707u);r4=p;pc=t;goto out;}
L6aaf60:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6991715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6991716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6991717u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6991718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aaf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991728u:goto L6aaf70;
case 6991755u:goto L6aaf8b;
default:goto out_flags;}
L6aaf70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991728u);r4=p;}
ST(u8,1,(0u+r4),0u,6991729u);
r0=LD(u32,4,(0u+r4),6991733u);
r1=LD(u32,4,(0u+r4),6991736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991740u);r4=p;}
r1=LD(u32,4,(20u+r4),6991741u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991745u);r4=p;}
r2=LD(u32,4,(20u+r4),6991746u);
{u32 t=6992560u,p=r4-4;ST(u32,4,p,6991755u,6991750u);r4=p;pc=t;goto out;}
L6aaf8b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6991758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aaf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991760u:goto L6aaf90;
case 6991787u:goto L6aafab;
default:goto out_flags;}
L6aaf90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991760u);r4=p;}
ST(u8,1,(0u+r4),0u,6991761u);
r0=LD(u32,4,(0u+r4),6991765u);
r1=LD(u32,4,(0u+r4),6991768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991772u);r4=p;}
r1=LD(u32,4,(20u+r4),6991773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991777u);r4=p;}
r2=LD(u32,4,(20u+r4),6991778u);
{u32 t=6992720u,p=r4-4;ST(u32,4,p,6991787u,6991782u);r4=p;pc=t;goto out;}
L6aafab:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6991790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aafb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991792u:goto L6aafb0;
case 6991820u:goto L6aafcc;
default:goto out_flags;}
L6aafb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991792u);r4=p;}
r1=LD(u32,4,(12u+r4),6991793u);
ST(u8,1,(0u+r4),0u,6991797u);
r0=LD(u32,4,(0u+r4),6991801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991805u);r4=p;}
r1=LD(u32,4,(20u+r4),6991806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991810u);r4=p;}
r2=LD(u32,4,(20u+r4),6991811u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6991820u,6991815u);r4=p;pc=t;goto out;}
L6aafcc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6991823u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aafe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991840u:goto L6aafe0;
case 6991847u:goto L6aafe7;
case 6991859u:goto L6aaff3;
case 6991872u:goto L6ab000;
default:goto out_flags;}
L6aafe0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991840u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab000;
L6aafe7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6991847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6991849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6991851u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6991859u,6991854u);r4=p;pc=t;goto out;}
L6aaff3:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),6991859u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),6991862u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6991847u;goto out_flags;}goto L6aafe7;}
L6ab000:steps+=2;
{u32 x=LD(u32,4,r4,6991872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6991873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991888u:goto L6ab010;
case 6991931u:goto L6ab03b;
default:goto out_flags;}
L6ab010:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6991891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6991892u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),6991897u);
r2=LD(u32,4,(12u+r4),6991901u);
ST(u8,1,(8u+r4),((r0>>0)&255u),6991905u);
r0=LD(u32,4,(8u+r4),6991909u);
r3=r1;
r1=LD(u32,4,(12u+r4),6991915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6991921u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6998016u,p=r4-4;ST(u32,4,p,6991931u,6991926u);r4=p;pc=t;goto out;}
L6ab03b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6991946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6991947u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6991951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6991984u:goto L6ab070;
case 6992012u:goto L6ab08c;
default:goto out_flags;}
L6ab070:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991984u);r4=p;}
r1=LD(u32,4,(12u+r4),6991985u);
ST(u8,1,(0u+r4),0u,6991989u);
r0=LD(u32,4,(0u+r4),6991993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6991996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6991997u);r4=p;}
r1=LD(u32,4,(20u+r4),6991998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992002u);r4=p;}
r2=LD(u32,4,(20u+r4),6992003u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6992012u,6992007u);r4=p;pc=t;goto out;}
L6ab08c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992015u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992048u:goto L6ab0b0;
case 6992088u:goto L6ab0d8;
default:goto out_flags;}
L6ab0b0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992051u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),6992056u);
r1=LD(u32,4,(8u+r4),6992060u);
r2=LD(u32,4,(8u+r4),6992064u);
ST(u8,1,(4u+r4),((r0>>0)&255u),6992068u);
r0=LD(u32,4,(4u+r4),6992072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992080u);r4=p;}
r0=r6;
{u32 t=6998112u,p=r4-4;ST(u32,4,p,6992088u,6992083u);r4=p;pc=t;goto out;}
L6ab0d8:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992095u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992095u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6992119u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992128u:goto L6ab100;
case 6992143u:goto L6ab10f;
case 6992164u:goto L6ab124;
case 6992187u:goto L6ab13b;
case 6992196u:goto L6ab144;
default:goto out_flags;}
L6ab100:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6992133u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ab13b;
L6ab10f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992146u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6992151u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6992164u,6992159u);r4=p;pc=t;goto out;}
L6ab124:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6992164u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992173u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6992174u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6992187u,6992182u);r4=p;pc=t;goto out;}
L6ab13b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992190u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6992196u,6992191u);r4=p;pc=t;goto out;}
L6ab144:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992208u:goto L6ab150;
default:goto out_flags;}
L6ab150:steps+=2;
r0=LD(u32,4,(4u+r0),6992208u);
{pc=LD(u32,4,r4,6992211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992224u:goto L6ab160;
case 6992269u:goto L6ab18d;
case 6992273u:goto L6ab191;
case 6992281u:goto L6ab199;
case 6992298u:goto L6ab1aa;
case 6992377u:goto L6ab1f9;
case 6992394u:goto L6ab20a;
case 6992398u:goto L6ab20e;
case 6992411u:goto L6ab21b;
case 6992415u:goto L6ab21f;
case 6992448u:goto L6ab240;
case 6992453u:goto L6ab245;
case 6992465u:goto L6ab251;
case 6992468u:goto L6ab254;
case 6992476u:goto L6ab25c;
case 6992481u:goto L6ab261;
case 6992507u:goto L6ab27b;
case 6992520u:goto L6ab288;
case 6992523u:goto L6ab28b;
case 6992535u:goto L6ab297;
default:goto out_flags;}
L6ab160:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992227u);r4=p;}
r3=LD(u32,4,(20u+r4),6992228u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992234u);r4=p;}
r7=LD(u32,4,(36u+r4),6992235u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992248u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992248u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ab240;
L6ab18d:steps+=1;
r6=LD(u32,4,(40u+r4),6992269u);
L6ab191:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ab25c;
L6ab199:steps+=6;
r2=LD(u32,4,(44u+r4),6992281u);
r0=(16u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992290u);r4=p;}
r1=r3;
{u32 t=6993536u,p=r4-4;ST(u32,4,p,6992298u,6992293u);r4=p;pc=t;goto out;}
L6ab1aa:steps+=31;
r5=LD(u32,4,(28u+r4),6992298u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992327u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992327u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),6992329u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,6992345u);
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992354u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992354u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),6992356u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ab20e;
L6ab1f9:steps+=7;
r2=LD(u32,4,(44u+r4),6992377u);
r0=LD(u32,4,(16u+r4),6992381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992388u);r4=p;}
{u32 t=6992224u,p=r4-4;ST(u32,4,p,6992394u,6992389u);r4=p;pc=t;goto out;}
L6ab20a:steps+=2;
r3=r5;
goto L6ab21f;
L6ab20e:steps+=6;
r1=LD(u32,4,(44u+r4),6992398u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992404u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992405u);r4=p;}
{u32 t=6992224u,p=r4-4;ST(u32,4,p,6992411u,6992406u);r4=p;pc=t;goto out;}
L6ab21b:steps+=1;
r7=LD(u32,4,(32u+r4),6992411u);
L6ab21f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992424u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992424u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6992273u;goto out_flags;}goto L6ab191;}
L6ab240:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ab254;
L6ab245:steps+=5;
r0=LD(u32,4,(44u+r4),6992453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992459u);r4=p;}
{u32 t=6996288u,p=r4-4;ST(u32,4,p,6992465u,6992460u);r4=p;pc=t;goto out;}
L6ab251:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab254:steps+=6;
{u32 x=LD(u32,4,r4,6992468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6992469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992470u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6992471u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992475u);r4+=4;goto out;}
L6ab25c:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6992448u;goto out_flags;}goto L6ab240;}
L6ab261:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6992490u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6992490u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ab28b;
L6ab27b:steps+=5;
r1=LD(u32,4,(44u+r4),6992507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992512u);r4=p;}
r0=r7;
{u32 t=6997696u,p=r4-4;ST(u32,4,p,6992520u,6992515u);r4=p;pc=t;goto out;}
L6ab288:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab28b:steps+=4;
r2=LD(u32,4,(44u+r4),6992523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992527u);r4=p;}
r0=r7;
{u32 t=6997872u,p=r4-4;ST(u32,4,p,6992535u,6992530u);r4=p;pc=t;goto out;}
L6ab297:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6992538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6992539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992540u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6992541u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992560u:goto L6ab2b0;
case 6992624u:goto L6ab2f0;
case 6992628u:goto L6ab2f4;
case 6992633u:goto L6ab2f9;
case 6992644u:goto L6ab304;
case 6992654u:goto L6ab30e;
case 6992656u:goto L6ab310;
case 6992661u:goto L6ab315;
case 6992668u:goto L6ab31c;
case 6992677u:goto L6ab325;
default:goto out_flags;}
L6ab2b0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992560u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6992563u);r4=p;}
{u32 x=7799696u,p=r4-4;ST(u32,4,p,x,6992565u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6992570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992576u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992582u);r4=p;}
r0=LD(u32,4,(8474856u),6992583u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992590u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6992594u);
ST(u32,4,(4294967280u+r5),r4,6992600u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),6992607u);
ST(u32,4,(4294967276u+r5),r6,6992610u);
ST(u32,4,(4294967292u+r5),0u,6992613u);
r4=(0u+r4);
L6ab2f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ab325;
L6ab2f4:steps+=1;
{u32 t=6997056u,p=r4-4;ST(u32,4,p,6992633u,6992628u);r4=p;pc=t;goto out;}
L6ab2f9:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,6992639u);
{if(steps>=X->end){pc=6992624u;goto out_flags;}goto L6ab2f0;}
L6ab304:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6992644u);
r7=LD(u32,4,(8u+r5),6992647u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab31c;
L6ab30e:steps+=1;
r7=r7;
L6ab310:steps+=1;
{u32 t=4235744u,p=r4-4;ST(u32,4,p,6992661u,6992656u);r4=p;pc=t;goto out;}
L6ab315:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992656u;goto out_flags;}goto L6ab310;}
L6ab31c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992670u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6992677u,6992672u);r4=p;pc=t;goto out;}
L6ab325:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6992677u);
ST(u32,4,(0u+X->fs),r1,6992680u);
{u32 x=LD(u32,4,r4,6992687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6992689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992690u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6992693u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6992694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992704u:goto L6ab340;
default:goto out_flags;}
L6ab340:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992704u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),6992705u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6992709u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6992710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992720u:goto L6ab350;
case 6992784u:goto L6ab390;
case 6992788u:goto L6ab394;
case 6992793u:goto L6ab399;
case 6992804u:goto L6ab3a4;
case 6992814u:goto L6ab3ae;
case 6992816u:goto L6ab3b0;
case 6992821u:goto L6ab3b5;
case 6992828u:goto L6ab3bc;
case 6992837u:goto L6ab3c5;
default:goto out_flags;}
L6ab350:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6992720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6992723u);r4=p;}
{u32 x=7799664u,p=r4-4;ST(u32,4,p,x,6992725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6992730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992736u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992742u);r4=p;}
r0=LD(u32,4,(8474856u),6992743u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992750u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6992754u);
ST(u32,4,(4294967280u+r5),r4,6992760u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),6992767u);
ST(u32,4,(4294967276u+r5),r6,6992770u);
ST(u32,4,(4294967292u+r5),0u,6992773u);
r4=(0u+r4);
L6ab390:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ab3c5;
L6ab394:steps+=1;
{u32 t=6997168u,p=r4-4;ST(u32,4,p,6992793u,6992788u);r4=p;pc=t;goto out;}
L6ab399:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,6992799u);
{if(steps>=X->end){pc=6992784u;goto out_flags;}goto L6ab390;}
L6ab3a4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6992804u);
r7=LD(u32,4,(8u+r5),6992807u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab3bc;
L6ab3ae:steps+=1;
r7=r7;
L6ab3b0:steps+=1;
{u32 t=6993472u,p=r4-4;ST(u32,4,p,6992821u,6992816u);r4=p;pc=t;goto out;}
L6ab3b5:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992816u;goto out_flags;}goto L6ab3b0;}
L6ab3bc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992830u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6992837u,6992832u);r4=p;pc=t;goto out;}
L6ab3c5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6992837u);
ST(u32,4,(0u+X->fs),r1,6992840u);
{u32 x=LD(u32,4,r4,6992847u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6992848u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6992849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6992850u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6992853u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6992854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992864u:goto L6ab3e0;
case 6992892u:goto L6ab3fc;
default:goto out_flags;}
L6ab3e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992864u);r4=p;}
r1=LD(u32,4,(12u+r4),6992865u);
ST(u8,1,(0u+r4),0u,6992869u);
r0=LD(u32,4,(0u+r4),6992873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6992876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992877u);r4=p;}
r1=LD(u32,4,(20u+r4),6992878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6992882u);r4=p;}
r2=LD(u32,4,(20u+r4),6992883u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6992892u,6992887u);r4=p;pc=t;goto out;}
L6ab3fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6992895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992896u:goto L6ab400;
case 6992919u:goto L6ab417;
case 6992931u:goto L6ab423;
case 6992944u:goto L6ab430;
default:goto out_flags;}
L6ab400:steps+=2;
r0=LD(u32,4,(0u+r0),6992896u);
{pc=LD(u32,4,r4,6992898u);r4+=4;goto out;}
L6ab417:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6992919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6992921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6992923u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6992931u,6992926u);r4=p;pc=t;goto out;}
L6ab423:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),6992931u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),6992934u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6992919u;goto out_flags;}goto L6ab417;}
L6ab430:steps+=2;
{u32 x=LD(u32,4,r4,6992944u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6992945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992976u:goto L6ab450;
default:goto out_flags;}
L6ab450:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6992976u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),6992977u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6992981u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6992982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6992992u:goto L6ab460;
case 6993035u:goto L6ab48b;
default:goto out_flags;}
L6ab460:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6992995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6992996u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),6993001u);
r2=LD(u32,4,(12u+r4),6993005u);
ST(u8,1,(8u+r4),((r0>>0)&255u),6993009u);
r0=LD(u32,4,(8u+r4),6993013u);
r3=r1;
r1=LD(u32,4,(12u+r4),6993019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6993025u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6998016u,p=r4-4;ST(u32,4,p,6993035u,6993030u);r4=p;pc=t;goto out;}
L6ab48b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6993050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6993051u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6993055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993056u:goto L6ab4a0;
case 6993063u:goto L6ab4a7;
case 6993072u:goto L6ab4b0;
case 6993078u:goto L6ab4b6;
case 6993087u:goto L6ab4bf;
case 6993090u:goto L6ab4c2;
case 6993110u:goto L6ab4d6;
case 6993111u:goto L6ab4d7;
default:goto out_flags;}
L6ab4a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993056u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab4d7;
L6ab4a7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993063u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L6ab4b0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6993072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ab4c2;
L6ab4b6:steps+=3;
r0=LD(u32,4,(4u+r6),6993078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6993087u,6993082u);r4=p;pc=t;goto out;}
L6ab4bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab4c2:steps+=6;
ST(u32,4,(24u+r6),15u,6993090u);
ST(u32,4,(20u+r6),r3,6993097u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6993100u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6993072u;goto out_flags;}goto L6ab4b0;}
L6ab4d6:steps+=1;
{u32 x=LD(u32,4,r4,6993110u);r4+=4;r3=x;}
L6ab4d7:steps+=2;
{u32 x=LD(u32,4,r4,6993111u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6993112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993120u:goto L6ab4e0;
case 6993148u:goto L6ab4fc;
default:goto out_flags;}
L6ab4e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993120u);r4=p;}
r1=LD(u32,4,(12u+r4),6993121u);
ST(u8,1,(0u+r4),0u,6993125u);
r0=LD(u32,4,(0u+r4),6993129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993133u);r4=p;}
r1=LD(u32,4,(20u+r4),6993134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6993138u);r4=p;}
r2=LD(u32,4,(20u+r4),6993139u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6993148u,6993143u);r4=p;pc=t;goto out;}
L6ab4fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6993151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993152u:goto L6ab500;
default:goto out_flags;}
L6ab500:steps+=2;
r0=LD(u32,4,(0u+r0),6993152u);
{pc=LD(u32,4,r4,6993154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993168u:goto L6ab510;
case 6993180u:goto L6ab51c;
case 6993184u:goto L6ab520;
case 6993196u:goto L6ab52c;
case 6993229u:goto L6ab54d;
case 6993230u:goto L6ab54e;
default:goto out_flags;}
L6ab510:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6993169u);r4=p;}
r5=LD(u32,4,(12u+r4),6993170u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ab54e;
L6ab51c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993180u);r4=p;}
r6=(28u+r3);
L6ab520:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993184u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6993186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993188u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6993196u,6993191u);r4=p;pc=t;goto out;}
L6ab52c:steps+=12;
r0=LD(u32,4,(28u+r7),6993196u);
ST(u32,4,(0u+r6),r0,6993199u);
r1=LD(u32,4,(32u+r7),6993201u);
ST(u32,4,(4u+r6),r1,6993204u);
r2=LD(u32,4,(36u+r7),6993207u);
ST(u32,4,(8u+r6),r2,6993210u);
r0=LD(u32,4,(40u+r7),6993213u);
ST(u32,4,(12u+r6),r0,6993216u);
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6993184u;goto out_flags;}goto L6ab520;}
L6ab54d:steps+=1;
{u32 x=LD(u32,4,r4,6993229u);r4+=4;r6=x;}
L6ab54e:steps+=3;
{u32 x=LD(u32,4,r4,6993230u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6993231u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6993232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993264u:goto L6ab570;
default:goto out_flags;}
L6ab570:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993264u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),6993265u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6993269u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6993270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993280u:goto L6ab580;
case 6993320u:goto L6ab5a8;
default:goto out_flags;}
L6ab580:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993283u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),6993288u);
r1=LD(u32,4,(8u+r4),6993292u);
r2=LD(u32,4,(8u+r4),6993296u);
ST(u8,1,(4u+r4),((r0>>0)&255u),6993300u);
r0=LD(u32,4,(4u+r4),6993304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6993309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6993310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993312u);r4=p;}
r0=r6;
{u32 t=6998112u,p=r4-4;ST(u32,4,p,6993320u,6993315u);r4=p;pc=t;goto out;}
L6ab5a8:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6993327u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6993327u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6993351u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6993355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993440u:goto L6ab620;
default:goto out_flags;}
L6ab620:steps+=1;
{pc=6997056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993456u:goto L6ab630;
default:goto out_flags;}
L6ab630:steps+=1;
{pc=6997168u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993472u:goto L6ab640;
case 6993478u:goto L6ab646;
case 6993487u:goto L6ab64f;
case 6993490u:goto L6ab652;
default:goto out_flags;}
L6ab640:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6993472u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ab652;
L6ab646:steps+=3;
r0=LD(u32,4,(4u+r6),6993478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6993487u,6993482u);r4=p;pc=t;goto out;}
L6ab64f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ab652:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,6993492u);
ST(u32,4,(20u+r6),r0,6993499u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6993502u);
{pc=LD(u32,4,r4,6993505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993520u:goto L6ab670;
default:goto out_flags;}
L6ab670:steps+=2;
r0=LD(u32,4,(4u+r0),6993520u);
{pc=LD(u32,4,r4,6993523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ab680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6993536u:goto L6ab680;
case 6993675u:goto L6ab70b;
case 6993691u:goto L6ab71b;
case 6993694u:goto L6ab71e;
case 6993733u:goto L6ab745;
case 6993799u:goto L6ab787;
case 6993838u:goto L6ab7ae;
case 6993849u:goto L6ab7b9;
case 6993887u:goto L6ab7df;
case 6993961u:goto L6ab829;
case 6994000u:goto L6ab850;
case 6994007u:goto L6ab857;
case 6994023u:goto L6ab867;
case 6994033u:goto L6ab871;
case 6994036u:goto L6ab874;
case 6994075u:goto L6ab89b;
case 6994149u:goto L6ab8e5;
case 6994187u:goto L6ab90b;
case 6994198u:goto L6ab916;
case 6994236u:goto L6ab93c;
case 6994309u:goto L6ab985;
case 6994348u:goto L6ab9ac;
case 6994355u:goto L6ab9b3;
case 6994371u:goto L6ab9c3;
case 6994384u:goto L6ab9d0;
case 6994394u:goto L6ab9da;
case 6994400u:goto L6ab9e0;
case 6994404u:goto L6ab9e4;
case 6994443u:goto L6aba0b;
case 6994519u:goto L6aba57;
case 6994558u:goto L6aba7e;
case 6994569u:goto L6aba89;
case 6994607u:goto L6abaaf;
case 6994685u:goto L6abafd;
case 6994723u:goto L6abb23;
case 6994730u:goto L6abb2a;
case 6994745u:goto L6abb39;
case 6994807u:goto L6abb77;
case 6994831u:goto L6abb8f;
case 6994839u:goto L6abb97;
case 6994849u:goto L6abba1;
case 6994852u:goto L6abba4;
case 6994891u:goto L6abbcb;
case 6994968u:goto L6abc18;
case 6995007u:goto L6abc3f;
case 6995018u:goto L6abc4a;
case 6995059u:goto L6abc73;
case 6995133u:goto L6abcbd;
case 6995172u:goto L6abce4;
case 6995183u:goto L6abcef;
case 6995332u:goto L6abd84;
case 6995356u:goto L6abd9c;
case 6995368u:goto L6abda8;
case 6995374u:goto L6abdae;
case 6995384u:goto L6abdb8;
case 6995392u:goto L6abdc0;
case 6995556u:goto L6abe64;
case 6995790u:goto L6abf4e;
case 6995802u:goto L6abf5a;
case 6995819u:goto L6abf6b;
case 6995826u:goto L6abf72;
case 6995834u:goto L6abf7a;
case 6995900u:goto L6abfbc;
case 6996078u:goto L6ac06e;
case 6996086u:goto L6ac076;
case 6996168u:goto L6ac0c8;
case 6996210u:goto L6ac0f2;
case 6996266u:goto L6ac12a;
default:goto out_flags;}
L6ab680:steps+=45;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993536u);r4=p;}
{u32 x=7817336u,p=r4-4;ST(u32,4,p,x,6993538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6993543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993549u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6993556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,6993563u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6993570u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6993571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993573u);r4=p;}
r0=LD(u32,4,(8474856u),6993574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993581u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,6993589u);
r5=LD(u32,4,(252u+r4),6993595u);
r0=LD(u32,4,(248u+r4),6993602u);
ST(u32,4,(64u+r4),r0,6993609u);
r3=r1;
r6=r2;
r1=r5;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6993626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6993626u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(36u+r4),r5,6993648u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993652u);r4=p;}
{u32 x=r5,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6993658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993659u);r4=p;}
r0=r3;
ST(u32,4,(52u+r4),r3,6993662u);
ST(u32,4,(44u+r4),r6,6993666u);
{u32 t=6997424u,p=r4-4;ST(u32,4,p,6993675u,6993670u);r4=p;pc=t;goto out;}
L6ab70b:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
r5=(44u+r7);
if(!cf)goto L6ab867;
L6ab71b:steps+=1;
{u32 x=r7,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6ab71e:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(72u+r4),r4,6993699u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993703u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6993705u);r4=p;}
ST(u32,4,(24u+r3),15u,6993707u);
ST(u32,4,(20u+r3),0u,6993714u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993721u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6993724u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6993733u,6993728u);r4=p;pc=t;goto out;}
L6ab745:steps+=21;
r1=LD(u32,4,(72u+r7),6993733u);
ST(u32,4,(28u+r3),r1,6993736u);
r2=LD(u32,4,(76u+r7),6993739u);
ST(u32,4,(32u+r3),r2,6993742u);
r0=LD(u32,4,(80u+r7),6993745u);
ST(u32,4,(36u+r3),r0,6993748u);
r1=LD(u32,4,(84u+r7),6993751u);
ST(u32,4,(40u+r3),r1,6993754u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r4,6993764u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993768u);r4=p;}
ST(u32,4,(332u+r4),r0,6993770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6993777u);r4=p;}
ST(u32,4,(24u+r3),15u,6993778u);
ST(u32,4,(20u+r3),r0,6993785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993788u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),((r0>>0)&255u),6993791u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6993799u,6993794u);r4=p;pc=t;goto out;}
L6ab787:steps+=10;
r2=LD(u32,4,(28u+r7),6993799u);
ST(u32,4,(28u+r3),r2,6993802u);
r0=LD(u32,4,(32u+r7),6993805u);
ST(u32,4,(32u+r3),r0,6993808u);
r1=LD(u32,4,(36u+r7),6993811u);
ST(u32,4,(36u+r3),r1,6993814u);
r2=LD(u32,4,(40u+r7),6993817u);
ST(u32,4,(40u+r3),r2,6993820u);
ST(u32,4,(328u+r4),4294967295u,6993823u);
{u32 t=LD(u32,4,(120u+r4),6993834u),p=r4-4;ST(u32,4,p,6993838u,6993834u);r4=p;pc=t;goto out;}
L6ab7ae:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab867;
L6ab7b9:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(72u+r4),r4,6993854u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993858u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6993860u);r4=p;}
ST(u32,4,(24u+r3),15u,6993862u);
ST(u32,4,(20u+r3),0u,6993869u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6993876u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),((r0>>0)&255u),6993879u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6993887u,6993882u);r4=p;pc=t;goto out;}
L6ab7df:steps+=20;
r0=LD(u32,4,(28u+r7),6993887u);
ST(u32,4,(28u+r3),r0,6993890u);
r1=LD(u32,4,(32u+r7),6993893u);
ST(u32,4,(32u+r3),r1,6993896u);
r2=LD(u32,4,(36u+r7),6993899u);
ST(u32,4,(36u+r3),r2,6993902u);
r0=LD(u32,4,(40u+r7),6993905u);
ST(u32,4,(40u+r3),r0,6993908u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(112u+r4),r4,6993916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6993920u);r4=p;}
ST(u32,4,(332u+r4),1u,6993922u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6993933u);r4=p;}
ST(u32,4,(24u+r3),15u,6993935u);
ST(u32,4,(20u+r3),0u,6993942u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6993949u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6993952u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6993961u,6993956u);r4=p;pc=t;goto out;}
L6ab829:steps+=10;
r1=LD(u32,4,(72u+r7),6993961u);
ST(u32,4,(28u+r3),r1,6993964u);
r2=LD(u32,4,(76u+r7),6993967u);
ST(u32,4,(32u+r3),r2,6993970u);
r0=LD(u32,4,(80u+r7),6993973u);
ST(u32,4,(36u+r3),r0,6993976u);
r1=LD(u32,4,(84u+r7),6993979u);
ST(u32,4,(40u+r3),r1,6993982u);
ST(u32,4,(328u+r4),4294967295u,6993985u);
{u32 t=LD(u32,4,(120u+r4),6993996u),p=r4-4;ST(u32,4,p,6994000u,6993996u);r4=p;pc=t;goto out;}
L6ab850:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab867;
L6ab857:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r4),6994013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6993694u;goto out_flags;}goto L6ab71e;}
L6ab867:steps+=2;
{u32 x=r5,y=(LD(u32,4,(36u+r4),6994023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ab9c3;
L6ab871:steps+=1;
r3=(28u+r5);
L6ab874:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(72u+r4),r4,6994041u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994045u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994047u);r4=p;}
ST(u32,4,(24u+r7),15u,6994049u);
ST(u32,4,(20u+r7),0u,6994056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994063u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,6994066u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994075u,6994070u);r4=p;pc=t;goto out;}
L6ab89b:steps+=20;
r2=LD(u32,4,(28u+r6),6994075u);
ST(u32,4,(28u+r7),r2,6994078u);
r0=LD(u32,4,(32u+r6),6994081u);
ST(u32,4,(32u+r7),r0,6994084u);
r1=LD(u32,4,(36u+r6),6994087u);
ST(u32,4,(36u+r7),r1,6994090u);
r2=LD(u32,4,(40u+r6),6994093u);
ST(u32,4,(40u+r7),r2,6994096u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(112u+r4),r4,6994104u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994108u);r4=p;}
ST(u32,4,(332u+r4),2u,6994110u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994121u);r4=p;}
ST(u32,4,(24u+r7),15u,6994123u);
ST(u32,4,(20u+r7),0u,6994130u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6994137u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,6994140u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994149u,6994144u);r4=p;pc=t;goto out;}
L6ab8e5:steps+=10;
r0=LD(u32,4,(0u+r3),6994149u);
ST(u32,4,(28u+r7),r0,6994151u);
r1=LD(u32,4,(4u+r3),6994154u);
ST(u32,4,(32u+r7),r1,6994157u);
r2=LD(u32,4,(8u+r3),6994160u);
ST(u32,4,(36u+r7),r2,6994163u);
r0=LD(u32,4,(12u+r3),6994166u);
ST(u32,4,(40u+r7),r0,6994169u);
ST(u32,4,(328u+r4),4294967295u,6994172u);
{u32 t=LD(u32,4,(120u+r4),6994183u),p=r4-4;ST(u32,4,p,6994187u,6994183u);r4=p;pc=t;goto out;}
L6ab90b:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab9c3;
L6ab916:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(72u+r4),r4,6994203u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994209u);r4=p;}
ST(u32,4,(24u+r7),15u,6994211u);
ST(u32,4,(20u+r7),0u,6994218u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6994225u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r0>>0)&255u),6994228u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994236u,6994231u);r4=p;pc=t;goto out;}
L6ab93c:steps+=20;
r1=LD(u32,4,(0u+r3),6994236u);
ST(u32,4,(28u+r7),r1,6994238u);
r2=LD(u32,4,(4u+r3),6994241u);
ST(u32,4,(32u+r7),r2,6994244u);
r0=LD(u32,4,(8u+r3),6994247u);
ST(u32,4,(36u+r7),r0,6994250u);
r1=LD(u32,4,(12u+r3),6994253u);
ST(u32,4,(40u+r7),r1,6994256u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(112u+r4),r4,6994264u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994268u);r4=p;}
ST(u32,4,(332u+r4),3u,6994270u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994281u);r4=p;}
ST(u32,4,(24u+r7),15u,6994283u);
ST(u32,4,(20u+r7),0u,6994290u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994297u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,6994300u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994309u,6994304u);r4=p;pc=t;goto out;}
L6ab985:steps+=10;
r2=LD(u32,4,(28u+r6),6994309u);
ST(u32,4,(28u+r7),r2,6994312u);
r0=LD(u32,4,(32u+r6),6994315u);
ST(u32,4,(32u+r7),r0,6994318u);
r1=LD(u32,4,(36u+r6),6994321u);
ST(u32,4,(36u+r7),r1,6994324u);
r2=LD(u32,4,(40u+r6),6994327u);
ST(u32,4,(40u+r7),r2,6994330u);
ST(u32,4,(328u+r4),4294967295u,6994333u);
{u32 t=LD(u32,4,(120u+r4),6994344u),p=r4-4;ST(u32,4,p,6994348u,6994344u);r4=p;pc=t;goto out;}
L6ab9ac:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ab9c3;
L6ab9b3:steps+=4;
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),6994361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6994036u;goto out_flags;}goto L6ab874;}
L6ab9c3:steps+=5;
r2=r5;
r7=r6;
ST(u32,4,(20u+r4),r2,6994375u);
ST(u32,4,(24u+r4),r7,6994379u);

L6ab9d0:steps+=2;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6994384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6abb97;
L6ab9da:steps+=2;
r7=(28u+r2);
goto L6ab9e4;
L6ab9e0:steps+=1;
r2=LD(u32,4,(20u+r4),6994400u);
L6ab9e4:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(72u+r4),r4,6994409u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994413u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994415u);r4=p;}
ST(u32,4,(24u+r3),15u,6994417u);
ST(u32,4,(20u+r3),0u,6994424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6994431u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6994434u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994443u,6994438u);r4=p;pc=t;goto out;}
L6aba0b:steps+=20;
r0=LD(u32,4,(0u+r7),6994443u);
ST(u32,4,(28u+r3),r0,6994445u);
r1=LD(u32,4,(4u+r7),6994448u);
ST(u32,4,(32u+r3),r1,6994451u);
r2=LD(u32,4,(8u+r7),6994454u);
ST(u32,4,(36u+r3),r2,6994457u);
r0=LD(u32,4,(12u+r7),6994460u);
ST(u32,4,(40u+r3),r0,6994463u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(328u+r4),4u,6994471u);
ST(u32,4,(132u+r4),r4,6994482u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994489u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994491u);r4=p;}
ST(u32,4,(24u+r3),15u,6994493u);
ST(u32,4,(20u+r3),0u,6994500u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994507u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6994510u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994519u,6994514u);r4=p;pc=t;goto out;}
L6aba57:steps+=10;
r1=LD(u32,4,(28u+r6),6994519u);
ST(u32,4,(28u+r3),r1,6994522u);
r2=LD(u32,4,(32u+r6),6994525u);
ST(u32,4,(32u+r3),r2,6994528u);
r0=LD(u32,4,(36u+r6),6994531u);
ST(u32,4,(36u+r3),r0,6994534u);
r1=LD(u32,4,(40u+r6),6994537u);
ST(u32,4,(40u+r3),r1,6994540u);
ST(u32,4,(328u+r4),4294967295u,6994543u);
{u32 t=LD(u32,4,(120u+r4),6994554u),p=r4-4;ST(u32,4,p,6994558u,6994554u);r4=p;pc=t;goto out;}
L6aba7e:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abb77;
L6aba89:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(88u+r4),r4,6994574u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994580u);r4=p;}
ST(u32,4,(24u+r3),15u,6994582u);
ST(u32,4,(20u+r3),0u,6994589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994596u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),((r0>>0)&255u),6994599u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994607u,6994602u);r4=p;pc=t;goto out;}
L6abaaf:steps+=21;
r2=LD(u32,4,(28u+r6),6994607u);
ST(u32,4,(28u+r3),r2,6994610u);
r0=LD(u32,4,(32u+r6),6994613u);
ST(u32,4,(32u+r3),r0,6994616u);
r1=LD(u32,4,(36u+r6),6994619u);
ST(u32,4,(36u+r3),r1,6994622u);
r2=LD(u32,4,(40u+r6),6994625u);
ST(u32,4,(40u+r3),r2,6994628u);
r0=LD(u32,4,(64u+r4),6994631u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(328u+r4),5u,6994640u);
ST(u32,4,(116u+r4),r4,6994651u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994655u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994657u);r4=p;}
ST(u32,4,(24u+r3),15u,6994659u);
ST(u32,4,(20u+r3),0u,6994666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994673u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6994676u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994685u,6994680u);r4=p;pc=t;goto out;}
L6abafd:steps+=10;
r1=LD(u32,4,(0u+r7),6994685u);
ST(u32,4,(28u+r3),r1,6994687u);
r2=LD(u32,4,(4u+r7),6994690u);
ST(u32,4,(32u+r3),r2,6994693u);
r0=LD(u32,4,(8u+r7),6994696u);
ST(u32,4,(36u+r3),r0,6994699u);
r1=LD(u32,4,(12u+r7),6994702u);
ST(u32,4,(40u+r3),r1,6994705u);
ST(u32,4,(328u+r4),4294967295u,6994708u);
{u32 t=LD(u32,4,(120u+r4),6994719u),p=r4-4;ST(u32,4,p,6994723u,6994719u);r4=p;pc=t;goto out;}
L6abb23:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abb8f;
L6abb2a:steps+=5;
r1=LD(u32,4,(20u+r4),6994730u);
r3=r5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6994736u);r4=p;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6994745u,6994740u);r4=p;pc=t;goto out;}
L6abb39:steps+=20;
r2=LD(u32,4,(36u+r3),6994745u);
r0=LD(u32,4,(28u+r3),6994748u);
r1=LD(u32,4,(32u+r3),6994751u);
ST(u32,4,(92u+r4),r2,6994754u);
r2=LD(u32,4,(40u+r3),6994758u);
ST(u32,4,(96u+r4),r2,6994761u);
r2=LD(u32,4,(0u+r7),6994765u);
ST(u32,4,(28u+r3),r2,6994767u);
r2=LD(u32,4,(4u+r7),6994770u);
ST(u32,4,(32u+r3),r2,6994773u);
r2=LD(u32,4,(8u+r7),6994776u);
ST(u32,4,(36u+r3),r2,6994779u);
r2=LD(u32,4,(12u+r7),6994782u);
ST(u32,4,(40u+r3),r2,6994785u);
ST(u32,4,(0u+r7),r0,6994788u);
r0=LD(u32,4,(92u+r4),6994790u);
ST(u32,4,(4u+r7),r1,6994794u);
r1=LD(u32,4,(96u+r4),6994797u);
ST(u32,4,(8u+r7),r0,6994801u);
ST(u32,4,(12u+r7),r1,6994804u);
L6abb77:steps+=6;
r0=LD(u32,4,(20u+r4),6994807u);
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6994817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6994821u);
if(cf){if(steps>=X->end){pc=6994400u;goto out_flags;}goto L6ab9e0;}
L6abb8f:steps+=2;
r7=LD(u32,4,(24u+r4),6994831u);
r2=LD(u32,4,(20u+r4),6994835u);
L6abb97:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),6994839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6abda8;
L6abba1:steps+=1;
{u32 x=r7,y=(4294967272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6abba4:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(88u+r4),r4,6994857u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994861u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994863u);r4=p;}
ST(u32,4,(24u+r3),15u,6994865u);
ST(u32,4,(20u+r3),0u,6994872u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6994879u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6994882u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994891u,6994886u);r4=p;pc=t;goto out;}
L6abbcb:steps+=21;
r2=LD(u32,4,(28u+r6),6994891u);
ST(u32,4,(28u+r3),r2,6994894u);
r0=LD(u32,4,(32u+r6),6994897u);
ST(u32,4,(32u+r3),r0,6994900u);
r1=LD(u32,4,(36u+r6),6994903u);
ST(u32,4,(36u+r3),r1,6994906u);
r2=LD(u32,4,(40u+r6),6994909u);
ST(u32,4,(40u+r3),r2,6994912u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(328u+r4),6u,6994920u);
ST(u32,4,(116u+r4),r4,6994931u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6994935u);r4=p;}
r0=(4294967276u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6994940u);r4=p;}
ST(u32,4,(24u+r3),15u,6994942u);
ST(u32,4,(20u+r3),0u,6994949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6994956u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6994959u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6994968u,6994963u);r4=p;pc=t;goto out;}
L6abc18:steps+=10;
r0=LD(u32,4,(8u+r7),6994968u);
ST(u32,4,(28u+r3),r0,6994971u);
r1=LD(u32,4,(12u+r7),6994974u);
ST(u32,4,(32u+r3),r1,6994977u);
r2=LD(u32,4,(16u+r7),6994980u);
ST(u32,4,(36u+r3),r2,6994983u);
r0=LD(u32,4,(20u+r7),6994986u);
ST(u32,4,(40u+r3),r0,6994989u);
ST(u32,4,(328u+r4),4294967295u,6994992u);
{u32 t=LD(u32,4,(120u+r4),6995003u),p=r4-4;ST(u32,4,p,6995007u,6995003u);r4=p;pc=t;goto out;}
L6abc3f:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abd84;
L6abc4a:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(88u+r4),r4,6995023u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6995027u);r4=p;}
ST(u32,4,(24u+r3),15u,6995029u);
ST(u32,4,(20u+r3),0u,6995036u);
ST(u8,1,(4u+r3),((r0>>0)&255u),6995043u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6995046u);r4=p;}
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6995051u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6995059u,6995054u);r4=p;pc=t;goto out;}
L6abc73:steps+=20;
r1=LD(u32,4,(8u+r7),6995059u);
ST(u32,4,(28u+r3),r1,6995062u);
r2=LD(u32,4,(12u+r7),6995065u);
ST(u32,4,(32u+r3),r2,6995068u);
r0=LD(u32,4,(16u+r7),6995071u);
ST(u32,4,(36u+r3),r0,6995074u);
r1=LD(u32,4,(20u+r7),6995077u);
ST(u32,4,(40u+r3),r1,6995080u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(328u+r4),7u,6995088u);
ST(u32,4,(116u+r4),r4,6995099u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6995103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6995105u);r4=p;}
ST(u32,4,(24u+r3),15u,6995107u);
ST(u32,4,(20u+r3),0u,6995114u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6995121u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,6995124u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6995133u,6995128u);r4=p;pc=t;goto out;}
L6abcbd:steps+=10;
r2=LD(u32,4,(28u+r6),6995133u);
ST(u32,4,(28u+r3),r2,6995136u);
r0=LD(u32,4,(32u+r6),6995139u);
ST(u32,4,(32u+r3),r0,6995142u);
r1=LD(u32,4,(36u+r6),6995145u);
ST(u32,4,(36u+r3),r1,6995148u);
r2=LD(u32,4,(40u+r6),6995151u);
ST(u32,4,(40u+r3),r2,6995154u);
ST(u32,4,(328u+r4),4294967295u,6995157u);
{u32 t=LD(u32,4,(120u+r4),6995168u),p=r4-4;ST(u32,4,p,6995172u,6995168u);r4=p;pc=t;goto out;}
L6abce4:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6abd9c;
L6abcef:steps+=45;
r3=LD(u32,4,(4294967268u+r6),6995183u);
r0=LD(u32,4,(4294967256u+r6),6995186u);
r1=LD(u32,4,(4294967260u+r6),6995189u);
r2=LD(u32,4,(4294967264u+r6),6995192u);
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(224u+r4),r3,6995198u);
r3=LD(u32,4,(4294967280u+r7),6995205u);
ST(u32,4,(4u+r6),r3,6995208u);
r3=LD(u32,4,(4294967284u+r7),6995211u);
ST(u32,4,(8u+r6),r3,6995214u);
r3=LD(u32,4,(4294967288u+r7),6995217u);
ST(u32,4,(12u+r6),r3,6995220u);
r3=LD(u32,4,(4294967292u+r7),6995223u);
ST(u32,4,(16u+r6),r3,6995226u);
ST(u32,4,(4294967280u+r7),r0,6995229u);
r0=LD(u32,4,(224u+r4),6995232u);
ST(u32,4,(4294967284u+r7),r1,6995239u);
r1=LD(u32,4,(0u+r7),6995242u);
ST(u32,4,(4294967288u+r7),r2,6995244u);
ST(u32,4,(4294967292u+r7),r0,6995247u);
r0=LD(u32,4,(20u+r6),6995250u);
ST(u32,4,(20u+r6),r1,6995253u);
r2=LD(u32,4,(4u+r7),6995256u);
ST(u32,4,(0u+r7),r0,6995259u);
r0=LD(u32,4,(24u+r6),6995261u);
ST(u32,4,(24u+r6),r2,6995264u);
ST(u32,4,(4u+r7),r0,6995267u);
r3=LD(u32,4,(40u+r6),6995270u);
r0=LD(u32,4,(28u+r6),6995273u);
r1=LD(u32,4,(32u+r6),6995276u);
r2=LD(u32,4,(36u+r6),6995279u);
ST(u32,4,(144u+r4),r3,6995282u);
r3=LD(u32,4,(8u+r7),6995289u);
ST(u32,4,(28u+r6),r3,6995292u);
r3=LD(u32,4,(12u+r7),6995295u);
ST(u32,4,(32u+r6),r3,6995298u);
r3=LD(u32,4,(16u+r7),6995301u);
ST(u32,4,(36u+r6),r3,6995304u);
r3=LD(u32,4,(20u+r7),6995307u);
ST(u32,4,(40u+r6),r3,6995310u);
ST(u32,4,(8u+r7),r0,6995313u);
r0=LD(u32,4,(144u+r4),6995316u);
ST(u32,4,(12u+r7),r1,6995323u);
ST(u32,4,(16u+r7),r2,6995326u);
ST(u32,4,(20u+r7),r0,6995329u);
L6abd84:steps+=6;
r0=LD(u32,4,(24u+r4),6995332u);
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r4),6995342u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6995346u);
if(cf){if(steps>=X->end){pc=6994852u;goto out_flags;}goto L6abba4;}
L6abd9c:steps+=3;
r7=LD(u32,4,(24u+r4),6995356u);
r2=LD(u32,4,(20u+r4),6995360u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),6995364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6abda8:steps+=1;
if(!zf)goto L6abf5a;
L6abdae:steps+=2;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6995374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac0c8;
L6abdb8:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abe64;
L6abdc0:steps+=48;
r3=LD(u32,4,(12u+r6),6995392u);
r0=LD(u32,4,(4u+r6),6995395u);
r1=LD(u32,4,(8u+r6),6995398u);
ST(u32,4,(204u+r4),r3,6995401u);
r3=LD(u32,4,(16u+r6),6995408u);
ST(u32,4,(208u+r4),r3,6995411u);
r3=LD(u32,4,(4u+r5),6995418u);
ST(u32,4,(4u+r6),r3,6995421u);
r3=LD(u32,4,(8u+r5),6995424u);
ST(u32,4,(8u+r6),r3,6995427u);
r3=LD(u32,4,(12u+r5),6995430u);
ST(u32,4,(12u+r6),r3,6995433u);
r3=LD(u32,4,(16u+r5),6995436u);
ST(u32,4,(16u+r6),r3,6995439u);
ST(u32,4,(4u+r5),r0,6995442u);
r0=LD(u32,4,(208u+r4),6995445u);
ST(u32,4,(8u+r5),r1,6995452u);
r1=LD(u32,4,(204u+r4),6995455u);
ST(u32,4,(12u+r5),r1,6995462u);
r1=LD(u32,4,(20u+r5),6995465u);
ST(u32,4,(16u+r5),r0,6995468u);
r0=LD(u32,4,(20u+r6),6995471u);
ST(u32,4,(20u+r6),r1,6995474u);
r1=LD(u32,4,(24u+r5),6995477u);
ST(u32,4,(20u+r5),r0,6995480u);
r0=LD(u32,4,(24u+r6),6995483u);
ST(u32,4,(24u+r6),r1,6995486u);
ST(u32,4,(24u+r5),r0,6995489u);
r3=LD(u32,4,(36u+r6),6995492u);
r0=LD(u32,4,(28u+r6),6995495u);
r1=LD(u32,4,(32u+r6),6995498u);
ST(u32,4,(76u+r4),r3,6995501u);
r3=LD(u32,4,(40u+r6),6995505u);
ST(u32,4,(80u+r4),r3,6995508u);
r3=LD(u32,4,(28u+r5),6995512u);
ST(u32,4,(28u+r6),r3,6995515u);
r3=LD(u32,4,(32u+r5),6995518u);
ST(u32,4,(32u+r6),r3,6995521u);
r3=LD(u32,4,(36u+r5),6995524u);
ST(u32,4,(36u+r6),r3,6995527u);
r3=LD(u32,4,(40u+r5),6995530u);
ST(u32,4,(40u+r6),r3,6995533u);
ST(u32,4,(28u+r5),r0,6995536u);
r0=LD(u32,4,(76u+r4),6995539u);
ST(u32,4,(32u+r5),r1,6995543u);
r1=LD(u32,4,(80u+r4),6995546u);
ST(u32,4,(36u+r5),r0,6995550u);
ST(u32,4,(40u+r5),r1,6995553u);
L6abe64:steps+=64;
r1=r6;
r3=LD(u32,4,(4u+r1),6995558u);
ST(u32,4,(164u+r4),r3,6995561u);
r3=LD(u32,4,(8u+r1),6995568u);
ST(u32,4,(168u+r4),r3,6995571u);
r3=LD(u32,4,(12u+r1),6995578u);
ST(u32,4,(172u+r4),r3,6995581u);
r3=LD(u32,4,(16u+r1),6995588u);
r0=r2;
ST(u32,4,(176u+r4),r3,6995593u);
r3=LD(u32,4,(4u+r0),6995600u);
ST(u32,4,(4u+r1),r3,6995603u);
r3=LD(u32,4,(8u+r0),6995606u);
ST(u32,4,(8u+r1),r3,6995609u);
r3=LD(u32,4,(12u+r0),6995612u);
ST(u32,4,(12u+r1),r3,6995615u);
r3=LD(u32,4,(16u+r0),6995618u);
ST(u32,4,(16u+r1),r3,6995621u);
r3=LD(u32,4,(164u+r4),6995624u);
ST(u32,4,(4u+r0),r3,6995631u);
r3=LD(u32,4,(168u+r4),6995634u);
ST(u32,4,(8u+r0),r3,6995641u);
r3=LD(u32,4,(172u+r4),6995644u);
ST(u32,4,(12u+r0),r3,6995651u);
r3=LD(u32,4,(176u+r4),6995654u);
ST(u32,4,(16u+r0),r3,6995661u);
r3=LD(u32,4,(20u+r1),6995664u);
ST(u32,4,(28u+r4),r3,6995667u);
r3=LD(u32,4,(20u+r0),6995671u);
ST(u32,4,(20u+r1),r3,6995674u);
r3=LD(u32,4,(28u+r4),6995677u);
ST(u32,4,(20u+r0),r3,6995681u);
r3=LD(u32,4,(24u+r1),6995684u);
ST(u32,4,(28u+r4),r3,6995687u);
r3=LD(u32,4,(24u+r0),6995691u);
ST(u32,4,(24u+r1),r3,6995694u);
r3=LD(u32,4,(28u+r4),6995697u);
ST(u32,4,(24u+r0),r3,6995701u);
r3=LD(u32,4,(28u+r1),6995704u);
ST(u32,4,(48u+r4),r3,6995707u);
r3=LD(u32,4,(32u+r1),6995711u);
ST(u32,4,(52u+r4),r3,6995714u);
r3=LD(u32,4,(36u+r1),6995718u);
ST(u32,4,(56u+r4),r3,6995721u);
r3=LD(u32,4,(40u+r1),6995725u);
ST(u32,4,(60u+r4),r3,6995728u);
r3=LD(u32,4,(28u+r0),6995732u);
ST(u32,4,(28u+r1),r3,6995735u);
r3=LD(u32,4,(32u+r0),6995738u);
ST(u32,4,(32u+r1),r3,6995741u);
r3=LD(u32,4,(36u+r0),6995744u);
ST(u32,4,(36u+r1),r3,6995747u);
r3=LD(u32,4,(40u+r0),6995750u);
ST(u32,4,(40u+r1),r3,6995753u);
r1=LD(u32,4,(48u+r4),6995756u);
ST(u32,4,(28u+r0),r1,6995760u);
r1=LD(u32,4,(52u+r4),6995763u);
ST(u32,4,(32u+r0),r1,6995767u);
r1=LD(u32,4,(56u+r4),6995770u);
ST(u32,4,(36u+r0),r1,6995774u);
r1=LD(u32,4,(60u+r4),6995777u);
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6abf4e:steps+=3;
ST(u32,4,(20u+r4),r2,6995790u);
ST(u32,4,(40u+r0),r1,6995794u);
{if(steps>=X->end){pc=6994384u;goto out_flags;}goto L6ab9d0;}
L6abf5a:steps+=4;
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(36u+r4),6995805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6995809u);
if(!zf)goto L6ac06e;
L6abf6b:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6abfbc;
L6abf72:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6995826u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6995834u,6995829u);r4=p;pc=t;goto out;}
L6abf7a:steps+=19;
r3=LD(u32,4,(40u+r7),6995834u);
r2=LD(u32,4,(36u+r7),6995837u);
r0=LD(u32,4,(28u+r7),6995840u);
r1=LD(u32,4,(32u+r7),6995843u);
ST(u32,4,(160u+r4),r3,6995846u);
r3=LD(u32,4,(28u+r6),6995853u);
ST(u32,4,(28u+r7),r3,6995856u);
r3=LD(u32,4,(32u+r6),6995859u);
ST(u32,4,(32u+r7),r3,6995862u);
r3=LD(u32,4,(36u+r6),6995865u);
ST(u32,4,(36u+r7),r3,6995868u);
r3=LD(u32,4,(40u+r6),6995871u);
ST(u32,4,(40u+r7),r3,6995874u);
ST(u32,4,(28u+r6),r0,6995877u);
ST(u32,4,(32u+r6),r1,6995880u);
ST(u32,4,(36u+r6),r2,6995883u);
r2=LD(u32,4,(160u+r4),6995886u);
ST(u32,4,(40u+r6),r2,6995893u);
r2=LD(u32,4,(20u+r4),6995896u);
L6abfbc:steps+=50;
r3=LD(u32,4,(12u+r6),6995900u);
r0=LD(u32,4,(4u+r6),6995903u);
r1=LD(u32,4,(8u+r6),6995906u);
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(188u+r4),r3,6995912u);
r3=LD(u32,4,(16u+r6),6995919u);
ST(u32,4,(192u+r4),r3,6995922u);
r3=LD(u32,4,(4u+r5),6995929u);
ST(u32,4,(4u+r6),r3,6995932u);
r3=LD(u32,4,(8u+r5),6995935u);
ST(u32,4,(8u+r6),r3,6995938u);
r3=LD(u32,4,(12u+r5),6995941u);
ST(u32,4,(12u+r6),r3,6995944u);
r3=LD(u32,4,(16u+r5),6995947u);
ST(u32,4,(16u+r6),r3,6995950u);
ST(u32,4,(4u+r5),r0,6995953u);
r0=LD(u32,4,(188u+r4),6995956u);
ST(u32,4,(8u+r5),r1,6995963u);
r1=LD(u32,4,(192u+r4),6995966u);
ST(u32,4,(12u+r5),r0,6995973u);
ST(u32,4,(16u+r5),r1,6995976u);
r1=LD(u32,4,(20u+r5),6995979u);
r0=LD(u32,4,(20u+r6),6995982u);
ST(u32,4,(20u+r6),r1,6995985u);
r1=LD(u32,4,(24u+r5),6995988u);
ST(u32,4,(20u+r5),r0,6995991u);
r0=LD(u32,4,(24u+r6),6995994u);
ST(u32,4,(24u+r6),r1,6995997u);
ST(u32,4,(24u+r5),r0,6996000u);
r3=LD(u32,4,(36u+r6),6996003u);
r0=LD(u32,4,(28u+r6),6996006u);
r1=LD(u32,4,(32u+r6),6996009u);
ST(u32,4,(124u+r4),r3,6996012u);
r3=LD(u32,4,(40u+r6),6996016u);
ST(u32,4,(128u+r4),r3,6996019u);
r3=LD(u32,4,(28u+r5),6996026u);
ST(u32,4,(28u+r6),r3,6996029u);
r3=LD(u32,4,(32u+r5),6996032u);
ST(u32,4,(32u+r6),r3,6996035u);
r3=LD(u32,4,(36u+r5),6996038u);
ST(u32,4,(36u+r6),r3,6996041u);
r3=LD(u32,4,(40u+r5),6996044u);
ST(u32,4,(40u+r6),r3,6996047u);
ST(u32,4,(28u+r5),r0,6996050u);
r0=LD(u32,4,(124u+r4),6996053u);
ST(u32,4,(32u+r5),r1,6996057u);
r1=LD(u32,4,(128u+r4),6996060u);
ST(u32,4,(36u+r5),r0,6996067u);
ST(u32,4,(40u+r5),r1,6996070u);
{if(steps>=X->end){pc=6994384u;goto out_flags;}goto L6ab9d0;}
L6ac06e:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6996078u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6996086u,6996081u);r4=p;pc=t;goto out;}
L6ac076:steps+=25;
r0=LD(u32,4,(20u+r4),6996086u);
r3=LD(u32,4,(36u+r0),6996090u);
r1=LD(u32,4,(28u+r0),6996093u);
r2=LD(u32,4,(32u+r0),6996096u);
ST(u32,4,(108u+r4),r3,6996099u);
r3=LD(u32,4,(40u+r0),6996103u);
ST(u32,4,(112u+r4),r3,6996106u);
r3=LD(u32,4,(28u+r7),6996110u);
ST(u32,4,(28u+r0),r3,6996113u);
r3=LD(u32,4,(32u+r7),6996116u);
ST(u32,4,(32u+r0),r3,6996119u);
r3=LD(u32,4,(36u+r7),6996122u);
ST(u32,4,(36u+r0),r3,6996125u);
r3=LD(u32,4,(40u+r7),6996128u);
ST(u32,4,(40u+r0),r3,6996131u);
ST(u32,4,(28u+r7),r1,6996134u);
r1=LD(u32,4,(112u+r4),6996137u);
ST(u32,4,(32u+r7),r2,6996141u);
r2=LD(u32,4,(108u+r4),6996144u);
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7),r2,6996151u);
ST(u32,4,(40u+r7),r1,6996154u);
ST(u32,4,(20u+r4),r0,6996157u);
r2=r0;
{if(steps>=X->end){pc=6994384u;goto out_flags;}goto L6ab9d0;}
L6ac0c8:steps+=13;
r0=LD(u32,4,(64u+r4),6996168u);
ST(u32,4,(0u+r0),r6,6996172u);
ST(u32,4,(4u+r0),r5,6996174u);
r1=LD(u32,4,(232u+r4),6996177u);
ST(u32,4,(0u+X->fs),r1,6996184u);
{u32 x=LD(u32,4,r4,6996191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6996192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6996193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6996194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6996195u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),6996196u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6996210u,6996205u);r4=p;pc=t;goto out;}
L6ac0f2:steps+=2;
{u32 x=r4,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6996216u);r4+=4;goto out;}
L6ac12a:steps+=1;
{pc=LD(u32,4,r4,6996266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996288u:goto L6ac140;
case 6996343u:goto L6ac177;
case 6996358u:goto L6ac186;
case 6996368u:goto L6ac190;
case 6996401u:goto L6ac1b1;
case 6996469u:goto L6ac1f5;
case 6996511u:goto L6ac21f;
case 6996518u:goto L6ac226;
case 6996530u:goto L6ac232;
case 6996538u:goto L6ac23a;
case 6996548u:goto L6ac244;
case 6996556u:goto L6ac24c;
case 6996560u:goto L6ac250;
case 6996600u:goto L6ac278;
case 6996674u:goto L6ac2c2;
case 6996716u:goto L6ac2ec;
case 6996727u:goto L6ac2f7;
case 6996737u:goto L6ac301;
case 6996743u:goto L6ac307;
case 6996755u:goto L6ac313;
case 6996758u:goto L6ac316;
case 6996766u:goto L6ac31e;
case 6996786u:goto L6ac332;
default:goto out_flags;}
L6ac140:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6996288u);r4=p;}
{u32 x=7799632u,p=r4-4;ST(u32,4,p,x,6996290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6996295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996301u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6996306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6996307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6996308u);r4=p;}
r0=LD(u32,4,(8474856u),6996309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996316u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6996321u);
r5=LD(u32,4,(52u+r4),6996327u);
r0=LD(u32,4,(56u+r4),6996331u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac332;
L6ac177:steps+=4;
r7=(44u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6996348u);
if(zf)goto L6ac332;
L6ac186:steps+=3;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6ac190;
L6ac190:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,6996373u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6996377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996379u);r4=p;}
ST(u32,4,(24u+r6),15u,6996380u);
ST(u32,4,(20u+r6),r3,6996387u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6996390u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6996393u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6996401u,6996396u);r4=p;pc=t;goto out;}
L6ac1b1:steps+=21;
r0=LD(u32,4,(28u+r5),6996401u);
ST(u32,4,(28u+r6),r0,6996404u);
r1=LD(u32,4,(32u+r5),6996407u);
ST(u32,4,(32u+r6),r1,6996410u);
r2=LD(u32,4,(36u+r5),6996413u);
ST(u32,4,(36u+r6),r2,6996416u);
r0=LD(u32,4,(40u+r5),6996419u);
ST(u32,4,(40u+r6),r0,6996422u);
r1=LD(u32,4,(64u+r4),6996425u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(132u+r4),r3,6996434u);
ST(u32,4,(116u+r4),r4,6996441u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6996445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996448u);r4=p;}
ST(u32,4,(24u+r6),15u,6996449u);
ST(u32,4,(20u+r6),r3,6996456u);
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6996461u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6996469u,6996464u);r4=p;pc=t;goto out;}
L6ac1f5:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6996469u);
ST(u32,4,(28u+r6),r2,6996472u);
r0=LD(u32,4,(4294967284u+r7),6996475u);
ST(u32,4,(32u+r6),r0,6996478u);
r1=LD(u32,4,(4294967288u+r7),6996481u);
ST(u32,4,(36u+r6),r1,6996484u);
r2=LD(u32,4,(4294967292u+r7),6996487u);
ST(u32,4,(40u+r6),r2,6996490u);
ST(u32,4,(132u+r4),4294967295u,6996493u);
{u32 t=LD(u32,4,(148u+r4),6996504u),p=r4-4;ST(u32,4,p,6996511u,6996504u);r4=p;pc=t;goto out;}
L6ac21f:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac24c;
L6ac226:steps+=3;
r6=LD(u32,4,(20u+r4),6996518u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac31e;
L6ac232:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac31e;
L6ac23a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6996538u);r4=p;}
r1=r7;
r2=r5;
{u32 t=7000368u,p=r4-4;ST(u32,4,p,6996548u,6996543u);r4=p;pc=t;goto out;}
L6ac244:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6ac31e;
L6ac24c:steps+=1;
r5=LD(u32,4,(20u+r4),6996556u);
L6ac250:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,6996565u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6996569u);r4=p;}
ST(u32,4,(72u+r4),r5,6996571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996575u);r4=p;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r6),15u,6996579u);
ST(u32,4,(20u+r6),r3,6996586u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6996589u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6996592u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6996600u,6996595u);r4=p;pc=t;goto out;}
L6ac278:steps+=22;
r1=LD(u32,4,(28u+r5),6996600u);
r0=(28u+r6);
ST(u32,4,(0u+r0),r1,6996606u);
r2=LD(u32,4,(32u+r5),6996608u);
ST(u32,4,(4u+r0),r2,6996611u);
r1=LD(u32,4,(36u+r5),6996614u);
ST(u32,4,(8u+r0),r1,6996617u);
r2=LD(u32,4,(40u+r5),6996620u);
ST(u32,4,(12u+r0),r2,6996623u);
r0=LD(u32,4,(64u+r4),6996626u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(120u+r4),r4,6996635u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6996639u);r4=p;}
ST(u32,4,(136u+r4),1u,6996641u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996652u);r4=p;}
ST(u32,4,(24u+r6),15u,6996653u);
ST(u32,4,(20u+r6),r3,6996660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996663u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6996666u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6996674u,6996669u);r4=p;pc=t;goto out;}
L6ac2c2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6996674u);
ST(u32,4,(28u+r6),r1,6996677u);
r2=LD(u32,4,(4294967284u+r7),6996680u);
ST(u32,4,(32u+r6),r2,6996683u);
r0=LD(u32,4,(4294967288u+r7),6996686u);
ST(u32,4,(36u+r6),r0,6996689u);
r1=LD(u32,4,(4294967292u+r7),6996692u);
ST(u32,4,(40u+r6),r1,6996695u);
ST(u32,4,(132u+r4),4294967295u,6996698u);
{u32 t=LD(u32,4,(148u+r4),6996709u),p=r4-4;ST(u32,4,p,6996716u,6996709u);r4=p;pc=t;goto out;}
L6ac2ec:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6996560u;goto out_flags;}goto L6ac250;}
L6ac2f7:steps+=3;
r2=LD(u32,4,(24u+r4),6996727u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6996731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac316;
L6ac301:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6996737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac316;
L6ac307:steps+=4;
r0=LD(u32,4,(20u+r4),6996743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996747u);r4=p;}
r1=r7;
{u32 t=7000368u,p=r4-4;ST(u32,4,p,6996755u,6996750u);r4=p;pc=t;goto out;}
L6ac313:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ac316:steps+=2;
r6=LD(u32,4,(20u+r4),6996758u);
r5=LD(u32,4,(52u+r4),6996762u);
L6ac31e:steps+=5;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),6996772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6996776u);
if(!zf){if(steps>=X->end){pc=6996368u;goto out_flags;}goto L6ac190;}
L6ac332:steps+=9;
r1=LD(u32,4,(36u+r4),6996786u);
ST(u32,4,(0u+X->fs),r1,6996790u);
{u32 x=LD(u32,4,r4,6996797u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6996798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6996799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6996800u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6996801u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6996805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996816u:goto L6ac350;
case 6996844u:goto L6ac36c;
default:goto out_flags;}
L6ac350:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996816u);r4=p;}
r1=LD(u32,4,(12u+r4),6996817u);
ST(u8,1,(0u+r4),0u,6996821u);
r0=LD(u32,4,(0u+r4),6996825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996828u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996829u);r4=p;}
r1=LD(u32,4,(20u+r4),6996830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6996834u);r4=p;}
r2=LD(u32,4,(20u+r4),6996835u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6996844u,6996839u);r4=p;pc=t;goto out;}
L6ac36c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6996847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996848u:goto L6ac370;
default:goto out_flags;}
L6ac370:steps+=2;
r0=LD(u32,4,(0u+r0),6996848u);
{pc=LD(u32,4,r4,6996850u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996864u:goto L6ac380;
case 6996907u:goto L6ac3ab;
default:goto out_flags;}
L6ac380:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6996867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6996868u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),6996873u);
r2=LD(u32,4,(12u+r4),6996877u);
ST(u8,1,(8u+r4),((r0>>0)&255u),6996881u);
r0=LD(u32,4,(8u+r4),6996885u);
r3=r1;
r1=LD(u32,4,(12u+r4),6996891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996895u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6996897u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6998016u,p=r4-4;ST(u32,4,p,6996907u,6996902u);r4=p;pc=t;goto out;}
L6ac3ab:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6996922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6996923u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6996927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996928u:goto L6ac3c0;
case 6996956u:goto L6ac3dc;
default:goto out_flags;}
L6ac3c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996928u);r4=p;}
r1=LD(u32,4,(12u+r4),6996929u);
ST(u8,1,(0u+r4),0u,6996933u);
r0=LD(u32,4,(0u+r4),6996937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6996940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6996941u);r4=p;}
r1=LD(u32,4,(20u+r4),6996942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6996946u);r4=p;}
r2=LD(u32,4,(20u+r4),6996947u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6996956u,6996951u);r4=p;pc=t;goto out;}
L6ac3dc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6996959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996960u:goto L6ac3e0;
default:goto out_flags;}
L6ac3e0:steps+=2;
r0=LD(u32,4,(0u+r0),6996960u);
{pc=LD(u32,4,r4,6996962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6996976u:goto L6ac3f0;
case 6997016u:goto L6ac418;
default:goto out_flags;}
L6ac3f0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6996979u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),6996984u);
r1=LD(u32,4,(8u+r4),6996988u);
r2=LD(u32,4,(8u+r4),6996992u);
ST(u8,1,(4u+r4),((r0>>0)&255u),6996996u);
r0=LD(u32,4,(4u+r4),6997000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6997006u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997007u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997008u);r4=p;}
r0=r6;
{u32 t=6998112u,p=r4-4;ST(u32,4,p,6997016u,6997011u);r4=p;pc=t;goto out;}
L6ac418:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6997023u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6997023u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6997047u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6997051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997056u:goto L6ac440;
case 6997109u:goto L6ac475;
case 6997133u:goto L6ac48d;
case 6997139u:goto L6ac493;
default:goto out_flags;}
L6ac440:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6997056u);r4=p;}
{u32 x=7799585u,p=r4-4;ST(u32,4,p,x,6997058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6997063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997069u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6997073u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997080u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6997085u);
ST(u32,4,(4u+r4),r6,6997091u);
ST(u32,4,(8u+r4),r6,6997095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6997103u);
if(zf)goto L6ac493;
L6ac475:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6997109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997111u);r4=p;}
ST(u32,4,(24u+r6),15u,6997112u);
ST(u32,4,(20u+r6),r0,6997119u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997122u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),6997125u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6997133u,6997128u);r4=p;pc=t;goto out;}
L6ac48d:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),6997133u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),6997136u);
L6ac493:steps+=5;
r1=LD(u32,4,(12u+r4),6997139u);
ST(u32,4,(0u+X->fs),r1,6997143u);
{u32 x=LD(u32,4,r4,6997150u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6997154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997168u:goto L6ac4b0;
case 6997221u:goto L6ac4e5;
case 6997245u:goto L6ac4fd;
case 6997274u:goto L6ac51a;
case 6997314u:goto L6ac542;
case 6997362u:goto L6ac572;
default:goto out_flags;}
L6ac4b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6997168u);r4=p;}
{u32 x=7799537u,p=r4-4;ST(u32,4,p,x,6997170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6997175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997181u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6997185u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997192u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6997197u);
ST(u32,4,(4u+r4),r6,6997203u);
ST(u32,4,(8u+r4),r6,6997207u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6997215u);
if(zf)goto L6ac51a;
L6ac4e5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6997221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997223u);r4=p;}
ST(u32,4,(24u+r6),15u,6997224u);
ST(u32,4,(20u+r6),r0,6997231u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997234u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),6997237u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6997245u,6997240u);r4=p;pc=t;goto out;}
L6ac4fd:steps+=10;
r2=LD(u32,4,(28u+r7),6997245u);
r0=(28u+r7);
r1=(28u+r6);
ST(u32,4,(0u+r1),r2,6997254u);
r2=LD(u32,4,(4u+r0),6997256u);
ST(u32,4,(4u+r1),r2,6997259u);
r2=LD(u32,4,(8u+r0),6997262u);
ST(u32,4,(8u+r1),r2,6997265u);
r0=LD(u32,4,(12u+r0),6997268u);
ST(u32,4,(12u+r1),r0,6997271u);
L6ac51a:steps+=5;
r1=LD(u32,4,(12u+r4),6997274u);
ST(u32,4,(0u+X->fs),r1,6997278u);
{u32 x=LD(u32,4,r4,6997285u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6997289u);r4+=4;goto out;}
L6ac542:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,6997316u);
ST(u32,4,(20u+r6),r0,6997323u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6997326u);
{pc=LD(u32,4,r4,6997329u);r4+=4;goto out;}
L6ac572:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,6997364u);
ST(u32,4,(24u+r6),15u,6997367u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6997374u);
r0=r6;
{pc=LD(u32,4,r4,6997379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997392u:goto L6ac590;
default:goto out_flags;}
L6ac590:steps+=2;
r0=LD(u32,4,(4u+r0),6997392u);
{pc=LD(u32,4,r4,6997395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997408u:goto L6ac5a0;
default:goto out_flags;}
L6ac5a0:steps+=6;
r2=LD(u32,4,(0u+r1),6997408u);
r1=LD(u32,4,(4u+r4),6997410u);
ST(u32,4,(0u+r0),r2,6997414u);
r2=LD(u32,4,(0u+r1),6997416u);
ST(u32,4,(4u+r0),r2,6997418u);
{pc=LD(u32,4,r4,6997421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997424u:goto L6ac5b0;
case 6997464u:goto L6ac5d8;
case 6997505u:goto L6ac601;
case 6997522u:goto L6ac612;
case 6997544u:goto L6ac628;
case 6997564u:goto L6ac63c;
case 6997573u:goto L6ac645;
case 6997585u:goto L6ac651;
default:goto out_flags;}
L6ac5b0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997426u);r4=p;}
r5=LD(u32,4,(24u+r4),6997427u);
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997433u);r4=p;}
r6=LD(u32,4,(24u+r4),6997434u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6997447u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6997447u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ac645;
L6ac5d8:steps+=17;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997473u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r0;
r6=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997487u);r4=p;}
r1=(0u+r7+(r3<<0));
r0=(0u+r6+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997495u);r4=p;}
ST(u32,4,(28u+r4),r0,6997496u);
{u32 t=6998208u,p=r4-4;ST(u32,4,p,6997505u,6997500u);r4=p;pc=t;goto out;}
L6ac601:steps+=7;
r3=LD(u32,4,(36u+r4),6997505u);
r2=(0u+r6+(r3<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6997513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997514u);r4=p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6998208u,p=r4-4;ST(u32,4,p,6997522u,6997517u);r4=p;pc=t;goto out;}
L6ac612:steps+=9;
r3=LD(u32,4,(52u+r4),6997522u);
r0=r3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997528u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997532u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r0,6997535u);
{u32 t=6998208u,p=r4-4;ST(u32,4,p,6997544u,6997539u);r4=p;pc=t;goto out;}
L6ac628:steps+=7;
r0=LD(u32,4,(64u+r4),6997544u);
r1=LD(u32,4,(60u+r4),6997548u);
r3=LD(u32,4,(52u+r4),6997552u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997558u);r4=p;}
{u32 t=6998208u,p=r4-4;ST(u32,4,p,6997564u,6997559u);r4=p;pc=t;goto out;}
L6ac63c:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6997567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6997568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997569u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6997570u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6997571u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6997572u);r4+=4;goto out;}
L6ac645:steps+=5;
r2=LD(u32,4,(20u+r4),6997573u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6997579u);r4=p;}
{u32 t=6998208u,p=r4-4;ST(u32,4,p,6997585u,6997580u);r4=p;pc=t;goto out;}
L6ac651:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6997588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6997590u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6997591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6997592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997600u:goto L6ac660;
case 6997610u:goto L6ac66a;
default:goto out_flags;}
L6ac660:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997601u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997602u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6997610u,6997605u);r4=p;pc=t;goto out;}
L6ac66a:steps+=19;
r5=LD(u32,4,(28u+r6),6997610u);
r3=LD(u32,4,(40u+r7),6997613u);
r0=LD(u32,4,(28u+r7),6997616u);
r1=LD(u32,4,(32u+r7),6997619u);
r2=LD(u32,4,(36u+r7),6997622u);
ST(u32,4,(28u+r7),r5,6997625u);
r5=LD(u32,4,(32u+r6),6997628u);
ST(u32,4,(32u+r7),r5,6997631u);
r5=LD(u32,4,(36u+r6),6997634u);
ST(u32,4,(36u+r7),r5,6997637u);
r5=LD(u32,4,(40u+r6),6997640u);
ST(u32,4,(40u+r7),r5,6997643u);
ST(u32,4,(28u+r6),r0,6997646u);
ST(u32,4,(32u+r6),r1,6997649u);
ST(u32,4,(36u+r6),r2,6997652u);
{u32 x=LD(u32,4,r4,6997655u);r4+=4;r5=x;}
ST(u32,4,(40u+r6),r3,6997656u);
{u32 x=LD(u32,4,r4,6997659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6997660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997664u:goto L6ac6a0;
default:goto out_flags;}
L6ac6a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6997666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997680u:goto L6ac6b0;
default:goto out_flags;}
L6ac6b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6997682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997696u:goto L6ac6c0;
case 6997747u:goto L6ac6f3;
case 6997760u:goto L6ac700;
case 6997766u:goto L6ac706;
case 6997810u:goto L6ac732;
case 6997847u:goto L6ac757;
case 6997854u:goto L6ac75e;
default:goto out_flags;}
L6ac6c0:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997699u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997701u);r4=p;}
r6=LD(u32,4,(24u+r4),6997702u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6997715u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6997715u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997732u);r4=p;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6997741u);
if(((sf^of)|zf))goto L6ac75e;
L6ac6f3:steps+=4;
r5=r7;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6ac706;
L6ac700:steps+=2;
r3=LD(u32,4,(16u+r4),6997760u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ac706:steps+=15;
r1=LD(u32,4,(32u+r4),6997766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997770u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,6997776u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6997780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997782u);r4=p;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r6),15u,6997786u);
ST(u32,4,(20u+r6),r0,6997793u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997796u);r4=p;}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),6997802u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6997810u,6997805u);r4=p;pc=t;goto out;}
L6ac732:steps+=13;
r2=LD(u32,4,(28u+r5),6997810u);
r0=(28u+r6);
ST(u32,4,(0u+r0),r2,6997816u);
r1=LD(u32,4,(32u+r5),6997818u);
ST(u32,4,(4u+r0),r1,6997821u);
r2=LD(u32,4,(36u+r5),6997824u);
ST(u32,4,(8u+r0),r2,6997827u);
r1=LD(u32,4,(40u+r5),6997830u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997833u);r4=p;}
r3=LD(u32,4,(80u+r4),6997834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997838u);r4=p;}
ST(u32,4,(12u+r0),r1,6997839u);
{u32 t=6998832u,p=r4-4;ST(u32,4,p,6997847u,6997842u);r4=p;pc=t;goto out;}
L6ac757:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6997760u;goto out_flags;}goto L6ac700;}
L6ac75e:steps+=6;
{u32 x=LD(u32,4,r4,6997854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6997855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6997857u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6997861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997872u:goto L6ac770;
case 6997906u:goto L6ac792;
case 6997909u:goto L6ac795;
case 6997918u:goto L6ac79e;
case 6997949u:goto L6ac7bd;
case 6997950u:goto L6ac7be;
case 6997983u:goto L6ac7df;
default:goto out_flags;}
L6ac770:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997872u);r4=p;}
r5=LD(u32,4,(8u+r4),6997873u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6997877u);r4=p;}
r6=r0;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6997889u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6997889u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ac7be;
L6ac792:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6997906u);r4=p;}
r7=r1;
L6ac795:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6997909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6997910u);r4=p;}
r0=r6;
{u32 t=7000272u,p=r4-4;ST(u32,4,p,6997918u,6997913u);r4=p;pc=t;goto out;}
L6ac79e:steps+=11;
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6997926u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6997926u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6997909u;goto out_flags;}goto L6ac795;}
L6ac7bd:steps+=1;
{u32 x=LD(u32,4,r4,6997949u);r4+=4;r7=x;}
L6ac7be:steps+=3;
{u32 x=LD(u32,4,r4,6997950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6997951u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6997952u);r4+=4;goto out;}
L6ac7df:steps+=1;
{pc=LD(u32,4,r4,6997983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6997984u:goto L6ac7e0;
case 6998012u:goto L6ac7fc;
default:goto out_flags;}
L6ac7e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997984u);r4=p;}
r1=LD(u32,4,(12u+r4),6997985u);
ST(u8,1,(0u+r4),0u,6997989u);
r0=LD(u32,4,(0u+r4),6997993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6997996u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6997997u);r4=p;}
r1=LD(u32,4,(20u+r4),6997998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6998002u);r4=p;}
r2=LD(u32,4,(20u+r4),6998003u);
{u32 t=6999472u,p=r4-4;ST(u32,4,p,6998012u,6998007u);r4=p;pc=t;goto out;}
L6ac7fc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6998015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998016u:goto L6ac800;
case 6998026u:goto L6ac80a;
case 6998032u:goto L6ac810;
case 6998050u:goto L6ac822;
case 6998060u:goto L6ac82c;
case 6998062u:goto L6ac82e;
default:goto out_flags;}
L6ac800:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998016u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998021u);r4=p;}
r7=r0;
if(zf)goto L6ac82e;
L6ac80a:steps+=1;
r3=(0u+r3);
L6ac810:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998032u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998034u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998042u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998050u,6998045u);r4=p;pc=t;goto out;}
L6ac822:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r6),6998052u)))<<0)&255u);
ST(u8,1,(28u+r7),((r0>>0)&255u),6998055u);
if(!zf){if(steps>=X->end){pc=6998032u;goto out_flags;}goto L6ac810;}
L6ac82c:steps+=1;
r0=r7;
L6ac82e:steps+=3;
{u32 x=LD(u32,4,r4,6998062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6998063u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6998064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998080u:goto L6ac840;
case 6998108u:goto L6ac85c;
default:goto out_flags;}
L6ac840:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6998080u);r4=p;}
r1=LD(u32,4,(12u+r4),6998081u);
ST(u8,1,(0u+r4),0u,6998085u);
r0=LD(u32,4,(0u+r4),6998089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6998093u);r4=p;}
r1=LD(u32,4,(20u+r4),6998094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6998098u);r4=p;}
r2=LD(u32,4,(20u+r4),6998099u);
{u32 t=6999616u,p=r4-4;ST(u32,4,p,6998108u,6998103u);r4=p;pc=t;goto out;}
L6ac85c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6998111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998112u:goto L6ac860;
case 6998126u:goto L6ac86e;
case 6998134u:goto L6ac876;
case 6998158u:goto L6ac88e;
case 6998186u:goto L6ac8aa;
case 6998188u:goto L6ac8ac;
default:goto out_flags;}
L6ac860:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998112u);r4=p;}
r3=r0;
{u32 x=LD(u32,4,(8u+r4),6998115u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998119u);r4=p;}
r5=LD(u32,4,(16u+r4),6998120u);
if(zf)goto L6ac8ac;
L6ac86e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998127u);r4=p;}
r7=(28u+r5);
r6=(28u+r3);
L6ac876:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998134u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998136u);r4=p;}
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998144u);r4=p;}
r1=r5;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998158u,6998153u);r4=p;pc=t;goto out;}
L6ac88e:steps+=10;
{u32 x=r3,y=(LD(u32,4,(20u+r4),6998158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6998162u);
ST(u32,4,(0u+r7),r0,6998164u);
r1=LD(u32,4,(4u+r6),6998166u);
ST(u32,4,(4u+r7),r1,6998169u);
r2=LD(u32,4,(8u+r6),6998172u);
ST(u32,4,(8u+r7),r2,6998175u);
r0=LD(u32,4,(12u+r6),6998178u);
ST(u32,4,(12u+r7),r0,6998181u);
if(!zf){if(steps>=X->end){pc=6998134u;goto out_flags;}goto L6ac876;}
L6ac8aa:steps+=2;
{u32 x=LD(u32,4,r4,6998186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6998187u);r4+=4;r6=x;}
L6ac8ac:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,6998190u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6998191u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6998192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ac8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998208u:goto L6ac8c0;
case 6998284u:goto L6ac90c;
case 6998346u:goto L6ac94a;
case 6998385u:goto L6ac971;
case 6998392u:goto L6ac978;
case 6998401u:goto L6ac981;
case 6998403u:goto L6ac983;
case 6998437u:goto L6ac9a5;
case 6998510u:goto L6ac9ee;
case 6998562u:goto L6aca22;
case 6998569u:goto L6aca29;
case 6998580u:goto L6aca34;
case 6998582u:goto L6aca36;
case 6998616u:goto L6aca58;
case 6998682u:goto L6aca9a;
case 6998721u:goto L6acac1;
case 6998728u:goto L6acac8;
case 6998737u:goto L6acad1;
default:goto out_flags;}
L6ac8c0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998208u);r4=p;}
{u32 x=7817208u,p=r4-4;ST(u32,4,p,x,6998210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6998215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998221u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6998222u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998225u);r4=p;}
r0=LD(u32,4,(8474856u),6998226u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998233u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6998238u);
r5=LD(u32,4,(36u+r4),6998244u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(80u+r4),r4,6998253u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998257u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998261u);r4=p;}
ST(u32,4,(24u+r6),15u,6998262u);
ST(u32,4,(20u+r6),r7,6998269u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998272u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998275u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998284u,6998279u);r4=p;pc=t;goto out;}
L6ac90c:steps+=20;
r0=LD(u32,4,(28u+r3),6998284u);
ST(u32,4,(28u+r6),r0,6998287u);
r1=LD(u32,4,(32u+r3),6998290u);
ST(u32,4,(32u+r6),r1,6998293u);
r2=LD(u32,4,(36u+r3),6998296u);
ST(u32,4,(36u+r6),r2,6998299u);
r0=LD(u32,4,(40u+r3),6998302u);
ST(u32,4,(40u+r6),r0,6998305u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(104u+r4),r4,6998313u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998317u);r4=p;}
ST(u32,4,(120u+r4),r7,6998319u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998323u);r4=p;}
ST(u32,4,(24u+r6),15u,6998324u);
ST(u32,4,(20u+r6),r7,6998331u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998334u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998337u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998346u,6998341u);r4=p;pc=t;goto out;}
L6ac94a:steps+=10;
r1=LD(u32,4,(28u+r5),6998346u);
ST(u32,4,(28u+r6),r1,6998349u);
r2=LD(u32,4,(32u+r5),6998352u);
ST(u32,4,(32u+r6),r2,6998355u);
r0=LD(u32,4,(36u+r5),6998358u);
ST(u32,4,(36u+r6),r0,6998361u);
r1=LD(u32,4,(40u+r5),6998364u);
ST(u32,4,(40u+r6),r1,6998367u);
ST(u32,4,(116u+r4),4294967295u,6998370u);
{u32 t=LD(u32,4,(132u+r4),6998378u),p=r4-4;ST(u32,4,p,6998385u,6998378u);r4=p;pc=t;goto out;}
L6ac971:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ac983;
L6ac978:steps+=3;
r6=r3;
r7=r5;
{u32 t=6997600u,p=r4-4;ST(u32,4,p,6998401u,6998396u);r4=p;pc=t;goto out;}
L6ac981:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6ac983:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(80u+r4),r4,6998408u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998414u);r4=p;}
ST(u32,4,(24u+r6),15u,6998415u);
ST(u32,4,(20u+r6),r7,6998422u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998425u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998428u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998437u,6998432u);r4=p;pc=t;goto out;}
L6ac9a5:steps+=21;
r2=LD(u32,4,(28u+r5),6998437u);
ST(u32,4,(28u+r6),r2,6998440u);
r0=LD(u32,4,(32u+r5),6998443u);
ST(u32,4,(32u+r6),r0,6998446u);
r1=LD(u32,4,(36u+r5),6998449u);
ST(u32,4,(36u+r6),r1,6998452u);
r2=LD(u32,4,(40u+r5),6998455u);
ST(u32,4,(40u+r6),r2,6998458u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(104u+r4),r4,6998466u);
ST(u32,4,(116u+r4),1u,6998470u);
r0=LD(u32,4,(128u+r4),6998478u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998487u);r4=p;}
ST(u32,4,(24u+r6),15u,6998488u);
ST(u32,4,(20u+r6),r7,6998495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998498u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998501u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998510u,6998505u);r4=p;pc=t;goto out;}
L6ac9ee:steps+=13;
r1=LD(u32,4,(128u+r4),6998510u);
r2=LD(u32,4,(28u+r1),6998517u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r6),r2,6998523u);
r2=LD(u32,4,(4u+r1),6998526u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,6998532u);
r2=LD(u32,4,(8u+r1),6998535u);
ST(u32,4,(8u+r0),r2,6998538u);
r1=LD(u32,4,(12u+r1),6998541u);
ST(u32,4,(12u+r0),r1,6998544u);
ST(u32,4,(116u+r4),4294967295u,6998547u);
{u32 t=LD(u32,4,(132u+r4),6998555u),p=r4-4;ST(u32,4,p,6998562u,6998555u);r4=p;pc=t;goto out;}
L6aca22:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aca36;
L6aca29:steps+=3;
r7=LD(u32,4,(40u+r4),6998569u);
r6=r5;
{u32 t=6997600u,p=r4-4;ST(u32,4,p,6998580u,6998575u);r4=p;pc=t;goto out;}
L6aca34:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6aca36:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(84u+r4),r4,6998587u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998593u);r4=p;}
ST(u32,4,(24u+r6),15u,6998594u);
ST(u32,4,(20u+r6),r7,6998601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998604u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998607u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998616u,6998611u);r4=p;pc=t;goto out;}
L6aca58:steps+=20;
r2=LD(u32,4,(28u+r3),6998616u);
ST(u32,4,(28u+r6),r2,6998619u);
r0=LD(u32,4,(32u+r3),6998622u);
ST(u32,4,(32u+r6),r0,6998625u);
r1=LD(u32,4,(36u+r3),6998628u);
ST(u32,4,(36u+r6),r1,6998631u);
r2=LD(u32,4,(40u+r3),6998634u);
ST(u32,4,(40u+r6),r2,6998637u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(116u+r4),2u,6998645u);
ST(u32,4,(124u+r4),r4,6998653u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998659u);r4=p;}
ST(u32,4,(24u+r6),15u,6998660u);
ST(u32,4,(20u+r6),r7,6998667u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998670u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998673u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998682u,6998677u);r4=p;pc=t;goto out;}
L6aca9a:steps+=10;
r0=LD(u32,4,(28u+r5),6998682u);
ST(u32,4,(28u+r6),r0,6998685u);
r1=LD(u32,4,(32u+r5),6998688u);
ST(u32,4,(32u+r6),r1,6998691u);
r2=LD(u32,4,(36u+r5),6998694u);
ST(u32,4,(36u+r6),r2,6998697u);
r0=LD(u32,4,(40u+r5),6998700u);
ST(u32,4,(40u+r6),r0,6998703u);
ST(u32,4,(116u+r4),4294967295u,6998706u);
{u32 t=LD(u32,4,(132u+r4),6998714u),p=r4-4;ST(u32,4,p,6998721u,6998714u);r4=p;pc=t;goto out;}
L6acac1:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acad1;
L6acac8:steps+=3;
r6=r3;
r7=r5;
{u32 t=6997600u,p=r4-4;ST(u32,4,p,6998737u,6998732u);r4=p;pc=t;goto out;}
L6acad1:steps+=8;
r1=LD(u32,4,(20u+r4),6998737u);
ST(u32,4,(0u+X->fs),r1,6998741u);
{u32 x=LD(u32,4,r4,6998748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6998749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6998750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6998751u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6998755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6acaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998768u:goto L6acaf0;
case 6998778u:goto L6acafa;
default:goto out_flags;}
L6acaf0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6998768u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998770u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6998778u,6998773u);r4=p;pc=t;goto out;}
L6acafa:steps+=19;
r5=LD(u32,4,(28u+r6),6998778u);
r3=LD(u32,4,(40u+r7),6998781u);
r0=LD(u32,4,(28u+r7),6998784u);
r1=LD(u32,4,(32u+r7),6998787u);
r2=LD(u32,4,(36u+r7),6998790u);
ST(u32,4,(28u+r7),r5,6998793u);
r5=LD(u32,4,(32u+r6),6998796u);
ST(u32,4,(32u+r7),r5,6998799u);
r5=LD(u32,4,(36u+r6),6998802u);
ST(u32,4,(36u+r7),r5,6998805u);
r5=LD(u32,4,(40u+r6),6998808u);
ST(u32,4,(40u+r7),r5,6998811u);
ST(u32,4,(28u+r6),r0,6998814u);
ST(u32,4,(32u+r6),r1,6998817u);
ST(u32,4,(36u+r6),r2,6998820u);
{u32 x=LD(u32,4,r4,6998823u);r4+=4;r5=x;}
ST(u32,4,(40u+r6),r3,6998824u);
{u32 x=LD(u32,4,r4,6998827u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6998828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6acb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6998832u:goto L6acb30;
case 6998910u:goto L6acb7e;
case 6998960u:goto L6acbb0;
case 6999036u:goto L6acbfc;
case 6999078u:goto L6acc26;
case 6999085u:goto L6acc2d;
case 6999088u:goto L6acc30;
case 6999116u:goto L6acc4c;
case 6999163u:goto L6acc7b;
case 6999173u:goto L6acc85;
case 6999175u:goto L6acc87;
case 6999201u:goto L6acca1;
case 6999240u:goto L6accc8;
case 6999283u:goto L6accf3;
case 6999340u:goto L6acd2c;
case 6999350u:goto L6acd36;
case 6999360u:goto L6acd40;
case 6999363u:goto L6acd43;
case 6999434u:goto L6acd8a;
default:goto out_flags;}
L6acb30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998832u);r4=p;}
{u32 x=7799488u,p=r4-4;ST(u32,4,p,x,6998834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6998839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998845u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6998849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6998850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6998851u);r4=p;}
r0=LD(u32,4,(8474856u),6998852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998859u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6998864u);
r0=LD(u32,4,(100u+r4),6998870u);
ST(u32,4,(16u+r4),r0,6998874u);
r5=LD(u32,4,(48u+r4),6998878u);
r0=LD(u32,4,(52u+r4),6998882u);
r7=(2u+r5+(r5<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6998892u);
ST(u32,4,(20u+r4),r5,6998900u);
if(!(sf^of))goto L6acc85;
L6acb7e:steps+=15;
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,6998920u);
r5=(0u+r1+(r3<<0));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998927u);r4=p;}
r0=(4294967252u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6998932u);r4=p;}
ST(u32,4,(24u+r6),15u,6998934u);
ST(u32,4,(20u+r6),0u,6998941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6998948u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6998951u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6998960u,6998955u);r4=p;pc=t;goto out;}
L6acbb0:steps+=22;
r2=LD(u32,4,(4294967280u+r5),6998960u);
r0=(4294967280u+r5);
r1=(28u+r6);
ST(u32,4,(0u+r1),r2,6998969u);
r2=LD(u32,4,(4u+r0),6998971u);
ST(u32,4,(4u+r1),r2,6998974u);
r2=LD(u32,4,(8u+r0),6998977u);
ST(u32,4,(8u+r1),r2,6998980u);
r0=LD(u32,4,(12u+r0),6998983u);
ST(u32,4,(12u+r1),r0,6998986u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(112u+r4),r4,6998994u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6998998u);r4=p;}
ST(u8,1,(132u+r4),1u,6999000u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999008u);r4=p;}
ST(u32,4,(24u+r6),15u,6999010u);
ST(u32,4,(20u+r6),0u,6999017u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999024u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6999027u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6999036u,6999031u);r4=p;pc=t;goto out;}
L6acbfc:steps+=12;
r2=LD(u32,4,(28u+r5),6999036u);
r0=(28u+r5);
ST(u32,4,(28u+r6),r2,6999042u);
r2=LD(u32,4,(4u+r0),6999045u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,6999051u);
r2=LD(u32,4,(8u+r0),6999054u);
ST(u32,4,(8u+r1),r2,6999057u);
r0=LD(u32,4,(12u+r0),6999060u);
ST(u32,4,(12u+r1),r0,6999063u);
ST(u8,1,(128u+r4),0u,6999066u);
{u32 t=LD(u32,4,(104u+r4),6999074u),p=r4-4;ST(u32,4,p,6999078u,6999074u);r4=p;pc=t;goto out;}
L6acc26:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6acc30;
L6acc2d:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6acc30:steps+=11;
r5=LD(u32,4,(48u+r4),6999088u);
r6=r7;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999100u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999102u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999108u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6999116u,6999111u);r4=p;pc=t;goto out;}
L6acc4c:steps+=14;
r2=LD(u32,4,(28u+r6),6999116u);
r0=(28u+r6);
r1=(28u+r5);
ST(u32,4,(0u+r1),r2,6999125u);
r2=LD(u32,4,(4u+r0),6999127u);
ST(u32,4,(4u+r1),r2,6999130u);
r2=LD(u32,4,(8u+r0),6999133u);
ST(u32,4,(8u+r1),r2,6999136u);
r0=LD(u32,4,(12u+r0),6999139u);
ST(u32,4,(48u+r4),r7,6999142u);
r7=(2u+r7+(r7<<0));
{u32 x=r7,y=(LD(u32,4,(52u+r4),6999150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,6999154u);
if((sf^of)){if(steps>=X->end){pc=6998910u;goto out_flags;}goto L6acb7e;}
L6acc7b:steps+=3;
r0=LD(u32,4,(52u+r4),6999163u);
r5=LD(u32,4,(48u+r4),6999167u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6acc85:steps+=1;
if(!zf)goto L6accc8;
L6acc87:steps+=10;
r6=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999183u);r4=p;}
r7=(4294967252u+r0+(r3<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999189u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999193u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6999201u,6999196u);r4=p;pc=t;goto out;}
L6acca1:steps+=13;
r2=LD(u32,4,(28u+r7),6999201u);
r0=(28u+r7);
ST(u32,4,(28u+r6),r2,6999207u);
r2=LD(u32,4,(4u+r0),6999210u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,6999216u);
r2=LD(u32,4,(8u+r0),6999219u);
ST(u32,4,(8u+r1),r2,6999222u);
r0=LD(u32,4,(12u+r0),6999225u);
ST(u32,4,(12u+r1),r0,6999228u);
r1=LD(u32,4,(52u+r4),6999231u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
L6accc8:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,6999245u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999249u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999251u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r6),15u,6999257u);
ST(u32,4,(20u+r6),0u,6999264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6999271u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6999274u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6999283u,6999278u);r4=p;pc=t;goto out;}
L6accf3:steps+=14;
r0=LD(u32,4,(128u+r4),6999283u);
ST(u32,4,(28u+r6),r0,6999290u);
r1=LD(u32,4,(132u+r4),6999293u);
ST(u32,4,(32u+r6),r1,6999300u);
r2=LD(u32,4,(136u+r4),6999303u);
r1=LD(u32,4,(64u+r4),6999310u);
ST(u32,4,(36u+r6),r2,6999314u);
r0=LD(u32,4,(140u+r4),6999317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6999324u);r4=p;}
r1=LD(u32,4,(64u+r4),6999325u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999329u);r4=p;}
r2=r5;
ST(u32,4,(40u+r6),r0,6999332u);
{u32 t=6999824u,p=r4-4;ST(u32,4,p,6999340u,6999335u);r4=p;pc=t;goto out;}
L6acd2c:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),6999343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6acd43;
L6acd36:steps+=3;
r2=LD(u32,4,(60u+r4),6999350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6999354u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6999360u,6999355u);r4=p;pc=t;goto out;}
L6acd40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6acd43:steps+=8;
r1=LD(u32,4,(32u+r4),6999363u);
ST(u32,4,(0u+X->fs),r1,6999367u);
{u32 x=LD(u32,4,r4,6999374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6999376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6999377u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6999381u);r4+=4;goto out;}
L6acd8a:steps+=1;
{pc=LD(u32,4,r4,6999434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6acda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6999456u:goto L6acda0;
default:goto out_flags;}
L6acda0:steps+=2;
ST(u32,4,(4u+r4),r0,6999456u);
{pc=7000368u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6acdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6999472u:goto L6acdb0;
case 6999536u:goto L6acdf0;
case 6999540u:goto L6acdf4;
case 6999545u:goto L6acdf9;
case 6999556u:goto L6ace04;
case 6999566u:goto L6ace0e;
case 6999568u:goto L6ace10;
case 6999573u:goto L6ace15;
case 6999580u:goto L6ace1c;
case 6999589u:goto L6ace25;
default:goto out_flags;}
L6acdb0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999472u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999475u);r4=p;}
{u32 x=7817152u,p=r4-4;ST(u32,4,p,x,6999477u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6999482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999488u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999494u);r4=p;}
r0=LD(u32,4,(8474856u),6999495u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999502u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6999506u);
ST(u32,4,(4294967280u+r5),r4,6999512u);
r6=LD(u32,4,(8u+r5),6999515u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,6999522u);
ST(u32,4,(4294967292u+r5),0u,6999525u);
r4=(0u+r4);
L6acdf0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ace25;
L6acdf4:steps+=1;
{u32 t=6997056u,p=r4-4;ST(u32,4,p,6999545u,6999540u);r4=p;pc=t;goto out;}
L6acdf9:steps+=4;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,6999548u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6999536u;goto out_flags;}goto L6acdf0;}
L6ace04:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6999556u);
r7=LD(u32,4,(8u+r5),6999559u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ace1c;
L6ace0e:steps+=1;
r7=r7;
L6ace10:steps+=1;
{u32 t=4235744u,p=r4-4;ST(u32,4,p,6999573u,6999568u);r4=p;pc=t;goto out;}
L6ace15:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6999568u;goto out_flags;}goto L6ace10;}
L6ace1c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999580u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999582u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6999589u,6999584u);r4=p;pc=t;goto out;}
L6ace25:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6999591u);
ST(u32,4,(0u+X->fs),r1,6999594u);
{u32 x=LD(u32,4,r4,6999601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6999603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6999604u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6999607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6999608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ace40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6999616u:goto L6ace40;
case 6999680u:goto L6ace80;
case 6999684u:goto L6ace84;
case 6999689u:goto L6ace89;
case 6999700u:goto L6ace94;
case 6999710u:goto L6ace9e;
case 6999712u:goto L6acea0;
case 6999717u:goto L6acea5;
case 6999724u:goto L6aceac;
case 6999733u:goto L6aceb5;
default:goto out_flags;}
L6ace40:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999616u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999619u);r4=p;}
{u32 x=7817120u,p=r4-4;ST(u32,4,p,x,6999621u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6999626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999632u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999637u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999638u);r4=p;}
r0=LD(u32,4,(8474856u),6999639u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999646u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6999650u);
ST(u32,4,(4294967280u+r5),r4,6999656u);
r6=LD(u32,4,(8u+r5),6999659u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,6999666u);
ST(u32,4,(4294967292u+r5),0u,6999669u);
r4=(0u+r4);
L6ace80:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aceb5;
L6ace84:steps+=1;
{u32 t=6997168u,p=r4-4;ST(u32,4,p,6999689u,6999684u);r4=p;pc=t;goto out;}
L6ace89:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,6999692u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6999680u;goto out_flags;}goto L6ace80;}
L6ace94:steps+=4;
r6=LD(u32,4,(4294967276u+r5),6999700u);
r7=LD(u32,4,(8u+r5),6999703u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aceac;
L6ace9e:steps+=1;
r7=r7;
L6acea0:steps+=1;
{u32 t=6993472u,p=r4-4;ST(u32,4,p,6999717u,6999712u);r4=p;pc=t;goto out;}
L6acea5:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6999712u;goto out_flags;}goto L6acea0;}
L6aceac:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999724u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999726u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6999733u,6999728u);r4=p;pc=t;goto out;}
L6aceb5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6999735u);
ST(u32,4,(0u+X->fs),r1,6999738u);
{u32 x=LD(u32,4,r4,6999745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6999746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6999747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6999748u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6999751u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6999752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6999760u:goto L6aced0;
case 6999770u:goto L6aceda;
default:goto out_flags;}
L6aced0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999760u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999762u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,6999770u,6999765u);r4=p;pc=t;goto out;}
L6aceda:steps+=19;
r5=LD(u32,4,(28u+r6),6999770u);
r3=LD(u32,4,(40u+r7),6999773u);
r0=LD(u32,4,(28u+r7),6999776u);
r1=LD(u32,4,(32u+r7),6999779u);
r2=LD(u32,4,(36u+r7),6999782u);
ST(u32,4,(28u+r7),r5,6999785u);
r5=LD(u32,4,(32u+r6),6999788u);
ST(u32,4,(32u+r7),r5,6999791u);
r5=LD(u32,4,(36u+r6),6999794u);
ST(u32,4,(36u+r7),r5,6999797u);
r5=LD(u32,4,(40u+r6),6999800u);
ST(u32,4,(40u+r7),r5,6999803u);
ST(u32,4,(28u+r6),r0,6999806u);
ST(u32,4,(32u+r6),r1,6999809u);
ST(u32,4,(36u+r6),r2,6999812u);
{u32 x=LD(u32,4,r4,6999815u);r4+=4;r5=x;}
ST(u32,4,(40u+r6),r3,6999816u);
{u32 x=LD(u32,4,r4,6999819u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6999820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6acf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6999824u:goto L6acf10;
case 6999905u:goto L6acf61;
case 6999948u:goto L6acf8c;
case 7000047u:goto L6acfef;
case 7000086u:goto L6ad016;
case 7000093u:goto L6ad01d;
case 7000114u:goto L6ad032;
case 7000166u:goto L6ad066;
case 7000189u:goto L6ad07d;
case 7000224u:goto L6ad0a0;
case 7000234u:goto L6ad0aa;
case 7000237u:goto L6ad0ad;
default:goto out_flags;}
L6acf10:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999824u);r4=p;}
{u32 x=7799440u,p=r4-4;ST(u32,4,p,x,6999826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6999831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999837u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6999841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6999842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6999843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6999844u);r4=p;}
r0=LD(u32,4,(8474856u),6999845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6999852u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6999857u);
r3=r2;
r0=LD(u32,4,(52u+r4),6999865u);
ST(u32,4,(20u+r4),r0,6999869u);
ST(u32,4,(24u+r4),r1,6999873u);
r0=(4294967295u+r3);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=LD(u32,4,(56u+r4),6999887u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),0u,6999891u);
if(!(sf^of))goto L6ad066;
L6acf61:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,6999910u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6999914u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6999916u);r4=p;}
r2=(112u+r4);
ST(u32,4,(24u+r6),15u,6999922u);
ST(u32,4,(20u+r6),0u,6999929u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6999936u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6999939u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6999948u,6999943u);r4=p;pc=t;goto out;}
L6acf8c:steps+=24;
r0=LD(u32,4,(132u+r4),6999948u);
ST(u32,4,(28u+r6),r0,6999955u);
r1=LD(u32,4,(136u+r4),6999958u);
ST(u32,4,(32u+r6),r1,6999965u);
r2=LD(u32,4,(140u+r4),6999968u);
ST(u32,4,(36u+r6),r2,6999975u);
r0=LD(u32,4,(144u+r4),6999978u);
ST(u32,4,(40u+r6),r0,6999985u);
r2=LD(u32,4,(64u+r4),6999988u);
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(120u+r4),r4,7000002u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000006u);r4=p;}
ST(u8,1,(136u+r4),1u,7000008u);
r7=(0u+r1+(r2<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000019u);r4=p;}
ST(u32,4,(24u+r6),15u,7000021u);
ST(u32,4,(20u+r6),0u,7000028u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000035u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7000038u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000047u,7000042u);r4=p;pc=t;goto out;}
L6acfef:steps+=11;
r1=LD(u32,4,(28u+r7),7000047u);
ST(u32,4,(28u+r6),r1,7000050u);
r2=LD(u32,4,(32u+r7),7000053u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,7000059u);
r1=LD(u32,4,(36u+r7),7000062u);
ST(u32,4,(8u+r0),r1,7000065u);
r2=LD(u32,4,(40u+r7),7000068u);
ST(u32,4,(12u+r0),r2,7000071u);
ST(u8,1,(132u+r4),0u,7000074u);
{u32 t=LD(u32,4,(112u+r4),7000082u),p=r4-4;ST(u32,4,p,7000086u,7000082u);r4=p;pc=t;goto out;}
L6ad016:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad066;
L6ad01d:steps+=8;
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),7000098u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000102u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000106u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000114u,7000109u);r4=p;pc=t;goto out;}
L6ad032:steps+=18;
r2=LD(u32,4,(28u+r7),7000114u);
r0=(28u+r7);
ST(u32,4,(28u+r6),r2,7000120u);
r2=LD(u32,4,(4u+r0),7000123u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,7000129u);
r2=LD(u32,4,(8u+r0),7000132u);
ST(u32,4,(8u+r1),r2,7000135u);
r0=LD(u32,4,(12u+r0),7000138u);
ST(u32,4,(12u+r1),r0,7000141u);
r0=(4294967295u+r5);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r5;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(56u+r4),7000154u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((sf^of)){if(steps>=X->end){pc=6999905u;goto out_flags;}goto L6acf61;}
L6ad066:steps+=8;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7000169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000173u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000175u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000181u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000189u,7000184u);r4=p;pc=t;goto out;}
L6ad07d:steps+=10;
{u32 x=LD(u32,4,(84u+r4),7000189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),7000194u);
r0=LD(u32,4,(92u+r4),7000198u);
r1=LD(u32,4,(96u+r4),7000202u);
ST(u32,4,(28u+r3),r2,7000206u);
r2=LD(u32,4,(100u+r4),7000209u);
ST(u32,4,(32u+r3),r0,7000213u);
ST(u32,4,(36u+r3),r1,7000216u);
ST(u32,4,(40u+r3),r2,7000219u);
if(cf)goto L6ad0ad;
L6ad0a0:steps+=3;
r0=LD(u32,4,(64u+r4),7000224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7000234u,7000229u);r4=p;pc=t;goto out;}
L6ad0aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad0ad:steps+=9;
r1=LD(u32,4,(36u+r4),7000237u);
ST(u32,4,(0u+X->fs),r1,7000241u);
{u32 x=LD(u32,4,r4,7000248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7000249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7000252u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7000256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7000272u:goto L6ad0d0;
case 7000315u:goto L6ad0fb;
case 7000358u:goto L6ad126;
default:goto out_flags;}
L6ad0d0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000274u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(52u+r4),r4,7000280u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000290u);r4=p;}
{u32 x=r7,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,7000294u);
ST(u32,4,(20u+r6),r0,7000301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000304u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),7000307u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000315u,7000310u);r4=p;pc=t;goto out;}
L6ad0fb:steps+=14;
r1=LD(u32,4,(28u+r7),7000315u);
ST(u32,4,(28u+r6),r1,7000318u);
r2=LD(u32,4,(32u+r7),7000321u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,7000327u);
r1=LD(u32,4,(36u+r7),7000330u);
ST(u32,4,(8u+r0),r1,7000333u);
r2=LD(u32,4,(40u+r7),7000336u);
ST(u32,4,(12u+r0),r2,7000339u);
r2=LD(u32,4,(64u+r4),7000342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000346u);r4=p;}
r1=r7;
r7=LD(u32,4,(64u+r4),7000349u);
{u32 t=7000928u,p=r4-4;ST(u32,4,p,7000358u,7000353u);r4=p;pc=t;goto out;}
L6ad126:steps+=5;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7000361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000363u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7000364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7000368u:goto L6ad130;
case 7000484u:goto L6ad1a4;
case 7000501u:goto L6ad1b5;
case 7000509u:goto L6ad1bd;
case 7000517u:goto L6ad1c5;
case 7000546u:goto L6ad1e2;
case 7000550u:goto L6ad1e6;
case 7000587u:goto L6ad20b;
case 7000638u:goto L6ad23e;
case 7000642u:goto L6ad242;
case 7000646u:goto L6ad246;
case 7000658u:goto L6ad252;
case 7000714u:goto L6ad28a;
case 7000720u:goto L6ad290;
case 7000731u:goto L6ad29b;
case 7000735u:goto L6ad29f;
case 7000751u:goto L6ad2af;
case 7000794u:goto L6ad2da;
case 7000804u:goto L6ad2e4;
case 7000807u:goto L6ad2e7;
case 7000829u:goto L6ad2fd;
case 7000856u:goto L6ad318;
default:goto out_flags;}
L6ad130:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000368u);r4=p;}
{u32 x=7799384u,p=r4-4;ST(u32,4,p,x,7000370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7000375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7000385u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7000392u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000396u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000399u);r4=p;}
r0=LD(u32,4,(8474856u),7000400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000407u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7000412u);
r0=LD(u32,4,(104u+r4),7000418u);
r7=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7000433u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7000433u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,7000440u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7000456u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7000456u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r7,7000472u);
ST(u32,4,(20u+r4),r0,7000476u);
r6=r5;
if(zf)goto L6ad1b5;
L6ad1a4:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7000485u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7000485u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,7000487u);
r0=LD(u32,4,(20u+r4),7000491u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=7000484u;goto out_flags;}goto L6ad1a4;}
L6ad1b5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ad2fd;
L6ad1bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ad2fd;
L6ad1c5:steps+=10;
r3=r0;
r6=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=28u;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r6,7000536u);
ST(u32,4,(36u+r4),r0,7000540u);
goto L6ad1e6;
L6ad1e2:steps+=1;
r6=LD(u32,4,(24u+r4),7000546u);
L6ad1e6:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000550u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000554u);r4=p;}
r1=(52u+r4);
r7=r3;
ST(u32,4,(76u+r4),15u,7000561u);
ST(u32,4,(72u+r4),0u,7000569u);
ST(u8,1,(56u+r4),0u,7000577u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000587u,7000582u);r4=p;pc=t;goto out;}
L6ad20b:steps+=13;
r0=LD(u32,4,(36u+r4),7000587u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(0u+r0+(r6<<0)),7000593u);
r2=LD(u32,4,(4u+r0+(r6<<0)),7000596u);
ST(u32,4,(68u+r4),r1,7000600u);
r1=LD(u32,4,(8u+r0+(r6<<0)),7000604u);
ST(u32,4,(72u+r4),r2,7000608u);
r2=LD(u32,4,(12u+r0+(r6<<0)),7000612u);
ST(u32,4,(76u+r4),r1,7000616u);
ST(u32,4,(80u+r4),r2,7000620u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),7000624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),0u,7000628u);
if(!zf)goto L6ad242;
L6ad23e:steps+=1;
r6=LD(u32,4,(28u+r4),7000638u);
L6ad242:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad29f;
L6ad246:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000646u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000650u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000658u,7000653u);r4=p;pc=t;goto out;}
L6ad252:steps+=20;
r1=LD(u32,4,(28u+r6),7000658u);
ST(u32,4,(28u+r7),r1,7000661u);
r2=LD(u32,4,(32u+r6),7000664u);
r0=(28u+r7);
ST(u32,4,(4u+r0),r2,7000670u);
r1=LD(u32,4,(36u+r6),7000673u);
ST(u32,4,(8u+r0),r1,7000676u);
r2=LD(u32,4,(40u+r6),7000679u);
r1=LD(u32,4,(32u+r4),7000682u);
ST(u32,4,(12u+r0),r2,7000686u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7000696u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7000696u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L6ad290;
L6ad28a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7000714u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ad29b;
L6ad290:steps+=4;
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),7000727u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ad29b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7000646u;goto out_flags;}goto L6ad246;}
L6ad29f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000737u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000743u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000751u,7000746u);r4=p;pc=t;goto out;}
L6ad2af:steps+=11;
r1=LD(u32,4,(68u+r4),7000751u);
r2=LD(u32,4,(72u+r4),7000755u);
r0=LD(u32,4,(76u+r4),7000759u);
ST(u32,4,(28u+r7),r1,7000763u);
r1=LD(u32,4,(80u+r4),7000766u);
ST(u32,4,(32u+r7),r2,7000770u);
ST(u32,4,(96u+r4),4294967295u,7000773u);
{u32 x=LD(u32,4,(64u+r4),7000781u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r7),r0,7000786u);
ST(u32,4,(40u+r7),r1,7000789u);
if(cf)goto L6ad2e7;
L6ad2da:steps+=3;
r2=LD(u32,4,(44u+r4),7000794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7000798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7000804u,7000799u);r4=p;pc=t;goto out;}
L6ad2e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad2e7:steps+=6;
r0=LD(u32,4,(20u+r4),7000807u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7000819u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7000546u;goto out_flags;}goto L6ad1e2;}
L6ad2fd:steps+=10;
r1=LD(u32,4,(88u+r4),7000829u);
ST(u32,4,(0u+X->fs),r1,7000833u);
{u32 x=LD(u32,4,r4,7000840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7000841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000843u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7000844u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),7000845u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7000856u,7000851u);r4=p;pc=t;goto out;}
L6ad318:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7000859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7000864u:goto L6ad320;
default:goto out_flags;}
L6ad320:steps+=25;
r2=LD(u32,4,(0u+r1),7000864u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000866u);r4=p;}
r3=LD(u32,4,(12u+r1),7000867u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000870u);r4=p;}
r5=LD(u32,4,(0u+r0),7000871u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000873u);r4=p;}
r6=LD(u32,4,(4u+r1),7000874u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000877u);r4=p;}
r7=LD(u32,4,(8u+r1),7000878u);
ST(u32,4,(0u+r1),r5,7000881u);
r5=LD(u32,4,(4u+r0),7000883u);
ST(u32,4,(4u+r1),r5,7000886u);
r5=LD(u32,4,(8u+r0),7000889u);
ST(u32,4,(8u+r1),r5,7000892u);
r5=LD(u32,4,(12u+r0),7000895u);
ST(u32,4,(12u+r1),r5,7000898u);
ST(u32,4,(0u+r0),r2,7000901u);
ST(u32,4,(4u+r0),r6,7000903u);
ST(u32,4,(8u+r0),r7,7000906u);
{u32 x=LD(u32,4,r4,7000909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7000910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7000911u);r4+=4;r5=x;}
ST(u32,4,(12u+r0),r3,7000912u);
{u32 x=LD(u32,4,r4,7000915u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7000916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7000928u:goto L6ad360;
case 7000990u:goto L6ad39e;
case 7001061u:goto L6ad3e5;
case 7001121u:goto L6ad421;
case 7001131u:goto L6ad42b;
case 7001141u:goto L6ad435;
case 7001144u:goto L6ad438;
default:goto out_flags;}
L6ad360:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000928u);r4=p;}
{u32 x=7817080u,p=r4-4;ST(u32,4,p,x,7000930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7000935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7000942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7000943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7000944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7000945u);r4=p;}
r0=LD(u32,4,(8474856u),7000946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7000953u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7000958u);
r5=LD(u32,4,(36u+r4),7000964u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7000972u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7000974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7000976u);r4=p;}
ST(u32,4,(40u+r4),0u,7000977u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7000990u,7000985u);r4=p;pc=t;goto out;}
L6ad39e:steps+=22;
r1=LD(u32,4,(28u+r7),7000990u);
ST(u32,4,(28u+r6),r1,7000993u);
r2=LD(u32,4,(32u+r7),7000996u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,7001002u);
r1=LD(u32,4,(36u+r7),7001005u);
ST(u32,4,(8u+r0),r1,7001008u);
r2=LD(u32,4,(40u+r7),7001011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001014u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,7001020u);
ST(u32,4,(12u+r0),r2,7001024u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7001027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7001029u);r4=p;}
r0=(96u+r4);
ST(u32,4,(24u+r6),15u,7001035u);
ST(u32,4,(20u+r6),0u,7001042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001049u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7001052u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7001061u,7001056u);r4=p;pc=t;goto out;}
L6ad3e5:steps+=19;
r1=LD(u32,4,(116u+r4),7001061u);
ST(u32,4,(28u+r6),r1,7001065u);
r2=LD(u32,4,(120u+r4),7001068u);
ST(u32,4,(32u+r6),r2,7001072u);
r0=LD(u32,4,(124u+r4),7001075u);
ST(u32,4,(36u+r6),r0,7001079u);
r1=LD(u32,4,(128u+r4),7001082u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7001096u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7001096u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7001109u);r4=p;}
r3=r7;
ST(u32,4,(40u+r6),r1,7001113u);
{u32 t=6998832u,p=r4-4;ST(u32,4,p,7001121u,7001116u);r4=p;pc=t;goto out;}
L6ad421:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),7001124u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ad438;
L6ad42b:steps+=3;
r1=LD(u32,4,(44u+r4),7001131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7001135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7001141u,7001136u);r4=p;pc=t;goto out;}
L6ad435:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ad438:steps+=8;
r1=LD(u32,4,(20u+r4),7001144u);
ST(u32,4,(0u+X->fs),r1,7001148u);
{u32 x=LD(u32,4,r4,7001155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7001157u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7001158u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7001162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7001168u:goto L6ad450;
case 7001244u:goto L6ad49c;
case 7001252u:goto L6ad4a4;
default:goto out_flags;}
L6ad450:steps+=16;
r1=LD(u32,4,(4u+r4),7001168u);
r2=LD(u32,4,(12u+r4),7001172u);
ST(u32,4,(4u+r0),r1,7001176u);
r1=LD(u32,4,(8u+r4),7001179u);
ST(u32,4,(0u+r0),8039080u,7001183u);
ST(u32,4,(12u+r0),r2,7001189u);
r2=LD(u32,4,(20u+r4),7001192u);
ST(u32,4,(8u+r0),r1,7001196u);
r1=LD(u32,4,(16u+r4),7001199u);
ST(u32,4,(20u+r0),r2,7001203u);
r2=LD(u32,4,(28u+r4),7001206u);
ST(u32,4,(16u+r0),r1,7001210u);
r1=LD(u32,4,(24u+r4),7001213u);
ST(u32,4,(28u+r0),r2,7001217u);
ST(u32,4,(24u+r0),r1,7001220u);
{pc=LD(u32,4,r4,7001223u);r4+=32;goto out;}
L6ad49c:steps+=3;
r1=LD(u32,4,(24u+r0),7001244u);
r0=LD(u32,4,(28u+r0),7001247u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L6ad4a4:steps+=1;
{pc=LD(u32,4,r4,7001252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7001264u:goto L6ad4b0;
case 7001335u:goto L6ad4f7;
case 7001343u:goto L6ad4ff;
case 7001347u:goto L6ad503;
case 7001352u:goto L6ad508;
case 7001361u:goto L6ad511;
case 7001384u:goto L6ad528;
case 7001517u:goto L6ad5ad;
default:goto out_flags;}
L6ad4b0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7001270u);r4=p;}
{u32 x=7817040u,p=r4-4;ST(u32,4,p,x,7001272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7001277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001283u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7001289u);r4=p;}
r0=LD(u32,4,(8474856u),7001290u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7001297u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7001302u);
r7=LD(u32,4,(8u+r5),7001308u);
r6=r1;
r0=LD(u32,4,(8u+r6),7001313u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r0,7001319u);
r3=(8u+r5);
r0=(28u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7001335u,7001330u);r4=p;pc=t;goto out;}
L6ad4f7:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7001337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad503;
L6ad4ff:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad508;
L6ad503:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001352u,7001347u);r4=p;pc=t;goto out;}
L6ad508:steps+=3;
r1=LD(u32,4,(24u+r4),7001352u);
{u32 x=LD(u32,4,(4u+r3),7001356u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad528;
L6ad511:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7001363u);
ST(u32,4,(0u+X->fs),r1,7001367u);
{u32 x=LD(u32,4,r4,7001374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7001376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7001377u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7001380u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7001381u);r4+=32;goto out;}
L6ad528:steps+=33;
r3=LD(u32,4,(20u+r5),7001384u);
r0=LD(u32,4,(16u+r5),7001387u);
r1=LD(u32,4,(12u+r5),7001390u);
r2=LD(u32,4,(24u+r5),7001393u);
ST(u32,4,(56u+r4),r3,7001396u);
r3=LD(u32,4,(32u+r5),7001400u);
ST(u32,4,(68u+r4),r3,7001403u);
r3=LD(u32,4,(28u+r5),7001407u);
ST(u32,4,(40u+r4),8039080u,7001410u);
ST(u32,4,(44u+r4),r7,7001418u);
ST(u32,4,(52u+r4),r0,7001422u);
ST(u32,4,(48u+r4),r1,7001426u);
ST(u32,4,(60u+r4),r2,7001430u);
ST(u32,4,(64u+r4),r3,7001434u);
ST(u32,4,(120u+r4),0u,7001438u);
ST(u32,4,(88u+r4),r0,7001446u);
r0=LD(u32,4,(32u+r5),7001450u);
ST(u32,4,(96u+r4),r2,7001453u);
r2=LD(u32,4,(20u+r5),7001457u);
ST(u32,4,(72u+r4),r7,7001460u);
ST(u32,4,(76u+r4),8039080u,7001464u);
ST(u32,4,(80u+r4),r7,7001472u);
ST(u32,4,(84u+r4),r1,7001476u);
ST(u32,4,(92u+r4),r2,7001480u);
ST(u32,4,(104u+r4),r0,7001484u);
ST(u32,4,(100u+r4),r3,7001488u);
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7001496u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7001501u);r4=p;}
r3=r6;
ST(u8,1,(128u+r4),1u,7001504u);
{u32 t=7002848u,p=r4-4;ST(u32,4,p,7001517u,7001512u);r4=p;pc=t;goto out;}
L6ad5ad:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),7001519u);
ST(u32,4,(0u+X->fs),r1,7001523u);
{u32 x=LD(u32,4,r4,7001530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7001531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7001532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7001533u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7001536u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7001537u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7001552u:goto L6ad5d0;
case 7001578u:goto L6ad5ea;
case 7001593u:goto L6ad5f9;
case 7001597u:goto L6ad5fd;
case 7001602u:goto L6ad602;
case 7001612u:goto L6ad60c;
case 7001622u:goto L6ad616;
case 7001630u:goto L6ad61e;
case 7001634u:goto L6ad622;
case 7001639u:goto L6ad627;
case 7001644u:goto L6ad62c;
case 7001649u:goto L6ad631;
case 7001661u:goto L6ad63d;
case 7001667u:goto L6ad643;
case 7001675u:goto L6ad64b;
default:goto out_flags;}
L6ad5d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001562u);r4=p;}
r6=(4u+r7);
r3=(8u+r5);
r0=(8u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7001578u,7001573u);r4=p;pc=t;goto out;}
L6ad5ea:steps+=5;
r3=LD(u32,4,(8u+r4),7001578u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7001584u);
ST(u32,4,(20u+r4),r0,7001587u);
if(zf)goto L6ad5fd;
L6ad5f9:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad602;
L6ad5fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001602u,7001597u);r4=p;pc=t;goto out;}
L6ad602:steps+=3;
r6=LD(u32,4,(12u+r4),7001602u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),7001606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad616;
L6ad60c:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7001614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7001615u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7001618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7001619u);r4+=8;goto out;}
L6ad616:steps+=4;
r2=LD(u32,4,(0u+r7),7001622u);
r0=LD(u32,4,(0u+r2),7001624u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7001630u,7001628u);r4=p;pc=t;goto out;}
L6ad61e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad627;
L6ad622:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001639u,7001634u);r4=p;pc=t;goto out;}
L6ad627:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7001639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad631;
L6ad62c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001649u,7001644u);r4=p;pc=t;goto out;}
L6ad631:steps+=4;
r0=(16u+r6);
ST(u32,4,(28u+r7),r0,7001652u);
{u32 x=LD(u32,4,(24u+r0),7001655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad643;
L6ad63d:steps+=2;
{u32 x=LD(u32,4,(28u+r0),7001661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad64b;
L6ad643:steps+=3;
r1=LD(u32,4,(24u+r0),7001667u);
r2=LD(u32,4,(28u+r0),7001670u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7001675u,7001673u);r4=p;pc=t;goto out;}
L6ad64b:steps+=6;
{u32 x=LD(u32,4,r4,7001675u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7001678u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7001681u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7001682u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7001696u:goto L6ad660;
case 7001726u:goto L6ad67e;
case 7001737u:goto L6ad689;
case 7001741u:goto L6ad68d;
case 7001746u:goto L6ad692;
case 7001756u:goto L6ad69c;
case 7001782u:goto L6ad6b6;
case 7001793u:goto L6ad6c1;
case 7001797u:goto L6ad6c5;
case 7001802u:goto L6ad6ca;
case 7001814u:goto L6ad6d6;
case 7001818u:goto L6ad6da;
case 7001823u:goto L6ad6df;
case 7001828u:goto L6ad6e4;
case 7001833u:goto L6ad6e9;
case 7001848u:goto L6ad6f8;
case 7001853u:goto L6ad6fd;
case 7001858u:goto L6ad702;
case 7001863u:goto L6ad707;
case 7001875u:goto L6ad713;
case 7001880u:goto L6ad718;
case 7001885u:goto L6ad71d;
case 7001890u:goto L6ad722;
case 7001898u:goto L6ad72a;
case 7001903u:goto L6ad72f;
case 7001915u:goto L6ad73b;
case 7001920u:goto L6ad740;
case 7001927u:goto L6ad747;
case 7001934u:goto L6ad74e;
case 7001938u:goto L6ad752;
case 7001942u:goto L6ad756;
case 7001947u:goto L6ad75b;
case 7001953u:goto L6ad761;
case 7001964u:goto L6ad76c;
case 7001972u:goto L6ad774;
case 7001977u:goto L6ad779;
case 7001986u:goto L6ad782;
case 7001991u:goto L6ad787;
case 7002003u:goto L6ad793;
case 7002009u:goto L6ad799;
case 7002017u:goto L6ad7a1;
case 7002028u:goto L6ad7ac;
default:goto out_flags;}
L6ad660:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7001696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7001705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7001706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7001707u);r4=p;}
r7=LD(u32,4,(8u+r5),7001708u);
r6=(4u+r7);
r3=(12u+r5);
r0=(24u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7001726u,7001721u);r4=p;pc=t;goto out;}
L6ad67e:steps+=4;
r0=LD(u32,4,(24u+r4),7001726u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7001732u);
if(zf)goto L6ad68d;
L6ad689:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad692;
L6ad68d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001746u,7001741u);r4=p;pc=t;goto out;}
L6ad692:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7001746u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad7ac;
L6ad69c:steps+=7;
r0=LD(u32,4,(28u+r7),7001756u);
r1=LD(u32,4,(4u+r0),7001759u);
r6=(16u+r7);
r3=(12u+r4);
r0=(16u+r4);
ST(u32,4,(12u+r4),r1,7001773u);
{u32 t=7003408u,p=r4-4;ST(u32,4,p,7001782u,7001777u);r4=p;pc=t;goto out;}
L6ad6b6:steps+=4;
r7=LD(u32,4,(16u+r4),7001782u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7001788u);
if(zf)goto L6ad6c5;
L6ad6c1:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad6ca;
L6ad6c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001802u,7001797u);r4=p;pc=t;goto out;}
L6ad6ca:steps+=3;
r6=LD(u32,4,(20u+r4),7001802u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad7ac;
L6ad6d6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad6df;
L6ad6da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001823u,7001818u);r4=p;pc=t;goto out;}
L6ad6df:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7001823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad6e9;
L6ad6e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001833u,7001828u);r4=p;pc=t;goto out;}
L6ad6e9:steps+=5;
r0=LD(u32,4,(24u+r6),7001833u);
{u32 x=LD(u32,4,(20u+r6),7001836u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(16u+r6);
ST(u32,4,(16u+r4),r0,7001842u);
if((cf|zf))goto L6ad6fd;
L6ad6f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001853u,7001848u);r4=p;pc=t;goto out;}
L6ad6fd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7001853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad707;
L6ad702:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001863u,7001858u);r4=p;pc=t;goto out;}
L6ad707:steps+=4;
r0=LD(u32,4,(8u+r3),7001863u);
{u32 x=LD(u32,4,(4u+r3),7001866u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7001869u);
if((cf|zf))goto L6ad718;
L6ad713:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001880u,7001875u);r4=p;pc=t;goto out;}
L6ad718:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7001880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad722;
L6ad71d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001890u,7001885u);r4=p;pc=t;goto out;}
L6ad722:steps+=3;
r6=LD(u32,4,(4u+r3),7001890u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7001893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ad72f;
L6ad72a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001903u,7001898u);r4=p;pc=t;goto out;}
L6ad72f:steps+=4;
r0=LD(u32,4,(12u+r4),7001903u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,7001909u);
if(zf)goto L6ad74e;
L6ad73b:steps+=1;
goto L6ad740;
L6ad740:steps+=3;
r2=LD(u32,4,(12u+r5),7001920u);
{u32 x=LD(u32,4,(0u+r6),7001923u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad74e;
L6ad747:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7001920u;goto out_flags;}goto L6ad740;}
L6ad74e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad756;
L6ad752:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad75b;
L6ad756:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001947u,7001942u);r4=p;pc=t;goto out;}
L6ad75b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r4),7001947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad7ac;
L6ad761:steps+=5;
r6=LD(u32,4,(8u+r5),7001953u);
r0=LD(u32,4,(0u+r6),7001956u);
r2=LD(u32,4,(0u+r0),7001958u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7001964u,7001962u);r4=p;pc=t;goto out;}
L6ad76c:steps+=3;
r3=LD(u32,4,(24u+r4),7001964u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad779;
L6ad774:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001977u,7001972u);r4=p;pc=t;goto out;}
L6ad779:steps+=3;
r7=LD(u32,4,(28u+r4),7001977u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7001981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad787;
L6ad782:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7001991u,7001986u);r4=p;pc=t;goto out;}
L6ad787:steps+=4;
r0=(16u+r7);
ST(u32,4,(28u+r6),r0,7001994u);
{u32 x=LD(u32,4,(24u+r0),7001997u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad799;
L6ad793:steps+=2;
{u32 x=LD(u32,4,(28u+r0),7002003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad7a1;
L6ad799:steps+=3;
r1=LD(u32,4,(24u+r0),7002009u);
r0=LD(u32,4,(28u+r0),7002012u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7002017u,7002015u);r4=p;pc=t;goto out;}
L6ad7a1:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7002019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002021u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002025u);r4+=12;goto out;}
L6ad7ac:steps+=7;
{u32 x=LD(u32,4,r4,7002028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002029u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7002032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002036u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002048u:goto L6ad7c0;
case 7002085u:goto L6ad7e5;
case 7002100u:goto L6ad7f4;
case 7002104u:goto L6ad7f8;
case 7002109u:goto L6ad7fd;
case 7002123u:goto L6ad80b;
case 7002131u:goto L6ad813;
case 7002136u:goto L6ad818;
case 7002141u:goto L6ad81d;
case 7002146u:goto L6ad822;
case 7002157u:goto L6ad82d;
case 7002170u:goto L6ad83a;
case 7002175u:goto L6ad83f;
case 7002180u:goto L6ad844;
case 7002187u:goto L6ad84b;
case 7002197u:goto L6ad855;
case 7002202u:goto L6ad85a;
case 7002217u:goto L6ad869;
case 7002225u:goto L6ad871;
case 7002233u:goto L6ad879;
case 7002238u:goto L6ad87e;
case 7002247u:goto L6ad887;
case 7002252u:goto L6ad88c;
case 7002264u:goto L6ad898;
case 7002270u:goto L6ad89e;
case 7002278u:goto L6ad8a6;
case 7002286u:goto L6ad8ae;
default:goto out_flags;}
L6ad7c0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7002048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r7),7002057u);
r1=LD(u32,4,(4u+r0),7002060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7002064u);r4=p;}
r6=(16u+r7);
r3=(8u+r4);
r0=(16u+r4);
ST(u32,4,(8u+r4),r1,7002076u);
{u32 t=7003408u,p=r4-4;ST(u32,4,p,7002085u,7002080u);r4=p;pc=t;goto out;}
L6ad7e5:steps+=5;
r0=LD(u32,4,(16u+r4),7002085u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),7002091u);
ST(u32,4,(12u+r4),r2,7002094u);
if(zf)goto L6ad7f8;
L6ad7f4:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad7fd;
L6ad7f8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002109u,7002104u);r4=p;pc=t;goto out;}
L6ad7fd:steps+=3;
r3=LD(u32,4,(20u+r4),7002109u);
{u32 x=r3,y=(LD(u32,4,(12u+r4),7002113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad8ae;
L6ad80b:steps+=3;
r6=LD(u32,4,(16u+r4),7002123u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad818;
L6ad813:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002136u,7002131u);r4=p;pc=t;goto out;}
L6ad818:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7002136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad822;
L6ad81d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002146u,7002141u);r4=p;pc=t;goto out;}
L6ad822:steps+=3;
r1=LD(u32,4,(20u+r3),7002146u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad8ae;
L6ad82d:steps+=5;
r0=LD(u32,4,(24u+r3),7002157u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad8ae;
L6ad83a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7002170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad844;
L6ad83f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002180u,7002175u);r4=p;pc=t;goto out;}
L6ad844:steps+=3;
r0=LD(u32,4,(20u+r3),7002180u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad855;
L6ad84b:steps+=4;
r1=LD(u32,4,(24u+r3),7002187u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6ad85a;
L6ad855:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002202u,7002197u);r4=p;pc=t;goto out;}
L6ad85a:steps+=4;
r3=LD(u32,4,(20u+r3),7002202u);
r6=(4u+r7);
r0=(16u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7002217u,7002212u);r4=p;pc=t;goto out;}
L6ad869:steps+=4;
r2=LD(u32,4,(0u+r7),7002217u);
r0=LD(u32,4,(0u+r2),7002219u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7002225u,7002223u);r4=p;pc=t;goto out;}
L6ad871:steps+=3;
r3=LD(u32,4,(16u+r4),7002225u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad87e;
L6ad879:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002238u,7002233u);r4=p;pc=t;goto out;}
L6ad87e:steps+=3;
r6=LD(u32,4,(20u+r4),7002238u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),7002242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad88c;
L6ad887:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002252u,7002247u);r4=p;pc=t;goto out;}
L6ad88c:steps+=4;
r0=(16u+r6);
ST(u32,4,(28u+r7),r0,7002255u);
{u32 x=LD(u32,4,(24u+r0),7002258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad89e;
L6ad898:steps+=2;
{u32 x=LD(u32,4,(28u+r0),7002264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad8a6;
L6ad89e:steps+=3;
r1=LD(u32,4,(24u+r0),7002270u);
r2=LD(u32,4,(28u+r0),7002273u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7002278u,7002276u);r4=p;pc=t;goto out;}
L6ad8a6:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7002280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002285u);r4+=4;goto out;}
L6ad8ae:steps+=6;
{u32 x=LD(u32,4,r4,7002286u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7002289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ad8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002304u:goto L6ad8c0;
case 7002369u:goto L6ad901;
case 7002377u:goto L6ad909;
case 7002381u:goto L6ad90d;
case 7002386u:goto L6ad912;
case 7002395u:goto L6ad91b;
case 7002410u:goto L6ad92a;
case 7002418u:goto L6ad932;
case 7002422u:goto L6ad936;
case 7002427u:goto L6ad93b;
case 7002436u:goto L6ad944;
case 7002458u:goto L6ad95a;
case 7002471u:goto L6ad967;
case 7002475u:goto L6ad96b;
case 7002480u:goto L6ad970;
case 7002482u:goto L6ad972;
case 7002490u:goto L6ad97a;
case 7002518u:goto L6ad996;
case 7002536u:goto L6ad9a8;
case 7002560u:goto L6ad9c0;
case 7002569u:goto L6ad9c9;
case 7002578u:goto L6ad9d2;
case 7002601u:goto L6ad9e9;
case 7002605u:goto L6ad9ed;
case 7002610u:goto L6ad9f2;
case 7002615u:goto L6ad9f7;
case 7002620u:goto L6ad9fc;
case 7002631u:goto L6ada07;
case 7002654u:goto L6ada1e;
default:goto out_flags;}
L6ad8c0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7002304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7002310u);r4=p;}
{u32 x=7855056u,p=r4-4;ST(u32,4,p,x,7002312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7002317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002323u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7002327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7002328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7002329u);r4=p;}
r0=LD(u32,4,(8474856u),7002330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7002337u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7002342u);
r6=LD(u32,4,(8u+r5),7002348u);
r7=LD(u32,4,(8u+r6),7002351u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(20u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7002369u,7002364u);r4=p;pc=t;goto out;}
L6ad901:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7002371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad90d;
L6ad909:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad912;
L6ad90d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002386u,7002381u);r4=p;pc=t;goto out;}
L6ad912:steps+=2;
{u32 x=LD(u32,4,(4u+r3),7002386u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ada1e;
L6ad91b:steps+=4;
r7=LD(u32,4,(4u+r6),7002395u);
r3=(16u+r5);
r0=(20u+r4);
{u32 t=7003072u,p=r4-4;ST(u32,4,p,7002410u,7002405u);r4=p;pc=t;goto out;}
L6ad92a:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7002412u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad936;
L6ad932:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad93b;
L6ad936:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002427u,7002422u);r4=p;pc=t;goto out;}
L6ad93b:steps+=2;
{u32 x=LD(u32,4,(4u+r3),7002427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ada1e;
L6ad944:steps+=6;
r6=LD(u32,4,(8u+r5),7002436u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(20u+r4);
ST(u32,4,(16u+r4),r6,7002449u);
{u32 t=7003408u,p=r4-4;ST(u32,4,p,7002458u,7002453u);r4=p;pc=t;goto out;}
L6ad95a:steps+=5;
r3=LD(u32,4,(20u+r4),7002458u);
r7=LD(u32,4,(4u+r6),7002462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad96b;
L6ad967:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ad972;
L6ad96b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002480u,7002475u);r4=p;pc=t;goto out;}
L6ad970:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6ad972:steps+=3;
r6=LD(u32,4,(24u+r4),7002482u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad9e9;
L6ad97a:steps+=7;
ST(u32,4,(36u+r4),r0,7002490u);
ST(u32,4,(40u+r4),r0,7002494u);
ST(u32,4,(44u+r4),r0,7002498u);
r3=(16u+r5);
r6=(32u+r4);
ST(u32,4,(80u+r4),r0,7002509u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7002518u,7002513u);r4=p;pc=t;goto out;}
L6ad996:steps+=5;
r0=LD(u32,4,(12u+r5),7002518u);
r3=r6;
r7=(52u+r4);
ST(u32,4,(48u+r4),r0,7002527u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,7002536u,7002531u);r4=p;pc=t;goto out;}
L6ad9a8:steps+=7;
r3=LD(u32,4,(16u+r4),7002536u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7002544u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7002549u);r4=p;}
ST(u8,1,(88u+r4),1u,7002550u);
{u32 t=7003184u,p=r4-4;ST(u32,4,p,7002560u,7002555u);r4=p;pc=t;goto out;}
L6ad9c0:steps+=2;
r6=(48u+r4);
{u32 t=4232688u,p=r4-4;ST(u32,4,p,7002569u,7002564u);r4=p;pc=t;goto out;}
L6ad9c9:steps+=2;
r6=(32u+r4);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,7002578u,7002573u);r4=p;pc=t;goto out;}
L6ad9d2:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),7002580u);
ST(u32,4,(0u+X->fs),r1,7002584u);
{u32 x=LD(u32,4,r4,7002591u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7002592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002594u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002597u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002598u);r4+=16;goto out;}
L6ad9e9:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad9f2;
L6ad9ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002610u,7002605u);r4=p;pc=t;goto out;}
L6ad9f2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7002610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ad9fc;
L6ad9f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7002620u,7002615u);r4=p;pc=t;goto out;}
L6ad9fc:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(16u+r5);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7002631u,7002626u);r4=p;pc=t;goto out;}
L6ada07:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),7002633u);
ST(u32,4,(0u+X->fs),r1,7002637u);
{u32 x=LD(u32,4,r4,7002644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7002645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002647u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002651u);r4+=16;goto out;}
L6ada1e:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r4),7002656u);
ST(u32,4,(0u+X->fs),r1,7002660u);
{u32 x=LD(u32,4,r4,7002667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7002668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002670u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7002673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7002674u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ada40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002688u:goto L6ada40;
default:goto out_flags;}
L6ada40:steps+=3;
ST(u32,4,(0u+r0),0u,7002688u);
ST(u32,4,(4u+r0),0u,7002694u);
{pc=LD(u32,4,r4,7002701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ada50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002704u:goto L6ada50;
default:goto out_flags;}
L6ada50:steps+=7;
ST(u32,4,(0u+r0),0u,7002704u);
ST(u32,4,(4u+r0),0u,7002710u);
r2=LD(u32,4,(4u+r1),7002717u);
ST(u32,4,(4u+r0),r2,7002720u);
r1=LD(u32,4,(0u+r1),7002723u);
ST(u32,4,(0u+r0),r1,7002725u);
{pc=LD(u32,4,r4,7002727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ada70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002736u:goto L6ada70;
default:goto out_flags;}
L6ada70:steps+=5;
r2=LD(u32,4,(4u+r0),7002736u);
ST(u32,4,(4u+r1),r2,7002739u);
r0=LD(u32,4,(0u+r0),7002742u);
ST(u32,4,(0u+r1),r0,7002744u);
{pc=LD(u32,4,r4,7002746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ada80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002752u:goto L6ada80;
default:goto out_flags;}
L6ada80:steps+=3;
ST(u32,4,(0u+r0),0u,7002752u);
ST(u32,4,(4u+r0),0u,7002758u);
{pc=LD(u32,4,r4,7002765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ada90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002768u:goto L6ada90;
default:goto out_flags;}
L6ada90:steps+=7;
ST(u32,4,(0u+r0),0u,7002768u);
ST(u32,4,(4u+r0),0u,7002774u);
r2=LD(u32,4,(4u+r1),7002781u);
ST(u32,4,(4u+r0),r2,7002784u);
r1=LD(u32,4,(0u+r1),7002787u);
ST(u32,4,(0u+r0),r1,7002789u);
{pc=LD(u32,4,r4,7002791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002800u:goto L6adab0;
default:goto out_flags;}
L6adab0:steps+=5;
r2=LD(u32,4,(4u+r0),7002800u);
ST(u32,4,(4u+r1),r2,7002803u);
r0=LD(u32,4,(0u+r0),7002806u);
ST(u32,4,(0u+r1),r0,7002808u);
{pc=LD(u32,4,r4,7002810u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002816u:goto L6adac0;
default:goto out_flags;}
L6adac0:steps+=7;
ST(u32,4,(0u+r0),0u,7002816u);
ST(u32,4,(4u+r0),0u,7002822u);
r2=LD(u32,4,(4u+r1),7002829u);
ST(u32,4,(4u+r0),r2,7002832u);
r1=LD(u32,4,(0u+r1),7002835u);
ST(u32,4,(0u+r0),r1,7002837u);
{pc=LD(u32,4,r4,7002839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7002848u:goto L6adae0;
case 7002880u:goto L6adb00;
case 7002882u:goto L6adb02;
case 7002898u:goto L6adb12;
case 7002902u:goto L6adb16;
case 7002905u:goto L6adb19;
case 7002911u:goto L6adb1f;
case 7002925u:goto L6adb2d;
case 7002932u:goto L6adb34;
case 7002949u:goto L6adb45;
case 7002975u:goto L6adb5f;
case 7002984u:goto L6adb68;
case 7002992u:goto L6adb70;
case 7002999u:goto L6adb77;
case 7003019u:goto L6adb8b;
case 7003045u:goto L6adba5;
default:goto out_flags;}
L6adae0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7002851u);r4=p;}
r5=LD(u32,4,(24u+r4),7002852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7002856u);r4=p;}
r6=LD(u32,4,(32u+r4),7002857u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7002861u);r4=p;}
r7=LD(u32,4,(4u+r3),7002862u);
r0=LD(u32,4,(4u+r7),7002865u);
{u32 x=LD(u8,1,(49u+r0),7002868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7002874u);
if(!zf)goto L6adb1f;
L6adb00:steps+=1;
r2=LD(u32,4,(0u+r6),7002880u);
L6adb02:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7002882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7002892u);
if(zf)goto L6adb16;
L6adb12:steps+=2;
r0=LD(u32,4,(0u+r0),7002898u);
goto L6adb19;
L6adb16:steps+=1;
r0=LD(u32,4,(8u+r0),7002902u);
L6adb19:steps+=2;
{u32 x=LD(u8,1,(49u+r0),7002905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7002882u;goto out_flags;}goto L6adb02;}
L6adb1f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7002915u);
ST(u32,4,(16u+r4),r3,7002919u);
if(zf)goto L6adb70;
L6adb2d:steps+=3;
r0=LD(u32,4,(4u+r3),7002925u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7002928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adb5f;
L6adb34:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7002932u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7002933u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7002939u);r4=p;}
r1=r7;
r7=r3;
{u32 t=7003872u,p=r4-4;ST(u32,4,p,7002949u,7002944u);r4=p;pc=t;goto out;}
L6adb45:steps+=11;
r2=LD(u32,4,(0u+r0),7002949u);
r0=LD(u32,4,(4u+r0),7002951u);
ST(u32,4,(4u+r5),r0,7002954u);
ST(u32,4,(0u+r5),r2,7002957u);
ST(u8,1,(8u+r5),1u,7002960u);
r0=r5;
{u32 x=LD(u32,4,r4,7002966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7002967u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7002968u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7002972u);r4+=12;goto out;}
L6adb5f:steps+=2;
r6=(16u+r4);
{u32 t=7005520u,p=r4-4;ST(u32,4,p,7002984u,7002979u);r4=p;pc=t;goto out;}
L6adb68:steps+=2;
r0=LD(u32,4,(20u+r4),7002984u);
r6=LD(u32,4,(36u+r4),7002988u);
L6adb70:steps+=3;
r1=LD(u32,4,(12u+r0),7002992u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7002995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6adba5;
L6adb77:steps+=8;
r2=LD(u32,4,(32u+r4),7002999u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7003004u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003011u);r4=p;}
r7=r3;
{u32 t=7003872u,p=r4-4;ST(u32,4,p,7003019u,7003014u);r4=p;pc=t;goto out;}
L6adb8b:steps+=11;
r1=LD(u32,4,(0u+r0),7003019u);
r2=LD(u32,4,(4u+r0),7003021u);
ST(u32,4,(0u+r5),r1,7003024u);
ST(u32,4,(4u+r5),r2,7003027u);
ST(u8,1,(8u+r5),1u,7003030u);
r0=r5;
{u32 x=LD(u32,4,r4,7003036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7003037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7003038u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003042u);r4+=12;goto out;}
L6adba5:steps+=10;
r1=LD(u32,4,(16u+r4),7003045u);
{u32 x=LD(u32,4,r4,7003049u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7003050u);
{u32 x=LD(u32,4,r4,7003053u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7003054u);
ST(u8,1,(8u+r5),0u,7003057u);
r0=r5;
{u32 x=LD(u32,4,r4,7003063u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003067u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003072u:goto L6adbc0;
case 7003088u:goto L6adbd0;
case 7003090u:goto L6adbd2;
case 7003095u:goto L6adbd7;
case 7003100u:goto L6adbdc;
case 7003104u:goto L6adbe0;
case 7003110u:goto L6adbe6;
case 7003125u:goto L6adbf5;
case 7003132u:goto L6adbfc;
case 7003151u:goto L6adc0f;
default:goto out_flags;}
L6adbc0:steps+=6;
r2=LD(u32,4,(4u+r6),7003072u);
r1=LD(u32,4,(4u+r2),7003075u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r1),7003081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7003085u);r4=p;}
if(!zf)goto L6adbe6;
L6adbd0:steps+=1;
r7=LD(u32,4,(0u+r3),7003088u);
L6adbd2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7003090u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6adbdc;
L6adbd7:steps+=2;
r1=LD(u32,4,(8u+r1),7003095u);
goto L6adbe0;
L6adbdc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7003102u);
L6adbe0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),7003104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003090u;goto out_flags;}goto L6adbd2;}
L6adbe6:steps+=5;
r1=LD(u32,4,(4u+r6),7003110u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7003115u);
ST(u32,4,(8u+r4),r6,7003119u);
if(zf)goto L6adc0f;
L6adbf5:steps+=3;
r7=LD(u32,4,(0u+r3),7003125u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7003127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6adc0f;
L6adbfc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7003136u);
r1=LD(u32,4,(4u+r1),7003138u);
ST(u32,4,(0u+r0),r2,7003141u);
ST(u32,4,(4u+r0),r1,7003143u);
{u32 x=LD(u32,4,r4,7003146u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003150u);r4+=4;goto out;}
L6adc0f:steps+=10;
ST(u32,4,(20u+r4),r1,7003151u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7003159u);
r2=LD(u32,4,(0u+r1),7003163u);
r1=LD(u32,4,(4u+r1),7003165u);
ST(u32,4,(0u+r0),r2,7003168u);
ST(u32,4,(4u+r0),r1,7003170u);
{u32 x=LD(u32,4,r4,7003173u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003184u:goto L6adc30;
case 7003216u:goto L6adc50;
case 7003218u:goto L6adc52;
case 7003234u:goto L6adc62;
case 7003238u:goto L6adc66;
case 7003241u:goto L6adc69;
case 7003247u:goto L6adc6f;
case 7003261u:goto L6adc7d;
case 7003268u:goto L6adc84;
case 7003285u:goto L6adc95;
case 7003311u:goto L6adcaf;
case 7003320u:goto L6adcb8;
case 7003328u:goto L6adcc0;
case 7003335u:goto L6adcc7;
case 7003355u:goto L6adcdb;
case 7003381u:goto L6adcf5;
default:goto out_flags;}
L6adc30:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003187u);r4=p;}
r5=LD(u32,4,(24u+r4),7003188u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003192u);r4=p;}
r6=LD(u32,4,(32u+r4),7003193u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7003197u);r4=p;}
r7=LD(u32,4,(4u+r3),7003198u);
r0=LD(u32,4,(4u+r7),7003201u);
{u32 x=LD(u8,1,(33u+r0),7003204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7003210u);
if(!zf)goto L6adc6f;
L6adc50:steps+=1;
r2=LD(u32,4,(0u+r6),7003216u);
L6adc52:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7003218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7003228u);
if(zf)goto L6adc66;
L6adc62:steps+=2;
r0=LD(u32,4,(0u+r0),7003234u);
goto L6adc69;
L6adc66:steps+=1;
r0=LD(u32,4,(8u+r0),7003238u);
L6adc69:steps+=2;
{u32 x=LD(u8,1,(33u+r0),7003241u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003218u;goto out_flags;}goto L6adc52;}
L6adc6f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7003251u);
ST(u32,4,(16u+r4),r3,7003255u);
if(zf)goto L6adcc0;
L6adc7d:steps+=3;
r0=LD(u32,4,(4u+r3),7003261u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7003264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adcaf;
L6adc84:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003268u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7003269u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003275u);r4=p;}
r1=r7;
r7=r3;
{u32 t=7004400u,p=r4-4;ST(u32,4,p,7003285u,7003280u);r4=p;pc=t;goto out;}
L6adc95:steps+=11;
r2=LD(u32,4,(0u+r0),7003285u);
r0=LD(u32,4,(4u+r0),7003287u);
ST(u32,4,(4u+r5),r0,7003290u);
ST(u32,4,(0u+r5),r2,7003293u);
ST(u8,1,(8u+r5),1u,7003296u);
r0=r5;
{u32 x=LD(u32,4,r4,7003302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7003303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7003304u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003308u);r4+=12;goto out;}
L6adcaf:steps+=2;
r6=(16u+r4);
{u32 t=7005648u,p=r4-4;ST(u32,4,p,7003320u,7003315u);r4=p;pc=t;goto out;}
L6adcb8:steps+=2;
r0=LD(u32,4,(20u+r4),7003320u);
r6=LD(u32,4,(36u+r4),7003324u);
L6adcc0:steps+=3;
r1=LD(u32,4,(12u+r0),7003328u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7003331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6adcf5;
L6adcc7:steps+=8;
r2=LD(u32,4,(32u+r4),7003335u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7003340u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003347u);r4=p;}
r7=r3;
{u32 t=7004400u,p=r4-4;ST(u32,4,p,7003355u,7003350u);r4=p;pc=t;goto out;}
L6adcdb:steps+=11;
r1=LD(u32,4,(0u+r0),7003355u);
r2=LD(u32,4,(4u+r0),7003357u);
ST(u32,4,(0u+r5),r1,7003360u);
ST(u32,4,(4u+r5),r2,7003363u);
ST(u8,1,(8u+r5),1u,7003366u);
r0=r5;
{u32 x=LD(u32,4,r4,7003372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7003373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7003374u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003378u);r4+=12;goto out;}
L6adcf5:steps+=10;
r1=LD(u32,4,(16u+r4),7003381u);
{u32 x=LD(u32,4,r4,7003385u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7003386u);
{u32 x=LD(u32,4,r4,7003389u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7003390u);
ST(u8,1,(8u+r5),0u,7003393u);
r0=r5;
{u32 x=LD(u32,4,r4,7003399u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003403u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6add10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003408u:goto L6add10;
case 7003424u:goto L6add20;
case 7003426u:goto L6add22;
case 7003431u:goto L6add27;
case 7003436u:goto L6add2c;
case 7003440u:goto L6add30;
case 7003446u:goto L6add36;
case 7003461u:goto L6add45;
case 7003468u:goto L6add4c;
case 7003487u:goto L6add5f;
case 7003530u:goto L6add8a;
case 7003540u:goto L6add94;
case 7003545u:goto L6add99;
case 7003642u:goto L6addfa;
case 7003652u:goto L6ade04;
case 7003657u:goto L6ade09;
default:goto out_flags;}
L6add10:steps+=6;
r2=LD(u32,4,(4u+r6),7003408u);
r1=LD(u32,4,(4u+r2),7003411u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r1),7003417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7003421u);r4=p;}
if(!zf)goto L6add36;
L6add20:steps+=1;
r7=LD(u32,4,(0u+r3),7003424u);
L6add22:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7003426u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6add2c;
L6add27:steps+=2;
r1=LD(u32,4,(8u+r1),7003431u);
goto L6add30;
L6add2c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7003438u);
L6add30:steps+=2;
{u32 x=LD(u8,1,(33u+r1),7003440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003426u;goto out_flags;}goto L6add22;}
L6add36:steps+=5;
r1=LD(u32,4,(4u+r6),7003446u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7003451u);
ST(u32,4,(8u+r4),r6,7003455u);
if(zf)goto L6add5f;
L6add45:steps+=3;
r7=LD(u32,4,(0u+r3),7003461u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7003463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6add5f;
L6add4c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7003472u);
r1=LD(u32,4,(4u+r1),7003474u);
ST(u32,4,(0u+r0),r2,7003477u);
ST(u32,4,(4u+r0),r1,7003479u);
{u32 x=LD(u32,4,r4,7003482u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003486u);r4+=4;goto out;}
L6add5f:steps+=10;
ST(u32,4,(20u+r4),r1,7003487u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7003495u);
r2=LD(u32,4,(0u+r1),7003499u);
r1=LD(u32,4,(4u+r1),7003501u);
ST(u32,4,(0u+r0),r2,7003504u);
ST(u32,4,(4u+r0),r1,7003506u);
{u32 x=LD(u32,4,r4,7003509u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7003513u);r4+=4;goto out;}
L6add8a:steps+=4;
r0=LD(u32,4,(0u+r6),7003530u);
r1=LD(u32,4,(4u+r6),7003532u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7003535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6add99;
L6add94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7003545u,7003540u);r4=p;pc=t;goto out;}
L6add99:steps+=3;
r0=LD(u32,4,(4u+r6),7003545u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7003551u);r4+=4;goto out;}
L6addfa:steps+=4;
r0=LD(u32,4,(0u+r6),7003642u);
r1=LD(u32,4,(4u+r6),7003644u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7003647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ade09;
L6ade04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7003657u,7003652u);r4=p;pc=t;goto out;}
L6ade09:steps+=3;
r0=LD(u32,4,(4u+r6),7003657u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7003663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ade80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003776u:goto L6ade80;
default:goto out_flags;}
L6ade80:steps+=3;
ST(u32,4,(0u+r0),0u,7003776u);
ST(u32,4,(4u+r0),0u,7003782u);
{pc=LD(u32,4,r4,7003789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ade90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003792u:goto L6ade90;
default:goto out_flags;}
L6ade90:steps+=3;
ST(u32,4,(0u+r0),0u,7003792u);
ST(u32,4,(4u+r0),0u,7003798u);
{pc=LD(u32,4,r4,7003805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003808u:goto L6adea0;
case 7003843u:goto L6adec3;
case 7003848u:goto L6adec8;
case 7003853u:goto L6adecd;
case 7003857u:goto L6aded1;
case 7003863u:goto L6aded7;
case 7003864u:goto L6aded8;
default:goto out_flags;}
L6adea0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7003811u);r4+=4;goto out;}
L6adec3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7003843u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6adecd;
L6adec8:steps+=2;
r1=LD(u32,4,(8u+r1),7003848u);
goto L6aded1;
L6adecd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7003855u);
L6aded1:steps+=2;
{u32 x=LD(u8,1,(49u+r1),7003857u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7003843u;goto out_flags;}goto L6adec3;}
L6aded7:steps+=1;
{u32 x=LD(u32,4,r4,7003863u);r4+=4;r7=x;}
L6aded8:steps+=3;
ST(u32,4,(4u+r0),r2,7003864u);
ST(u32,4,(0u+r0),r6,7003867u);
{pc=LD(u32,4,r4,7003869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6adee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7003872u:goto L6adee0;
case 7003921u:goto L6adf11;
case 7003956u:goto L6adf34;
case 7003974u:goto L6adf46;
case 7003997u:goto L6adf5d;
case 7004013u:goto L6adf6d;
case 7004030u:goto L6adf7e;
case 7004046u:goto L6adf8e;
case 7004053u:goto L6adf95;
case 7004062u:goto L6adf9e;
case 7004066u:goto L6adfa2;
case 7004077u:goto L6adfad;
case 7004080u:goto L6adfb0;
case 7004098u:goto L6adfc2;
case 7004107u:goto L6adfcb;
case 7004116u:goto L6adfd4;
case 7004138u:goto L6adfea;
case 7004143u:goto L6adfef;
case 7004151u:goto L6adff7;
case 7004179u:goto L6ae013;
case 7004181u:goto L6ae015;
case 7004189u:goto L6ae01d;
case 7004211u:goto L6ae033;
case 7004215u:goto L6ae037;
case 7004223u:goto L6ae03f;
case 7004251u:goto L6ae05b;
case 7004267u:goto L6ae06b;
default:goto out_flags;}
L6adee0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7003872u);r4=p;}
{u32 x=7816984u,p=r4-4;ST(u32,4,p,x,7003874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7003879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003885u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7003889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7003890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7003891u);r4=p;}
r0=LD(u32,4,(8474856u),7003892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003899u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7003904u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7003912u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6adf5d;
L6adf11:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7003921u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7003925u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7003934u);
ST(u32,4,(48u+r4),r6,7003942u);
ST(u8,1,(32u+r4),0u,7003946u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7003956u,7003951u);r4=p;pc=t;goto out;}
L6adf34:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7003960u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7003965u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7003974u,7003969u);r4=p;pc=t;goto out;}
L6adf46:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7003974u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7003983u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7003984u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7003997u,7003992u);r4=p;pc=t;goto out;}
L6adf5d:steps+=7;
r2=LD(u32,4,(116u+r4),7003997u);
r0=LD(u32,4,(4u+r7),7004001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7004004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004005u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7004006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004007u);r4=p;}
{u32 t=7005088u,p=r4-4;ST(u32,4,p,7004013u,7004008u);r4=p;pc=t;goto out;}
L6adf6d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7004015u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7004023u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7004023u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adf8e;
L6adf7e:steps+=6;
ST(u32,4,(4u+r0),r5,7004030u);
r0=LD(u32,4,(4u+r7),7004033u);
ST(u32,4,(0u+r0),r5,7004036u);
r1=LD(u32,4,(4u+r7),7004038u);
ST(u32,4,(8u+r1),r5,7004041u);
goto L6adfb0;
L6adf8e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7004046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6adfa2;
L6adf95:steps+=4;
ST(u32,4,(0u+r6),r5,7004053u);
r0=LD(u32,4,(4u+r7),7004055u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7004058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adfb0;
L6adf9e:steps+=2;
ST(u32,4,(0u+r0),r5,7004062u);
goto L6adfb0;
L6adfa2:steps+=4;
ST(u32,4,(8u+r6),r5,7004066u);
r0=LD(u32,4,(4u+r7),7004069u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7004072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adfb0;
L6adfad:steps+=1;
ST(u32,4,(8u+r0),r5,7004077u);
L6adfb0:steps+=5;
r2=LD(u32,4,(4u+r5),7004080u);
{u32 x=LD(u8,1,(48u+r2),7004083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6ae06b;
L6adfc2:steps+=4;
r1=LD(u32,4,(0u+r0),7004098u);
r2=LD(u32,4,(4u+r1),7004100u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7004103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae015;
L6adfcb:steps+=3;
r2=LD(u32,4,(8u+r2),7004107u);
{u32 x=LD(u8,1,(48u+r2),7004110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adfea;
L6adfd4:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),7004116u);
ST(u8,1,(48u+r2),((r3>>0)&255u),7004119u);
r2=LD(u32,4,(0u+r0),7004122u);
r1=LD(u32,4,(4u+r2),7004124u);
ST(u8,1,(48u+r1),0u,7004127u);
r2=LD(u32,4,(0u+r0),7004131u);
r6=LD(u32,4,(4u+r2),7004133u);
goto L6ae05b;
L6adfea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7004138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6adff7;
L6adfef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004143u);r4=p;}
r6=r1;
{u32 t=4226640u,p=r4-4;ST(u32,4,p,7004151u,7004146u);r4=p;pc=t;goto out;}
L6adff7:steps+=9;
r0=LD(u32,4,(4u+r6),7004151u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7004154u);
r1=LD(u32,4,(4u+r6),7004157u);
r2=LD(u32,4,(4u+r1),7004160u);
ST(u8,1,(48u+r2),0u,7004163u);
r0=LD(u32,4,(4u+r6),7004167u);
r1=LD(u32,4,(4u+r0),7004170u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004173u);r4=p;}
{u32 t=4226784u,p=r4-4;ST(u32,4,p,7004179u,7004174u);r4=p;pc=t;goto out;}
L6ae013:steps+=1;
goto L6ae05b;
L6ae015:steps+=3;
r2=LD(u32,4,(0u+r2),7004181u);
{u32 x=LD(u8,1,(48u+r2),7004183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae033;
L6ae01d:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),7004189u);
ST(u8,1,(48u+r2),((r3>>0)&255u),7004192u);
r2=LD(u32,4,(0u+r0),7004195u);
r1=LD(u32,4,(4u+r2),7004197u);
ST(u8,1,(48u+r1),0u,7004200u);
r2=LD(u32,4,(0u+r0),7004204u);
r6=LD(u32,4,(4u+r2),7004206u);
goto L6ae05b;
L6ae033:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7004211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae03f;
L6ae037:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004215u);r4=p;}
r6=r1;
{u32 t=4226784u,p=r4-4;ST(u32,4,p,7004223u,7004218u);r4=p;pc=t;goto out;}
L6ae03f:steps+=9;
r0=LD(u32,4,(4u+r6),7004223u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7004226u);
r1=LD(u32,4,(4u+r6),7004229u);
r2=LD(u32,4,(4u+r1),7004232u);
ST(u8,1,(48u+r2),0u,7004235u);
r0=LD(u32,4,(4u+r6),7004239u);
r1=LD(u32,4,(4u+r0),7004242u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004245u);r4=p;}
{u32 t=4226640u,p=r4-4;ST(u32,4,p,7004251u,7004246u);r4=p;pc=t;goto out;}
L6ae05b:steps+=4;
r1=LD(u32,4,(4u+r6),7004251u);
{u32 x=LD(u8,1,(48u+r1),7004254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7004098u;goto out_flags;}goto L6adfc2;}
L6ae06b:steps+=14;
r2=LD(u32,4,(4u+r7),7004267u);
r0=LD(u32,4,(4u+r2),7004270u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7004273u);
r0=LD(u32,4,(108u+r4),7004276u);
ST(u32,4,(4u+r0),r5,7004280u);
ST(u32,4,(0u+r0),r7,7004283u);
r1=LD(u32,4,(92u+r4),7004285u);
ST(u32,4,(0u+X->fs),r1,7004289u);
{u32 x=LD(u32,4,r4,7004296u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7004297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7004298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7004299u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7004303u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7004336u:goto L6ae0b0;
case 7004371u:goto L6ae0d3;
case 7004376u:goto L6ae0d8;
case 7004381u:goto L6ae0dd;
case 7004385u:goto L6ae0e1;
case 7004391u:goto L6ae0e7;
case 7004392u:goto L6ae0e8;
default:goto out_flags;}
L6ae0b0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7004339u);r4+=4;goto out;}
L6ae0d3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7004371u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ae0dd;
L6ae0d8:steps+=2;
r1=LD(u32,4,(8u+r1),7004376u);
goto L6ae0e1;
L6ae0dd:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7004383u);
L6ae0e1:steps+=2;
{u32 x=LD(u8,1,(33u+r1),7004385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7004371u;goto out_flags;}goto L6ae0d3;}
L6ae0e7:steps+=1;
{u32 x=LD(u32,4,r4,7004391u);r4+=4;r7=x;}
L6ae0e8:steps+=3;
ST(u32,4,(4u+r0),r2,7004392u);
ST(u32,4,(0u+r0),r6,7004395u);
{pc=LD(u32,4,r4,7004397u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7004400u:goto L6ae0f0;
case 7004449u:goto L6ae121;
case 7004484u:goto L6ae144;
case 7004502u:goto L6ae156;
case 7004525u:goto L6ae16d;
case 7004540u:goto L6ae17c;
case 7004557u:goto L6ae18d;
case 7004570u:goto L6ae19a;
case 7004577u:goto L6ae1a1;
case 7004586u:goto L6ae1aa;
case 7004590u:goto L6ae1ae;
case 7004601u:goto L6ae1b9;
case 7004604u:goto L6ae1bc;
case 7004622u:goto L6ae1ce;
case 7004624u:goto L6ae1d0;
case 7004633u:goto L6ae1d9;
case 7004642u:goto L6ae1e2;
case 7004664u:goto L6ae1f8;
case 7004669u:goto L6ae1fd;
case 7004677u:goto L6ae205;
case 7004705u:goto L6ae221;
case 7004707u:goto L6ae223;
case 7004715u:goto L6ae22b;
case 7004737u:goto L6ae241;
case 7004741u:goto L6ae245;
case 7004749u:goto L6ae24d;
case 7004777u:goto L6ae269;
case 7004793u:goto L6ae279;
case 7004858u:goto L6ae2ba;
case 7004868u:goto L6ae2c4;
case 7004873u:goto L6ae2c9;
default:goto out_flags;}
L6ae0f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7004400u);r4=p;}
{u32 x=7855000u,p=r4-4;ST(u32,4,p,x,7004402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7004407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004413u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7004417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7004418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7004419u);r4=p;}
r0=LD(u32,4,(8474856u),7004420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004427u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7004432u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7004440u),y=(214748363u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ae16d;
L6ae121:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7004449u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7004453u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7004462u);
ST(u32,4,(48u+r4),r6,7004470u);
ST(u8,1,(32u+r4),0u,7004474u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7004484u,7004479u);r4=p;pc=t;goto out;}
L6ae144:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004488u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7004493u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7004502u,7004497u);r4=p;pc=t;goto out;}
L6ae156:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7004502u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7004511u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7004512u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7004525u,7004520u);r4=p;pc=t;goto out;}
L6ae16d:steps+=6;
r0=LD(u32,4,(4u+r7),7004525u);
r1=LD(u32,4,(116u+r4),7004528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7004533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7004534u);r4=p;}
{u32 t=7005216u,p=r4-4;ST(u32,4,p,7004540u,7004535u);r4=p;pc=t;goto out;}
L6ae17c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7004542u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7004550u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7004550u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae19a;
L6ae18d:steps+=5;
ST(u32,4,(4u+r0),r5,7004557u);
r2=LD(u32,4,(4u+r7),7004560u);
ST(u32,4,(0u+r2),r5,7004563u);
r0=LD(u32,4,(4u+r7),7004565u);
goto L6ae1b9;
L6ae19a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7004570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae1ae;
L6ae1a1:steps+=4;
ST(u32,4,(0u+r6),r5,7004577u);
r0=LD(u32,4,(4u+r7),7004579u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7004582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae1bc;
L6ae1aa:steps+=2;
ST(u32,4,(0u+r0),r5,7004586u);
goto L6ae1bc;
L6ae1ae:steps+=4;
ST(u32,4,(8u+r6),r5,7004590u);
r0=LD(u32,4,(4u+r7),7004593u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7004596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae1bc;
L6ae1b9:steps+=1;
ST(u32,4,(8u+r0),r5,7004601u);
L6ae1bc:steps+=5;
r1=LD(u32,4,(4u+r5),7004604u);
{u32 x=LD(u8,1,(32u+r1),7004607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6ae279;
L6ae1ce:steps+=1;
r7=r7;
L6ae1d0:steps+=4;
r1=LD(u32,4,(0u+r0),7004624u);
r2=LD(u32,4,(4u+r1),7004626u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7004629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae223;
L6ae1d9:steps+=3;
r2=LD(u32,4,(8u+r2),7004633u);
{u32 x=LD(u8,1,(32u+r2),7004636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae1f8;
L6ae1e2:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),7004642u);
ST(u8,1,(32u+r2),((r3>>0)&255u),7004645u);
r2=LD(u32,4,(0u+r0),7004648u);
r1=LD(u32,4,(4u+r2),7004650u);
ST(u8,1,(32u+r1),0u,7004653u);
r2=LD(u32,4,(0u+r0),7004657u);
r6=LD(u32,4,(4u+r2),7004659u);
goto L6ae269;
L6ae1f8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7004664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae205;
L6ae1fd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004669u);r4=p;}
r6=r1;
{u32 t=4227024u,p=r4-4;ST(u32,4,p,7004677u,7004672u);r4=p;pc=t;goto out;}
L6ae205:steps+=9;
r0=LD(u32,4,(4u+r6),7004677u);
ST(u8,1,(32u+r0),((r3>>0)&255u),7004680u);
r1=LD(u32,4,(4u+r6),7004683u);
r2=LD(u32,4,(4u+r1),7004686u);
ST(u8,1,(32u+r2),0u,7004689u);
r0=LD(u32,4,(4u+r6),7004693u);
r1=LD(u32,4,(4u+r0),7004696u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004699u);r4=p;}
{u32 t=4227168u,p=r4-4;ST(u32,4,p,7004705u,7004700u);r4=p;pc=t;goto out;}
L6ae221:steps+=1;
goto L6ae269;
L6ae223:steps+=3;
r2=LD(u32,4,(0u+r2),7004707u);
{u32 x=LD(u8,1,(32u+r2),7004709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae241;
L6ae22b:steps+=8;
ST(u8,1,(32u+r1),((r3>>0)&255u),7004715u);
ST(u8,1,(32u+r2),((r3>>0)&255u),7004718u);
r2=LD(u32,4,(0u+r0),7004721u);
r1=LD(u32,4,(4u+r2),7004723u);
ST(u8,1,(32u+r1),0u,7004726u);
r2=LD(u32,4,(0u+r0),7004730u);
r6=LD(u32,4,(4u+r2),7004732u);
goto L6ae269;
L6ae241:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7004737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae24d;
L6ae245:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004741u);r4=p;}
r6=r1;
{u32 t=4227168u,p=r4-4;ST(u32,4,p,7004749u,7004744u);r4=p;pc=t;goto out;}
L6ae24d:steps+=9;
r0=LD(u32,4,(4u+r6),7004749u);
ST(u8,1,(32u+r0),((r3>>0)&255u),7004752u);
r1=LD(u32,4,(4u+r6),7004755u);
r2=LD(u32,4,(4u+r1),7004758u);
ST(u8,1,(32u+r2),0u,7004761u);
r0=LD(u32,4,(4u+r6),7004765u);
r1=LD(u32,4,(4u+r0),7004768u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7004771u);r4=p;}
{u32 t=4227024u,p=r4-4;ST(u32,4,p,7004777u,7004772u);r4=p;pc=t;goto out;}
L6ae269:steps+=4;
r1=LD(u32,4,(4u+r6),7004777u);
{u32 x=LD(u8,1,(32u+r1),7004780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7004624u;goto out_flags;}goto L6ae1d0;}
L6ae279:steps+=14;
r2=LD(u32,4,(4u+r7),7004793u);
r0=LD(u32,4,(4u+r2),7004796u);
ST(u8,1,(32u+r0),((r3>>0)&255u),7004799u);
r0=LD(u32,4,(108u+r4),7004802u);
ST(u32,4,(4u+r0),r5,7004806u);
ST(u32,4,(0u+r0),r7,7004809u);
r1=LD(u32,4,(92u+r4),7004811u);
ST(u32,4,(0u+X->fs),r1,7004815u);
{u32 x=LD(u32,4,r4,7004822u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7004823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7004824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7004825u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7004829u);r4+=16;goto out;}
L6ae2ba:steps+=4;
r0=LD(u32,4,(0u+r6),7004858u);
r1=LD(u32,4,(4u+r6),7004860u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7004863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae2c9;
L6ae2c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7004873u,7004868u);r4=p;pc=t;goto out;}
L6ae2c9:steps+=3;
r0=LD(u32,4,(4u+r6),7004873u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7004879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7004896u:goto L6ae2e0;
case 7004938u:goto L6ae30a;
case 7004948u:goto L6ae314;
case 7004953u:goto L6ae319;
default:goto out_flags;}
L6ae2e0:steps+=8;
r2=LD(u32,4,(0u+r1),7004896u);
ST(u32,4,(0u+r0),r2,7004898u);
r1=LD(u32,4,(4u+r1),7004900u);
r2=LD(u32,4,(4u+r4),7004903u);
ST(u32,4,(4u+r0),r1,7004907u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7004910u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7004912u);
{pc=LD(u32,4,r4,7004915u);r4+=8;goto out;}
L6ae30a:steps+=4;
r0=LD(u32,4,(0u+r6),7004938u);
r1=LD(u32,4,(4u+r6),7004940u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7004943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae319;
L6ae314:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7004953u,7004948u);r4=p;pc=t;goto out;}
L6ae319:steps+=3;
r0=LD(u32,4,(4u+r6),7004953u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7004959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7004976u:goto L6ae330;
default:goto out_flags;}
L6ae330:steps+=8;
r2=LD(u32,4,(0u+r1),7004976u);
ST(u32,4,(0u+r0),r2,7004978u);
r1=LD(u32,4,(4u+r1),7004980u);
r2=LD(u32,4,(4u+r4),7004983u);
ST(u32,4,(4u+r0),r1,7004987u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7004990u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7004992u);
{pc=LD(u32,4,r4,7004995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005008u:goto L6ae350;
default:goto out_flags;}
L6ae350:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005024u:goto L6ae360;
case 7005056u:goto L6ae380;
case 7005061u:goto L6ae385;
case 7005066u:goto L6ae38a;
case 7005070u:goto L6ae38e;
case 7005076u:goto L6ae394;
default:goto out_flags;}
L6ae360:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,7005029u);r4+=4;goto out;}
L6ae380:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7005056u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ae38a;
L6ae385:steps+=2;
r1=LD(u32,4,(8u+r1),7005061u);
goto L6ae38e;
L6ae38a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7005068u);
L6ae38e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),7005070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005056u;goto out_flags;}goto L6ae380;}
L6ae394:steps+=1;
{pc=LD(u32,4,r4,7005076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005088u:goto L6ae3a0;
case 7005099u:goto L6ae3ab;
case 7005105u:goto L6ae3b1;
case 7005130u:goto L6ae3ca;
case 7005132u:goto L6ae3cc;
default:goto out_flags;}
L6ae3a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7005088u);r4=p;}
r1=1u;
{u32 t=4232272u,p=r4-4;ST(u32,4,p,7005099u,7005094u);r4=p;pc=t;goto out;}
L6ae3ab:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae3cc;
L6ae3b1:steps+=8;
r0=LD(u32,4,(16u+r4),7005105u);
r1=LD(u32,4,(12u+r4),7005109u);
r2=LD(u32,4,(8u+r4),7005113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005118u);r4=p;}
r1=LD(u32,4,(28u+r4),7005119u);
r0=r6;
{u32 t=7005776u,p=r4-4;ST(u32,4,p,7005130u,7005125u);r4=p;pc=t;goto out;}
L6ae3ca:steps+=1;
r0=r6;
L6ae3cc:steps+=2;
{u32 x=LD(u32,4,r4,7005132u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7005133u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005136u:goto L6ae3d0;
default:goto out_flags;}
L6ae3d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005152u:goto L6ae3e0;
case 7005184u:goto L6ae400;
case 7005189u:goto L6ae405;
case 7005194u:goto L6ae40a;
case 7005198u:goto L6ae40e;
case 7005204u:goto L6ae414;
default:goto out_flags;}
L6ae3e0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,7005157u);r4+=4;goto out;}
L6ae400:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7005184u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6ae40a;
L6ae405:steps+=2;
r1=LD(u32,4,(8u+r1),7005189u);
goto L6ae40e;
L6ae40a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7005196u);
L6ae40e:steps+=2;
{u32 x=LD(u8,1,(33u+r1),7005198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005184u;goto out_flags;}goto L6ae400;}
L6ae414:steps+=1;
{pc=LD(u32,4,r4,7005204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005216u:goto L6ae420;
case 7005271u:goto L6ae457;
case 7005297u:goto L6ae471;
case 7005330u:goto L6ae492;
case 7005338u:goto L6ae49a;
case 7005360u:goto L6ae4b0;
case 7005369u:goto L6ae4b9;
case 7005381u:goto L6ae4c5;
case 7005402u:goto L6ae4da;
case 7005412u:goto L6ae4e4;
case 7005417u:goto L6ae4e9;
case 7005450u:goto L6ae50a;
case 7005460u:goto L6ae514;
case 7005465u:goto L6ae519;
default:goto out_flags;}
L6ae420:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7005216u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7005219u);r4=p;}
{u32 x=7854961u,p=r4-4;ST(u32,4,p,x,7005221u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7005226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005232u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7005236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7005237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7005238u);r4=p;}
r0=LD(u32,4,(8474856u),7005239u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7005246u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7005250u);
ST(u32,4,(4294967280u+r5),r4,7005256u);
r7=r1;
r1=1u;
{u32 t=4232400u,p=r4-4;ST(u32,4,p,7005271u,7005266u);r4=p;pc=t;goto out;}
L6ae457:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7005273u);
ST(u32,4,(4294967276u+r5),r6,7005280u);
ST(u32,4,(4294967272u+r5),r6,7005283u);
ST(u32,4,(4294967268u+r5),r6,7005286u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7005291u);
if(zf)goto L6ae49a;
L6ae471:steps+=11;
r0=LD(u32,4,(8u+r5),7005297u);
r1=LD(u32,4,(12u+r5),7005300u);
r2=LD(u32,4,(16u+r5),7005303u);
ST(u32,4,(0u+r6),r0,7005306u);
ST(u32,4,(4u+r6),r1,7005308u);
ST(u32,4,(8u+r6),r2,7005311u);
r0=LD(u32,4,(0u+r7),7005314u);
r3=(4u+r7);
r7=(16u+r6);
ST(u32,4,(12u+r6),r0,7005322u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,7005330u,7005325u);r4=p;pc=t;goto out;}
L6ae492:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r6),((r0>>0)&255u),7005332u);
ST(u8,1,(33u+r6),((r0>>0)&255u),7005335u);
L6ae49a:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7005340u);
ST(u32,4,(0u+X->fs),r1,7005343u);
{u32 x=LD(u32,4,r4,7005350u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7005351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7005352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7005353u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7005356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7005357u);r4+=16;goto out;}
L6ae4b0:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7005360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7005363u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7005369u,7005364u);r4=p;pc=t;goto out;}
L6ae4b9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7005372u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7005374u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7005381u,7005376u);r4=p;pc=t;goto out;}
L6ae4c5:steps+=1;
X->fpc=7005381u;X->fault=2;goto fault;
L6ae4da:steps+=4;
r0=LD(u32,4,(0u+r6),7005402u);
r1=LD(u32,4,(4u+r6),7005404u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7005407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae4e9;
L6ae4e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7005417u,7005412u);r4=p;pc=t;goto out;}
L6ae4e9:steps+=3;
r0=LD(u32,4,(4u+r6),7005417u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005423u);r4+=4;goto out;}
L6ae50a:steps+=4;
r0=LD(u32,4,(0u+r6),7005450u);
r1=LD(u32,4,(4u+r6),7005452u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7005455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae519;
L6ae514:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7005465u,7005460u);r4=p;pc=t;goto out;}
L6ae519:steps+=3;
r0=LD(u32,4,(4u+r6),7005465u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7005471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005488u:goto L6ae530;
default:goto out_flags;}
L6ae530:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,7005493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005504u:goto L6ae540;
default:goto out_flags;}
L6ae540:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,7005509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005520u:goto L6ae550;
case 7005525u:goto L6ae555;
case 7005530u:goto L6ae55a;
case 7005539u:goto L6ae563;
case 7005551u:goto L6ae56f;
case 7005556u:goto L6ae574;
case 7005564u:goto L6ae57c;
case 7005573u:goto L6ae585;
case 7005584u:goto L6ae590;
case 7005588u:goto L6ae594;
case 7005597u:goto L6ae59d;
case 7005600u:goto L6ae5a0;
case 7005607u:goto L6ae5a7;
case 7005621u:goto L6ae5b5;
case 7005630u:goto L6ae5be;
case 7005635u:goto L6ae5c3;
case 7005638u:goto L6ae5c6;
default:goto out_flags;}
L6ae550:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7005520u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae55a;
L6ae555:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7005530u,7005525u);r4=p;pc=t;goto out;}
L6ae55a:steps+=3;
r0=LD(u32,4,(4u+r6),7005530u);
{u32 x=LD(u8,1,(49u+r0),7005533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae574;
L6ae563:steps+=4;
r0=LD(u32,4,(8u+r0),7005539u);
ST(u32,4,(4u+r6),r0,7005542u);
{u32 x=LD(u8,1,(49u+r0),7005545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae5c6;
L6ae56f:steps+=1;
{pc=7556434u;goto out_flags;}
L6ae574:steps+=3;
r1=LD(u32,4,(0u+r0),7005556u);
{u32 x=LD(u8,1,(49u+r1),7005558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae594;
L6ae57c:steps+=3;
r0=LD(u32,4,(8u+r1),7005564u);
{u32 x=LD(u8,1,(49u+r0),7005567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae590;
L6ae585:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7005575u);
{u32 x=LD(u8,1,(49u+r0),7005578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005573u;goto out_flags;}goto L6ae585;}
L6ae590:steps+=2;
ST(u32,4,(4u+r6),r1,7005584u);
{pc=LD(u32,4,r4,7005587u);r4+=4;goto out;}
L6ae594:steps+=3;
r0=LD(u32,4,(4u+r0),7005588u);
{u32 x=LD(u8,1,(49u+r0),7005591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae5b5;
L6ae59d:steps+=1;
r1=(0u+r1);
L6ae5a0:steps+=3;
r1=LD(u32,4,(4u+r6),7005600u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7005603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae5b5;
L6ae5a7:steps+=5;
ST(u32,4,(4u+r6),r0,7005607u);
r2=r0;
r0=LD(u32,4,(4u+r2),7005612u);
{u32 x=LD(u8,1,(49u+r0),7005615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005600u;goto out_flags;}goto L6ae5a0;}
L6ae5b5:steps+=3;
r1=LD(u32,4,(4u+r6),7005621u);
{u32 x=LD(u8,1,(49u+r1),7005624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae5c3;
L6ae5be:steps+=1;
{pc=7556434u;goto out_flags;}
L6ae5c3:steps+=1;
ST(u32,4,(4u+r6),r0,7005635u);
L6ae5c6:steps+=1;
{pc=LD(u32,4,r4,7005638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005648u:goto L6ae5d0;
case 7005653u:goto L6ae5d5;
case 7005658u:goto L6ae5da;
case 7005667u:goto L6ae5e3;
case 7005679u:goto L6ae5ef;
case 7005684u:goto L6ae5f4;
case 7005692u:goto L6ae5fc;
case 7005701u:goto L6ae605;
case 7005712u:goto L6ae610;
case 7005716u:goto L6ae614;
case 7005725u:goto L6ae61d;
case 7005728u:goto L6ae620;
case 7005735u:goto L6ae627;
case 7005749u:goto L6ae635;
case 7005758u:goto L6ae63e;
case 7005763u:goto L6ae643;
case 7005766u:goto L6ae646;
default:goto out_flags;}
L6ae5d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7005648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae5da;
L6ae5d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7005658u,7005653u);r4=p;pc=t;goto out;}
L6ae5da:steps+=3;
r0=LD(u32,4,(4u+r6),7005658u);
{u32 x=LD(u8,1,(33u+r0),7005661u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae5f4;
L6ae5e3:steps+=4;
r0=LD(u32,4,(8u+r0),7005667u);
ST(u32,4,(4u+r6),r0,7005670u);
{u32 x=LD(u8,1,(33u+r0),7005673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae646;
L6ae5ef:steps+=1;
{pc=7556434u;goto out_flags;}
L6ae5f4:steps+=3;
r1=LD(u32,4,(0u+r0),7005684u);
{u32 x=LD(u8,1,(33u+r1),7005686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae614;
L6ae5fc:steps+=3;
r0=LD(u32,4,(8u+r1),7005692u);
{u32 x=LD(u8,1,(33u+r0),7005695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae610;
L6ae605:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7005703u);
{u32 x=LD(u8,1,(33u+r0),7005706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005701u;goto out_flags;}goto L6ae605;}
L6ae610:steps+=2;
ST(u32,4,(4u+r6),r1,7005712u);
{pc=LD(u32,4,r4,7005715u);r4+=4;goto out;}
L6ae614:steps+=3;
r0=LD(u32,4,(4u+r0),7005716u);
{u32 x=LD(u8,1,(33u+r0),7005719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae635;
L6ae61d:steps+=1;
r1=(0u+r1);
L6ae620:steps+=3;
r1=LD(u32,4,(4u+r6),7005728u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7005731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ae635;
L6ae627:steps+=5;
ST(u32,4,(4u+r6),r0,7005735u);
r2=r0;
r0=LD(u32,4,(4u+r2),7005740u);
{u32 x=LD(u8,1,(33u+r0),7005743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7005728u;goto out_flags;}goto L6ae620;}
L6ae635:steps+=3;
r1=LD(u32,4,(4u+r6),7005749u);
{u32 x=LD(u8,1,(33u+r1),7005752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae643;
L6ae63e:steps+=1;
{pc=7556434u;goto out_flags;}
L6ae643:steps+=1;
ST(u32,4,(4u+r6),r0,7005763u);
L6ae646:steps+=1;
{pc=LD(u32,4,r4,7005766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7005776u:goto L6ae650;
default:goto out_flags;}
L6ae650:steps+=34;
ST(u32,4,(0u+r0),r2,7005776u);
r2=LD(u32,4,(4u+r4),7005778u);
ST(u32,4,(4u+r0),r2,7005782u);
r2=LD(u32,4,(8u+r4),7005785u);
ST(u32,4,(8u+r0),r2,7005789u);
r2=LD(u32,4,(0u+r1),7005792u);
ST(u32,4,(12u+r0),r2,7005794u);
ST(u32,4,(16u+r0),8039080u,7005797u);
r2=LD(u32,4,(8u+r1),7005804u);
ST(u32,4,(20u+r0),r2,7005807u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r0),r2,7005812u);
ST(u32,4,(28u+r0),r2,7005815u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7005818u);r4=p;}
r6=LD(u32,4,(16u+r1),7005819u);
ST(u32,4,(28u+r0),r6,7005822u);
r6=LD(u32,4,(12u+r1),7005825u);
ST(u32,4,(24u+r0),r6,7005828u);
ST(u32,4,(32u+r0),r2,7005831u);
ST(u32,4,(36u+r0),r2,7005834u);
r6=LD(u32,4,(24u+r1),7005837u);
ST(u32,4,(36u+r0),r6,7005840u);
r6=LD(u32,4,(20u+r1),7005843u);
ST(u32,4,(32u+r0),r6,7005846u);
ST(u32,4,(40u+r0),r2,7005849u);
ST(u32,4,(44u+r0),r2,7005852u);
r6=LD(u32,4,(32u+r1),7005855u);
ST(u32,4,(44u+r0),r6,7005858u);
r1=LD(u32,4,(28u+r1),7005861u);
ST(u32,4,(40u+r0),r1,7005864u);
ST(u8,1,(48u+r0),((r2>>0)&255u),7005867u);
ST(u8,1,(49u+r0),((r2>>0)&255u),7005870u);
{u32 x=LD(u32,4,r4,7005873u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7005874u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006048u:goto L6ae760;
default:goto out_flags;}
L6ae760:steps+=5;
r2=LD(u32,4,(4u+r0),7006048u);
ST(u32,4,(4u+r1),r2,7006051u);
r0=LD(u32,4,(0u+r0),7006054u);
ST(u32,4,(0u+r1),r0,7006056u);
{pc=LD(u32,4,r4,7006058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006064u:goto L6ae770;
default:goto out_flags;}
L6ae770:steps+=5;
r2=LD(u32,4,(4u+r0),7006064u);
ST(u32,4,(4u+r1),r2,7006067u);
r0=LD(u32,4,(0u+r0),7006070u);
ST(u32,4,(0u+r1),r0,7006072u);
{pc=LD(u32,4,r4,7006074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006080u:goto L6ae780;
default:goto out_flags;}
L6ae780:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7006082u);
ST(u32,4,(16u+r0),r1,7006084u);
ST(u32,4,(12u+r0),r1,7006087u);
ST(u32,4,(8u+r0),r1,7006090u);
ST(u32,4,(4u+r0),r1,7006093u);
ST(u32,4,(20u+r0),r1,7006096u);
ST(u32,4,(24u+r0),r1,7006099u);
ST(u8,1,(28u+r0),1u,7006102u);
{pc=LD(u32,4,r4,7006106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006112u:goto L6ae7a0;
default:goto out_flags;}
L6ae7a0:steps+=4;
r0=LD(u32,4,(4u+r4),7006112u);
ST(u32,4,(52u+r1),r0,7006116u);
ST(u32,4,(56u+r1),0u,7006119u);
{pc=LD(u32,4,r4,7006126u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006144u:goto L6ae7c0;
case 7006154u:goto L6ae7ca;
default:goto out_flags;}
L6ae7c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006144u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7006147u);
r2=LD(u32,4,(44u+r0),7006149u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7006154u,7006152u);r4=p;pc=t;goto out;}
L6ae7ca:steps+=11;
r0=LD(u32,4,(8u+r4),7006154u);
r1=LD(u32,4,(12u+r4),7006158u);
r2=LD(u32,4,(16u+r4),7006162u);
ST(u32,4,(80u+r6),r0,7006166u);
r0=LD(u32,4,(20u+r4),7006169u);
ST(u32,4,(84u+r6),r1,7006173u);
ST(u32,4,(88u+r6),r2,7006176u);
ST(u8,1,(75u+r6),1u,7006179u);
ST(u32,4,(92u+r6),r0,7006183u);
{u32 x=LD(u32,4,r4,7006186u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7006187u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006192u:goto L6ae7f0;
default:goto out_flags;}
L6ae7f0:steps+=2;
ST(u8,1,(75u+r1),0u,7006192u);
{pc=LD(u32,4,r4,7006196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006208u:goto L6ae800;
case 7006218u:goto L6ae80a;
default:goto out_flags;}
L6ae800:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006208u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),7006211u);
r2=LD(u32,4,(36u+r0),7006213u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7006218u,7006216u);r4=p;pc=t;goto out;}
L6ae80a:steps+=11;
r0=LD(u32,4,(8u+r4),7006218u);
r1=LD(u32,4,(12u+r4),7006222u);
r2=LD(u32,4,(16u+r4),7006226u);
ST(u32,4,(96u+r6),r0,7006230u);
r0=LD(u32,4,(20u+r4),7006233u);
ST(u32,4,(100u+r6),r1,7006237u);
ST(u32,4,(104u+r6),r2,7006240u);
ST(u8,1,(76u+r6),1u,7006243u);
ST(u32,4,(108u+r6),r0,7006247u);
{u32 x=LD(u32,4,r4,7006250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7006251u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006256u:goto L6ae830;
default:goto out_flags;}
L6ae830:steps+=2;
ST(u8,1,(76u+r1),0u,7006256u);
{pc=LD(u32,4,r4,7006260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006272u:goto L6ae840;
case 7006322u:goto L6ae872;
case 7006325u:goto L6ae875;
default:goto out_flags;}
L6ae840:steps+=4;
r0=LD(u32,4,(4u+r4),7006272u);
ST(u32,4,(20u+r1),r0,7006276u);
ST(u32,4,(24u+r1),0u,7006279u);
{pc=LD(u32,4,r4,7006286u);r4+=8;goto out;}
L6ae872:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7006324u);r4+=4;goto out;}
L6ae875:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7006330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006336u:goto L6ae880;
case 7006361u:goto L6ae899;
default:goto out_flags;}
L6ae880:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r0),7006336u)))<<0)&255u);
{pc=LD(u32,4,r4,7006339u);r4+=4;goto out;}
L6ae899:steps+=2;
r0=LD(u32,4,(8u+r0),7006361u);
{pc=LD(u32,4,r4,7006364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006368u:goto L6ae8a0;
case 7006420u:goto L6ae8d4;
case 7006428u:goto L6ae8dc;
case 7006484u:goto L6ae914;
default:goto out_flags;}
L6ae8a0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7006368u);r4=p;}
{u32 x=7841577u,p=r4-4;ST(u32,4,p,x,7006370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7006375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006381u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7006382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006383u);r4=p;}
r0=LD(u32,4,(8474856u),7006384u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006391u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7006396u);
r6=LD(u32,4,(28u+r4),7006402u);
r0=(80u+r6);
ST(u32,4,(0u+r6),8151876u,7006409u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7006420u,7006415u);r4=p;pc=t;goto out;}
L6ae8d4:steps+=2;
r0=(96u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7006428u,7006423u);r4=p;pc=t;goto out;}
L6ae8dc:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r6),r0,7006430u);
ST(u32,4,(128u+r6),r0,7006433u);
ST(u32,4,(132u+r6),r0,7006439u);
ST(u32,4,(20u+r4),r0,7006445u);
ST(u32,4,(140u+r6),r0,7006449u);
ST(u32,4,(144u+r6),r0,7006455u);
ST(u32,4,(148u+r6),r0,7006461u);
ST(u8,1,(20u+r4),1u,7006467u);
ST(u32,4,(116u+r6),r0,7006472u);
r0=LD(u32,4,(0u+r6),7006475u);
r2=LD(u32,4,(16u+r0),7006477u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7006484u,7006482u);r4=p;pc=t;goto out;}
L6ae914:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),7006486u);
ST(u32,4,(0u+X->fs),r1,7006490u);
{u32 x=LD(u32,4,r4,7006497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7006498u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7006502u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006512u:goto L6ae930;
case 7006520u:goto L6ae938;
case 7006527u:goto L6ae93f;
case 7006533u:goto L6ae945;
case 7006536u:goto L6ae948;
default:goto out_flags;}
L6ae930:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006512u);r4=p;}
r6=r1;
{u32 t=7006704u,p=r4-4;ST(u32,4,p,7006520u,7006515u);r4=p;pc=t;goto out;}
L6ae938:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7006520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ae948;
L6ae93f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7006533u,7006528u);r4=p;pc=t;goto out;}
L6ae945:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ae948:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7006538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7006539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006544u:goto L6ae950;
case 7006595u:goto L6ae983;
case 7006603u:goto L6ae98b;
case 7006659u:goto L6ae9c3;
case 7006671u:goto L6ae9cf;
default:goto out_flags;}
L6ae950:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7006544u);r4=p;}
{u32 x=7841513u,p=r4-4;ST(u32,4,p,x,7006546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7006551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006558u);r4=p;}
r0=LD(u32,4,(8474856u),7006559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006566u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7006571u);
r6=LD(u32,4,(24u+r4),7006577u);
r0=(80u+r6);
ST(u32,4,(0u+r6),8151876u,7006584u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7006595u,7006590u);r4=p;pc=t;goto out;}
L6ae983:steps+=2;
r0=(96u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7006603u,7006598u);r4=p;pc=t;goto out;}
L6ae98b:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r6),r0,7006605u);
ST(u32,4,(128u+r6),r0,7006608u);
ST(u32,4,(132u+r6),r0,7006614u);
ST(u32,4,(16u+r4),r0,7006620u);
ST(u32,4,(140u+r6),r0,7006624u);
ST(u32,4,(144u+r6),r0,7006630u);
ST(u32,4,(148u+r6),r0,7006636u);
ST(u8,1,(16u+r4),1u,7006642u);
ST(u32,4,(116u+r6),r0,7006647u);
r0=LD(u32,4,(0u+r6),7006650u);
r2=LD(u32,4,(16u+r0),7006652u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7006659u,7006657u);r4=p;pc=t;goto out;}
L6ae9c3:steps+=4;
r0=LD(u32,4,(28u+r4),7006659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006663u);r4=p;}
r1=r6;
{u32 t=7007264u,p=r4-4;ST(u32,4,p,7006671u,7006666u);r4=p;pc=t;goto out;}
L6ae9cf:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),7006673u);
ST(u32,4,(0u+X->fs),r1,7006677u);
{u32 x=LD(u32,4,r4,7006684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7006685u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7006689u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ae9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006704u:goto L6ae9f0;
case 7006723u:goto L6aea03;
case 7006738u:goto L6aea12;
case 7006744u:goto L6aea18;
case 7006747u:goto L6aea1b;
case 7006772u:goto L6aea34;
case 7006778u:goto L6aea3a;
case 7006781u:goto L6aea3d;
default:goto out_flags;}
L6ae9f0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006704u);r4=p;}
r6=r1;
r0=LD(u32,4,(116u+r6),7006707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7006710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006711u);r4=p;}
ST(u32,4,(0u+r6),8151876u,7006712u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7006723u,7006718u);r4=p;pc=t;goto out;}
L6aea03:steps+=5;
r0=LD(u32,4,(140u+r6),7006723u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aea1b;
L6aea12:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7006744u,7006739u);r4=p;pc=t;goto out;}
L6aea18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aea1b:steps+=6;
ST(u32,4,(140u+r6),r7,7006747u);
ST(u32,4,(144u+r6),r7,7006753u);
ST(u32,4,(148u+r6),r7,7006759u);
r0=LD(u32,4,(124u+r6),7006765u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aea3d;
L6aea34:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7006778u,7006773u);r4=p;pc=t;goto out;}
L6aea3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6aea3d:steps+=6;
ST(u32,4,(124u+r6),r7,7006781u);
ST(u32,4,(128u+r6),r7,7006784u);
ST(u32,4,(132u+r6),r7,7006790u);
{u32 x=LD(u32,4,r4,7006796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7006797u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7006798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aea60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006816u:goto L6aea60;
case 7006935u:goto L6aead7;
case 7006942u:goto L6aeade;
case 7006949u:goto L6aeae5;
case 7006979u:goto L6aeb03;
default:goto out_flags;}
L6aea60:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=7006816u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006816u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7006823u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7006826u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r0,7006829u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006832u;if(X->exec(X->cpu,30,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006832u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r6),r0,7006835u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7006838u;if(X->exec(X->cpu,5,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7006838u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r6),r0,7006841u);
ST(u8,1,(70u+r6),((r0>>0)&255u),7006844u);
ST(u8,1,(73u+r6),((r0>>0)&255u),7006847u);
ST(u32,4,(40u+r6),r0,7006850u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),r0,7006856u);
ST(u32,4,(56u+r6),r0,7006859u);
ST(u32,4,(52u+r6),r0,7006862u);
r0=LD(u32,4,(116u+r6),7006865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7006868u);r4=p;}
ST(u8,1,(68u+r6),1u,7006869u);
ST(u32,4,(8u+r6),r3,7006873u);
ST(u32,4,(4u+r6),r3,7006876u);
ST(u8,1,(69u+r6),((r3>>0)&255u),7006879u);
ST(u8,1,(74u+r6),((r3>>0)&255u),7006882u);
ST(u8,1,(71u+r6),((r3>>0)&255u),7006885u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7006888u);
ST(u32,4,(20u+r6),r3,7006891u);
ST(u32,4,(24u+r6),r3,7006894u);
ST(u32,4,(112u+r6),r3,7006897u);
ST(u32,4,(32u+r6),r3,7006900u);
ST(u32,4,(28u+r6),r3,7006903u);
ST(u32,4,(48u+r6),r3,7006906u);
ST(u8,1,(153u+r6),((r3>>0)&255u),7006909u);
ST(u8,1,(152u+r6),((r3>>0)&255u),7006915u);
ST(u8,1,(75u+r6),((r3>>0)&255u),7006921u);
ST(u8,1,(76u+r6),((r3>>0)&255u),7006924u);
ST(u8,1,(77u+r6),((r3>>0)&255u),7006927u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7006935u,7006930u);r4=p;pc=t;goto out;}
L6aead7:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7006935u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7006942u,7006937u);r4=p;pc=t;goto out;}
L6aeade:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeb03;
L6aeae5:steps+=12;
ST(u32,4,(0u+r0),r3,7006949u);
ST(u32,4,(16u+r0),r3,7006951u);
ST(u32,4,(12u+r0),r3,7006954u);
ST(u32,4,(8u+r0),r3,7006957u);
ST(u32,4,(4u+r0),r3,7006960u);
ST(u32,4,(20u+r0),r3,7006963u);
ST(u32,4,(24u+r0),r3,7006966u);
ST(u8,1,(28u+r0),1u,7006969u);
ST(u32,4,(116u+r6),r0,7006973u);
{u32 x=LD(u32,4,r4,7006976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7006977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7006978u);r4+=4;goto out;}
L6aeb03:steps+=4;
ST(u32,4,(116u+r6),r3,7006979u);
{u32 x=LD(u32,4,r4,7006982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7006983u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7006984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aeb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7006992u:goto L6aeb10;
default:goto out_flags;}
L6aeb10:steps+=3;
r0=LD(u32,4,(4u+r4),7006992u);
ST(u32,4,(8u+r1),r0,7006996u);
{pc=LD(u32,4,r4,7006999u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aeb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7007008u:goto L6aeb20;
case 7007028u:goto L6aeb34;
case 7007038u:goto L6aeb3e;
case 7007040u:goto L6aeb40;
case 7007050u:goto L6aeb4a;
default:goto out_flags;}
L6aeb20:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007008u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7007011u);r4=p;}
r7=LD(u32,4,(12u+r4),7007012u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(112u+r6),r0,7007020u);
ST(u32,4,(8u+r6),r0,7007023u);
if(zf)goto L6aeb4a;
L6aeb34:steps+=4;
r0=LD(u32,4,(48u+r7),7007028u);
r1=LD(u32,4,(44u+r7),7007031u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6aeb40;
L6aeb3e:steps+=1;
r0=r1;
L6aeb40:steps+=5;
r2=LD(u32,4,(0u+r6),7007040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007042u);r4=p;}
r0=LD(u32,4,(48u+r2),7007043u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7007050u,7007048u);r4=p;pc=t;goto out;}
L6aeb4a:steps+=4;
ST(u32,4,(112u+r6),r7,7007050u);
{u32 x=LD(u32,4,r4,7007053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7007054u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7007055u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aeb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7007072u:goto L6aeb60;
case 7007105u:goto L6aeb81;
case 7007111u:goto L6aeb87;
case 7007125u:goto L6aeb95;
case 7007130u:goto L6aeb9a;
case 7007142u:goto L6aeba6;
case 7007147u:goto L6aebab;
case 7007151u:goto L6aebaf;
case 7007165u:goto L6aebbd;
case 7007176u:goto L6aebc8;
case 7007184u:goto L6aebd0;
case 7007191u:goto L6aebd7;
case 7007203u:goto L6aebe3;
case 7007207u:goto L6aebe7;
case 7007219u:goto L6aebf3;
case 7007224u:goto L6aebf8;
case 7007238u:goto L6aec06;
default:goto out_flags;}
L6aeb60:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7007078u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7007086u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(36u+r7),7007089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r0,7007093u);
ST(u32,4,(8u+r7),0u,7007096u);
if(!(sf^of))goto L6aeb87;
L6aeb81:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7007108u);
L6aeb87:steps+=4;
r6=LD(u32,4,(128u+r7),7007111u);
{u32 x=LD(u32,4,(124u+r7),7007117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(120u+r7);
if((cf|zf))goto L6aeb9a;
L6aeb95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7007130u,7007125u);r4=p;pc=t;goto out;}
L6aeb9a:steps+=4;
r0=LD(u32,4,(4u+r3),7007130u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7007133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7007136u);
if((cf|zf))goto L6aebaf;
L6aeba6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7007147u,7007142u);r4=p;pc=t;goto out;}
L6aebab:steps+=1;
r0=LD(u32,4,(16u+r4),7007147u);
L6aebaf:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007154u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007159u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,7007165u,7007160u);r4=p;pc=t;goto out;}
L6aebbd:steps+=4;
r1=LD(u32,4,(12u+r7),7007165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7007168u);r4=p;}
r0=r3;
{u32 t=5284912u,p=r4-4;ST(u32,4,p,7007176u,7007171u);r4=p;pc=t;goto out;}
L6aebc8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r3);
L6aebd0:steps+=3;
r1=LD(u32,4,(4u+r3),7007184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aec06;
L6aebd7:steps+=5;
r0=LD(u32,4,(8u+r3),7007191u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6aec06;
L6aebe3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aebf3;
L6aebe7:steps+=5;
r0=LD(u32,4,(8u+r3),7007207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6aebf8;
L6aebf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7007224u,7007219u);r4=p;pc=t;goto out;}
L6aebf8:steps+=5;
r2=LD(u32,4,(4u+r3),7007224u);
r0=LD(u32,4,(16u+r7),7007227u);
ST(u32,4,(0u+r2+(r6<<2)),r0,7007230u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7007184u;goto out_flags;}goto L6aebd0;}
L6aec06:steps+=6;
{u32 x=LD(u32,4,r4,7007238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7007239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7007240u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7007243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7007244u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7007248u:goto L6aec10;
default:goto out_flags;}
L6aec10:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7007248u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),7007252u);
{pc=LD(u32,4,r4,7007255u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aec20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7007264u:goto L6aec20;
case 7007280u:goto L6aec30;
case 7007293u:goto L6aec3d;
case 7007298u:goto L6aec42;
case 7007310u:goto L6aec4e;
case 7007368u:goto L6aec88;
case 7007397u:goto L6aeca5;
case 7007407u:goto L6aecaf;
case 7007507u:goto L6aed13;
default:goto out_flags;}
L6aec20:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007265u);r4=p;}
r5=LD(u32,4,(12u+r4),7007266u);
r3=r1;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aed13;
L6aec30:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007282u);r4=p;}
ST(u32,4,(112u+r3),r0,7007283u);
r6=LD(u32,4,(116u+r5),7007286u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aec42;
L6aec3d:steps+=2;
ST(u32,4,(116u+r3),r0,7007293u);
goto L6aec4e;
L6aec42:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7007298u);r4=p;}
r7=LD(u32,4,(116u+r3),7007299u);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007307u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7007307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7007309u);r4+=4;r7=x;}
L6aec4e:steps+=20;
r0=LD(u32,4,(52u+r5),7007310u);
ST(u32,4,(52u+r3),r0,7007313u);
r1=LD(u32,4,(56u+r5),7007316u);
ST(u32,4,(56u+r3),r1,7007319u);
r2=LD(u32,4,(4u+r5),7007322u);
ST(u32,4,(4u+r3),r2,7007325u);
r0=LD(u8,1,(70u+r5),7007328u);
ST(u8,1,(70u+r3),((r0>>0)&255u),7007332u);
r1=LD(u8,1,(72u+r5),7007335u);
ST(u8,1,(72u+r3),((r1>>0)&255u),7007339u);
r2=LD(u8,1,(73u+r5),7007342u);
ST(u8,1,(73u+r3),((r2>>0)&255u),7007346u);
r0=LD(u32,4,(16u+r5),7007349u);
r2=LD(u32,4,(0u+r3),7007352u);
r2=LD(u32,4,(48u+r2),7007354u);
ST(u32,4,(16u+r3),r0,7007357u);
r0=LD(u32,4,(12u+r5),7007360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007363u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7007368u,7007366u);r4=p;pc=t;goto out;}
L6aec88:steps+=10;
r0=LD(u8,1,(68u+r5),7007368u);
ST(u8,1,(68u+r3),((r0>>0)&255u),7007372u);
r1=LD(u8,1,(69u+r5),7007375u);
ST(u8,1,(69u+r3),((r1>>0)&255u),7007379u);
r2=LD(u8,1,(71u+r5),7007382u);
ST(u8,1,(71u+r3),((r2>>0)&255u),7007386u);
r0=LD(u32,4,(112u+r5),7007389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7007394u);r4+=4;r6=x;}
if(zf)goto L6aecaf;
L6aeca5:steps+=5;
r2=LD(u32,4,(0u+r3),7007397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7007399u);r4=p;}
r0=LD(u32,4,(52u+r2),7007400u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7007407u,7007405u);r4=p;pc=t;goto out;}
L6aecaf:steps+=33;
r1=LD(u32,4,(20u+r5),7007407u);
ST(u32,4,(20u+r3),r1,7007410u);
r2=LD(u32,4,(24u+r5),7007413u);
ST(u32,4,(24u+r3),r2,7007416u);
r0=LD(u32,4,(28u+r5),7007419u);
ST(u32,4,(28u+r3),r0,7007422u);
r1=LD(u32,4,(32u+r5),7007425u);
ST(u32,4,(32u+r3),r1,7007428u);
r2=LD(u32,4,(36u+r5),7007431u);
ST(u32,4,(36u+r3),r2,7007434u);
r0=LD(u32,4,(40u+r5),7007437u);
ST(u32,4,(40u+r3),r0,7007440u);
r1=LD(u8,1,(74u+r5),7007443u);
ST(u8,1,(74u+r3),((r1>>0)&255u),7007447u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7007450u;if(X->exec(X->cpu,4,67422396612668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007453u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007456u;if(X->exec(X->cpu,4,67422396612672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7007459u;if(X->exec(X->cpu,5,66872640798784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007459u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r5),7007462u);
ST(u32,4,(48u+r3),r2,7007465u);
r0=LD(u32,4,(44u+r5),7007468u);
ST(u32,4,(44u+r3),r0,7007471u);
r1=LD(u8,1,(75u+r5),7007474u);
r0=(80u+r5);
ST(u8,1,(75u+r3),((r1>>0)&255u),7007481u);
r2=LD(u32,4,(0u+r0),7007484u);
ST(u32,4,(80u+r3),r2,7007486u);
r1=LD(u32,4,(4u+r0),7007489u);
ST(u32,4,(84u+r3),r1,7007492u);
r2=LD(u32,4,(8u+r0),7007495u);
ST(u32,4,(88u+r3),r2,7007498u);
r0=LD(u32,4,(12u+r0),7007501u);
ST(u32,4,(92u+r3),r0,7007504u);
L6aed13:steps+=4;
{u32 x=LD(u32,4,r4,7007507u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7007510u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7007511u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6aed20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7007520u:goto L6aed20;
case 7007557u:goto L6aed45;
case 7007567u:goto L6aed4f;
case 7007573u:goto L6aed55;
case 7007581u:goto L6aed5d;
case 7007587u:goto L6aed63;
case 7007597u:goto L6aed6d;
case 7007607u:goto L6aed77;
case 7007613u:goto L6aed7d;
case 7007626u:goto L6aed8a;
case 7007640u:goto L6aed98;
case 7007657u:goto L6aeda9;
case 7007667u:goto L6aedb3;
case 7007671u:goto L6aedb7;
case 7007681u:goto L6aedc1;
case 7007689u:goto L6aedc9;
case 7007692u:goto L6aedcc;
case 7007699u:goto L6aedd3;
case 7007717u:goto L6aede5;
case 7007725u:goto L6aeded;
case 7007739u:goto L6aedfb;
case 7007746u:goto L6aee02;
case 7007755u:goto L6aee0b;
case 7007769u:goto L6aee19;
case 7007779u:goto L6aee23;
case 7007785u:goto L6aee29;
case 7007800u:goto L6aee38;
case 7007806u:goto L6aee3e;
case 7007810u:goto L6aee42;
case 7007822u:goto L6aee4e;
case 7007829u:goto L6aee55;
case 7007842u:goto L6aee62;
case 7007850u:goto L6aee6a;
case 7007863u:goto L6aee77;
case 7007882u:goto L6aee8a;
case 7007893u:goto L6aee95;
case 7007896u:goto L6aee98;
case 7007900u:goto L6aee9c;
case 7007908u:goto L6aeea4;
case 7007915u:goto L6aeeab;
case 7007918u:goto L6aeeae;
case 7007921u:goto L6aeeb1;
case 7007926u:goto L6aeeb6;
case 7007931u:goto L6aeebb;
case 7007938u:goto L6aeec2;
case 7007948u:goto L6aeecc;
case 7007957u:goto L6aeed5;
case 7007965u:goto L6aeedd;
case 7007981u:goto L6aeeed;
case 7007987u:goto L6aeef3;
case 7007996u:goto L6aeefc;
case 7008008u:goto L6aef08;
case 7008012u:goto L6aef0c;
case 7008019u:goto L6aef13;
case 7008028u:goto L6aef1c;
case 7008044u:goto L6aef2c;
case 7008048u:goto L6aef30;
case 7008053u:goto L6aef35;
case 7008059u:goto L6aef3b;
case 7008065u:goto L6aef41;
case 7008069u:goto L6aef45;
case 7008075u:goto L6aef4b;
case 7008084u:goto L6aef54;
case 7008092u:goto L6aef5c;
case 7008105u:goto L6aef69;
case 7008118u:goto L6aef76;
case 7008122u:goto L6aef7a;
case 7008127u:goto L6aef7f;
case 7008131u:goto L6aef83;
case 7008137u:goto L6aef89;
case 7008145u:goto L6aef91;
case 7008149u:goto L6aef95;
case 7008157u:goto L6aef9d;
case 7008171u:goto L6aefab;
case 7008176u:goto L6aefb0;
case 7008187u:goto L6aefbb;
case 7008207u:goto L6aefcf;
case 7008209u:goto L6aefd1;
case 7008216u:goto L6aefd8;
case 7008220u:goto L6aefdc;
case 7008228u:goto L6aefe4;
case 7008233u:goto L6aefe9;
case 7008250u:goto L6aeffa;
case 7008259u:goto L6af003;
case 7008275u:goto L6af013;
case 7008279u:goto L6af017;
case 7008287u:goto L6af01f;
case 7008294u:goto L6af026;
case 7008300u:goto L6af02c;
case 7008304u:goto L6af030;
default:goto out_flags;}
L6aed20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7007520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7007529u);r4=p;}
r3=r1;
r0=LD(u32,4,(52u+r3),7007532u);
r2=1u;
{u32 x=LD(u32,4,(4u+r3),7007540u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,7007540u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7007545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7007546u);r4=p;}
ST(u32,4,(28u+r4),r3,7007547u);
ST(u8,1,(73u+r3),0u,7007551u);
if(((sf^of)|zf))goto L6aed63;
L6aed45:steps+=2;
{u32 x=LD(u8,1,(68u+r3),7007557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af026;
L6aed4f:steps+=2;
{u32 x=LD(u8,1,(72u+r3),7007567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aed63;
L6aed55:steps+=3;
{u32 x=LD(u32,4,(56u+r3),7007573u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r3),z,7007573u);}
{u32 x=LD(u32,4,(56u+r3),7007576u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aed63;
L6aed5d:steps+=2;
ST(u8,1,(68u+r3),((r2>>0)&255u),7007581u);
ST(u8,1,(72u+r3),((r2>>0)&255u),7007584u);
L6aed63:steps+=2;
{u32 x=LD(u8,1,(68u+r3),7007587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af026;
L6aed6d:steps+=2;
{u32 x=LD(u8,1,(72u+r3),7007597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af026;
L6aed77:steps+=2;
{u32 x=LD(u8,1,(69u+r3),7007607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aed8a;
L6aed7d:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(70u+r3),7007613u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7007620u);
goto L6aed98;
L6aed8a:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r3),7007628u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,7007636u);
L6aed98:steps+=6;
r1=LD(u32,4,(124u+r3),7007640u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r3),7007645u);
r0=(120u+r3);
ST(u32,4,(20u+r4),r6,7007651u);
if(zf)goto L6aedc9;
L6aeda9:steps+=4;
r7=LD(u32,4,(8u+r0),7007657u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(zf)goto L6aedc9;
L6aedb3:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aedc9;
L6aedb7:steps+=3;
r7=LD(u32,4,(8u+r3),7007671u);
r6=r0;
{u32 t=4321840u,p=r4-4;ST(u32,4,p,7007681u,7007676u);r4=p;pc=t;goto out;}
L6aedc1:steps+=3;
r7=LD(u32,4,(0u+r0),7007681u);
r6=LD(u32,4,(20u+r4),7007683u);
goto L6aedcc;
L6aedc9:steps+=1;
r7=LD(u32,4,(16u+r3),7007689u);
L6aedcc:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(74u+r3),7007692u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aede5;
L6aedd3:steps+=6;
r0=LD(u32,4,(28u+r3),7007699u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7007705u);
r0=LD(u32,4,(32u+r3),7007709u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L6aede5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af017;
L6aeded:steps+=5;
r0=LD(u32,4,(4u+r3),7007725u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7007729u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7007729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af017;
L6aedfb:steps+=3;
r7=LD(u32,4,(20u+r3),7007739u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aee0b;
L6aee02:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7007746u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6af017;
L6aee0b:steps+=3;
{u32 x=LD(u8,1,(69u+r3),7007755u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(73u+r3),1u,7007759u);
if(zf)goto L6aeeed;
L6aee19:steps+=2;
{u32 x=LD(u8,1,(77u+r3),7007769u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aef69;
L6aee23:steps+=2;
{u32 x=LD(u8,1,(70u+r3),7007779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aee77;
L6aee29:steps+=4;
r2=LD(u32,4,(40u+r3),7007785u);
{u32 x=LD(u32,4,(8u+r3),7007788u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7007788u);}
{u32 x=LD(u32,4,(8u+r3),7007791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af017;
L6aee38:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7007800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aee42;
L6aee3e:steps+=1;
{u32 x=LD(u32,4,(24u+r3),7007806u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7007806u);}
L6aee42:steps+=4;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r3),7007813u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r6,7007817u);
if(!zf)goto L6aee55;
L6aee4e:steps+=1;
ST(u32,4,(8u+r3),0u,7007822u);
L6aee55:steps+=3;
{u32 x=LD(u32,4,(24u+r3),7007829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(70u+r3),1u,7007832u);
if((sf^of))goto L6af017;
L6aee62:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af017;
L6aee6a:steps+=3;
ST(u8,1,(72u+r3),1u,7007850u);
ST(u8,1,(68u+r3),1u,7007854u);
goto L6af017;
L6aee77:steps+=5;
r0=LD(u32,4,(40u+r3),7007863u);
r2=LD(u32,4,(12u+r4),7007866u);
{u32 x=LD(u32,4,(8u+r3),7007870u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7007870u);}
{u32 x=LD(u32,4,(8u+r3),7007873u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6af017;
L6aee8a:steps+=3;
{u32 x=LD(u8,1,(8u+r5),7007882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=1u;
if(zf)goto L6aee98;
L6aee95:steps+=1;
{u32 x=LD(u32,4,(24u+r3),7007893u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7007893u);}
L6aee98:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aeea4;
L6aee9c:steps+=3;
r1=(2u+r2);
ST(u32,4,(8u+r3),r1,7007903u);
goto L6aeeb1;
L6aeea4:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(2u+r2);
if((sf^of))goto L6aeeae;
L6aeeab:steps+=1;
r0=(1u+r2);
L6aeeae:steps+=1;
ST(u32,4,(8u+r3),r0,7007918u);
L6aeeb1:steps+=2;
{u32 x=LD(u32,4,(12u+r3),7007921u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aeec2;
L6aeeb6:steps+=2;
{u32 x=LD(u32,4,(8u+r3),7007926u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aeec2;
L6aeebb:steps+=1;
ST(u32,4,(8u+r3),0u,7007931u);
L6aeec2:steps+=3;
{u32 x=LD(u8,1,(71u+r3),7007938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(70u+r3),0u,7007942u);
if(!zf)goto L6aeedd;
L6aeecc:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7007948u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af017;
L6aeed5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af017;
L6aeedd:steps+=4;
ST(u32,4,(8u+r3),r2,7007965u);
ST(u8,1,(68u+r3),1u,7007968u);
ST(u8,1,(72u+r3),1u,7007972u);
goto L6af017;
L6aeeed:steps+=2;
{u32 x=LD(u8,1,(77u+r3),7007981u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aef69;
L6aeef3:steps+=3;
{u32 x=LD(u32,4,(36u+r3),7007987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r3),7007991u);
if((sf^of))goto L6aef1c;
L6aeefc:steps+=3;
{u32 x=LD(u32,4,(8u+r3),7007996u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7007996u);}
{u32 x=LD(u32,4,(8u+r3),7007999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af017;
L6aef08:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aef13;
L6aef0c:steps+=2;
r0=LD(u32,4,(28u+r3),7008012u);
ST(u32,4,(12u+r4),r0,7008015u);
L6aef13:steps+=3;
r1=LD(u32,4,(12u+r4),7008019u);
ST(u32,4,(8u+r3),r1,7008023u);
goto L6aef3b;
L6aef1c:steps+=4;
r0=LD(u32,4,(12u+r4),7008028u);
{u32 x=LD(u32,4,(8u+r3),7008032u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7008032u);}
{u32 x=LD(u32,4,(8u+r3),7008035u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6af017;
L6aef2c:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aef35;
L6aef30:steps+=2;
r1=LD(u32,4,(32u+r3),7008048u);
r6=r1;
L6aef35:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r3),r6,7008056u);
L6aef3b:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7008059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aef45;
L6aef41:steps+=1;
{u32 x=LD(u32,4,(24u+r3),7008065u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7008065u);}
L6aef45:steps+=2;
{u32 x=LD(u8,1,(71u+r3),7008069u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aef5c;
L6aef4b:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7008075u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af017;
L6aef54:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af017;
L6aef5c:steps+=3;
ST(u8,1,(68u+r3),1u,7008092u);
ST(u8,1,(72u+r3),1u,7008096u);
goto L6af017;
L6aef69:steps+=3;
r7=(136u+r3);
r0=r7;
{u32 t=4321808u,p=r4-4;ST(u32,4,p,7008118u,7008113u);r4=p;pc=t;goto out;}
L6aef76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aefd1;
L6aef7a:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7008122u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aef83;
L6aef7f:steps+=1;
{u32 x=LD(u32,4,(24u+r3),7008127u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7008127u);}
L6aef83:steps+=2;
{u32 x=LD(u8,1,(71u+r3),7008131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aef95;
L6aef89:steps+=3;
r0=LD(u32,4,(20u+r3),7008137u);
{u32 x=LD(u32,4,(24u+r3),7008140u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6aef9d;
L6aef91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6aef9d;
L6aef95:steps+=2;
ST(u8,1,(68u+r3),1u,7008149u);
ST(u8,1,(72u+r3),1u,7008153u);
L6aef9d:steps+=3;
{u32 x=LD(u32,4,(12u+r3),7008157u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7008161u);
if(((sf^of)|zf))goto L6aefd1;
L6aefab:steps+=1;
goto L6aefb0;
L6aefb0:steps+=3;
r3=(20u+r4);
r6=r7;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7008187u,7008182u);r4=p;pc=t;goto out;}
L6aefbb:steps+=6;
r0=LD(u32,4,(20u+r4),7008187u);
r2=LD(u32,4,(28u+r4),7008191u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),7008198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7008201u);
if((sf^of)){if(steps>=X->end){pc=7008176u;goto out_flags;}goto L6aefb0;}
L6aefcf:steps+=1;
r3=r2;
L6aefd1:steps+=3;
r0=LD(u32,4,(4u+r7),7008209u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aefdc;
L6aefd8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6aefe4;
L6aefdc:steps+=3;
r6=LD(u32,4,(8u+r7),7008220u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6aefe4:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,7008233u,7008228u);r4=p;pc=t;goto out;}
L6aefe9:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7008235u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7008235u;}LOAD_REGS;LOAD_FLAGS;
r6=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7008241u);r4=p;}
ST(u32,4,(8u+r3),r2,7008242u);
{u32 t=4321776u,p=r4-4;ST(u32,4,p,7008250u,7008245u);r4=p;pc=t;goto out;}
L6aeffa:steps+=2;
r3=(24u+r4);
{u32 t=4325616u,p=r4-4;ST(u32,4,p,7008259u,7008254u);r4=p;pc=t;goto out;}
L6af003:steps+=6;
r1=LD(u32,4,(4u+r0),7008259u);
r2=LD(u32,4,(0u+r0),7008262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7008264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7008265u);r4=p;}
r3=(20u+r4);
{u32 t=4321968u,p=r4-4;ST(u32,4,p,7008275u,7008270u);r4=p;pc=t;goto out;}
L6af013:steps+=1;
r3=LD(u32,4,(28u+r4),7008275u);
L6af017:steps+=3;
r0=LD(u32,4,(116u+r3),7008279u);
{u32 x=LD(u32,4,(0u+r0),7008282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af026;
L6af01f:steps+=2;
r0=r3;
{u32 t=7008320u,p=r4-4;ST(u32,4,p,7008294u,7008289u);r4=p;pc=t;goto out;}
L6af026:steps+=2;
{u32 x=LD(u32,4,(12u+r3),7008294u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af030;
L6af02c:steps+=1;
ST(u8,1,(73u+r3),0u,7008300u);
L6af030:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(73u+r3),7008304u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7008307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7008308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7008309u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7008312u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7008313u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
