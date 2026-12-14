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
u32 a1_f6f2b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285648u:goto L6f2b90;
case 7285663u:goto L6f2b9f;
case 7285669u:goto L6f2ba5;
case 7285682u:goto L6f2bb2;
case 7285686u:goto L6f2bb6;
case 7285695u:goto L6f2bbf;
case 7285698u:goto L6f2bc2;
default:goto out_flags;}
L6f2b90:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7285648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285649u);r4=p;}
r5=LD(u32,4,(12u+r4),7285650u);
r0=r6;
r1=r7;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7285663u,7285658u);r4=p;pc=t;goto out;}
L6f2b9f:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2bb2;
L6f2ba5:steps+=5;
r0=LD(u32,4,(7980676u),7285669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7285674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285676u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7285682u,7285677u);r4=p;pc=t;goto out;}
L6f2bb2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2bc2;
L6f2bb6:steps+=3;
r0=r6;
r1=r7;
{u32 t=7272224u,p=r4-4;ST(u32,4,p,7285695u,7285690u);r4=p;pc=t;goto out;}
L6f2bbf:steps+=1;
ST(u32,4,(0u+r5),r0,7285695u);
L6f2bc2:steps+=4;
{u32 x=LD(u32,4,r4,7285698u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7285701u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7285702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285712u:goto L6f2bd0;
case 7285726u:goto L6f2bde;
case 7285741u:goto L6f2bed;
case 7285743u:goto L6f2bef;
case 7285750u:goto L6f2bf6;
case 7285754u:goto L6f2bfa;
case 7285759u:goto L6f2bff;
case 7285763u:goto L6f2c03;
case 7285767u:goto L6f2c07;
case 7285776u:goto L6f2c10;
case 7285785u:goto L6f2c19;
case 7285795u:goto L6f2c23;
case 7285805u:goto L6f2c2d;
case 7285814u:goto L6f2c36;
case 7285820u:goto L6f2c3c;
case 7285834u:goto L6f2c4a;
case 7285838u:goto L6f2c4e;
case 7285847u:goto L6f2c57;
case 7285850u:goto L6f2c5a;
default:goto out_flags;}
L6f2bd0:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7285714u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285715u);r4=p;}
r5=LD(u32,4,(12u+r4),7285716u);
r3=r0;
r0=r6;
if(((sf^of)|zf))goto L6f2bef;
L6f2bde:steps+=5;
r1=LD(u32,4,(12u+r7),7285726u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r7),7285736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f2bff;
L6f2bed:steps+=1;
goto L6f2bf6;
L6f2bef:steps+=2;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7285750u,7285745u);r4=p;pc=t;goto out;}
L6f2bf6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2bff;
L6f2bfa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7285754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f2c2d;
L6f2bff:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2c5a;
L6f2c03:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2c23;
L6f2c07:steps+=3;
r0=r3;
r2=(1u+r0);
r4=(0u+r4);
L6f2c10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7285776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7285776u;goto out_flags;}goto L6f2c10;}
L6f2c19:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,7285787u);
r0=r3;
{u32 x=LD(u32,4,r4,7285792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7285793u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7285794u);r4+=4;goto out;}
L6f2c23:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,7285797u);
r0=r3;
{u32 x=LD(u32,4,r4,7285802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7285803u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7285804u);r4+=4;goto out;}
L6f2c2d:steps+=3;
r0=r6;
r1=r7;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7285814u,7285809u);r4=p;pc=t;goto out;}
L6f2c36:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2c4a;
L6f2c3c:steps+=5;
r2=LD(u32,4,(7980676u),7285820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7285826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285828u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7285834u,7285829u);r4=p;pc=t;goto out;}
L6f2c4a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2c5a;
L6f2c4e:steps+=3;
r0=r6;
r1=r7;
{u32 t=7272224u,p=r4-4;ST(u32,4,p,7285847u,7285842u);r4=p;pc=t;goto out;}
L6f2c57:steps+=1;
ST(u32,4,(0u+r5),r0,7285847u);
L6f2c5a:steps+=4;
{u32 x=LD(u32,4,r4,7285850u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7285853u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7285854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285856u:goto L6f2c60;
case 7285874u:goto L6f2c72;
case 7285888u:goto L6f2c80;
case 7285899u:goto L6f2c8b;
case 7285903u:goto L6f2c8f;
case 7285916u:goto L6f2c9c;
case 7285919u:goto L6f2c9f;
default:goto out_flags;}
L6f2c60:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=r7;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,7285874u,7285869u);r4=p;pc=t;goto out;}
L6f2c72:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285874u;if(X->exec(X->cpu,30,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285877u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285879u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285881u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285881u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6f2c9f;
L6f2c80:steps+=4;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285890u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285890u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
{u32 t=7271264u,p=r4-4;ST(u32,4,p,7285899u,7285894u);r4=p;pc=t;goto out;}
L6f2c8b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2c9c;
L6f2c8f:steps+=5;
r0=LD(u32,4,(7980668u),7285903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7285908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285910u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7285916u,7285911u);r4=p;pc=t;goto out;}
L6f2c9c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7285916u;if(X->exec(X->cpu,4,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7285916u;}LOAD_REGS;LOAD_FLAGS;
L6f2c9f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7285921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7285922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285936u:goto L6f2cb0;
case 7285952u:goto L6f2cc0;
case 7285967u:goto L6f2ccf;
case 7285971u:goto L6f2cd3;
case 7285978u:goto L6f2cda;
case 7285982u:goto L6f2cde;
case 7285987u:goto L6f2ce3;
case 7285996u:goto L6f2cec;
case 7286000u:goto L6f2cf0;
case 7286007u:goto L6f2cf7;
case 7286016u:goto L6f2d00;
case 7286020u:goto L6f2d04;
case 7286034u:goto L6f2d12;
case 7286108u:goto L6f2d5c;
case 7286111u:goto L6f2d5f;
default:goto out_flags;}
L6f2cb0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285947u);r4=p;}
r0=r6;
if(((sf^of)|zf))goto L6f2cd3;
L6f2cc0:steps+=5;
r1=LD(u32,4,(12u+r3),7285952u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),7285962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f2cda;
L6f2ccf:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6f2cf7;
L6f2cd3:steps+=2;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7285978u,7285973u);r4=p;pc=t;goto out;}
L6f2cda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7285967u;goto out_flags;}goto L6f2ccf;}
L6f2cde:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7285982u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2cf0;
L6f2ce3:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7285996u,7285991u);r4=p;pc=t;goto out;}
L6f2cec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7285967u;goto out_flags;}goto L6f2ccf;}
L6f2cf0:steps+=3;
r7=LD(u32,4,(8u+r0),7286000u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2d12;
L6f2cf7:steps+=3;
r0=r6;
r1=r3;
{u32 t=7271344u,p=r4-4;ST(u32,4,p,7286016u,7286011u);r4=p;pc=t;goto out;}
L6f2d00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2d12;
L6f2d04:steps+=5;
r2=LD(u32,4,(7980672u),7286020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7286026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7286028u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7286034u,7286029u);r4=p;pc=t;goto out;}
L6f2d12:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7286036u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7286039u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7286040u);r4+=4;goto out;}
L6f2d5c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7286108u;if(X->exec(X->cpu,4,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7286108u;}LOAD_REGS;LOAD_FLAGS;
L6f2d5f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7286113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7286114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7286128u:goto L6f2d70;
default:goto out_flags;}
L6f2d70:steps+=1;
{pc=7285936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7286144u:goto L6f2d80;
case 7286158u:goto L6f2d8e;
case 7286178u:goto L6f2da2;
case 7286183u:goto L6f2da7;
case 7286191u:goto L6f2daf;
case 7286196u:goto L6f2db4;
case 7286208u:goto L6f2dc0;
case 7286214u:goto L6f2dc6;
case 7286225u:goto L6f2dd1;
case 7286226u:goto L6f2dd2;
case 7286258u:goto L6f2df2;
case 7286263u:goto L6f2df7;
case 7286274u:goto L6f2e02;
case 7286281u:goto L6f2e09;
case 7286288u:goto L6f2e10;
case 7286313u:goto L6f2e29;
default:goto out_flags;}
L6f2d80:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7286144u);r4=p;}
r5=LD(u32,4,(8u+r4),7286145u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286150u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7286158u,7286153u);r4=p;pc=t;goto out;}
L6f2d8e:steps+=7;
r1=LD(u32,4,(8u+r5),7286158u);
r2=LD(u32,4,(4294967280u+r1),7286161u);
r0=(4294967280u+r1);
r1=LD(u32,4,(4294967272u+r1),7286167u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2dc6;
L6f2da2:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2db4;
L6f2da7:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7286183u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7286191u,7286186u);r4=p;pc=t;goto out;}
L6f2daf:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f2dd2;
L6f2db4:steps+=5;
r2=LD(u32,4,(8u+r0),7286196u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7286199u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7286200u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7286208u,7286203u);r4=p;pc=t;goto out;}
L6f2dc0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7286211u);r4+=4;r3=x;}
goto L6f2dd2;
L6f2dc6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7286214u);r4=p;}
r7=LD(u32,4,(8u+r0),7286215u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7286225u,7286220u);r4=p;pc=t;goto out;}
L6f2dd1:steps+=1;
{u32 x=LD(u32,4,r4,7286225u);r4+=4;r7=x;}
L6f2dd2:steps+=12;
r1=LD(u32,4,(8u+r5),7286226u);
r2=LD(u32,4,(0u+r0),7286229u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7286234u);
r2=LD(u32,4,(8u+r0),7286236u);
ST(u32,4,(8u+r1),r2,7286239u);
r0=LD(u32,4,(12u+r0),7286242u);
ST(u32,4,(12u+r1),r0,7286245u);
r1=LD(u32,4,(8u+r5),7286248u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2e02;
L6f2df2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7286258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2e02;
L6f2df7:steps+=6;
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7286266u);r4+=4;r6=x;}
ST(u32,4,(8u+r5),r1,7286267u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7286272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7286273u);r4+=4;goto out;}
L6f2e02:steps+=3;
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f2e29;
L6f2e09:steps+=1;
r4=(0u+r4);
L6f2e10:steps+=9;
r1=LD(u32,4,(0u+r0),7286288u);
ST(u32,4,(4294967280u+r0),r1,7286290u);
r2=LD(u32,4,(8u+r0),7286293u);
ST(u32,4,(4294967288u+r0),r2,7286296u);
r1=LD(u32,4,(12u+r0),7286299u);
ST(u32,4,(4294967292u+r0),r1,7286302u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7286308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7286288u;goto out_flags;}goto L6f2e10;}
L6f2e29:steps+=5;
{u32 x=LD(u32,4,(8u+r5),7286313u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7286313u);}
{u32 x=LD(u32,4,r4,7286317u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7286323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7286324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7286336u:goto L6f2e40;
case 7286349u:goto L6f2e4d;
case 7286353u:goto L6f2e51;
case 7286364u:goto L6f2e5c;
case 7286371u:goto L6f2e63;
case 7286375u:goto L6f2e67;
case 7286416u:goto L6f2e90;
default:goto out_flags;}
L6f2e40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286336u);r4=p;}
r6=r0;
r0=1u;
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7286349u,7286344u);r4=p;pc=t;goto out;}
L6f2e4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2e63;
L6f2e51:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286353u);r4=p;}
r0=8163276u;
{u32 t=7286144u,p=r4-4;ST(u32,4,p,7286364u,7286359u);r4=p;pc=t;goto out;}
L6f2e5c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2e67;
L6f2e63:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7286373u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7286374u);r4+=4;goto out;}
L6f2e67:steps+=15;
r0=LD(u32,4,(12u+r6),7286375u);
r2=LD(u32,4,(0u+r0),7286378u);
r1=LD(u32,4,(8u+r6),7286380u);
ST(u32,4,(0u+r1),r2,7286383u);
r2=LD(u32,4,(8u+r0),7286385u);
ST(u32,4,(8u+r1),r2,7286388u);
r0=LD(u32,4,(12u+r0),7286391u);
ST(u32,4,(12u+r1),r0,7286394u);
{u32 x=LD(u32,4,(8u+r6),7286397u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286397u);}
r0=LD(u32,4,(8u+r6),7286401u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7286404u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286410u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7286416u,7286411u);r4=p;pc=t;goto out;}
L6f2e90:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7286424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7286425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7286432u:goto L6f2ea0;
case 7286453u:goto L6f2eb5;
case 7286461u:goto L6f2ebd;
case 7286496u:goto L6f2ee0;
case 7286529u:goto L6f2f01;
case 7286534u:goto L6f2f06;
case 7286544u:goto L6f2f10;
case 7286552u:goto L6f2f18;
case 7286597u:goto L6f2f45;
case 7286604u:goto L6f2f4c;
case 7286618u:goto L6f2f5a;
case 7286620u:goto L6f2f5c;
case 7286624u:goto L6f2f60;
case 7286635u:goto L6f2f6b;
case 7286642u:goto L6f2f72;
case 7286650u:goto L6f2f7a;
case 7286661u:goto L6f2f85;
case 7286666u:goto L6f2f8a;
case 7286670u:goto L6f2f8e;
case 7286684u:goto L6f2f9c;
case 7286692u:goto L6f2fa4;
case 7286702u:goto L6f2fae;
case 7286710u:goto L6f2fb6;
case 7286718u:goto L6f2fbe;
case 7286742u:goto L6f2fd6;
case 7286749u:goto L6f2fdd;
case 7286753u:goto L6f2fe1;
case 7286761u:goto L6f2fe9;
case 7286764u:goto L6f2fec;
case 7286792u:goto L6f3008;
case 7286800u:goto L6f3010;
case 7286811u:goto L6f301b;
case 7286818u:goto L6f3022;
case 7286832u:goto L6f3030;
case 7286840u:goto L6f3038;
case 7286850u:goto L6f3042;
case 7286858u:goto L6f304a;
case 7286866u:goto L6f3052;
case 7286890u:goto L6f306a;
case 7286897u:goto L6f3071;
case 7286901u:goto L6f3075;
case 7286909u:goto L6f307d;
case 7286912u:goto L6f3080;
case 7286930u:goto L6f3092;
case 7286955u:goto L6f30ab;
case 7286962u:goto L6f30b2;
case 7286975u:goto L6f30bf;
case 7286980u:goto L6f30c4;
case 7287002u:goto L6f30da;
case 7287016u:goto L6f30e8;
default:goto out_flags;}
L6f2ea0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7286432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7286433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7286434u);r4=p;}
r5=LD(u32,4,(16u+r4),7286435u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286439u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7286444u);r4=p;}
r6=r1;
if(zf)goto L6f2f5c;
L6f2eb5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7286453u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7286461u,7286456u);r4=p;pc=t;goto out;}
L6f2ebd:steps+=12;
r1=LD(u32,4,(8u+r6),7286461u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286471u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7286472u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7286477u);r4=p;}
r7=(64u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7286481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286482u);r4=p;}
ST(u32,4,(36u+r4),0u,7286483u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7286496u,7286491u);r4=p;pc=t;goto out;}
L6f2ee0:steps+=12;
r2=LD(u32,4,(0u+r0),7286496u);
r1=LD(u32,4,(8u+r6),7286498u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7286504u);
r2=LD(u32,4,(8u+r0),7286506u);
ST(u32,4,(8u+r1),r2,7286509u);
r0=LD(u32,4,(12u+r0),7286512u);
ST(u32,4,(12u+r1),r0,7286515u);
r0=LD(u32,4,(8u+r6),7286518u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f2f4c;
L6f2f01:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7286529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2f4c;
L6f2f06:steps+=3;
ST(u32,4,(8u+r6),r0,7286534u);
r0=r6;
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7286544u,7286539u);r4=p;pc=t;goto out;}
L6f2f10:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7286544u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7286552u,7286547u);r4=p;pc=t;goto out;}
L6f2f18:steps+=17;
r0=LD(u32,4,(8u+r6),7286552u);
r1=LD(u32,4,(4294967264u+r0),7286555u);
ST(u32,4,(0u+r0),r1,7286558u);
r2=LD(u32,4,(4294967272u+r0),7286560u);
ST(u32,4,(8u+r0),r2,7286563u);
r1=LD(u32,4,(4294967276u+r0),7286566u);
ST(u32,4,(12u+r0),r1,7286569u);
{u32 x=LD(u32,4,(8u+r6),7286572u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286572u);}
r0=LD(u32,4,(8u+r6),7286576u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7286585u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7286590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286591u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7286597u,7286592u);r4=p;pc=t;goto out;}
L6f2f45:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7286600u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286600u);}
L6f2f4c:steps+=4;
r7=LD(u32,4,(28u+r4),7286604u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7286618u,7286613u);r4=p;pc=t;goto out;}
L6f2f5a:steps+=1;
goto L6f2f60;
L6f2f5c:steps+=1;
r7=LD(u32,4,(28u+r4),7286620u);
L6f2f60:steps+=3;
r0=LD(u32,4,(0u+r5),7286624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f30ab;
L6f2f6b:steps+=2;
r3=4294967293u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f2f72:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286642u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7286650u,7286645u);r4=p;pc=t;goto out;}
L6f2f7a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3010;
L6f2f85:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6f2f8a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f2f9c;
L6f2f8e:steps+=5;
r1=LD(u32,4,(12u+r6),7286670u);
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L6f2fec;
L6f2f9c:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f2fae;
L6f2fa4:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7286697u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2fec;
L6f2fae:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2fe9;
L6f2fb6:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2fe1;
L6f2fbe:steps+=8;
r1=LD(u32,4,(12u+r6),7286718u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7286724u);
r5=LD(u8,1,(7u+r1),7286727u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f2fdd;
L6f2fd6:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2fec;
L6f2fdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2fec;
L6f2fe1:steps+=3;
r0=LD(u32,4,(16u+r6),7286753u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2fec;
L6f2fe9:steps+=1;
r0=(64u+r6);
L6f2fec:steps+=10;
r5=LD(u32,4,(0u+r0),7286764u);
r1=LD(u32,4,(8u+r6),7286766u);
ST(u32,4,(0u+r1),r5,7286769u);
r5=LD(u32,4,(8u+r0),7286771u);
ST(u32,4,(8u+r1),r5,7286774u);
r0=LD(u32,4,(12u+r0),7286777u);
ST(u32,4,(12u+r1),r0,7286780u);
{u32 x=LD(u32,4,(8u+r6),7286783u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286783u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7286666u;goto out_flags;}goto L6f2f8a;}
L6f3008:steps+=2;
r5=LD(u32,4,(24u+r4),7286792u);
r7=LD(u32,4,(28u+r4),7286796u);
L6f3010:steps+=4;
r1=LD(u32,4,(4u+r5),7286800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7286803u);r4=p;}
r0=r7;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7286811u,7286806u);r4=p;pc=t;goto out;}
L6f301b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3030;
L6f3022:steps+=5;
r0=LD(u32,4,(12u+r6),7286818u);
r2=r3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r2+(r0<<0));
goto L6f3080;
L6f3030:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3042;
L6f3038:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7286845u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f3080;
L6f3042:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f307d;
L6f304a:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3075;
L6f3052:steps+=8;
r1=LD(u32,4,(12u+r6),7286866u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7286872u);
r2=LD(u8,1,(7u+r1),7286875u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f3071;
L6f306a:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f3080;
L6f3071:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f3080;
L6f3075:steps+=3;
r0=LD(u32,4,(16u+r6),7286901u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f3080;
L6f307d:steps+=1;
r0=(64u+r6);
L6f3080:steps+=8;
r1=LD(u32,4,(8u+r6),7286912u);
r2=(4294967280u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7286918u);r4=p;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7286922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7286923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7286924u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7286930u,7286925u);r4=p;pc=t;goto out;}
L6f3092:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7286930u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286930u);}
r0=LD(u32,4,(8u+r5),7286934u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,7286945u);
if(!zf){if(steps>=X->end){pc=7286642u;goto out_flags;}goto L6f2f72;}
L6f30ab:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6f30e8;
L6f30b2:steps+=5;
r1=LD(u32,4,(12u+r6),7286962u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),7286970u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f30da;
L6f30bf:steps+=1;
r1=16u;
L6f30c4:steps+=7;
r2=LD(u32,4,(8u+r6),7286980u);
ST(u32,4,(0u+r2),0u,7286983u);
{u32 x=LD(u32,4,(8u+r6),7286989u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7286989u);}
r2=LD(u32,4,(12u+r6),7286992u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),7286997u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7286980u;goto out_flags;}goto L6f30c4;}
L6f30da:steps+=9;
r1=LD(u32,4,(12u+r6),7287002u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,7287007u);
{u32 x=LD(u32,4,r4,7287010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7287011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7287012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7287013u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7287014u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7287015u);r4+=4;goto out;}
L6f30e8:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7287019u);r4+=4;r7=x;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),7287023u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287023u);}
{u32 x=LD(u32,4,r4,7287026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7287027u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7287028u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7287029u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7287030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287040u:goto L6f3100;
case 7287053u:goto L6f310d;
case 7287058u:goto L6f3112;
case 7287067u:goto L6f311b;
case 7287071u:goto L6f311f;
case 7287078u:goto L6f3126;
case 7287086u:goto L6f312e;
case 7287091u:goto L6f3133;
case 7287100u:goto L6f313c;
case 7287104u:goto L6f3140;
case 7287107u:goto L6f3143;
case 7287121u:goto L6f3151;
case 7287129u:goto L6f3159;
default:goto out_flags;}
L6f3100:steps+=6;
r0=LD(u32,4,(8u+r3),7287040u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287050u);r4=p;}
if(zf)goto L6f3159;
L6f310d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7287053u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f311f;
L6f3112:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7287067u,7287062u);r4=p;pc=t;goto out;}
L6f311b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3159;
L6f311f:steps+=3;
r6=LD(u32,4,(8u+r0),7287071u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3143;
L6f3126:steps+=3;
r0=LD(u32,4,(8u+r3),7287078u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f3140;
L6f312e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7287086u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3143;
L6f3133:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7287100u,7287095u);r4=p;pc=t;goto out;}
L6f313c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3143;
L6f3140:steps+=1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f3143:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7287110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7287121u,7287116u);r4=p;pc=t;goto out;}
L6f3151:steps+=5;
{u32 x=LD(u32,4,r4,7287121u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7287124u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7287128u);r4+=4;goto out;}
L6f3159:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7287078u;goto out_flags;}goto L6f3126;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287136u:goto L6f3160;
case 7287163u:goto L6f317b;
case 7287175u:goto L6f3187;
case 7287184u:goto L6f3190;
case 7287198u:goto L6f319e;
case 7287205u:goto L6f31a5;
case 7287224u:goto L6f31b8;
case 7287271u:goto L6f31e7;
case 7287282u:goto L6f31f2;
case 7287289u:goto L6f31f9;
case 7287314u:goto L6f3212;
case 7287338u:goto L6f322a;
case 7287377u:goto L6f3251;
default:goto out_flags;}
L6f3160:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7287136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7287142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7287143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287144u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287147u);r4=p;}
r3=8161364u;
r0=4294957296u;
{u32 t=7273264u,p=r4-4;ST(u32,4,p,7287163u,7287158u);r4=p;pc=t;goto out;}
L6f317b:steps+=3;
r0=LD(u32,4,(8u+r6),7287163u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f3251;
L6f3187:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7287175u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3251;
L6f3190:steps+=5;
ST(u32,4,(8u+r6),r0,7287184u);
r0=LD(u32,4,(16u+r6),7287187u);
r1=LD(u32,4,(60u+r0),7287190u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7287193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f31a5;
L6f319e:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7287205u,7287200u);r4=p;pc=t;goto out;}
L6f31a5:steps+=6;
r3=LD(u32,4,(8u+r6),7287205u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7287208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287210u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,7287213u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7287224u,7287219u);r4=p;pc=t;goto out;}
L6f31b8:steps+=14;
ST(u32,4,(8u+r3),r0,7287224u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7287232u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287232u);}
r0=LD(u32,4,(8u+r6),7287235u);
r2=LD(u32,4,(4294967280u+r0),7287238u);
ST(u32,4,(0u+r0),r2,7287241u);
r1=LD(u32,4,(4294967288u+r0),7287243u);
ST(u32,4,(8u+r0),r1,7287246u);
r2=LD(u32,4,(4294967292u+r0),7287249u);
ST(u32,4,(12u+r0),r2,7287252u);
{u32 x=LD(u32,4,(8u+r6),7287255u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287255u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7287271u,7287266u);r4=p;pc=t;goto out;}
L6f31e7:steps+=4;
r0=LD(u32,4,(16u+r6),7287271u);
r1=LD(u32,4,(60u+r0),7287274u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7287277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f31f9;
L6f31f2:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7287289u,7287284u);r4=p;pc=t;goto out;}
L6f31f9:steps+=6;
r3=LD(u32,4,(8u+r6),7287289u);
{u32 x=8161376u,p=r4-4;ST(u32,4,p,x,7287292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287297u);r4=p;}
r0=2u;
ST(u32,4,(0u+r3),5u,7287303u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7287314u,7287309u);r4=p;pc=t;goto out;}
L6f3212:steps+=6;
ST(u32,4,(8u+r3),r0,7287314u);
{u32 x=LD(u32,4,(8u+r6),7287317u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287317u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8161380u;
r0=4294967294u;
{u32 t=7273920u,p=r4-4;ST(u32,4,p,7287338u,7287333u);r4=p;pc=t;goto out;}
L6f322a:steps+=11;
r0=LD(u32,4,(8u+r6),7287338u);
r2=LD(u32,4,(4294967280u+r0),7287341u);
ST(u32,4,(0u+r0),r2,7287344u);
r1=LD(u32,4,(4294967288u+r0),7287346u);
ST(u32,4,(8u+r0),r1,7287349u);
r2=LD(u32,4,(4294967292u+r0),7287352u);
ST(u32,4,(12u+r0),r2,7287355u);
{u32 x=LD(u32,4,(8u+r6),7287358u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287358u);}
r7=8161364u;
r0=4294957296u;
{u32 t=7273920u,p=r4-4;ST(u32,4,p,7287377u,7287372u);r4=p;pc=t;goto out;}
L6f3251:steps+=6;
{u32 x=LD(u32,4,r4,7287377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7287378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7287379u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7287382u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7287383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287392u:goto L6f3260;
case 7287408u:goto L6f3270;
case 7287421u:goto L6f327d;
case 7287428u:goto L6f3284;
case 7287432u:goto L6f3288;
case 7287444u:goto L6f3294;
case 7287453u:goto L6f329d;
case 7287517u:goto L6f32dd;
case 7287546u:goto L6f32fa;
case 7287555u:goto L6f3303;
case 7287564u:goto L6f330c;
case 7287580u:goto L6f331c;
default:goto out_flags;}
L6f3260:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287392u);r4=p;}
r7=r0;
r0=(9999u+r7);
{u32 x=r0,y=(9999u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f327d;
L6f3270:steps+=4;
r1=LD(u32,4,(8u+r6),7287408u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),7287411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(1u+r7+(r1<<0));
L6f327d:steps+=2;
r0=r6;
{u32 t=7287136u,p=r4-4;ST(u32,4,p,7287428u,7287423u);r4=p;pc=t;goto out;}
L6f3284:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3294;
L6f3288:steps+=4;
r2=LD(u32,4,(12u+r6),7287432u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r2+(r7<<0));
goto L6f329d;
L6f3294:steps+=3;
r0=r7;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7287453u,7287448u);r4=p;pc=t;goto out;}
L6f329d:steps+=21;
r2=LD(u32,4,(0u+r0),7287453u);
r1=LD(u32,4,(8u+r6),7287455u);
ST(u32,4,(0u+r1),r2,7287458u);
r2=LD(u32,4,(8u+r0),7287460u);
ST(u32,4,(8u+r1),r2,7287463u);
r0=LD(u32,4,(12u+r0),7287466u);
r2=LD(u32,4,(8u+r4),7287469u);
ST(u32,4,(12u+r1),r0,7287473u);
r1=16u;
{u32 x=LD(u32,4,(8u+r6),7287481u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287481u);}
r0=LD(u32,4,(8u+r6),7287484u);
ST(u32,4,(0u+r0),4u,7287487u);
ST(u32,4,(8u+r0),r2,7287493u);
{u32 x=LD(u32,4,(8u+r6),7287496u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287496u);}
r7=LD(u32,4,(8u+r6),7287499u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7287502u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7287507u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),7287508u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287511u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7287517u,7287512u);r4=p;pc=t;goto out;}
L6f32dd:steps+=10;
r1=LD(u32,4,(4294967280u+r7),7287517u);
ST(u32,4,(0u+r0),r1,7287520u);
r2=LD(u32,4,(4294967288u+r7),7287522u);
ST(u32,4,(8u+r0),r2,7287525u);
r1=LD(u32,4,(4294967292u+r7),7287528u);
ST(u32,4,(12u+r0),r1,7287531u);
r0=LD(u32,4,(8u+r6),7287534u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7287540u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f331c;
L6f32fa:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7287546u);
{u32 x=LD(u8,1,(5u+r2),7287549u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f331c;
L6f3303:steps+=3;
r7=LD(u32,4,(4294967256u+r7),7287555u);
{u32 x=LD(u8,1,(5u+r7),7287558u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f331c;
L6f330c:steps+=5;
r0=LD(u32,4,(16u+r6),7287564u);
{u32 x=LD(u8,1,(5u+r7),7287567u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7287567u);}
r1=LD(u32,4,(36u+r0),7287571u);
ST(u32,4,(28u+r7),r1,7287574u);
ST(u32,4,(36u+r0),r7,7287577u);
L6f331c:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7287580u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7287580u);}
{u32 x=LD(u32,4,r4,7287584u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7287585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287600u:goto L6f3330;
case 7287626u:goto L6f334a;
case 7287645u:goto L6f335d;
case 7287652u:goto L6f3364;
case 7287656u:goto L6f3368;
case 7287668u:goto L6f3374;
case 7287677u:goto L6f337d;
case 7287717u:goto L6f33a5;
case 7287722u:goto L6f33aa;
case 7287730u:goto L6f33b2;
case 7287735u:goto L6f33b7;
case 7287746u:goto L6f33c2;
case 7287751u:goto L6f33c7;
case 7287761u:goto L6f33d1;
case 7287792u:goto L6f33f0;
case 7287799u:goto L6f33f7;
case 7287817u:goto L6f3409;
case 7287826u:goto L6f3412;
case 7287833u:goto L6f3419;
case 7287842u:goto L6f3422;
default:goto out_flags;}
L6f3330:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7287600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7287601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7287602u);r4=p;}
r5=LD(u32,4,(16u+r4),7287603u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287607u);r4=p;}
r6=LD(u32,4,(24u+r4),7287608u);
r0=(9999u+r6);
{u32 x=r0,y=(9999u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287623u);r4=p;}
if(!(cf|zf))goto L6f335d;
L6f334a:steps+=6;
r1=LD(u32,4,(8u+r5),7287626u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7287629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(1u+r6+(r1<<0));
ST(u32,4,(28u+r4),r2,7287639u);
r6=r2;
L6f335d:steps+=2;
r0=r5;
{u32 t=7287136u,p=r4-4;ST(u32,4,p,7287652u,7287647u);r4=p;pc=t;goto out;}
L6f3364:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3374;
L6f3368:steps+=4;
r0=LD(u32,4,(12u+r5),7287656u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4294967280u+r0+(r6<<0));
goto L6f337d;
L6f3374:steps+=3;
r0=r6;
r1=r5;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7287677u,7287672u);r4=p;pc=t;goto out;}
L6f337d:steps+=14;
r2=LD(u32,4,(0u+r0),7287677u);
r1=LD(u32,4,(8u+r5),7287679u);
ST(u32,4,(0u+r1),r2,7287682u);
r2=LD(u32,4,(8u+r0),7287684u);
ST(u32,4,(8u+r1),r2,7287687u);
r0=LD(u32,4,(12u+r0),7287690u);
ST(u32,4,(12u+r1),r0,7287693u);
{u32 x=LD(u32,4,(8u+r5),7287696u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7287696u);}
r0=LD(u32,4,(8u+r5),7287700u);
r2=LD(u32,4,(4294967280u+r0),7287703u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4294967280u+r0);
r0=LD(u32,4,(4294967272u+r0),7287712u);
if(zf)goto L6f33c7;
L6f33a5:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f33b7;
L6f33aa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7287722u);r4=p;}
r6=r1;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7287730u,7287725u);r4=p;pc=t;goto out;}
L6f33b2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f33d1;
L6f33b7:steps+=4;
r1=LD(u32,4,(8u+r1),7287735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7287738u);r4=p;}
r3=r0;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7287746u,7287741u);r4=p;pc=t;goto out;}
L6f33c2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f33d1;
L6f33c7:steps+=3;
r7=LD(u32,4,(8u+r1),7287751u);
r6=r0;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7287761u,7287756u);r4=p;pc=t;goto out;}
L6f33d1:steps+=11;
r1=LD(u32,4,(8u+r5),7287761u);
r2=LD(u32,4,(0u+r0),7287764u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7287769u);
r2=LD(u32,4,(8u+r0),7287771u);
ST(u32,4,(8u+r1),r2,7287774u);
r0=LD(u32,4,(12u+r0),7287777u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7287780u);r4=p;}
r3=r5;
ST(u32,4,(12u+r1),r0,7287784u);
{u32 t=7287040u,p=r4-4;ST(u32,4,p,7287792u,7287787u);r4=p;pc=t;goto out;}
L6f33f0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f3422;
L6f33f7:steps+=5;
r7=LD(u32,4,(28u+r4),7287799u);
r3=8161388u;
r0=r7;
r6=r5;
{u32 t=7273264u,p=r4-4;ST(u32,4,p,7287817u,7287812u);r4=p;pc=t;goto out;}
L6f3409:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7287817u);r4=p;}
r3=r5;
{u32 t=7287040u,p=r4-4;ST(u32,4,p,7287826u,7287821u);r4=p;pc=t;goto out;}
L6f3412:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f3422;
L6f3419:steps+=3;
r0=r7;
r1=r5;
{u32 t=7272304u,p=r4-4;ST(u32,4,p,7287842u,7287837u);r4=p;pc=t;goto out;}
L6f3422:steps+=6;
{u32 x=LD(u32,4,r4,7287842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7287843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7287844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7287845u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7287846u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7287847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287856u:goto L6f3430;
case 7287869u:goto L6f343d;
case 7287873u:goto L6f3441;
case 7287890u:goto L6f3452;
case 7287895u:goto L6f3457;
case 7287918u:goto L6f346e;
default:goto out_flags;}
L6f3430:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7287856u);r4=p;}
r0=LD(u32,4,(0u+r6),7287857u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,7287864u);
if(!zf)goto L6f3441;
L6f343d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7287871u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7287872u);r4+=4;goto out;}
L6f3441:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7287873u);r4=p;}
r3=LD(u32,4,(8u+r6),7287874u);
r0=LD(u32,4,(16u+r3),7287877u);
r1=LD(u32,4,(60u+r0),7287880u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7287883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7287886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287887u);r4=p;}
if(cf)goto L6f3457;
L6f3452:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7287895u,7287890u);r4=p;pc=t;goto out;}
L6f3457:steps+=7;
r7=LD(u32,4,(8u+r3),7287895u);
r0=LD(u32,4,(12u+r4),7287898u);
r5=(12u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7287905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7287906u);r4=p;}
ST(u32,4,(0u+r7),5u,7287907u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7287918u,7287913u);r4=p;pc=t;goto out;}
L6f346e:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7287921u);
{u32 x=LD(u32,4,(8u+r3),7287924u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7287924u);}
{u32 x=LD(u32,4,r4,7287928u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r5,7287929u);
r0=1u;
{u32 x=LD(u32,4,(4u+r6),7287936u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7287936u);}
{u32 x=LD(u32,4,r4,7287939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7287940u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7287941u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7287942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7287952u:goto L6f3490;
case 7287977u:goto L6f34a9;
case 7287988u:goto L6f34b4;
case 7287998u:goto L6f34be;
case 7288003u:goto L6f34c3;
case 7288015u:goto L6f34cf;
case 7288020u:goto L6f34d4;
case 7288024u:goto L6f34d8;
case 7288032u:goto L6f34e0;
case 7288034u:goto L6f34e2;
case 7288038u:goto L6f34e6;
case 7288068u:goto L6f3504;
case 7288072u:goto L6f3508;
case 7288088u:goto L6f3518;
case 7288090u:goto L6f351a;
case 7288109u:goto L6f352d;
case 7288115u:goto L6f3533;
case 7288150u:goto L6f3556;
case 7288159u:goto L6f355f;
case 7288169u:goto L6f3569;
case 7288177u:goto L6f3571;
case 7288185u:goto L6f3579;
case 7288192u:goto L6f3580;
case 7288200u:goto L6f3588;
case 7288208u:goto L6f3590;
case 7288227u:goto L6f35a3;
case 7288235u:goto L6f35ab;
case 7288239u:goto L6f35af;
case 7288247u:goto L6f35b7;
case 7288250u:goto L6f35ba;
case 7288252u:goto L6f35bc;
case 7288260u:goto L6f35c4;
case 7288265u:goto L6f35c9;
case 7288276u:goto L6f35d4;
case 7288281u:goto L6f35d9;
case 7288289u:goto L6f35e1;
case 7288325u:goto L6f3605;
default:goto out_flags;}
L6f3490:steps+=9;
r0=LD(u32,4,(4u+r4),7287952u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7287959u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7287960u);r4=p;}
r3=1u;
{u32 x=LD(u32,4,(4u+r0),7287966u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7287969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7287970u);r4=p;}
if(((sf^of)|zf))goto L6f3569;
L6f34a9:steps+=4;
r7=LD(u32,4,(8u+r0),7287977u);
r6=LD(u32,4,(8u+r7),7287980u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6f34be;
L6f34b4:steps+=2;
ST(u32,4,(16u+r4),0u,7287988u);
goto L6f34e6;
L6f34be:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7287998u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f34cf;
L6f34c3:steps+=4;
r0=LD(u32,4,(8u+r6),7288003u);
r1=LD(u32,4,(12u+r0),7288006u);
ST(u32,4,(16u+r4),r1,7288009u);
goto L6f34e6;
L6f34cf:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7288020u,7288015u);r4=p;pc=t;goto out;}
L6f34d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f34e0;
L6f34d8:steps+=3;
r2=LD(u32,4,(8u+r6),7288024u);
r0=LD(u32,4,(12u+r2),7288027u);
goto L6f34e2;
L6f34e0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f34e2:steps+=1;
ST(u32,4,(16u+r4),r0,7288034u);
L6f34e6:steps+=5;
r1=4294967264u;
r5=4294967294u;
ST(u32,4,(28u+r4),r1,7288048u);
ST(u32,4,(24u+r4),4294957296u,7288052u);
ST(u32,4,(20u+r4),4294807296u,7288060u);
L6f3504:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3571;
L6f3508:steps+=4;
r0=LD(u32,4,(12u+r7),7288072u);
r6=(4294967280u+r0+(r1<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),7288079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f35bc;
L6f3518:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f351a:steps+=7;
r6=LD(u32,4,(36u+r4),7288090u);
r0=LD(u32,4,(4u+r6),7288094u);
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f3533;
L6f352d:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7288109u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f3556;
L6f3533:steps+=10;
{u32 x=LD(u32,4,(16u+r4),7288115u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7288115u);}
r1=LD(u32,4,(28u+r4),7288119u);
{u32 x=LD(u32,4,(20u+r4),7288123u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7288123u);}
{u32 x=LD(u32,4,(24u+r4),7288128u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7288128u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,7288144u);
if((sf^of)){if(steps>=X->end){pc=7288068u;goto out_flags;}goto L6f3504;}
L6f3556:steps+=3;
r0=r3;
r1=r7;
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7288159u,7288154u);r4=p;pc=t;goto out;}
L6f355f:steps+=3;
r0=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),7288166u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7288166u);}
L6f3569:steps+=6;
{u32 x=LD(u32,4,r4,7288169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7288170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7288171u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7288172u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7288176u);r4+=4;goto out;}
L6f3571:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3580;
L6f3579:steps+=3;
r0=LD(u32,4,(8u+r7),7288185u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f35ba;
L6f3580:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f35b7;
L6f3588:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f35af;
L6f3590:steps+=6;
r0=LD(u32,4,(12u+r7),7288208u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7288214u);
r1=LD(u8,1,(7u+r0),7288217u);
{u32 x=LD(u32,4,(24u+r4),7288221u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f35ab;
L6f35a3:steps+=3;
r2=LD(u32,4,(20u+r4),7288227u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f35ba;
L6f35ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f35ba;
L6f35af:steps+=3;
r0=LD(u32,4,(16u+r7),7288239u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f35ba;
L6f35b7:steps+=1;
r0=(64u+r7);
L6f35ba:steps+=1;
r6=r0;
L6f35bc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7288088u;goto out_flags;}goto L6f3518;}
L6f35c4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7288260u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f35d4;
L6f35c9:steps+=3;
r0=LD(u32,4,(8u+r6),7288265u);
r1=LD(u32,4,(12u+r0),7288268u);
{if(steps>=X->end){pc=7288090u;goto out_flags;}goto L6f351a;}
L6f35d4:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7288281u,7288276u);r4=p;pc=t;goto out;}
L6f35d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7288088u;goto out_flags;}goto L6f3518;}
L6f35e1:steps+=3;
r1=LD(u32,4,(8u+r6),7288289u);
r1=LD(u32,4,(12u+r1),7288292u);
{if(steps>=X->end){pc=7288090u;goto out_flags;}goto L6f351a;}
L6f3605:steps+=3;
r0=(12u+r6);
{u32 x=LD(u32,4,r4,7288328u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7288329u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7288336u:goto L6f3610;
case 7288349u:goto L6f361d;
case 7288352u:goto L6f3620;
case 7288369u:goto L6f3631;
case 7288380u:goto L6f363c;
case 7288394u:goto L6f364a;
case 7288399u:goto L6f364f;
case 7288422u:goto L6f3666;
case 7288441u:goto L6f3679;
case 7288444u:goto L6f367c;
case 7288471u:goto L6f3697;
case 7288486u:goto L6f36a6;
case 7288495u:goto L6f36af;
case 7288508u:goto L6f36bc;
default:goto out_flags;}
L6f3610:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),7288339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7288344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7288345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7288346u);r4=p;}
if(zf)goto L6f3697;
L6f361d:steps+=1;
r1=(0u+r1);
L6f3620:steps+=5;
r0=LD(u32,4,(0u+r6),7288352u);
{u32 x=LD(u32,4,(28u+r4),7288354u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7288354u);}
r1=(524u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f367c;
L6f3631:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7288374u);
if(zf)goto L6f367c;
L6f363c:steps+=5;
r3=LD(u32,4,(8u+r6),7288380u);
r0=LD(u32,4,(16u+r3),7288383u);
r1=LD(u32,4,(60u+r0),7288386u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7288389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f364f;
L6f364a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7288399u,7288394u);r4=p;pc=t;goto out;}
L6f364f:steps+=7;
r7=LD(u32,4,(8u+r3),7288399u);
r0=LD(u32,4,(16u+r4),7288402u);
r5=(12u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7288409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7288410u);r4=p;}
ST(u32,4,(0u+r7),5u,7288411u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7288422u,7288417u);r4=p;pc=t;goto out;}
L6f3666:steps+=6;
ST(u32,4,(8u+r7),r0,7288422u);
{u32 x=LD(u32,4,(8u+r3),7288425u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7288425u);}
{u32 x=LD(u32,4,(4u+r6),7288429u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7288429u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7288433u);r4=p;}
ST(u32,4,(0u+r6),r5,7288434u);
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7288441u,7288436u);r4=p;pc=t;goto out;}
L6f3679:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f367c:steps+=9;
r0=LD(u32,4,(24u+r4),7288444u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7288448u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),7288450u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7288452u);
{u32 x=LD(u32,4,(0u+r6),7288454u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7288454u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),7288460u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7288465u);
if(!zf){if(steps>=X->end){pc=7288352u;goto out_flags;}goto L6f3620;}
L6f3697:steps+=5;
{u32 x=LD(u32,4,r4,7288471u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7288472u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7288473u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7288477u);r4+=4;goto out;}
L6f36a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7288486u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7288486u;goto out_flags;}goto L6f36a6;}
L6f36af:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r4),7288497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7288501u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7288502u);r4=p;}
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7288508u,7288503u);r4=p;pc=t;goto out;}
L6f36bc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7288511u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7288512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f36f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7288560u:goto L6f36f0;
case 7288579u:goto L6f3703;
case 7288584u:goto L6f3708;
case 7288592u:goto L6f3710;
case 7288597u:goto L6f3715;
case 7288601u:goto L6f3719;
case 7288609u:goto L6f3721;
case 7288611u:goto L6f3723;
case 7288625u:goto L6f3731;
case 7288633u:goto L6f3739;
case 7288637u:goto L6f373d;
case 7288642u:goto L6f3742;
case 7288650u:goto L6f374a;
case 7288655u:goto L6f374f;
case 7288659u:goto L6f3753;
case 7288667u:goto L6f375b;
case 7288669u:goto L6f375d;
case 7288680u:goto L6f3768;
case 7288687u:goto L6f376f;
case 7288691u:goto L6f3773;
case 7288701u:goto L6f377d;
case 7288715u:goto L6f378b;
case 7288722u:goto L6f3792;
case 7288726u:goto L6f3796;
case 7288736u:goto L6f37a0;
case 7288760u:goto L6f37b8;
case 7288779u:goto L6f37cb;
case 7288789u:goto L6f37d5;
default:goto out_flags;}
L6f36f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7288560u);r4=p;}
r3=LD(u32,4,(8u+r4),7288561u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7288565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7288566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7288567u);r4=p;}
r7=LD(u32,4,(8u+r3),7288568u);
r6=LD(u32,4,(8u+r7),7288571u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6f3721;
L6f3703:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7288579u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3710;
L6f3708:steps+=3;
r0=LD(u32,4,(8u+r6),7288584u);
r5=LD(u32,4,(12u+r0),7288587u);
goto L6f3723;
L6f3710:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7288597u,7288592u);r4=p;pc=t;goto out;}
L6f3715:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3721;
L6f3719:steps+=3;
r1=LD(u32,4,(8u+r6),7288601u);
r5=LD(u32,4,(12u+r1),7288604u);
goto L6f3723;
L6f3721:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6f3723:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r3),7288613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(524u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f378b;
L6f3731:steps+=3;
r6=LD(u32,4,(8u+r7),7288625u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6f373d;
L6f3739:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f3773;
L6f373d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7288637u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f374a;
L6f3742:steps+=3;
r6=LD(u32,4,(8u+r6),7288642u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f3773;
L6f374a:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7288655u,7288650u);r4=p;pc=t;goto out;}
L6f374f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f375b;
L6f3753:steps+=3;
r6=LD(u32,4,(8u+r6),7288659u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f375d;
L6f375b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f375d:steps+=4;
r0=LD(u32,4,(16u+r7),7288669u);
r1=LD(u32,4,(60u+r0),7288672u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7288675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f3773;
L6f3768:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7288687u,7288682u);r4=p;pc=t;goto out;}
L6f376f:steps+=1;
r3=LD(u32,4,(20u+r4),7288687u);
L6f3773:steps+=5;
r2=LD(u32,4,(0u+r3),7288691u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7288693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7288694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7288695u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7288701u,7288696u);r4=p;pc=t;goto out;}
L6f377d:steps+=8;
{u32 x=LD(u32,4,(0u+r3),7288701u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7288701u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),7288706u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7288706u);}
{u32 x=LD(u32,4,r4,7288710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7288711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7288712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7288713u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7288714u);r4+=4;goto out;}
L6f378b:steps+=2;
r6=r3;
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7288722u,7288717u);r4=p;pc=t;goto out;}
L6f3792:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f37cb;
L6f3796:steps+=4;
r0=LD(u32,4,(8u+r7),7288726u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f37b8;
L6f37a0:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7288736u);
ST(u32,4,(0u+r0),r2,7288739u);
r2=LD(u32,4,(4294967288u+r0),7288741u);
ST(u32,4,(8u+r0),r2,7288744u);
r2=LD(u32,4,(4294967292u+r0),7288747u);
ST(u32,4,(12u+r0),r2,7288750u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7288736u;goto out_flags;}goto L6f37a0;}
L6f37b8:steps+=7;
r7=LD(u32,4,(8u+r7),7288760u);
r0=LD(u32,4,(0u+r7),7288763u);
ST(u32,4,(0u+r1),r0,7288765u);
r2=LD(u32,4,(8u+r7),7288767u);
ST(u32,4,(8u+r1),r2,7288770u);
r0=LD(u32,4,(12u+r7),7288773u);
ST(u32,4,(12u+r1),r0,7288776u);
L6f37cb:steps+=3;
{u32 x=LD(u32,4,(4u+r3),7288779u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,7288779u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7288783u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7288789u,7288784u);r4=p;pc=t;goto out;}
L6f37d5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7288792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7288793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7288794u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7288795u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7288796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f37e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7288800u:goto L6f37e0;
case 7288864u:goto L6f3820;
case 7288874u:goto L6f382a;
case 7288879u:goto L6f382f;
case 7288892u:goto L6f383c;
case 7288896u:goto L6f3840;
case 7288908u:goto L6f384c;
case 7288917u:goto L6f3855;
case 7288926u:goto L6f385e;
case 7288929u:goto L6f3861;
case 7288934u:goto L6f3866;
case 7288967u:goto L6f3887;
case 7288972u:goto L6f388c;
case 7288978u:goto L6f3892;
case 7288985u:goto L6f3899;
case 7288990u:goto L6f389e;
case 7289018u:goto L6f38ba;
case 7289023u:goto L6f38bf;
case 7289032u:goto L6f38c8;
case 7289036u:goto L6f38cc;
case 7289041u:goto L6f38d1;
case 7289043u:goto L6f38d3;
case 7289048u:goto L6f38d8;
case 7289061u:goto L6f38e5;
case 7289068u:goto L6f38ec;
case 7289080u:goto L6f38f8;
case 7289089u:goto L6f3901;
case 7289098u:goto L6f390a;
case 7289105u:goto L6f3911;
case 7289115u:goto L6f391b;
case 7289120u:goto L6f3920;
case 7289133u:goto L6f392d;
case 7289148u:goto L6f393c;
default:goto out_flags;}
L6f37e0:steps+=5;
r2=(12u+r0);
ST(u32,4,(8u+r0),r1,7288803u);
ST(u32,4,(0u+r0),r2,7288806u);
ST(u32,4,(4u+r0),0u,7288808u);
{pc=LD(u32,4,r4,7288815u);r4+=4;goto out;}
L6f3820:steps+=4;
r6=LD(u32,4,(8u+r3),7288864u);
r0=(4294967280u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f383c;
L6f382a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7288874u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f383c;
L6f382f:steps+=8;
ST(u32,4,(8u+r3),r0,7288879u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7288885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7288886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7288887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7288890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7288891u);r4+=4;goto out;}
L6f383c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f384c;
L6f3840:steps+=4;
r2=LD(u32,4,(12u+r3),7288896u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r2+(r1<<0));
goto L6f3855;
L6f384c:steps+=3;
r0=r1;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7288917u,7288912u);r4=p;pc=t;goto out;}
L6f3855:steps+=3;
r7=LD(u32,4,(8u+r0),7288917u);
{u32 x=LD(u32,4,(32u+r7),7288920u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f3866;
L6f385e:steps+=1;
r0=LD(u32,4,(16u+r7),7288926u);
L6f3861:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f389e;
L6f3866:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r7),7288934u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7288956u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7288956u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r7),7288958u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L6f3887:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7288967u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3892;
L6f388c:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7288972u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7288929u;goto out_flags;}goto L6f3861;}
L6f3892:steps+=3;
r0=LD(u32,4,(36u+r0),7288978u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7288967u;goto out_flags;}goto L6f3887;}
L6f3899:steps+=1;
r0=7982216u;
L6f389e:steps+=10;
r2=LD(u32,4,(0u+r0),7288990u);
ST(u32,4,(0u+r6),r2,7288992u);
r1=LD(u32,4,(8u+r0),7288994u);
ST(u32,4,(8u+r6),r1,7288997u);
r2=LD(u32,4,(12u+r0),7289000u);
ST(u32,4,(12u+r6),r2,7289003u);
{u32 x=LD(u32,4,(8u+r3),7289006u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7289006u);}
r0=LD(u32,4,(8u+r3),7289010u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f38d1;
L6f38ba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7289018u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f38cc;
L6f38bf:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7289032u,7289027u);r4=p;pc=t;goto out;}
L6f38c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f38d1;
L6f38cc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7289036u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7289036u;}LOAD_REGS;LOAD_FLAGS;
goto L6f38d3;
L6f38d1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7289041u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7289041u;}LOAD_REGS;LOAD_FLAGS;
L6f38d3:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7289048u,7289043u);r4=p;pc=t;goto out;}
L6f38d8:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7289048u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7289048u);}
r6=LD(u32,4,(8u+r5),7289052u);
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f390a;
L6f38e5:steps+=2;
r0=r6;
{u32 t=7273568u,p=r4-4;ST(u32,4,p,7289068u,7289063u);r4=p;pc=t;goto out;}
L6f38ec:steps+=3;
r1=1u;
r0=r6;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7289080u,7289075u);r4=p;pc=t;goto out;}
L6f38f8:steps+=3;
r1=r7;
r0=r6;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7289089u,7289084u);r4=p;pc=t;goto out;}
L6f3901:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,7289091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289093u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7289096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7289097u);r4+=4;goto out;}
L6f390a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7289098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7289099u);r4=p;}
{u32 t=7287600u,p=r4-4;ST(u32,4,p,7289105u,7289100u);r4=p;pc=t;goto out;}
L6f3911:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f3920;
L6f391b:steps+=1;
r7=2u;
L6f3920:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7289125u);r4=p;}
r6=r3;
{u32 t=7287392u,p=r4-4;ST(u32,4,p,7289133u,7289128u);r4=p;pc=t;goto out;}
L6f392d:steps+=5;
r6=LD(u32,4,(8u+r5),7289133u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r0=r6;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7289148u,7289143u);r4=p;pc=t;goto out;}
L6f393c:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,7289150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289152u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7289155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7289156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7289168u:goto L6f3950;
case 7289186u:goto L6f3962;
case 7289190u:goto L6f3966;
case 7289198u:goto L6f396e;
case 7289211u:goto L6f397b;
case 7289215u:goto L6f397f;
case 7289229u:goto L6f398d;
case 7289236u:goto L6f3994;
case 7289246u:goto L6f399e;
case 7289249u:goto L6f39a1;
case 7289254u:goto L6f39a6;
case 7289287u:goto L6f39c7;
case 7289292u:goto L6f39cc;
case 7289298u:goto L6f39d2;
case 7289305u:goto L6f39d9;
case 7289310u:goto L6f39de;
case 7289344u:goto L6f3a00;
case 7289376u:goto L6f3a20;
case 7289377u:goto L6f3a21;
default:goto out_flags;}
L6f3950:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7289168u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7289169u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7289174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7289175u);r4=p;}
r7=r0;
r3=r1;
if((sf^of))goto L6f3a21;
L6f3962:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f397f;
L6f3966:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f397b;
L6f396e:steps+=4;
r0=LD(u32,4,(8u+r3),7289198u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7289201u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(1u+r7+(r0<<0));
L6f397b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f398d;
L6f397f:steps+=5;
r2=LD(u32,4,(12u+r3),7289215u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r2+(r1<<0));
goto L6f3994;
L6f398d:steps+=2;
r0=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7289236u,7289231u);r4=p;pc=t;goto out;}
L6f3994:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7289236u);r4=p;}
r6=LD(u32,4,(8u+r0),7289237u);
{u32 x=LD(u32,4,(32u+r6),7289240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f39a6;
L6f399e:steps+=1;
r0=LD(u32,4,(16u+r6),7289246u);
L6f39a1:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f39de;
L6f39a6:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7289254u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7289276u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7289276u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),7289278u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L6f39c7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7289287u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f39d2;
L6f39cc:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7289292u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7289249u;goto out_flags;}goto L6f39a1;}
L6f39d2:steps+=3;
r0=LD(u32,4,(36u+r0),7289298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7289287u;goto out_flags;}goto L6f39c7;}
L6f39d9:steps+=1;
r0=7982216u;
L6f39de:steps+=11;
r2=LD(u32,4,(0u+r0),7289310u);
r1=LD(u32,4,(8u+r3),7289312u);
ST(u32,4,(0u+r1),r2,7289315u);
r2=LD(u32,4,(8u+r0),7289317u);
ST(u32,4,(8u+r1),r2,7289320u);
r0=LD(u32,4,(12u+r0),7289323u);
ST(u32,4,(12u+r1),r0,7289326u);
r1=LD(u32,4,(20u+r4),7289329u);
{u32 x=LD(u32,4,(8u+r3),7289333u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7289333u);}
r0=r7;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7289344u,7289339u);r4=p;pc=t;goto out;}
L6f3a00:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7289344u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7289344u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),7289348u);
ST(u32,4,(0u+r0),3u,7289351u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7289357u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7289357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),7289360u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7289360u);}
r1=1u;
r0=r7;
{u32 t=7274160u,p=r4-4;ST(u32,4,p,7289376u,7289371u);r4=p;pc=t;goto out;}
L6f3a20:steps+=1;
{u32 x=LD(u32,4,r4,7289376u);r4+=4;r6=x;}
L6f3a21:steps+=4;
{u32 x=LD(u32,4,r4,7289377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289378u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7289379u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7289380u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7289392u:goto L6f3a30;
case 7289403u:goto L6f3a3b;
case 7289411u:goto L6f3a43;
case 7289426u:goto L6f3a52;
case 7289428u:goto L6f3a54;
case 7289437u:goto L6f3a5d;
case 7289440u:goto L6f3a60;
case 7289472u:goto L6f3a80;
case 7289476u:goto L6f3a84;
case 7289500u:goto L6f3a9c;
case 7289502u:goto L6f3a9e;
case 7289520u:goto L6f3ab0;
case 7289523u:goto L6f3ab3;
case 7289532u:goto L6f3abc;
case 7289545u:goto L6f3ac9;
case 7289566u:goto L6f3ade;
case 7289584u:goto L6f3af0;
case 7289603u:goto L6f3b03;
case 7289611u:goto L6f3b0b;
case 7289621u:goto L6f3b15;
case 7289630u:goto L6f3b1e;
case 7289653u:goto L6f3b35;
case 7289658u:goto L6f3b3a;
case 7289662u:goto L6f3b3e;
case 7289687u:goto L6f3b57;
case 7289689u:goto L6f3b59;
case 7289707u:goto L6f3b6b;
case 7289710u:goto L6f3b6e;
case 7289715u:goto L6f3b73;
case 7289732u:goto L6f3b84;
case 7289760u:goto L6f3ba0;
case 7289764u:goto L6f3ba4;
case 7289772u:goto L6f3bac;
case 7289779u:goto L6f3bb3;
case 7289792u:goto L6f3bc0;
case 7289802u:goto L6f3bca;
case 7289807u:goto L6f3bcf;
case 7289812u:goto L6f3bd4;
case 7289814u:goto L6f3bd6;
case 7289821u:goto L6f3bdd;
case 7289828u:goto L6f3be4;
case 7289839u:goto L6f3bef;
case 7289846u:goto L6f3bf6;
case 7289853u:goto L6f3bfd;
case 7289869u:goto L6f3c0d;
case 7289880u:goto L6f3c18;
case 7289885u:goto L6f3c1d;
case 7289892u:goto L6f3c24;
case 7289897u:goto L6f3c29;
case 7289904u:goto L6f3c30;
case 7289909u:goto L6f3c35;
case 7289916u:goto L6f3c3c;
case 7289946u:goto L6f3c5a;
default:goto out_flags;}
L6f3a30:steps+=5;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7289395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7289396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7289397u);r4=p;}
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7289403u,7289398u);r4=p;pc=t;goto out;}
L6f3a3b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(52u+r4),7289405u);
if(zf)goto L6f3a54;
L6f3a43:steps+=6;
r0=LD(u32,4,(8547832u),7289411u);
r1=LD(u32,4,(0u+r0),7289416u);
r2=LD(u32,4,(0u+r1),7289418u);
r0=LD(u32,4,(16u+r2),7289420u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7289423u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7289426u,7289424u);r4=p;pc=t;goto out;}
L6f3a52:steps+=1;
goto L6f3a60;
L6f3a54:steps+=3;
r1=LD(u32,4,(8u+r5),7289428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7289431u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7289437u,7289432u);r4=p;pc=t;goto out;}
L6f3a5d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3a60:steps+=9;
r6=LD(u32,4,(60u+r4),7289440u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(12u+r4),r3,7289453u);
ST(u32,4,(0u+r6),1u,7289457u);
ST(u32,4,(20u+r4),r2,7289463u);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7289472u,7289467u);r4=p;pc=t;goto out;}
L6f3a80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3a9e;
L6f3a84:steps+=10;
r0=LD(u32,4,(8547832u),7289476u);
r1=LD(u32,4,(0u+r0),7289481u);
r2=LD(u32,4,(0u+r1),7289483u);
r2=LD(u32,4,(20u+r2),7289485u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7289488u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289489u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289491u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7289497u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7289500u,7289498u);r4=p;pc=t;goto out;}
L6f3a9c:steps+=1;
goto L6f3ab3;
L6f3a9e:steps+=7;
r0=LD(u32,4,(8u+r5),7289502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7289505u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289506u);r4=p;}
r1=(20u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7289514u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7289520u,7289515u);r4=p;pc=t;goto out;}
L6f3ab0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3ab3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3c5a;
L6f3abc:steps+=4;
r0=LD(u32,4,(12u+r4),7289532u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7289538u);r4=p;}
if(!sf)goto L6f3bd6;
L6f3ac9:steps+=5;
r2=r0;
{u32 x=r2,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,7289556u);
if(!zf)goto L6f3bc0;
L6f3ade:steps+=5;
r2=r0;
ST(u32,4,(28u+r4),r2,7289568u);
r7=(32u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r3);
L6f3af0:steps+=6;
r1=LD(u16,2,(7982508u+(r6<<1)),7289584u);
r3=(0u+r1+(r1<<0));
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3b15;
L6f3b03:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7289584u;goto out_flags;}goto L6f3af0;}
L6f3b0b:steps+=7;
{u32 x=LD(u32,4,r4,7289611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289613u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7289616u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7289620u);r4+=4;goto out;}
L6f3b15:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f3bc0;
L6f3b1e:steps+=7;
r1=LD(u16,2,(7982508u+(r6<<1)),7289630u);
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7289644u);
r3=(1u+r6);
if(((sf^of)|zf))goto L6f3ba4;
L6f3b35:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7289658u,7289653u);r4=p;pc=t;goto out;}
L6f3b3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3b59;
L6f3b3e:steps+=10;
r2=LD(u32,4,(8547832u),7289662u);
r1=LD(u32,4,(0u+r2),7289668u);
r0=LD(u32,4,(0u+r1),7289670u);
r0=LD(u32,4,(20u+r0),7289672u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7289675u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289676u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289678u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7289684u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7289687u,7289685u);r4=p;pc=t;goto out;}
L6f3b57:steps+=1;
goto L6f3b6e;
L6f3b59:steps+=7;
r1=LD(u32,4,(8u+r5),7289689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7289692u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289693u);r4=p;}
r2=(28u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7289699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7289701u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7289707u,7289702u);r4=p;pc=t;goto out;}
L6f3b6b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3b6e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3bc0;
L6f3b73:steps+=5;
r0=LD(u32,4,(20u+r4),7289715u);
r1=r0;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3bc0;
L6f3b84:steps+=10;
r2=LD(u32,4,(16u+r4),7289732u);
ST(u32,4,(0u+r7),r0,7289736u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7289754u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7289653u;goto out_flags;}goto L6f3b35;}
L6f3ba0:steps+=1;
r2=LD(u32,4,(28u+r4),7289760u);
L6f3ba4:steps+=3;
r1=(4294967294u+r3);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f3bd6;
L6f3bac:steps+=1;
{pc=LD(u32,4,(7289960u+(r1<<2)),7289772u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f3bb3:steps+=6;
{u32 x=((r2>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3bd6;
L6f3bc0:steps+=7;
{u32 x=LD(u32,4,r4,7289792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289794u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7289797u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7289801u);r4+=4;goto out;}
L6f3bca:steps+=2;
{u32 x=((r2>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3bd6;
L6f3bcf:steps+=1;
{u32 x=LD(u8,1,(32u+r4),7289807u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L6f3bd4:steps+=1;
if(zf){if(steps>=X->end){pc=7289792u;goto out_flags;}goto L6f3bc0;}
L6f3bd6:steps+=2;
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f3be4;
L6f3bdd:steps+=2;
{u32 x=r0,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7289792u;goto out_flags;}goto L6f3bc0;}
L6f3be4:steps+=3;
r1=(4294901762u+r0);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7289792u;goto out_flags;}goto L6f3bc0;}
L6f3bef:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3c3c;
L6f3bf6:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7289846u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3c3c;
L6f3bfd:steps+=6;
r2=LD(u32,4,(64u+r4),7289853u);
r0=LD(u32,4,(60u+r4),7289857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7289861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7289862u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7289863u);r4=p;}
{u32 t=7289392u,p=r4-4;ST(u32,4,p,7289869u,7289864u);r4=p;pc=t;goto out;}
L6f3c0d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7289872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289874u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7289875u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7289879u);r4+=4;goto out;}
L6f3c18:steps+=2;
{u32 x=((r2>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7289814u;goto out_flags;}goto L6f3bd6;}
L6f3c1d:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7289885u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7289812u;goto out_flags;}goto L6f3bd4;}
L6f3c24:steps+=2;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7289814u;goto out_flags;}goto L6f3bd6;}
L6f3c29:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7289897u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7289812u;goto out_flags;}goto L6f3bd4;}
L6f3c30:steps+=2;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7289814u;goto out_flags;}goto L6f3bd6;}
L6f3c35:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7289909u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7289812u;goto out_flags;}goto L6f3bd4;}
L6f3c3c:steps+=11;
r1=LD(u32,4,(60u+r4),7289916u);
r2=LD(u32,4,(64u+r4),7289920u);
{u32 x=LD(u32,4,r4,7289924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7289925u);r4+=4;r6=x;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),7289926u);
{u32 x=LD(u32,4,r4,7289929u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),1u,7289930u);
r0=1u;
{u32 x=LD(u32,4,r4,7289941u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7289945u);r4+=4;goto out;}
L6f3c5a:steps+=7;
ST(u32,4,(0u+r6),r3,7289946u);
{u32 x=LD(u32,4,r4,7289948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7289949u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7289952u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7289956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7289984u:goto L6f3c80;
case 7289998u:goto L6f3c8e;
case 7290002u:goto L6f3c92;
case 7290017u:goto L6f3ca1;
case 7290019u:goto L6f3ca3;
case 7290028u:goto L6f3cac;
case 7290031u:goto L6f3caf;
case 7290035u:goto L6f3cb3;
case 7290037u:goto L6f3cb5;
case 7290055u:goto L6f3cc7;
case 7290062u:goto L6f3cce;
case 7290081u:goto L6f3ce1;
case 7290091u:goto L6f3ceb;
case 7290098u:goto L6f3cf2;
case 7290105u:goto L6f3cf9;
case 7290115u:goto L6f3d03;
default:goto out_flags;}
L6f3c80:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7289984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7289985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7289986u);r4=p;}
r7=LD(u32,4,(20u+r4),7289987u);
r6=LD(u32,4,(0u+r7),7289991u);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7289998u,7289993u);r4=p;pc=t;goto out;}
L6f3c8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3ca3;
L6f3c92:steps+=6;
r0=LD(u32,4,(8547832u),7290002u);
r1=LD(u32,4,(0u+r0),7290007u);
r2=LD(u32,4,(0u+r1),7290009u);
r0=LD(u32,4,(40u+r2),7290011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290014u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7290017u,7290015u);r4=p;pc=t;goto out;}
L6f3ca1:steps+=1;
goto L6f3caf;
L6f3ca3:steps+=3;
r1=LD(u32,4,(8u+r6),7290019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290022u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7290028u,7290023u);r4=p;pc=t;goto out;}
L6f3cac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3caf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f3d03;
L6f3cb3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f3cb5:steps+=7;
r1=LD(u32,4,(0u+r7),7290037u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7290043u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290049u);r4=p;}
{u32 t=7289392u,p=r4-4;ST(u32,4,p,7290055u,7290050u);r4=p;pc=t;goto out;}
L6f3cc7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3cf2;
L6f3cce:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),7290062u)))<<0)&255u);
ST(u8,1,(4u+r6+(r7<<0)),((r2>>0)&255u),7290066u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7290037u;goto out_flags;}goto L6f3cb5;}
L6f3ce1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),7290083u);
ST(u32,4,(0u+r1),r6,7290087u);
if((cf|zf))goto L6f3d03;
L6f3ceb:steps+=5;
r0=(4u+r7);
{u32 x=LD(u32,4,r4,7290094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7290095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7290097u);r4+=4;goto out;}
L6f3cf2:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7290098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7290081u;goto out_flags;}goto L6f3ce1;}
L6f3cf9:steps+=2;
r0=LD(u32,4,(24u+r4),7290105u);
ST(u32,4,(0u+r0),0u,7290109u);
L6f3d03:steps+=5;
{u32 x=LD(u32,4,r4,7290115u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290119u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7290120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290128u:goto L6f3d10;
case 7290141u:goto L6f3d1d;
case 7290145u:goto L6f3d21;
case 7290160u:goto L6f3d30;
case 7290162u:goto L6f3d32;
case 7290171u:goto L6f3d3b;
case 7290174u:goto L6f3d3e;
case 7290178u:goto L6f3d42;
case 7290183u:goto L6f3d47;
case 7290194u:goto L6f3d52;
case 7290198u:goto L6f3d56;
case 7290222u:goto L6f3d6e;
case 7290240u:goto L6f3d80;
case 7290257u:goto L6f3d91;
default:goto out_flags;}
L6f3d10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7290128u);r4=p;}
r3=LD(u32,4,(12u+r4),7290129u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290133u);r4=p;}
r6=LD(u32,4,(0u+r3),7290134u);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7290141u,7290136u);r4=p;pc=t;goto out;}
L6f3d1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3d32;
L6f3d21:steps+=6;
r0=LD(u32,4,(8547832u),7290145u);
r1=LD(u32,4,(0u+r0),7290150u);
r2=LD(u32,4,(0u+r1),7290152u);
r0=LD(u32,4,(40u+r2),7290154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290157u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7290160u,7290158u);r4=p;pc=t;goto out;}
L6f3d30:steps+=1;
goto L6f3d3e;
L6f3d32:steps+=3;
r1=LD(u32,4,(8u+r6),7290162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290165u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7290171u,7290166u);r4=p;pc=t;goto out;}
L6f3d3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3d3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3d47;
L6f3d42:steps+=4;
{u32 x=LD(u32,4,r4,7290178u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290181u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7290182u);r4+=4;goto out;}
L6f3d47:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290183u);r4=p;}
r7=LD(u32,4,(0u+r3),7290184u);
r6=(4u+r3);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7290194u,7290189u);r4=p;pc=t;goto out;}
L6f3d52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3d80;
L6f3d56:steps+=9;
r2=LD(u32,4,(8547832u),7290198u);
r1=LD(u32,4,(0u+r2),7290204u);
r0=LD(u32,4,(0u+r1),7290206u);
r2=LD(u32,4,(20u+r0),7290208u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290211u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7290212u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290219u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7290222u,7290220u);r4=p;pc=t;goto out;}
L6f3d6e:steps+=10;
r1=LD(u32,4,(24u+r4),7290222u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,7290230u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290234u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290238u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7290239u);r4+=4;goto out;}
L6f3d80:steps+=6;
r0=LD(u32,4,(8u+r7),7290240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290243u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7290244u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290251u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7290257u,7290252u);r4=p;pc=t;goto out;}
L6f3d91:steps+=11;
r1=LD(u32,4,(40u+r4),7290257u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,7290268u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290272u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290276u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7290277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290288u:goto L6f3db0;
case 7290302u:goto L6f3dbe;
case 7290312u:goto L6f3dc8;
case 7290320u:goto L6f3dd0;
case 7290337u:goto L6f3de1;
case 7290347u:goto L6f3deb;
default:goto out_flags;}
L6f3db0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290289u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290292u);r4=p;}
r0=r3;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7290302u,7290297u);r4=p;pc=t;goto out;}
L6f3dbe:steps+=3;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7290312u,7290307u);r4=p;pc=t;goto out;}
L6f3dc8:steps+=3;
r0=LD(u32,4,(0u+r0),7290312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290314u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7290320u,7290315u);r4=p;pc=t;goto out;}
L6f3dd0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290324u);r4=p;}
{u32 x=8161392u,p=r4-4;ST(u32,4,p,x,7290325u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7290337u,7290332u);r4=p;pc=t;goto out;}
L6f3de1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=7270848u,p=r4-4;ST(u32,4,p,7290347u,7290342u);r4=p;pc=t;goto out;}
L6f3deb:steps+=5;
{u32 x=LD(u32,4,r4,7290347u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7290353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290354u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7290355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290368u:goto L6f3e00;
case 7290376u:goto L6f3e08;
case 7290394u:goto L6f3e1a;
case 7290397u:goto L6f3e1d;
default:goto out_flags;}
L6f3e00:steps+=3;
r0=LD(u32,4,(16u+r4),7290368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3e1d;
L6f3e08:steps+=7;
r1=LD(u32,4,(8u+r4),7290376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290380u);r4=p;}
r0=LD(u32,4,(16u+r4),7290381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290386u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290388u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,7290394u,7290389u);r4=p;pc=t;goto out;}
L6f3e1a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f3e1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7290399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290400u:goto L6f3e20;
case 7290433u:goto L6f3e41;
case 7290439u:goto L6f3e47;
case 7290444u:goto L6f3e4c;
case 7290460u:goto L6f3e5c;
case 7290465u:goto L6f3e61;
case 7290473u:goto L6f3e69;
case 7290494u:goto L6f3e7e;
case 7290500u:goto L6f3e84;
case 7290505u:goto L6f3e89;
case 7290521u:goto L6f3e99;
case 7290524u:goto L6f3e9c;
case 7290531u:goto L6f3ea3;
case 7290537u:goto L6f3ea9;
default:goto out_flags;}
L6f3e20:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7290403u);r4=p;}
r3=LD(u32,4,(7962928u),7290404u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7290410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290411u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290412u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7290414u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7290419u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290421u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290423u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,7290425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290430u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7290433u,7290431u);r4=p;pc=t;goto out;}
L6f3e41:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3ea9;
L6f3e47:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3ea9;
L6f3e4c:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290448u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290451u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290453u);r4=p;}
{u32 t=LD(u32,4,(7962836u),7290454u),p=r4-4;ST(u32,4,p,7290460u,7290454u);r4=p;pc=t;goto out;}
L6f3e5c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290462u);r4=p;}
if(zf)goto L6f3ea3;
L6f3e61:steps+=2;
r5=LD(u32,4,(7962772u),7290465u);
{u32 t=r5,p=r4-4;ST(u32,4,p,7290473u,7290471u);r4=p;pc=t;goto out;}
L6f3e69:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290473u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7290475u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7290480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290482u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290484u);r4=p;}
{u32 x=3221225472u,p=r4-4;ST(u32,4,p,x,7290486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290491u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7290494u,7290492u);r4=p;pc=t;goto out;}
L6f3e7e:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3ea9;
L6f3e84:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3ea9;
L6f3e89:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290507u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290514u);r4=p;}
{u32 t=LD(u32,4,(7963116u),7290515u),p=r4-4;ST(u32,4,p,7290521u,7290515u);r4=p;pc=t;goto out;}
L6f3e99:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290521u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7290524u,7290522u);r4=p;pc=t;goto out;}
L6f3e9c:steps+=5;
{u32 x=LD(u32,4,r4,7290524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290525u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7290526u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7290530u);r4+=4;goto out;}
L6f3ea3:steps+=1;
{u32 t=LD(u32,4,(7962772u),7290531u),p=r4-4;ST(u32,4,p,7290537u,7290531u);r4=p;pc=t;goto out;}
L6f3ea9:steps+=5;
{u32 x=LD(u32,4,r4,7290537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290538u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7290539u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7290543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290544u:goto L6f3eb0;
case 7290578u:goto L6f3ed2;
case 7290588u:goto L6f3edc;
case 7290593u:goto L6f3ee1;
case 7290611u:goto L6f3ef3;
case 7290616u:goto L6f3ef8;
case 7290624u:goto L6f3f00;
case 7290649u:goto L6f3f19;
case 7290655u:goto L6f3f1f;
case 7290660u:goto L6f3f24;
case 7290672u:goto L6f3f30;
case 7290675u:goto L6f3f33;
case 7290687u:goto L6f3f3f;
case 7290689u:goto L6f3f41;
case 7290699u:goto L6f3f4b;
case 7290712u:goto L6f3f58;
case 7290718u:goto L6f3f5e;
default:goto out_flags;}
L6f3eb0:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7290547u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7290548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290549u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290550u);r4=p;}
r7=LD(u32,4,(7962928u),7290551u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290557u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7290559u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7290564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290566u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290568u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,7290570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290575u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7290578u,7290576u);r4=p;pc=t;goto out;}
L6f3ed2:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3f5e;
L6f3edc:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3f5e;
L6f3ee1:steps+=7;
r5=LD(u32,4,(7962836u),7290593u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7290603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290608u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7290611u,7290609u);r4=p;pc=t;goto out;}
L6f3ef3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290613u);r4=p;}
if(zf)goto L6f3f58;
L6f3ef8:steps+=2;
r3=LD(u32,4,(7962772u),7290616u);
{u32 t=r3,p=r4-4;ST(u32,4,p,7290624u,7290622u);r4=p;pc=t;goto out;}
L6f3f00:steps+=9;
r2=LD(u32,4,(36u+r4),7290624u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290628u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7290630u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7290635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290637u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7290639u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,7290641u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7290646u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7290649u,7290647u);r4=p;pc=t;goto out;}
L6f3f19:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3f5e;
L6f3f1f:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3f5e;
L6f3f24:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7290664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7290667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290669u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7290672u,7290670u);r4=p;pc=t;goto out;}
L6f3f30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290672u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7290675u,7290673u);r4=p;pc=t;goto out;}
L6f3f33:steps+=4;
r0=LD(u32,4,(20u+r4),7290675u);
r1=LD(u32,4,(28u+r4),7290679u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f3f4b;
L6f3f3f:steps+=1;
if(!zf)goto L6f3f5e;
L6f3f41:steps+=3;
r1=LD(u32,4,(16u+r4),7290689u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),7290693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f3f5e;
L6f3f4b:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,7290704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7290705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7290707u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7290711u);r4+=4;goto out;}
L6f3f58:steps+=1;
{u32 t=LD(u32,4,(7962772u),7290712u),p=r4-4;ST(u32,4,p,7290718u,7290712u);r4=p;pc=t;goto out;}
L6f3f5e:steps+=7;
{u32 x=LD(u32,4,r4,7290718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7290719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7290720u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7290723u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7290727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f3f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7290736u:goto L6f3f70;
case 7290824u:goto L6f3fc8;
case 7290830u:goto L6f3fce;
case 7290844u:goto L6f3fdc;
case 7290858u:goto L6f3fea;
case 7290866u:goto L6f3ff2;
case 7290878u:goto L6f3ffe;
case 7290882u:goto L6f4002;
case 7290893u:goto L6f400d;
case 7290898u:goto L6f4012;
case 7290923u:goto L6f402b;
case 7290939u:goto L6f403b;
case 7290952u:goto L6f4048;
case 7290965u:goto L6f4055;
case 7290969u:goto L6f4059;
case 7290977u:goto L6f4061;
case 7290998u:goto L6f4076;
case 7291009u:goto L6f4081;
case 7291018u:goto L6f408a;
case 7291029u:goto L6f4095;
case 7291036u:goto L6f409c;
case 7291054u:goto L6f40ae;
case 7291059u:goto L6f40b3;
case 7291069u:goto L6f40bd;
case 7291071u:goto L6f40bf;
case 7291076u:goto L6f40c4;
case 7291086u:goto L6f40ce;
case 7291103u:goto L6f40df;
case 7291113u:goto L6f40e9;
case 7291129u:goto L6f40f9;
case 7291136u:goto L6f4100;
case 7291140u:goto L6f4104;
case 7291156u:goto L6f4114;
case 7291158u:goto L6f4116;
case 7291167u:goto L6f411f;
case 7291170u:goto L6f4122;
case 7291181u:goto L6f412d;
case 7291185u:goto L6f4131;
case 7291202u:goto L6f4142;
case 7291204u:goto L6f4144;
case 7291214u:goto L6f414e;
case 7291217u:goto L6f4151;
case 7291225u:goto L6f4159;
case 7291232u:goto L6f4160;
case 7291238u:goto L6f4166;
case 7291245u:goto L6f416d;
case 7291250u:goto L6f4172;
case 7291259u:goto L6f417b;
case 7291264u:goto L6f4180;
case 7291278u:goto L6f418e;
case 7291290u:goto L6f419a;
case 7291313u:goto L6f41b1;
case 7291330u:goto L6f41c2;
case 7291334u:goto L6f41c6;
case 7291338u:goto L6f41ca;
case 7291350u:goto L6f41d6;
case 7291354u:goto L6f41da;
case 7291362u:goto L6f41e2;
case 7291365u:goto L6f41e5;
case 7291384u:goto L6f41f8;
case 7291402u:goto L6f420a;
case 7291411u:goto L6f4213;
case 7291422u:goto L6f421e;
case 7291429u:goto L6f4225;
case 7291448u:goto L6f4238;
case 7291458u:goto L6f4242;
case 7291468u:goto L6f424c;
case 7291470u:goto L6f424e;
case 7291480u:goto L6f4258;
case 7291490u:goto L6f4262;
case 7291507u:goto L6f4273;
case 7291522u:goto L6f4282;
case 7291529u:goto L6f4289;
case 7291546u:goto L6f429a;
case 7291552u:goto L6f42a0;
case 7291561u:goto L6f42a9;
case 7291576u:goto L6f42b8;
case 7291598u:goto L6f42ce;
case 7291602u:goto L6f42d2;
case 7291610u:goto L6f42da;
case 7291618u:goto L6f42e2;
case 7291622u:goto L6f42e6;
case 7291627u:goto L6f42eb;
case 7291635u:goto L6f42f3;
case 7291642u:goto L6f42fa;
case 7291646u:goto L6f42fe;
case 7291654u:goto L6f4306;
case 7291656u:goto L6f4308;
case 7291667u:goto L6f4313;
case 7291672u:goto L6f4318;
case 7291676u:goto L6f431c;
case 7291680u:goto L6f4320;
case 7291701u:goto L6f4335;
case 7291717u:goto L6f4345;
case 7291724u:goto L6f434c;
case 7291732u:goto L6f4354;
case 7291737u:goto L6f4359;
case 7291746u:goto L6f4362;
case 7291765u:goto L6f4375;
case 7291779u:goto L6f4383;
case 7291791u:goto L6f438f;
case 7291811u:goto L6f43a3;
case 7291829u:goto L6f43b5;
case 7291836u:goto L6f43bc;
case 7291845u:goto L6f43c5;
case 7291849u:goto L6f43c9;
case 7291865u:goto L6f43d9;
case 7291867u:goto L6f43db;
case 7291876u:goto L6f43e4;
case 7291885u:goto L6f43ed;
case 7291888u:goto L6f43f0;
case 7291901u:goto L6f43fd;
case 7291912u:goto L6f4408;
case 7291916u:goto L6f440c;
case 7291933u:goto L6f441d;
case 7291935u:goto L6f441f;
case 7291944u:goto L6f4428;
case 7291948u:goto L6f442c;
case 7291953u:goto L6f4431;
case 7291966u:goto L6f443e;
case 7291989u:goto L6f4455;
case 7292002u:goto L6f4462;
case 7292011u:goto L6f446b;
case 7292023u:goto L6f4477;
case 7292033u:goto L6f4481;
case 7292039u:goto L6f4487;
case 7292045u:goto L6f448d;
case 7292056u:goto L6f4498;
case 7292067u:goto L6f44a3;
case 7292076u:goto L6f44ac;
case 7292084u:goto L6f44b4;
case 7292093u:goto L6f44bd;
case 7292122u:goto L6f44da;
case 7292140u:goto L6f44ec;
case 7292149u:goto L6f44f5;
case 7292160u:goto L6f4500;
case 7292167u:goto L6f4507;
case 7292185u:goto L6f4519;
case 7292195u:goto L6f4523;
case 7292205u:goto L6f452d;
case 7292207u:goto L6f452f;
case 7292224u:goto L6f4540;
case 7292234u:goto L6f454a;
case 7292251u:goto L6f455b;
case 7292269u:goto L6f456d;
case 7292278u:goto L6f4576;
case 7292293u:goto L6f4585;
case 7292299u:goto L6f458b;
case 7292314u:goto L6f459a;
case 7292345u:goto L6f45b9;
default:goto out_flags;}
L6f3f70:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7290736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(1604u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7290748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1600u+r4),r0,7290755u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7290762u);r4=p;}
r3=r1;
r0=LD(u32,4,(8u+r3),7290765u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7290768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7290771u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290778u);r4=p;}
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,7290783u);
r0=r7;
r1=(1352u+r4);
ST(u32,4,(28u+r4),r3,7290796u);
ST(u32,4,(16u+r4),r7,7290800u);
ST(u32,4,(24u+r4),0u,7290804u);
ST(u32,4,(32u+r4),r0,7290812u);
ST(u32,4,(8547796u),r1,7290816u);
if(zf)goto L6f3fea;
L6f3fc8:steps+=2;
{u32 x=LD(u8,1,(1u+r7),7290824u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f3fea;
L6f3fce:steps+=3;
r1=r7;
r6=(1088u+r4);
{u32 t=7128096u,p=r4-4;ST(u32,4,p,7290844u,7290839u);r4=p;pc=t;goto out;}
L6f3fdc:steps+=5;
r2=r6;
r0=r6;
ST(u32,4,(16u+r4),r2,7290848u);
ST(u32,4,(32u+r4),r0,7290852u);
r7=r2;
L6f3fea:steps+=2;
r2=LD(u32,4,(8547796u),7290858u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6f3ff2:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7290866u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),7290868u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7290866u;goto out_flags;}goto L6f3ff2;}
L6f3ffe:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f403b;
L6f4002:steps+=4;
r0=LD(u32,4,(16u+r3),7290882u);
r1=LD(u32,4,(60u+r0),7290885u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7290888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f4012;
L6f400d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7290898u,7290893u);r4=p;pc=t;goto out;}
L6f4012:steps+=6;
r7=LD(u32,4,(8u+r3),7290898u);
{u32 x=8160216u,p=r4-4;ST(u32,4,p,x,7290901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7290906u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,7290912u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7290923u,7290918u);r4=p;pc=t;goto out;}
L6f402b:steps+=5;
ST(u32,4,(8u+r7),r0,7290923u);
r0=LD(u32,4,(48u+r4),7290926u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7290933u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7290933u);}
goto L6f4059;
L6f403b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290939u);r4=p;}
{u32 x=8161412u,p=r4-4;ST(u32,4,p,x,7290940u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7290952u,7290947u);r4=p;pc=t;goto out;}
L6f4048:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8084272u;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7290965u,7290960u);r4=p;pc=t;goto out;}
L6f4055:steps+=1;
ST(u32,4,(40u+r4),r0,7290965u);
L6f4059:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f40f9;
L6f4061:steps+=6;
r2=LD(u32,4,(16u+r4),7290977u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7290981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7290986u);r4=p;}
r7=8546240u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7290992u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7290998u,7290993u);r4=p;pc=t;goto out;}
L6f4076:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7291001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7291003u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7291009u,7291004u);r4=p;pc=t;goto out;}
L6f4081:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f40bf;
L6f408a:steps+=3;
{u32 x=8161416u,p=r4-4;ST(u32,4,p,x,7291018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291023u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7291029u,7291024u);r4=p;pc=t;goto out;}
L6f4095:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f40ae;
L6f409c:steps+=5;
r0=LD(u32,4,(8161424u),7291036u);
ST(u32,4,(0u+r6),r0,7291041u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8161428u),7291043u)))<<0)&255u);
ST(u8,1,(4u+r6),((r1>>0)&255u),7291049u);
goto L6f40df;
L6f40ae:steps+=2;
r0=r7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f40b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7291059u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7291059u;goto out_flags;}goto L6f40b3;}
L6f40bd:steps+=1;
goto L6f40ce;
L6f40bf:steps+=2;
r0=r7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f40c4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7291076u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7291076u;goto out_flags;}goto L6f40c4;}
L6f40ce:steps+=4;
r2=LD(u32,4,(8161424u),7291086u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8161428u),7291092u)))<<0)&255u);
ST(u32,4,(0u+r0),r2,7291098u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7291100u);
L6f40df:steps+=2;
r0=8084272u;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7291113u,7291108u);r4=p;pc=t;goto out;}
L6f40e9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,7291115u);
ST(u32,4,(16u+r4),r7,7291119u);
if(zf)goto L6f419a;
L6f40f9:steps+=2;
r6=r0;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7291136u,7291131u);r4=p;pc=t;goto out;}
L6f4100:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4116;
L6f4104:steps+=6;
r2=LD(u32,4,(8547832u),7291140u);
r1=LD(u32,4,(0u+r2),7291146u);
r0=LD(u32,4,(0u+r1),7291148u);
r2=LD(u32,4,(24u+r0),7291150u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291153u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7291156u,7291154u);r4=p;pc=t;goto out;}
L6f4114:steps+=1;
goto L6f4122;
L6f4116:steps+=3;
r0=LD(u32,4,(8u+r6),7291158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7291161u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,7291167u,7291162u);r4=p;pc=t;goto out;}
L6f411f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4122:steps+=3;
r7=LD(u32,4,(40u+r4),7291170u);
r6=r0;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7291181u,7291176u);r4=p;pc=t;goto out;}
L6f412d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4144;
L6f4131:steps+=7;
r1=LD(u32,4,(8547832u),7291185u);
r1=LD(u32,4,(0u+r1),7291191u);
r2=LD(u32,4,(0u+r1),7291193u);
r0=LD(u32,4,(28u+r2),7291195u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7291198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291199u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7291202u,7291200u);r4=p;pc=t;goto out;}
L6f4142:steps+=1;
goto L6f4151;
L6f4144:steps+=4;
r1=LD(u32,4,(8u+r7),7291204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7291207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291208u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,7291214u,7291209u);r4=p;pc=t;goto out;}
L6f414e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4151:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291219u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7291225u,7291220u);r4=p;pc=t;goto out;}
L6f4159:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f41c6;
L6f4160:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291232u);r4=p;}
{u32 t=7569683u,p=r4-4;ST(u32,4,p,7291238u,7291233u);r4=p;pc=t;goto out;}
L6f4166:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f41c6;
L6f416d:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7291250u,7291245u);r4=p;pc=t;goto out;}
L6f4172:steps+=3;
r6=LD(u32,4,(40u+r4),7291250u);
{u32 x=LD(u32,4,(8u+r6),7291254u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f41ca;
L6f417b:steps+=1;
{u32 t=7450816u,p=r4-4;ST(u32,4,p,7291264u,7291259u);r4=p;pc=t;goto out;}
L6f4180:steps+=3;
r7=LD(u32,4,(16u+r4),7291264u);
r0=8093940u;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7291278u,7291273u);r4=p;pc=t;goto out;}
L6f418e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,7291280u);
if(!zf)goto L6f42b8;
L6f419a:steps+=4;
r3=LD(u32,4,(36u+r4),7291290u);
r0=LD(u32,4,(28u+r4),7291294u);
ST(u32,4,(8547796u),0u,7291298u);
{u32 t=7290288u,p=r4-4;ST(u32,4,p,7291313u,7291308u);r4=p;pc=t;goto out;}
L6f41b1:steps+=6;
{u32 x=LD(u32,4,r4,7291313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7291314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7291315u);r4+=4;r3=x;}
r1=LD(u32,4,(1600u+r4),7291316u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7291330u,7291325u);r4=p;pc=t;goto out;}
L6f41c2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7291332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7291333u);r4+=4;goto out;}
L6f41c6:steps+=1;
r6=LD(u32,4,(40u+r4),7291334u);
L6f41ca:steps+=3;
r7=LD(u32,4,(16u+r4),7291338u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f42d2;
L6f41d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f41e5;
L6f41da:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291354u);r4=p;}
r1=r7;
{u32 t=7293328u,p=r4-4;ST(u32,4,p,7291362u,7291357u);r4=p;pc=t;goto out;}
L6f41e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f41e5:steps+=5;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7291365u);r4=p;}
r2=(828u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7291377u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7291378u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7291384u,7291379u);r4=p;pc=t;goto out;}
L6f41f8:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(824u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7291394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7291396u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7291402u,7291397u);r4=p;pc=t;goto out;}
L6f420a:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f424e;
L6f4213:steps+=3;
{u32 x=8161416u,p=r4-4;ST(u32,4,p,x,7291411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291416u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7291422u,7291417u);r4=p;pc=t;goto out;}
L6f421e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4238;
L6f4225:steps+=5;
r1=LD(u32,4,(8161424u),7291429u);
ST(u32,4,(0u+r6),r1,7291435u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8161428u),7291437u)))<<0)&255u);
ST(u8,1,(4u+r6),((r2>>0)&255u),7291443u);
goto L6f4273;
L6f4238:steps+=2;
r0=(824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f4242:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7291458u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7291458u;goto out_flags;}goto L6f4242;}
L6f424c:steps+=1;
goto L6f4262;
L6f424e:steps+=2;
r0=(824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f4258:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7291480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7291480u;goto out_flags;}goto L6f4258;}
L6f4262:steps+=4;
r1=LD(u32,4,(8161424u),7291490u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8161428u),7291496u)))<<0)&255u);
ST(u32,4,(0u+r0),r1,7291502u);
ST(u8,1,(4u+r0),((r2>>0)&255u),7291504u);
L6f4273:steps+=4;
r0=(824u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7291514u);r4=p;}
r0=r7;
{u32 t=7290544u,p=r4-4;ST(u32,4,p,7291522u,7291517u);r4=p;pc=t;goto out;}
L6f4282:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f42d2;
L6f4289:steps+=3;
r0=8093940u;
r7=(824u+r4);
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7291546u,7291541u);r4=p;pc=t;goto out;}
L6f429a:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f42ce;
L6f42a0:steps+=2;
r6=LD(u32,4,(40u+r4),7291552u);
{u32 t=7450816u,p=r4-4;ST(u32,4,p,7291561u,7291556u);r4=p;pc=t;goto out;}
L6f42a9:steps+=3;
r1=(824u+r4);
ST(u32,4,(40u+r4),r7,7291568u);
ST(u32,4,(16u+r4),r1,7291572u);
L6f42b8:steps+=4;
r7=LD(u32,4,(16u+r4),7291576u);
ST(u32,4,(24u+r4),1u,7291580u);
ST(u32,4,(20u+r4),7290128u,7291588u);
goto L6f42da;
L6f42ce:steps+=1;
r7=LD(u32,4,(16u+r4),7291598u);
L6f42d2:steps+=1;
ST(u32,4,(20u+r4),7289984u,7291602u);
L6f42da:steps+=3;
r6=LD(u32,4,(8u+r3),7291610u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6f42e6;
L6f42e2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f4320;
L6f42e6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7291622u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f42f3;
L6f42eb:steps+=3;
r6=LD(u32,4,(8u+r6),7291627u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f4320;
L6f42f3:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7291642u,7291637u);r4=p;pc=t;goto out;}
L6f42fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4306;
L6f42fe:steps+=3;
r6=LD(u32,4,(8u+r6),7291646u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f4308;
L6f4306:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f4308:steps+=4;
r0=LD(u32,4,(16u+r3),7291656u);
r2=LD(u32,4,(60u+r0),7291659u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7291662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f431c;
L6f4313:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7291672u,7291667u);r4=p;pc=t;goto out;}
L6f4318:steps+=1;
r3=LD(u32,4,(28u+r4),7291672u);
L6f431c:steps+=1;
r7=LD(u32,4,(16u+r4),7291676u);
L6f4320:steps+=7;
r1=LD(u32,4,(24u+r4),7291680u);
r2=LD(u32,4,(20u+r4),7291684u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7291692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7291693u);r4=p;}
r0=r6;
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7291701u,7291696u);r4=p;pc=t;goto out;}
L6f4335:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8547792u),7291704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7291711u);
if(zf)goto L6f43bc;
L6f4345:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7291717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f43bc;
L6f434c:steps+=3;
r6=LD(u32,4,(32u+r4),7291724u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f43bc;
L6f4354:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7291737u,7291732u);r4=p;pc=t;goto out;}
L6f4359:steps+=3;
r1=LD(u32,4,(40u+r4),7291737u);
{u32 x=LD(u32,4,(8u+r1),7291741u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f43bc;
L6f4362:steps+=4;
ST(u32,4,(16u+r4),r6,7291746u);
r6=r1;
ST(u32,4,(24u+r4),0u,7291752u);
{u32 t=7450816u,p=r4-4;ST(u32,4,p,7291765u,7291760u);r4=p;pc=t;goto out;}
L6f4375:steps+=3;
r7=LD(u32,4,(32u+r4),7291765u);
r0=8084272u;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7291779u,7291774u);r4=p;pc=t;goto out;}
L6f4383:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,7291781u);
if(zf){if(steps>=X->end){pc=7291290u;goto out_flags;}goto L6f419a;}
L6f438f:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
ST(u32,4,(8547792u),0u,7291796u);
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7291811u,7291806u);r4=p;pc=t;goto out;}
L6f43a3:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7291815u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7291816u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7289984u;
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7291829u,7291824u);r4=p;pc=t;goto out;}
L6f43b5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,7291832u);
L6f43bc:steps+=2;
r6=LD(u32,4,(40u+r4),7291836u);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7291845u,7291840u);r4=p;pc=t;goto out;}
L6f43c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f43db;
L6f43c9:steps+=6;
r2=LD(u32,4,(8547832u),7291849u);
r1=LD(u32,4,(0u+r2),7291855u);
r0=LD(u32,4,(0u+r1),7291857u);
r2=LD(u32,4,(8u+r0),7291859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291862u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7291865u,7291863u);r4=p;pc=t;goto out;}
L6f43d9:steps+=1;
goto L6f43f0;
L6f43db:steps+=3;
r0=LD(u32,4,(8u+r6),7291867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7291870u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7291876u,7291871u);r4=p;pc=t;goto out;}
L6f43e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7291879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7291885u,7291880u);r4=p;pc=t;goto out;}
L6f43ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f43f0:steps+=4;
r7=LD(u32,4,(36u+r4),7291888u);
r0=r7;
r6=r3;
{u32 t=7270848u,p=r4-4;ST(u32,4,p,7291901u,7291896u);r4=p;pc=t;goto out;}
L6f43fd:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7291901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f459a;
L6f4408:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f441f;
L6f440c:steps+=6;
r2=LD(u32,4,(12u+r3),7291916u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),7291928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f448d;
L6f441d:steps+=1;
goto L6f4428;
L6f441f:steps+=3;
r0=r7;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7291944u,7291939u);r4=p;pc=t;goto out;}
L6f4428:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f448d;
L6f442c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7291948u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f448d;
L6f4431:steps+=4;
{u32 x=LD(u32,4,(16u+r4),7291953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r0),7291958u);
r6=LD(u32,4,(12u+r0),7291961u);
if(zf)goto L6f4477;
L6f443e:steps+=6;
r1=LD(u32,4,(32u+r4),7291966u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7291970u);r4=p;}
r2=(564u+r4);
{u32 x=8161412u,p=r4-4;ST(u32,4,p,x,7291978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7291983u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7291989u,7291984u);r4=p;pc=t;goto out;}
L6f4455:steps+=3;
r0=(572u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L6f4462:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7292002u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7292002u;goto out_flags;}goto L6f4462;}
L6f446b:steps+=4;
r1=(560u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292020u);r4=p;}
goto L6f4481;
L6f4477:steps+=2;
{u32 x=8160216u,p=r4-4;ST(u32,4,p,x,7292023u);r4=p;}
r0=6u;
L6f4481:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7292033u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7292039u,7292034u);r4=p;pc=t;goto out;}
L6f4487:steps+=2;
ST(u32,4,(32u+r6),r0,7292039u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f448d:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7292045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f459a;
L6f4498:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7292056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f459a;
L6f44a3:steps+=3;
r0=r7;
r1=r3;
{u32 t=7270448u,p=r4-4;ST(u32,4,p,7292076u,7292071u);r4=p;pc=t;goto out;}
L6f44ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f459a;
L6f44b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7292084u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f459a;
L6f44bd:steps+=8;
r2=LD(u32,4,(8u+r0),7292093u);
r0=LD(u32,4,(16u+r4),7292096u);
r7=LD(u32,4,(12u+r2),7292100u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7292103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292108u);r4=p;}
r1=(568u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292116u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7292122u,7292117u);r4=p;pc=t;goto out;}
L6f44da:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(560u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7292132u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7292134u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7292140u,7292135u);r4=p;pc=t;goto out;}
L6f44ec:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f452f;
L6f44f5:steps+=3;
{u32 x=8161416u,p=r4-4;ST(u32,4,p,x,7292149u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7292154u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7292160u,7292155u);r4=p;pc=t;goto out;}
L6f4500:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4519;
L6f4507:steps+=5;
r0=LD(u32,4,(8161424u),7292167u);
ST(u32,4,(0u+r6),r0,7292172u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8161428u),7292174u)))<<0)&255u);
ST(u8,1,(4u+r6),((r1>>0)&255u),7292180u);
goto L6f455b;
L6f4519:steps+=2;
r0=(560u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f4523:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7292195u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7292195u;goto out_flags;}goto L6f4523;}
L6f452d:steps+=1;
goto L6f454a;
L6f452f:steps+=3;
r0=(560u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L6f4540:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7292224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7292224u;goto out_flags;}goto L6f4540;}
L6f454a:steps+=4;
r2=LD(u32,4,(8161424u),7292234u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8161428u),7292240u)))<<0)&255u);
ST(u32,4,(0u+r0),r2,7292246u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7292248u);
L6f455b:steps+=4;
r2=(560u+r4);
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,7292258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7292263u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7292269u,7292264u);r4=p;pc=t;goto out;}
L6f456d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f459a;
L6f4576:steps+=5;
{u32 x=7290368u,p=r4-4;ST(u32,4,p,x,7292278u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7292283u);r4=p;}
r1=r6;
r0=r3;
{u32 t=7432784u,p=r4-4;ST(u32,4,p,7292293u,7292288u);r4=p;pc=t;goto out;}
L6f4585:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7292293u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7292299u,7292294u);r4=p;pc=t;goto out;}
L6f458b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(560u+r4);
{u32 t=7290400u,p=r4-4;ST(u32,4,p,7292314u,7292309u);r4=p;pc=t;goto out;}
L6f459a:steps+=8;
r1=LD(u32,4,(1612u+r4),7292314u);
r0=LD(u32,4,(20u+r4),7292321u);
{u32 x=LD(u32,4,r4,7292325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7292326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7292327u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8547796u),0u,7292330u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7292345u,7292340u);r4=p;pc=t;goto out;}
L6f45b9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7292347u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7292348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f45c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7292352u:goto L6f45c0;
case 7292363u:goto L6f45cb;
case 7292366u:goto L6f45ce;
default:goto out_flags;}
L6f45c0:steps+=4;
r0=LD(u32,4,(8u+r4),7292352u);
r1=LD(u32,4,(4u+r0),7292356u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f45ce;
L6f45cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7292365u);r4+=4;goto out;}
L6f45ce:steps+=5;
r2=LD(u32,4,(12u+r4),7292366u);
ST(u32,4,(0u+r2),r1,7292370u);
ST(u32,4,(4u+r0),0u,7292372u);
r0=LD(u32,4,(0u+r0),7292379u);
{pc=LD(u32,4,r4,7292381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f45e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7292384u:goto L6f45e0;
case 7292423u:goto L6f4607;
default:goto out_flags;}
L6f45e0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7292384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r4),r0,7292393u);
r0=LD(u32,4,(8u+r5),7292396u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7292402u);r4=p;}
ST(u32,4,(8u+r4),r1,7292403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292407u);r4=p;}
r0=LD(u32,4,(12u+r5),7292408u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7292352u;
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7292423u,7292418u);r4=p;pc=t;goto out;}
L6f4607:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,7292428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7292429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7292432u:goto L6f4610;
case 7292446u:goto L6f461e;
case 7292478u:goto L6f463e;
case 7292513u:goto L6f4661;
case 7292518u:goto L6f4666;
case 7292525u:goto L6f466d;
case 7292528u:goto L6f4670;
case 7292552u:goto L6f4688;
case 7292586u:goto L6f46aa;
case 7292592u:goto L6f46b0;
case 7292600u:goto L6f46b8;
case 7292605u:goto L6f46bd;
case 7292613u:goto L6f46c5;
case 7292618u:goto L6f46ca;
case 7292622u:goto L6f46ce;
case 7292630u:goto L6f46d6;
case 7292632u:goto L6f46d8;
case 7292643u:goto L6f46e3;
case 7292651u:goto L6f46eb;
case 7292652u:goto L6f46ec;
case 7292663u:goto L6f46f7;
case 7292672u:goto L6f4700;
default:goto out_flags;}
L6f4610:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7292433u);r4=p;}
{u32 x=8156820u,p=r4-4;ST(u32,4,p,x,7292434u);r4=p;}
r7=r0;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7292446u,7292441u);r4=p;pc=t;goto out;}
L6f461e:steps+=11;
r2=LD(u32,4,(8u+r7),7292446u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292453u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7292454u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7292459u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292463u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7292464u);r4=p;}
ST(u32,4,(28u+r4),0u,7292465u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7292478u,7292473u);r4=p;pc=t;goto out;}
L6f463e:steps+=13;
r1=LD(u32,4,(8u+r7),7292478u);
r2=LD(u32,4,(0u+r0),7292481u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7292486u);
r2=LD(u32,4,(8u+r0),7292488u);
ST(u32,4,(8u+r1),r2,7292491u);
r0=LD(u32,4,(12u+r0),7292494u);
ST(u32,4,(12u+r1),r0,7292497u);
r0=LD(u32,4,(8u+r7),7292500u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f46b0;
L6f4661:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7292513u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f46b0;
L6f4666:steps+=3;
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f4688;
L6f466d:steps+=1;
r1=(0u+r1);
L6f4670:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7292528u);
ST(u32,4,(0u+r0),r2,7292531u);
r2=LD(u32,4,(4294967288u+r0),7292533u);
ST(u32,4,(8u+r0),r2,7292536u);
r2=LD(u32,4,(4294967292u+r0),7292539u);
ST(u32,4,(12u+r0),r2,7292542u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7292528u;goto out_flags;}goto L6f4670;}
L6f4688:steps+=13;
r0=LD(u32,4,(8u+r7),7292552u);
r2=LD(u32,4,(0u+r0),7292555u);
ST(u32,4,(0u+r1),r2,7292557u);
r2=LD(u32,4,(8u+r0),7292559u);
ST(u32,4,(8u+r1),r2,7292562u);
r0=LD(u32,4,(12u+r0),7292565u);
ST(u32,4,(12u+r1),r0,7292568u);
r1=LD(u32,4,(8u+r7),7292571u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7292574u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7292580u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7292586u,7292581u);r4=p;pc=t;goto out;}
L6f46aa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7292589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7292590u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7292591u);r4+=4;goto out;}
L6f46b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7292592u);r4=p;}
r6=(4294967264u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f46ec;
L6f46b8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7292600u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f46c5;
L6f46bd:steps+=3;
r6=LD(u32,4,(8u+r6),7292605u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f46ec;
L6f46c5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7292618u,7292613u);r4=p;pc=t;goto out;}
L6f46ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f46d6;
L6f46ce:steps+=3;
r6=LD(u32,4,(8u+r6),7292622u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f46d8;
L6f46d6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f46d8:steps+=4;
r0=LD(u32,4,(16u+r7),7292632u);
r2=LD(u32,4,(60u+r0),7292635u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7292638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f46ec;
L6f46e3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7292643u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7292651u,7292646u);r4=p;pc=t;goto out;}
L6f46eb:steps+=1;
{u32 x=LD(u32,4,r4,7292651u);r4+=4;r3=x;}
L6f46ec:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7292652u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,7292653u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7292663u,7292658u);r4=p;pc=t;goto out;}
L6f46f7:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292666u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,7292672u,7292667u);r4=p;pc=t;goto out;}
L6f4700:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),7292675u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7292675u);}
{u32 x=LD(u32,4,r4,7292679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7292680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7292681u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7292682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7292688u:goto L6f4710;
case 7292704u:goto L6f4720;
case 7292745u:goto L6f4749;
case 7292754u:goto L6f4752;
case 7292761u:goto L6f4759;
case 7292763u:goto L6f475b;
case 7292882u:goto L6f47d2;
case 7292891u:goto L6f47db;
case 7292919u:goto L6f47f7;
case 7292927u:goto L6f47ff;
default:goto out_flags;}
L6f4710:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7292688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7292697u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4752;
L6f4720:steps+=12;
r0=LD(u32,4,(8u+r7),7292704u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7292710u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),7292714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292719u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292724u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7292725u);r4=p;}
r0=r7;
ST(u32,4,(24u+r4),4294967295u,7292732u);
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7292745u,7292740u);r4=p;pc=t;goto out;}
L6f4749:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f475b;
L6f4752:steps+=2;
r0=r7;
{u32 t=7292432u,p=r4-4;ST(u32,4,p,7292761u,7292756u);r4=p;pc=t;goto out;}
L6f4759:steps+=1;
r0=r6;
L6f475b:steps+=4;
{u32 x=LD(u32,4,r4,7292763u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7292766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7292767u);r4+=4;goto out;}
L6f47d2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7292882u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7292882u;goto out_flags;}goto L6f47d2;}
L6f47db:steps+=9;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,7292893u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7292901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7292902u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7292352u;
ST(u32,4,(16u+r4),r0,7292910u);
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7292919u,7292914u);r4=p;pc=t;goto out;}
L6f47f7:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7292688u,p=r4-4;ST(u32,4,p,7292927u,7292922u);r4=p;pc=t;goto out;}
L6f47ff:steps+=5;
{u32 x=LD(u32,4,r4,7292927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7292928u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7292931u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7292932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7292944u:goto L6f4810;
case 7292973u:goto L6f482d;
case 7292979u:goto L6f4833;
case 7292995u:goto L6f4843;
case 7293018u:goto L6f485a;
case 7293041u:goto L6f4871;
case 7293062u:goto L6f4886;
case 7293069u:goto L6f488d;
case 7293091u:goto L6f48a3;
case 7293131u:goto L6f48cb;
case 7293140u:goto L6f48d4;
case 7293177u:goto L6f48f9;
case 7293186u:goto L6f4902;
case 7293231u:goto L6f492f;
case 7293246u:goto L6f493e;
case 7293289u:goto L6f4969;
case 7293298u:goto L6f4972;
default:goto out_flags;}
L6f4810:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7292950u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7292957u);
{u32 x=LD(u32,4,(8547800u),7292964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f488d;
L6f482d:steps+=1;
{u32 t=LD(u32,4,(7962816u),7292973u),p=r4-4;ST(u32,4,p,7292979u,7292973u);r4=p;pc=t;goto out;}
L6f4833:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292979u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,7292984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7292989u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7292995u,7292990u);r4=p;pc=t;goto out;}
L6f4843:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293001u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7293002u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293004u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7293006u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293008u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7293010u);r4=p;}
{u32 t=LD(u32,4,(7962820u),7293012u),p=r4-4;ST(u32,4,p,7293018u,7293012u);r4=p;pc=t;goto out;}
L6f485a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7293018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293022u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7293024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293029u);r4=p;}
ST(u32,4,(8547800u),r0,7293030u);
{u32 t=LD(u32,4,(7962828u),7293035u),p=r4-4;ST(u32,4,p,7293041u,7293035u);r4=p;pc=t;goto out;}
L6f4871:steps+=5;
ST(u32,4,(8547804u),r0,7293041u);
r0=LD(u32,4,(0u+r0),7293046u);
r1=LD(u32,4,(256u+r4),7293048u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7293062u,7293057u);r4=p;pc=t;goto out;}
L6f4886:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293068u);r4+=4;goto out;}
L6f488d:steps+=5;
r1=LD(u32,4,(256u+r4),7293069u);
r2=LD(u32,4,(8547804u),7293076u);
r0=LD(u32,4,(0u+r2),7293082u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7293091u,7293086u);r4=p;pc=t;goto out;}
L6f48a3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293097u);r4+=4;goto out;}
L6f48cb:steps+=3;
r1=LD(u32,4,(8u+r3),7293131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293134u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7293140u,7293135u);r4=p;pc=t;goto out;}
L6f48d4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293143u);r4+=4;goto out;}
L6f48f9:steps+=3;
r1=LD(u32,4,(8u+r6),7293177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293180u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7293186u,7293181u);r4=p;pc=t;goto out;}
L6f4902:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293189u);r4+=4;goto out;}
L6f492f:steps+=5;
r1=LD(u32,4,(8u+r6),7293231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293234u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7293235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7293240u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7293246u,7293241u);r4=p;pc=t;goto out;}
L6f493e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293249u);r4+=4;goto out;}
L6f4969:steps+=3;
r1=LD(u32,4,(8u+r6),7293289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293292u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7293298u,7293293u);r4=p;pc=t;goto out;}
L6f4972:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7293301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7293328u:goto L6f4990;
case 7293338u:goto L6f499a;
case 7293373u:goto L6f49bd;
case 7293394u:goto L6f49d2;
case 7293403u:goto L6f49db;
case 7293416u:goto L6f49e8;
case 7293426u:goto L6f49f2;
case 7293442u:goto L6f4a02;
case 7293452u:goto L6f4a0c;
case 7293470u:goto L6f4a1e;
case 7293478u:goto L6f4a26;
case 7293484u:goto L6f4a2c;
case 7293487u:goto L6f4a2f;
case 7293507u:goto L6f4a43;
case 7293513u:goto L6f4a49;
case 7293516u:goto L6f4a4c;
case 7293535u:goto L6f4a5f;
case 7293545u:goto L6f4a69;
case 7293548u:goto L6f4a6c;
case 7293568u:goto L6f4a80;
case 7293573u:goto L6f4a85;
case 7293582u:goto L6f4a8e;
case 7293587u:goto L6f4a93;
case 7293598u:goto L6f4a9e;
case 7293603u:goto L6f4aa3;
case 7293611u:goto L6f4aab;
case 7293616u:goto L6f4ab0;
case 7293632u:goto L6f4ac0;
case 7293642u:goto L6f4aca;
case 7293647u:goto L6f4acf;
case 7293651u:goto L6f4ad3;
case 7293666u:goto L6f4ae2;
case 7293668u:goto L6f4ae4;
case 7293677u:goto L6f4aed;
case 7293680u:goto L6f4af0;
case 7293689u:goto L6f4af9;
case 7293697u:goto L6f4b01;
case 7293713u:goto L6f4b11;
case 7293715u:goto L6f4b13;
case 7293724u:goto L6f4b1c;
case 7293727u:goto L6f4b1f;
case 7293732u:goto L6f4b24;
case 7293736u:goto L6f4b28;
case 7293752u:goto L6f4b38;
case 7293754u:goto L6f4b3a;
case 7293763u:goto L6f4b43;
case 7293766u:goto L6f4b46;
case 7293775u:goto L6f4b4f;
case 7293783u:goto L6f4b57;
case 7293799u:goto L6f4b67;
case 7293801u:goto L6f4b69;
case 7293810u:goto L6f4b72;
case 7293813u:goto L6f4b75;
case 7293830u:goto L6f4b86;
case 7293842u:goto L6f4b92;
case 7293847u:goto L6f4b97;
case 7293851u:goto L6f4b9b;
case 7293867u:goto L6f4bab;
case 7293869u:goto L6f4bad;
case 7293878u:goto L6f4bb6;
case 7293881u:goto L6f4bb9;
case 7293889u:goto L6f4bc1;
case 7293894u:goto L6f4bc6;
case 7293898u:goto L6f4bca;
case 7293927u:goto L6f4be7;
case 7293929u:goto L6f4be9;
case 7293951u:goto L6f4bff;
case 7293954u:goto L6f4c02;
case 7293968u:goto L6f4c10;
case 7293977u:goto L6f4c19;
case 7293989u:goto L6f4c25;
case 7293994u:goto L6f4c2a;
case 7294024u:goto L6f4c48;
case 7294031u:goto L6f4c4f;
case 7294047u:goto L6f4c5f;
case 7294052u:goto L6f4c64;
case 7294068u:goto L6f4c74;
case 7294073u:goto L6f4c79;
case 7294079u:goto L6f4c7f;
case 7294100u:goto L6f4c94;
case 7294102u:goto L6f4c96;
case 7294116u:goto L6f4ca4;
case 7294119u:goto L6f4ca7;
case 7294137u:goto L6f4cb9;
default:goto out_flags;}
L6f4990:steps+=2;
r0=4256u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,7293338u,7293333u);r4=p;pc=t;goto out;}
L6f499a:steps+=11;
r0=LD(u32,4,(8474856u),7293338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4252u+r4),r0,7293345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7293352u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293353u);r4=p;}
r5=LD(u32,4,(4268u+r4),7293354u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7293365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7293366u);r4=p;}
if(zf)goto L6f4ca7;
L6f49bd:steps+=5;
r0=r1;
ST(u32,4,(60u+r4),15u,7293375u);
ST(u32,4,(56u+r4),r3,7293383u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7293387u);
r6=(1u+r0);
L6f49d2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7293394u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7293394u;goto out_flags;}goto L6f49d2;}
L6f49db:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293405u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293406u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7293416u,7293411u);r4=p;pc=t;goto out;}
L6f49e8:steps+=3;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293420u);r4=p;}
{u32 t=7294144u,p=r4-4;ST(u32,4,p,7293426u,7293421u);r4=p;pc=t;goto out;}
L6f49f2:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293426u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293431u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7293436u);r4=p;}
{u32 t=7295584u,p=r4-4;ST(u32,4,p,7293442u,7293437u);r4=p;pc=t;goto out;}
L6f4a02:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293442u);r4=p;}
r7=(100u+r4);
{u32 t=7295136u,p=r4-4;ST(u32,4,p,7293452u,7293447u);r4=p;pc=t;goto out;}
L6f4a0c:steps+=5;
r7=LD(u32,4,(0u+r0),7293452u);
r0=LD(u32,4,(4u+r0),7293454u);
r6=(108u+r4);
ST(u32,4,(28u+r4),r0,7293461u);
{u32 t=7294288u,p=r4-4;ST(u32,4,p,7293470u,7293465u);r4=p;pc=t;goto out;}
L6f4a1e:steps+=3;
r0=LD(u32,4,(84u+r4),7293470u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4a2f;
L6f4a26:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293478u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7293484u,7293479u);r4=p;pc=t;goto out;}
L6f4a2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4a2f:steps+=6;
r0=LD(u32,4,(68u+r4),7293487u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,7293493u);
ST(u32,4,(88u+r4),r3,7293497u);
ST(u32,4,(92u+r4),r3,7293501u);
if(zf)goto L6f4a4c;
L6f4a43:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293507u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7293513u,7293508u);r4=p;pc=t;goto out;}
L6f4a49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4a4c:steps+=5;
{u32 x=LD(u32,4,(60u+r4),7293516u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,7293521u);
ST(u32,4,(72u+r4),r3,7293525u);
ST(u32,4,(76u+r4),r3,7293529u);
if(cf)goto L6f4a6c;
L6f4a5f:steps+=3;
r1=LD(u32,4,(40u+r4),7293535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7293545u,7293540u);r4=p;pc=t;goto out;}
L6f4a69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4a6c:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,7293550u);
ST(u32,4,(56u+r4),r3,7293558u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7293562u);
if(!zf)goto L6f4a85;
L6f4a80:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7293573u,7293568u);r4=p;pc=t;goto out;}
L6f4a85:steps+=3;
r6=LD(u32,4,(28u+r4),7293573u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),7293577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4a93;
L6f4a8e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7293587u,7293582u);r4=p;pc=t;goto out;}
L6f4a93:steps+=4;
r7=(40u+r6);
r6=LD(u32,4,(8u+r7),7293590u);
{u32 x=LD(u32,4,(4u+r7),7293593u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f4aa3;
L6f4a9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7293603u,7293598u);r4=p;pc=t;goto out;}
L6f4aa3:steps+=3;
r3=LD(u32,4,(4u+r7),7293603u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7293606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f4ab0;
L6f4aab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7293616u,7293611u);r4=p;pc=t;goto out;}
L6f4ab0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7293616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7293617u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7293618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7293619u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7293624u);r4=p;}
r3=r7;
{u32 t=7295936u,p=r4-4;ST(u32,4,p,7293632u,7293627u);r4=p;pc=t;goto out;}
L6f4ac0:steps+=3;
r6=(16u+r7);
r0=r6;
{u32 t=4452928u,p=r4-4;ST(u32,4,p,7293642u,7293637u);r4=p;pc=t;goto out;}
L6f4aca:steps+=1;
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293647u,7293642u);r4=p;pc=t;goto out;}
L6f4acf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4ae4;
L6f4ad3:steps+=6;
r0=LD(u32,4,(8547804u),7293651u);
r1=LD(u32,4,(0u+r0),7293656u);
r2=LD(u32,4,(0u+r1),7293658u);
r0=LD(u32,4,(16u+r2),7293660u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293663u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7293666u,7293664u);r4=p;pc=t;goto out;}
L6f4ae2:steps+=1;
goto L6f4af0;
L6f4ae4:steps+=3;
r1=LD(u32,4,(8u+r5),7293668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293671u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7293677u,7293672u);r4=p;pc=t;goto out;}
L6f4aed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4af0:steps+=2;
ST(u32,4,(20u+r4),r0,7293680u);
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293689u,7293684u);r4=p;pc=t;goto out;}
L6f4af9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7293691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293693u);r4=p;}
if(zf)goto L6f4b13;
L6f4b01:steps+=6;
r2=LD(u32,4,(8547804u),7293697u);
r1=LD(u32,4,(0u+r2),7293703u);
r0=LD(u32,4,(0u+r1),7293705u);
r2=LD(u32,4,(12u+r0),7293707u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293710u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7293713u,7293711u);r4=p;pc=t;goto out;}
L6f4b11:steps+=1;
goto L6f4b1f;
L6f4b13:steps+=3;
r0=LD(u32,4,(8u+r5),7293715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293718u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7293724u,7293719u);r4=p;pc=t;goto out;}
L6f4b1c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4b1f:steps+=1;
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293732u,7293727u);r4=p;pc=t;goto out;}
L6f4b24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4b3a;
L6f4b28:steps+=6;
r1=LD(u32,4,(8547804u),7293736u);
r1=LD(u32,4,(0u+r1),7293742u);
r2=LD(u32,4,(0u+r1),7293744u);
r0=LD(u32,4,(16u+r2),7293746u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7293752u,7293750u);r4=p;pc=t;goto out;}
L6f4b38:steps+=1;
goto L6f4b46;
L6f4b3a:steps+=3;
r1=LD(u32,4,(8u+r5),7293754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293757u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7293763u,7293758u);r4=p;pc=t;goto out;}
L6f4b43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4b46:steps+=2;
ST(u32,4,(32u+r4),r0,7293766u);
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293775u,7293770u);r4=p;pc=t;goto out;}
L6f4b4f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293777u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7293779u);r4=p;}
if(zf)goto L6f4b69;
L6f4b57:steps+=6;
r2=LD(u32,4,(8547804u),7293783u);
r1=LD(u32,4,(0u+r2),7293789u);
r0=LD(u32,4,(0u+r1),7293791u);
r2=LD(u32,4,(12u+r0),7293793u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293796u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7293799u,7293797u);r4=p;pc=t;goto out;}
L6f4b67:steps+=1;
goto L6f4b75;
L6f4b69:steps+=3;
r0=LD(u32,4,(8u+r5),7293801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293804u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7293810u,7293805u);r4=p;pc=t;goto out;}
L6f4b72:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4b75:steps+=3;
r3=(24u+r4);
ST(u32,4,(24u+r4),0u,7293817u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7293830u,7293825u);r4=p;pc=t;goto out;}
L6f4b86:steps+=4;
r1=LD(u32,4,(32u+r4),7293830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293834u);r4=p;}
r6=r7;
{u32 t=7294816u,p=r4-4;ST(u32,4,p,7293842u,7293837u);r4=p;pc=t;goto out;}
L6f4b92:steps+=1;
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293847u,7293842u);r4=p;pc=t;goto out;}
L6f4b97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4bad;
L6f4b9b:steps+=6;
r2=LD(u32,4,(8547804u),7293851u);
r1=LD(u32,4,(0u+r2),7293857u);
r0=LD(u32,4,(0u+r1),7293859u);
r2=LD(u32,4,(40u+r0),7293861u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293864u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7293867u,7293865u);r4=p;pc=t;goto out;}
L6f4bab:steps+=1;
goto L6f4bb9;
L6f4bad:steps+=3;
r0=LD(u32,4,(8u+r5),7293869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293872u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,7293878u,7293873u);r4=p;pc=t;goto out;}
L6f4bb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4bb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4c64;
L6f4bc1:steps+=1;
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7293894u,7293889u);r4=p;pc=t;goto out;}
L6f4bc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4be9;
L6f4bca:steps+=9;
r1=LD(u32,4,(8547804u),7293898u);
r1=LD(u32,4,(0u+r1),7293904u);
r2=LD(u32,4,(0u+r1),7293906u);
r2=LD(u32,4,(36u+r2),7293908u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7293911u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7293912u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293924u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7293927u,7293925u);r4=p;pc=t;goto out;}
L6f4be7:steps+=1;
goto L6f4c02;
L6f4be9:steps+=6;
r0=LD(u32,4,(8u+r5),7293929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7293932u);r4=p;}
r1=(172u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7293940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7293945u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7293951u,7293946u);r4=p;pc=t;goto out;}
L6f4bff:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4c02:steps+=3;
r0=(168u+r4);
r2=(1u+r0);
r4=(0u+r4);
L6f4c10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7293968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7293968u;goto out_flags;}goto L6f4c10;}
L6f4c19:steps+=5;
r6=LD(u32,4,(8u+r7),7293977u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),7293982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L6f4c2a;
L6f4c25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7293994u,7293989u);r4=p;pc=t;goto out;}
L6f4c2a:steps+=10;
r2=LD(u32,4,(24u+r4),7293994u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7293998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7293999u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7294000u);r4=p;}
r0=(180u+r4+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294008u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7294016u);r4=p;}
r0=r7;
{u32 t=7299968u,p=r4-4;ST(u32,4,p,7294024u,7294019u);r4=p;pc=t;goto out;}
L6f4c48:steps+=2;
r0=r7;
{u32 t=4733536u,p=r4-4;ST(u32,4,p,7294031u,7294026u);r4=p;pc=t;goto out;}
L6f4c4f:steps+=4;
r3=(24u+r4);
r6=(16u+r7);
ST(u32,4,(24u+r4),r0,7294038u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,7294047u,7294042u);r4=p;pc=t;goto out;}
L6f4c5f:steps+=1;
{if(steps>=X->end){pc=7293842u;goto out_flags;}goto L6f4b92;}
L6f4c64:steps+=4;
r3=(19u+r4);
r6=r7;
ST(u8,1,(19u+r4),32u,7294058u);
{u32 t=4733584u,p=r4-4;ST(u32,4,p,7294068u,7294063u);r4=p;pc=t;goto out;}
L6f4c74:steps+=1;
{u32 t=7292944u,p=r4-4;ST(u32,4,p,7294073u,7294068u);r4=p;pc=t;goto out;}
L6f4c79:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7294075u);r4=p;}
if(zf)goto L6f4c96;
L6f4c7f:steps+=8;
r2=LD(u32,4,(8547804u),7294079u);
r1=LD(u32,4,(0u+r2),7294085u);
r2=LD(u32,4,(24u+r4),7294087u);
r0=LD(u32,4,(0u+r1),7294091u);
r0=LD(u32,4,(12u+r0),7294093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7294096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294097u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7294100u,7294098u);r4=p;pc=t;goto out;}
L6f4c94:steps+=1;
goto L6f4ca7;
L6f4c96:steps+=5;
r1=LD(u32,4,(24u+r4),7294102u);
r2=LD(u32,4,(8u+r5),7294106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7294109u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7294110u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7294116u,7294111u);r4=p;pc=t;goto out;}
L6f4ca4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4ca7:steps+=7;
r1=LD(u32,4,(4268u+r4),7294119u);
{u32 x=LD(u32,4,r4,7294126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7294127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7294128u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7294129u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7294137u,7294132u);r4=p;pc=t;goto out;}
L6f4cb9:steps+=2;
{u32 x=r4,y=(4256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7294143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7294144u:goto L6f4cc0;
case 7294243u:goto L6f4d23;
case 7294259u:goto L6f4d33;
case 7294265u:goto L6f4d39;
case 7294268u:goto L6f4d3c;
default:goto out_flags;}
L6f4cc0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7294144u);r4=p;}
{u32 x=7839800u,p=r4-4;ST(u32,4,p,x,7294146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7294151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294157u);r4=p;}
r0=LD(u32,4,(8474856u),7294158u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294165u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,7294170u);
r0=LD(u32,4,(20u+r4),7294176u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7294182u);
ST(u32,4,(8u+r0),r1,7294185u);
ST(u32,4,(12u+r0),r1,7294188u);
ST(u32,4,(20u+r0),r1,7294191u);
ST(u32,4,(24u+r0),r1,7294194u);
ST(u32,4,(28u+r0),r1,7294197u);
r1=LD(u32,4,(4u+r4),7294200u);
ST(u32,4,(0u+X->fs),r1,7294204u);
{u32 x=LD(u32,4,r4,7294211u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7294215u);r4+=8;goto out;}
L6f4d23:steps+=6;
ST(u32,4,(20u+r6),r7,7294243u);
ST(u32,4,(24u+r6),r7,7294246u);
ST(u32,4,(28u+r6),r7,7294249u);
r0=LD(u32,4,(4u+r6),7294252u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4d3c;
L6f4d33:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294259u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294265u,7294260u);r4=p;pc=t;goto out;}
L6f4d39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4d3c:steps+=5;
ST(u32,4,(4u+r6),r7,7294268u);
ST(u32,4,(8u+r6),r7,7294271u);
ST(u32,4,(12u+r6),r7,7294274u);
{u32 x=LD(u32,4,r4,7294277u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7294278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7294288u:goto L6f4d50;
case 7294298u:goto L6f4d5a;
case 7294304u:goto L6f4d60;
case 7294307u:goto L6f4d63;
case 7294323u:goto L6f4d73;
case 7294329u:goto L6f4d79;
case 7294332u:goto L6f4d7c;
case 7294347u:goto L6f4d8b;
case 7294356u:goto L6f4d94;
case 7294359u:goto L6f4d97;
default:goto out_flags;}
L6f4d50:steps+=5;
r0=LD(u32,4,(48u+r6),7294288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294291u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4d63;
L6f4d5a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294304u,7294299u);r4=p;pc=t;goto out;}
L6f4d60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4d63:steps+=6;
ST(u32,4,(48u+r6),r3,7294307u);
ST(u32,4,(52u+r6),r3,7294310u);
ST(u32,4,(56u+r6),r3,7294313u);
r0=LD(u32,4,(32u+r6),7294316u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4d7c;
L6f4d73:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294323u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294329u,7294324u);r4=p;pc=t;goto out;}
L6f4d79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4d7c:steps+=5;
ST(u32,4,(32u+r6),r3,7294332u);
ST(u32,4,(36u+r6),r3,7294335u);
ST(u32,4,(40u+r6),r3,7294338u);
{u32 x=LD(u32,4,(24u+r6),7294341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f4d97;
L6f4d8b:steps+=3;
r0=LD(u32,4,(4u+r6),7294347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294356u,7294351u);r4=p;pc=t;goto out;}
L6f4d94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4d97:steps+=5;
ST(u32,4,(20u+r6),r3,7294359u);
ST(u32,4,(24u+r6),15u,7294362u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7294369u);
{u32 x=LD(u32,4,r4,7294372u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7294373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7294384u:goto L6f4db0;
case 7294438u:goto L6f4de6;
case 7294464u:goto L6f4e00;
case 7294473u:goto L6f4e09;
case 7294486u:goto L6f4e16;
case 7294503u:goto L6f4e27;
case 7294514u:goto L6f4e32;
case 7294524u:goto L6f4e3c;
case 7294527u:goto L6f4e3f;
case 7294541u:goto L6f4e4d;
case 7294549u:goto L6f4e55;
case 7294554u:goto L6f4e5a;
case 7294566u:goto L6f4e66;
case 7294570u:goto L6f4e6a;
case 7294575u:goto L6f4e6f;
case 7294580u:goto L6f4e74;
case 7294585u:goto L6f4e79;
case 7294599u:goto L6f4e87;
case 7294603u:goto L6f4e8b;
case 7294608u:goto L6f4e90;
case 7294623u:goto L6f4e9f;
case 7294633u:goto L6f4ea9;
case 7294637u:goto L6f4ead;
case 7294645u:goto L6f4eb5;
case 7294653u:goto L6f4ebd;
case 7294669u:goto L6f4ecd;
case 7294681u:goto L6f4ed9;
case 7294695u:goto L6f4ee7;
case 7294706u:goto L6f4ef2;
case 7294725u:goto L6f4f05;
case 7294736u:goto L6f4f10;
case 7294760u:goto L6f4f28;
case 7294782u:goto L6f4f3e;
default:goto out_flags;}
L6f4db0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7294384u);r4=p;}
{u32 x=7813752u,p=r4-4;ST(u32,4,p,x,7294386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7294391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294397u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7294403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7294404u);r4=p;}
r0=LD(u32,4,(8474856u),7294405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294412u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7294417u);
r6=r1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),7294428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4f3e;
L6f4de6:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(68u+r4),15u,7294442u);
ST(u32,4,(64u+r4),r7,7294450u);
ST(u8,1,(48u+r4),0u,7294454u);
r2=(1u+r0);
r7=r7;
L6f4e00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7294464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7294464u;goto out_flags;}goto L6f4e00;}
L6f4e09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7294476u);r4=p;}
r1=(52u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7294486u,7294481u);r4=p;pc=t;goto out;}
L6f4e16:steps+=4;
r0=(44u+r4);
r6=(28u+r4);
ST(u32,4,(80u+r4),r7,7294494u);
{u32 t=7295392u,p=r4-4;ST(u32,4,p,7294503u,7294498u);r4=p;pc=t;goto out;}
L6f4e27:steps+=3;
ST(u32,4,(80u+r4),r3,7294503u);
{u32 x=LD(u32,4,(68u+r4),7294507u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f4e3f;
L6f4e32:steps+=3;
r0=LD(u32,4,(48u+r4),7294514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294524u,7294519u);r4=p;pc=t;goto out;}
L6f4e3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4e3f:steps+=4;
r5=LD(u32,4,(28u+r4),7294527u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8765112u),7294533u);
if(zf)goto L6f4e55;
L6f4e4d:steps+=2;
{u32 x=r5,y=(8765108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4e5a;
L6f4e55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294554u,7294549u);r4=p;pc=t;goto out;}
L6f4e5a:steps+=3;
r6=LD(u32,4,(32u+r4),7294554u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4f3e;
L6f4e66:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4e6f;
L6f4e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294575u,7294570u);r4=p;pc=t;goto out;}
L6f4e6f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7294575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4e79;
L6f4e74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294585u,7294580u);r4=p;pc=t;goto out;}
L6f4e79:steps+=5;
r2=LD(u32,4,(44u+r6),7294585u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(40u+r6);
ST(u32,4,(24u+r4),r1,7294593u);
if(!zf)goto L6f4e8b;
L6f4e87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f4e90;
L6f4e8b:steps+=2;
r0=LD(u32,4,(8u+r1),7294603u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f4e90:steps+=4;
r2=LD(u32,4,(88u+r4),7294608u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f4f3e;
L6f4e9f:steps+=4;
r6=(16u+r1);
r1=LD(u32,4,(4u+r6),7294626u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4ead;
L6f4ea9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f4eb5;
L6f4ead:steps+=3;
r0=LD(u32,4,(8u+r6),7294637u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6f4eb5:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f4f3e;
L6f4ebd:steps+=4;
r3=LD(u32,4,(92u+r4),7294653u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7294657u);r4=p;}
r1=r3;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7294669u,7294664u);r4=p;pc=t;goto out;}
L6f4ecd:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7294673u);r4=p;}
r1=r3;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7294681u,7294676u);r4=p;pc=t;goto out;}
L6f4ed9:steps+=4;
r7=LD(u32,4,(88u+r4),7294681u);
r3=LD(u32,4,(0u+r0),7294685u);
r5=LD(u32,4,(4u+r0),7294687u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,7294695u,7294690u);r4=p;pc=t;goto out;}
L6f4ee7:steps+=3;
r7=LD(u32,4,(0u+r0),7294695u);
r6=LD(u32,4,(24u+r4),7294697u);
{u32 t=4733552u,p=r4-4;ST(u32,4,p,7294706u,7294701u);r4=p;pc=t;goto out;}
L6f4ef2:steps+=5;
r7=LD(u32,4,(88u+r4),7294706u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r0,7294716u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,7294725u,7294720u);r4=p;pc=t;goto out;}
L6f4f05:steps+=3;
r7=LD(u32,4,(0u+r0),7294725u);
r6=LD(u32,4,(24u+r4),7294727u);
{u32 t=4733552u,p=r4-4;ST(u32,4,p,7294736u,7294731u);r4=p;pc=t;goto out;}
L6f4f10:steps+=10;
r2=LD(u32,4,(88u+r4),7294736u);
r6=LD(u32,4,(92u+r4),7294740u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7294748u);r4=p;}
r2=LD(u32,4,(48u+r4),7294749u);
r1=r0;
{u32 t=5857728u,p=r4-4;ST(u32,4,p,7294760u,7294755u);r4=p;pc=t;goto out;}
L6f4f28:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),7294762u);
ST(u32,4,(0u+X->fs),r1,7294766u);
{u32 x=LD(u32,4,r4,7294773u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7294774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7294775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7294776u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7294777u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7294781u);r4+=4;goto out;}
L6f4f3e:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r4),7294784u);
ST(u32,4,(0u+X->fs),r1,7294788u);
{u32 x=LD(u32,4,r4,7294795u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7294796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7294797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7294798u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7294799u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7294803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f4f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7294816u:goto L6f4f60;
case 7294829u:goto L6f4f6d;
case 7294834u:goto L6f4f72;
case 7294841u:goto L6f4f79;
case 7294845u:goto L6f4f7d;
case 7294850u:goto L6f4f82;
case 7294854u:goto L6f4f86;
case 7294862u:goto L6f4f8e;
case 7294875u:goto L6f4f9b;
case 7294880u:goto L6f4fa0;
case 7294888u:goto L6f4fa8;
case 7294893u:goto L6f4fad;
case 7294897u:goto L6f4fb1;
case 7294906u:goto L6f4fba;
case 7294909u:goto L6f4fbd;
case 7294916u:goto L6f4fc4;
case 7294920u:goto L6f4fc8;
case 7294925u:goto L6f4fcd;
case 7294929u:goto L6f4fd1;
case 7294935u:goto L6f4fd7;
case 7294938u:goto L6f4fda;
case 7294956u:goto L6f4fec;
default:goto out_flags;}
L6f4f60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7294816u);r4=p;}
r2=LD(u32,4,(8u+r4),7294817u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294824u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7294826u);r4=p;}
if((cf|zf))goto L6f4f72;
L6f4f6d:steps+=1;
{u32 t=4734576u,p=r4-4;ST(u32,4,p,7294834u,7294829u);r4=p;pc=t;goto out;}
L6f4f72:steps+=3;
r1=LD(u32,4,(4u+r6),7294834u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4f7d;
L6f4f79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f4f82;
L6f4f7d:steps+=2;
r0=LD(u32,4,(12u+r6),7294845u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f4f82:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f4fec;
L6f4f86:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7294854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7294856u);r4=p;}
{u32 t=4203120u,p=r4-4;ST(u32,4,p,7294862u,7294857u);r4=p;pc=t;goto out;}
L6f4f8e:steps+=5;
r7=LD(u32,4,(8u+r6),7294862u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),7294868u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L6f4fa0;
L6f4f9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294880u,7294875u);r4=p;pc=t;goto out;}
L6f4fa0:steps+=3;
r5=LD(u32,4,(4u+r6),7294880u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),7294883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f4fad;
L6f4fa8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294893u,7294888u);r4=p;pc=t;goto out;}
L6f4fad:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6f4fbd;
L6f4fb1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7294897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7294898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7294899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294900u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7294906u,7294901u);r4=p;pc=t;goto out;}
L6f4fba:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4fbd:steps+=3;
r0=LD(u32,4,(4u+r6),7294909u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f4fc8;
L6f4fc4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6f4fcd;
L6f4fc8:steps+=2;
r7=LD(u32,4,(8u+r6),7294920u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6f4fcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f4fda;
L6f4fd1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7294929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7294935u,7294930u);r4=p;pc=t;goto out;}
L6f4fd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f4fda:steps+=6;
r0=LD(u32,4,(20u+r4),7294938u);
r1=(0u+r3+(r0<<0));
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r6),r1,7294947u);
ST(u32,4,(8u+r6),r7,7294950u);
ST(u32,4,(4u+r6),r3,7294953u);
L6f4fec:steps+=5;
{u32 x=LD(u32,4,r4,7294956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7294957u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7294958u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7294959u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7294960u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7294976u:goto L6f5000;
case 7294992u:goto L6f5010;
case 7294997u:goto L6f5015;
case 7295005u:goto L6f501d;
case 7295010u:goto L6f5022;
case 7295024u:goto L6f5030;
default:goto out_flags;}
L6f5000:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7294979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7294980u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7294983u);r4=p;}
r7=LD(u32,4,(8u+r3),7294984u);
{u32 x=LD(u32,4,(4u+r3),7294987u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f5015;
L6f5010:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7294997u,7294992u);r4=p;pc=t;goto out;}
L6f5015:steps+=3;
r6=LD(u32,4,(4u+r3),7294997u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7295000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f5022;
L6f501d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295010u,7295005u);r4=p;pc=t;goto out;}
L6f5022:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7295011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7295013u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295018u);r4=p;}
{u32 t=7295936u,p=r4-4;ST(u32,4,p,7295024u,7295019u);r4=p;pc=t;goto out;}
L6f5030:steps+=5;
{u32 x=LD(u32,4,r4,7295024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7295025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7295026u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295120u:goto L6f5090;
default:goto out_flags;}
L6f5090:steps+=4;
r1=LD(u32,4,(8765112u),7295120u);
ST(u32,4,(4u+r0),r1,7295126u);
ST(u32,4,(0u+r0),8765108u,7295129u);
{pc=LD(u32,4,r4,7295135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f50a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295136u:goto L6f50a0;
case 7295169u:goto L6f50c1;
case 7295180u:goto L6f50cc;
case 7295185u:goto L6f50d1;
case 7295188u:goto L6f50d4;
case 7295203u:goto L6f50e3;
case 7295216u:goto L6f50f0;
case 7295220u:goto L6f50f4;
case 7295223u:goto L6f50f7;
case 7295229u:goto L6f50fd;
case 7295235u:goto L6f5103;
case 7295253u:goto L6f5115;
case 7295257u:goto L6f5119;
case 7295260u:goto L6f511c;
case 7295272u:goto L6f5128;
case 7295297u:goto L6f5141;
case 7295306u:goto L6f514a;
case 7295310u:goto L6f514e;
case 7295322u:goto L6f515a;
case 7295327u:goto L6f515f;
case 7295330u:goto L6f5162;
case 7295343u:goto L6f516f;
case 7295347u:goto L6f5173;
case 7295355u:goto L6f517b;
default:goto out_flags;}
L6f50a0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8765112u),7295139u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7295145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295146u);r4=p;}
r5=LD(u32,4,(24u+r4),7295147u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295151u);r4=p;}
r6=LD(u32,4,(4u+r1),7295152u);
{u32 x=LD(u8,1,(73u+r6),7295155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r3=r1;
ST(u8,1,(28u+r4),((r0>>0)&255u),7295163u);
if(!zf)goto L6f5103;
L6f50c1:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7295169u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7295173u);
r3=r6;
if(cf)goto L6f50d1;
L6f50cc:steps+=2;
r0=LD(u32,4,(16u+r6),7295180u);
goto L6f50d4;
L6f50d1:steps+=1;
r0=(16u+r6);
L6f50d4:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295188u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295189u);r4=p;}
r0=LD(u32,4,(20u+r5),7295190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295193u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7295194u);r4=p;}
r1=r5;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7295203u,7295198u);r4=p;pc=t;goto out;}
L6f50e3:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r0>>0)&255u),7295210u);
if(zf)goto L6f50f4;
L6f50f0:steps+=2;
r6=LD(u32,4,(0u+r6),7295216u);
goto L6f50f7;
L6f50f4:steps+=1;
r6=LD(u32,4,(8u+r6),7295220u);
L6f50f7:steps+=2;
{u32 x=LD(u8,1,(73u+r6),7295223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7295169u;goto out_flags;}goto L6f50c1;}
L6f50fd:steps+=1;
r1=LD(u32,4,(8765112u),7295229u);
L6f5103:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7295239u);
ST(u32,4,(16u+r4),8765108u,7295243u);
if(zf)goto L6f514e;
L6f5115:steps+=2;
{u32 x=r3,y=(LD(u32,4,(0u+r1),7295253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5141;
L6f5119:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295257u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7295258u);r4=p;}
L6f511c:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295264u);r4=p;}
r1=r3;
{u32 t=7296224u,p=r4-4;ST(u32,4,p,7295272u,7295267u);r4=p;pc=t;goto out;}
L6f5128:steps+=11;
r2=LD(u32,4,(0u+r0),7295272u);
r0=LD(u32,4,(4u+r0),7295274u);
ST(u32,4,(4u+r7),r0,7295277u);
ST(u32,4,(0u+r7),r2,7295280u);
ST(u8,1,(8u+r7),1u,7295282u);
r0=r7;
{u32 x=LD(u32,4,r4,7295288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7295289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7295290u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295294u);r4+=8;goto out;}
L6f5141:steps+=2;
r6=(16u+r4);
{u32 t=7298896u,p=r4-4;ST(u32,4,p,7295306u,7295301u);r4=p;pc=t;goto out;}
L6f514a:steps+=1;
r6=LD(u32,4,(20u+r4),7295306u);
L6f514e:steps+=4;
{u32 x=LD(u32,4,(24u+r5),7295310u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r5),7295314u);
r1=(12u+r6);
if(cf)goto L6f515f;
L6f515a:steps+=2;
r0=LD(u32,4,(4u+r5),7295322u);
goto L6f5162;
L6f515f:steps+=1;
r0=(4u+r5);
L6f5162:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7295330u);r4=p;}
r2=LD(u32,4,(20u+r1),7295331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295334u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7295335u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7295336u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7295343u,7295338u);r4=p;pc=t;goto out;}
L6f516f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f517b;
L6f5173:steps+=4;
r0=LD(u32,4,(28u+r4),7295347u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295352u);r4=p;}
{if(steps>=X->end){pc=7295260u;goto out_flags;}goto L6f511c;}
L6f517b:steps+=10;
r1=LD(u32,4,(16u+r4),7295355u);
ST(u32,4,(4u+r7),r6,7295359u);
{u32 x=LD(u32,4,r4,7295362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7295363u);r4+=4;r5=x;}
ST(u32,4,(0u+r7),r1,7295364u);
ST(u8,1,(8u+r7),0u,7295366u);
r0=r7;
{u32 x=LD(u32,4,r4,7295372u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295376u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f51a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295392u:goto L6f51a0;
case 7295403u:goto L6f51ab;
case 7295423u:goto L6f51bf;
case 7295432u:goto L6f51c8;
case 7295437u:goto L6f51cd;
case 7295440u:goto L6f51d0;
case 7295455u:goto L6f51df;
case 7295459u:goto L6f51e3;
case 7295480u:goto L6f51f8;
case 7295530u:goto L6f522a;
case 7295540u:goto L6f5234;
case 7295545u:goto L6f5239;
case 7295562u:goto L6f524a;
case 7295567u:goto L6f524f;
default:goto out_flags;}
L6f51a0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295395u);r4=p;}
r7=r0;
{u32 t=7297328u,p=r4-4;ST(u32,4,p,7295403u,7295398u);r4=p;pc=t;goto out;}
L6f51ab:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8765112u),7295403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7295409u);
ST(u32,4,(8u+r4),8765108u,7295413u);
if(zf)goto L6f51f8;
L6f51bf:steps+=3;
{u32 x=LD(u32,4,(36u+r0),7295423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r0),7295427u);
if(cf)goto L6f51cd;
L6f51c8:steps+=2;
r0=LD(u32,4,(16u+r0),7295432u);
goto L6f51d0;
L6f51cd:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f51d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295440u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295441u);r4=p;}
r0=LD(u32,4,(20u+r7),7295442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7295446u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7295455u,7295450u);r4=p;pc=t;goto out;}
L6f51df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f51f8;
L6f51e3:steps+=9;
r0=(8u+r4);
r2=LD(u32,4,(0u+r0),7295463u);
r0=LD(u32,4,(4u+r0),7295465u);
ST(u32,4,(4u+r6),r0,7295468u);
ST(u32,4,(0u+r6),r2,7295471u);
r0=r6;
{u32 x=LD(u32,4,r4,7295475u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295479u);r4+=4;goto out;}
L6f51f8:steps+=12;
r1=LD(u32,4,(8765112u),7295480u);
r0=(16u+r4);
ST(u32,4,(20u+r4),r1,7295490u);
ST(u32,4,(16u+r4),8765108u,7295494u);
r2=LD(u32,4,(0u+r0),7295502u);
r0=LD(u32,4,(4u+r0),7295504u);
ST(u32,4,(4u+r6),r0,7295507u);
ST(u32,4,(0u+r6),r2,7295510u);
r0=r6;
{u32 x=LD(u32,4,r4,7295514u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295518u);r4+=4;goto out;}
L6f522a:steps+=4;
r0=LD(u32,4,(0u+r6),7295530u);
r1=LD(u32,4,(4u+r6),7295532u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7295535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5239;
L6f5234:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295545u,7295540u);r4=p;pc=t;goto out;}
L6f5239:steps+=3;
r0=LD(u32,4,(4u+r6),7295545u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7295551u);r4+=4;goto out;}
L6f524a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295567u,7295562u);r4=p;pc=t;goto out;}
L6f524f:steps+=6;
r0=LD(u32,4,(4u+r7),7295567u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7295572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7295580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295584u:goto L6f5260;
case 7295656u:goto L6f52a8;
case 7295677u:goto L6f52bd;
default:goto out_flags;}
L6f5260:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7295584u);r4=p;}
{u32 x=7853624u,p=r4-4;ST(u32,4,p,x,7295586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7295591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295599u);r4=p;}
r0=LD(u32,4,(8474856u),7295600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295607u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7295612u);
r6=LD(u32,4,(28u+r4),7295618u);
r0=LD(u32,4,(32u+r4),7295622u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7295626u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7295628u);r4=p;}
ST(u32,4,(24u+r6),15u,7295630u);
ST(u32,4,(20u+r6),0u,7295637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295644u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7295647u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7295656u,7295651u);r4=p;pc=t;goto out;}
L6f52a8:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295659u);r4=p;}
r1=LD(u32,4,(40u+r4),7295660u);
ST(u32,4,(24u+r4),0u,7295664u);
{u32 t=7295712u,p=r4-4;ST(u32,4,p,7295677u,7295672u);r4=p;pc=t;goto out;}
L6f52bd:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),7295679u);
ST(u32,4,(0u+X->fs),r1,7295683u);
{u32 x=LD(u32,4,r4,7295690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7295691u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295695u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f52e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295712u:goto L6f52e0;
case 7295761u:goto L6f5311;
case 7295780u:goto L6f5324;
default:goto out_flags;}
L6f52e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7295712u);r4=p;}
{u32 x=7853576u,p=r4-4;ST(u32,4,p,x,7295714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7295719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7295727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295729u);r4=p;}
r0=LD(u32,4,(8474856u),7295730u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295737u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7295742u);
r7=r1;
r6=LD(u32,4,(36u+r4),7295750u);
r0=r7;
{u32 t=7295808u,p=r4-4;ST(u32,4,p,7295761u,7295756u);r4=p;pc=t;goto out;}
L6f5311:steps+=4;
r3=(16u+r7);
r7=(16u+r6);
ST(u32,4,(28u+r4),0u,7295767u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,7295780u,7295775u);r4=p;pc=t;goto out;}
L6f5324:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),7295782u);
ST(u32,4,(0u+X->fs),r1,7295786u);
{u32 x=LD(u32,4,r4,7295793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7295794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7295795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7295796u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7295800u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295808u:goto L6f5340;
case 7295822u:goto L6f534e;
case 7295826u:goto L6f5352;
case 7295831u:goto L6f5357;
case 7295844u:goto L6f5364;
case 7295849u:goto L6f5369;
case 7295854u:goto L6f536e;
case 7295861u:goto L6f5375;
case 7295883u:goto L6f538b;
case 7295888u:goto L6f5390;
case 7295896u:goto L6f5398;
case 7295901u:goto L6f539d;
case 7295911u:goto L6f53a7;
case 7295920u:goto L6f53b0;
case 7295923u:goto L6f53b3;
case 7295926u:goto L6f53b6;
default:goto out_flags;}
L6f5340:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7295808u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),7295811u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295819u);r4=p;}
if(!zf)goto L6f5352;
L6f534e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6f5357;
L6f5352:steps+=2;
r7=LD(u32,4,(8u+r3),7295826u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6f5357:steps+=5;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,7295833u);
ST(u32,4,(8u+r6),r1,7295836u);
ST(u32,4,(12u+r6),r1,7295839u);
if(zf)goto L6f53b6;
L6f5364:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f536e;
L6f5369:steps+=1;
{pc=4734576u;goto out_flags;}
L6f536e:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295855u);r4=p;}
{u32 t=4203120u,p=r4-4;ST(u32,4,p,7295861u,7295856u);r4=p;pc=t;goto out;}
L6f5375:steps+=8;
ST(u32,4,(4u+r6),r0,7295861u);
ST(u32,4,(8u+r6),r0,7295864u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7295869u);
r7=LD(u32,4,(8u+r3),7295872u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r3),7295878u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f5390;
L6f538b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295888u,7295883u);r4=p;pc=t;goto out;}
L6f5390:steps+=3;
r5=LD(u32,4,(4u+r3),7295888u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),7295891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f539d;
L6f5398:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295901u,7295896u);r4=p;pc=t;goto out;}
L6f539d:steps+=4;
r0=LD(u32,4,(4u+r6),7295901u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r7+(r0<<0));
if(zf)goto L6f53b3;
L6f53a7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295911u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295914u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7295920u,7295915u);r4=p;pc=t;goto out;}
L6f53b0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f53b3:steps+=1;
ST(u32,4,(8u+r6),r3,7295923u);
L6f53b6:steps+=5;
{u32 x=LD(u32,4,r4,7295926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7295927u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7295930u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7295931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f53c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7295936u:goto L6f53c0;
case 7295951u:goto L6f53cf;
case 7295957u:goto L6f53d5;
case 7295962u:goto L6f53da;
case 7295974u:goto L6f53e6;
case 7295986u:goto L6f53f2;
case 7295995u:goto L6f53fb;
case 7295998u:goto L6f53fe;
case 7296005u:goto L6f5405;
default:goto out_flags;}
L6f53c0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7295936u);r4=p;}
r5=LD(u32,4,(8u+r4),7295937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7295942u);r4=p;}
r7=LD(u32,4,(20u+r4),7295943u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f53d5;
L6f53cf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),7295951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f53da;
L6f53d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7295962u,7295957u);r4=p;pc=t;goto out;}
L6f53da:steps+=4;
r6=LD(u32,4,(24u+r4),7295962u);
r1=LD(u32,4,(32u+r4),7295966u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5405;
L6f53e6:steps+=5;
r0=LD(u32,4,(8u+r3),7295974u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(((sf^of)|zf))goto L6f53fe;
L6f53f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7295987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7295988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7295989u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7295995u,7295990u);r4=p;pc=t;goto out;}
L6f53fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f53fe:steps+=2;
ST(u32,4,(8u+r3),r7,7295998u);
r7=LD(u32,4,(20u+r4),7296001u);
L6f5405:steps+=7;
ST(u32,4,(0u+r5),r7,7296005u);
{u32 x=LD(u32,4,r4,7296008u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7296009u);
{u32 x=LD(u32,4,r4,7296012u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7296015u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7296016u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296032u:goto L6f5420;
default:goto out_flags;}
L6f5420:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7296035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296048u:goto L6f5430;
default:goto out_flags;}
L6f5430:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7296051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296080u:goto L6f5450;
default:goto out_flags;}
L6f5450:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7296083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f54a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296160u:goto L6f54a0;
default:goto out_flags;}
L6f54a0:steps+=5;
r1=LD(u32,4,(8765112u),7296160u);
r2=LD(u32,4,(0u+r1),7296166u);
ST(u32,4,(4u+r0),r2,7296168u);
ST(u32,4,(0u+r0),8765108u,7296171u);
{pc=LD(u32,4,r4,7296177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f54e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296224u:goto L6f54e0;
case 7296281u:goto L6f5519;
case 7296315u:goto L6f553b;
case 7296333u:goto L6f554d;
case 7296356u:goto L6f5564;
case 7296374u:goto L6f5576;
case 7296394u:goto L6f558a;
case 7296415u:goto L6f559f;
case 7296421u:goto L6f55a5;
case 7296432u:goto L6f55b0;
case 7296436u:goto L6f55b4;
case 7296449u:goto L6f55c1;
case 7296452u:goto L6f55c4;
case 7296469u:goto L6f55d5;
case 7296478u:goto L6f55de;
case 7296486u:goto L6f55e6;
case 7296491u:goto L6f55eb;
case 7296498u:goto L6f55f2;
case 7296525u:goto L6f560d;
case 7296527u:goto L6f560f;
case 7296534u:goto L6f5616;
case 7296557u:goto L6f562d;
case 7296561u:goto L6f5631;
case 7296568u:goto L6f5638;
case 7296605u:goto L6f565d;
case 7296608u:goto L6f5660;
case 7296625u:goto L6f5671;
case 7296630u:goto L6f5676;
case 7296637u:goto L6f567d;
case 7296641u:goto L6f5681;
case 7296644u:goto L6f5684;
case 7296649u:goto L6f5689;
case 7296664u:goto L6f5698;
default:goto out_flags;}
L6f54e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7296224u);r4=p;}
{u32 x=7864232u,p=r4-4;ST(u32,4,p,x,7296226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7296231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296237u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7296241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7296242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7296243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7296244u);r4=p;}
r0=LD(u32,4,(8474856u),7296245u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296252u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7296257u);
r6=r1;
r5=LD(u32,4,(108u+r4),7296265u);
{u32 x=LD(u32,4,(8765116u),7296269u),y=(71582787u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f5564;
L6f5519:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7296281u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7296285u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7296294u);
ST(u32,4,(48u+r4),r3,7296302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7296306u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7296315u,7296310u);r4=p;pc=t;goto out;}
L6f553b:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296319u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,7296324u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7296333u,7296328u);r4=p;pc=t;goto out;}
L6f554d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7296333u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7296342u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7296343u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7296356u,7296351u);r4=p;pc=t;goto out;}
L6f5564:steps+=7;
r2=LD(u32,4,(116u+r4),7296356u);
r0=LD(u32,4,(8765112u),7296360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7296365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7296367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296368u);r4=p;}
{u32 t=7297600u,p=r4-4;ST(u32,4,p,7296374u,7296369u);r4=p;pc=t;goto out;}
L6f5576:steps+=6;
{u32 x=LD(u32,4,(8765116u),7296374u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765116u),z,7296374u);}
r7=r0;
r0=LD(u32,4,(8765112u),7296383u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f559f;
L6f558a:steps+=6;
ST(u32,4,(4u+r0),r7,7296394u);
r0=LD(u32,4,(8765112u),7296397u);
ST(u32,4,(0u+r0),r7,7296402u);
r1=LD(u32,4,(8765112u),7296404u);
ST(u32,4,(8u+r1),r7,7296410u);
goto L6f55c4;
L6f559f:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7296415u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f55b4;
L6f55a5:steps+=4;
ST(u32,4,(0u+r6),r7,7296421u);
r0=LD(u32,4,(8765112u),7296423u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7296428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f55c4;
L6f55b0:steps+=2;
ST(u32,4,(0u+r0),r7,7296432u);
goto L6f55c4;
L6f55b4:steps+=4;
ST(u32,4,(8u+r6),r7,7296436u);
r0=LD(u32,4,(8765112u),7296439u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7296444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f55c4;
L6f55c1:steps+=1;
ST(u32,4,(8u+r0),r7,7296449u);
L6f55c4:steps+=5;
r2=LD(u32,4,(4u+r7),7296452u);
{u32 x=LD(u8,1,(72u+r2),7296455u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L6f5698;
L6f55d5:steps+=4;
r1=LD(u32,4,(0u+r0),7296469u);
r2=LD(u32,4,(4u+r1),7296471u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7296474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f560f;
L6f55de:steps+=3;
r2=LD(u32,4,(8u+r2),7296478u);
{u32 x=LD(u8,1,(72u+r2),7296481u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5616;
L6f55e6:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7296486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f55f2;
L6f55eb:steps+=2;
r6=r1;
{u32 t=7297424u,p=r4-4;ST(u32,4,p,7296498u,7296493u);r4=p;pc=t;goto out;}
L6f55f2:steps+=8;
r0=LD(u32,4,(4u+r6),7296498u);
ST(u8,1,(72u+r0),1u,7296501u);
r1=LD(u32,4,(4u+r6),7296505u);
r2=LD(u32,4,(4u+r1),7296508u);
ST(u8,1,(72u+r2),((r3>>0)&255u),7296511u);
r0=LD(u32,4,(4u+r6),7296514u);
r1=LD(u32,4,(4u+r0),7296517u);
{u32 t=7297520u,p=r4-4;ST(u32,4,p,7296525u,7296520u);r4=p;pc=t;goto out;}
L6f560d:steps+=1;
goto L6f5689;
L6f560f:steps+=3;
r2=LD(u32,4,(0u+r2),7296527u);
{u32 x=LD(u8,1,(72u+r2),7296529u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f562d;
L6f5616:steps+=8;
ST(u8,1,(72u+r1),1u,7296534u);
ST(u8,1,(72u+r2),1u,7296538u);
r2=LD(u32,4,(0u+r0),7296542u);
r1=LD(u32,4,(4u+r2),7296544u);
ST(u8,1,(72u+r1),((r3>>0)&255u),7296547u);
r2=LD(u32,4,(0u+r0),7296550u);
r6=LD(u32,4,(4u+r2),7296552u);
goto L6f5689;
L6f562d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7296557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5638;
L6f5631:steps+=2;
r6=r1;
{u32 t=7297520u,p=r4-4;ST(u32,4,p,7296568u,7296563u);r4=p;pc=t;goto out;}
L6f5638:steps+=13;
r0=LD(u32,4,(4u+r6),7296568u);
ST(u8,1,(72u+r0),1u,7296571u);
r1=LD(u32,4,(4u+r6),7296575u);
r2=LD(u32,4,(4u+r1),7296578u);
ST(u8,1,(72u+r2),((r3>>0)&255u),7296581u);
r0=LD(u32,4,(4u+r6),7296584u);
r0=LD(u32,4,(4u+r0),7296587u);
r1=LD(u32,4,(8u+r0),7296590u);
r2=LD(u32,4,(0u+r1),7296593u);
ST(u32,4,(8u+r0),r2,7296595u);
r2=LD(u32,4,(0u+r1),7296598u);
{u32 x=LD(u8,1,(73u+r2),7296600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5660;
L6f565d:steps+=1;
ST(u32,4,(4u+r2),r0,7296605u);
L6f5660:steps+=5;
r2=LD(u32,4,(4u+r0),7296608u);
ST(u32,4,(4u+r1),r2,7296611u);
r2=LD(u32,4,(8765112u),7296614u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),7296620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5676;
L6f5671:steps+=2;
ST(u32,4,(4u+r2),r1,7296625u);
goto L6f5684;
L6f5676:steps+=3;
r2=LD(u32,4,(4u+r0),7296630u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),7296633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5681;
L6f567d:steps+=2;
ST(u32,4,(0u+r2),r1,7296637u);
goto L6f5684;
L6f5681:steps+=1;
ST(u32,4,(8u+r2),r1,7296641u);
L6f5684:steps+=2;
ST(u32,4,(0u+r1),r0,7296644u);
ST(u32,4,(4u+r0),r1,7296646u);
L6f5689:steps+=4;
r1=LD(u32,4,(4u+r6),7296649u);
{u32 x=LD(u8,1,(72u+r1),7296652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7296469u;goto out_flags;}goto L6f55d5;}
L6f5698:steps+=15;
r2=LD(u32,4,(8765112u),7296664u);
r0=LD(u32,4,(4u+r2),7296670u);
ST(u8,1,(72u+r0),1u,7296673u);
ST(u32,4,(4u+r5),r7,7296677u);
ST(u32,4,(0u+r5),8765108u,7296680u);
r0=r5;
r1=LD(u32,4,(92u+r4),7296689u);
ST(u32,4,(0u+X->fs),r1,7296693u);
{u32 x=LD(u32,4,r4,7296700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7296701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7296702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7296703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7296704u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7296708u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f56d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296720u:goto L6f56d0;
default:goto out_flags;}
L6f56d0:steps+=3;
r0=LD(u32,4,(8765112u),7296720u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7296728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f56e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296736u:goto L6f56e0;
case 7296774u:goto L6f5706;
case 7296786u:goto L6f5712;
default:goto out_flags;}
L6f56e0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7296736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8765112u),7296742u);
r2=LD(u32,4,(0u+r0),7296747u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7296752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296753u);r4=p;}
r1=8765108u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7296759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7296760u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7296763u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7296768u);r4=p;}
{u32 t=7297088u,p=r4-4;ST(u32,4,p,7296774u,7296769u);r4=p;pc=t;goto out;}
L6f5706:steps+=3;
r1=LD(u32,4,(8765112u),7296774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7296780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7296786u,7296781u);r4=p;pc=t;goto out;}
L6f5712:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8765112u),r0,7296791u);
ST(u32,4,(8765116u),r0,7296796u);
{u32 x=LD(u32,4,r4,7296801u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7296804u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7296805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296848u:goto L6f5750;
case 7296874u:goto L6f576a;
case 7296884u:goto L6f5774;
case 7296889u:goto L6f5779;
default:goto out_flags;}
L6f5750:steps+=3;
ST(u32,4,(4u+r0),r1,7296848u);
ST(u32,4,(0u+r0),8765108u,7296851u);
{pc=LD(u32,4,r4,7296857u);r4+=4;goto out;}
L6f576a:steps+=4;
r0=LD(u32,4,(0u+r6),7296874u);
r1=LD(u32,4,(4u+r6),7296876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7296879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5779;
L6f5774:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7296889u,7296884u);r4=p;pc=t;goto out;}
L6f5779:steps+=3;
r0=LD(u32,4,(4u+r6),7296889u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7296895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296912u:goto L6f5790;
default:goto out_flags;}
L6f5790:steps+=2;
r0=LD(u32,4,(4u+r0),7296912u);
{pc=LD(u32,4,r4,7296915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f57a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296928u:goto L6f57a0;
default:goto out_flags;}
L6f57a0:steps+=8;
r2=LD(u32,4,(0u+r1),7296928u);
ST(u32,4,(0u+r0),r2,7296930u);
r1=LD(u32,4,(4u+r1),7296932u);
r2=LD(u32,4,(4u+r4),7296935u);
ST(u32,4,(4u+r0),r1,7296939u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7296942u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7296944u);
{pc=LD(u32,4,r4,7296947u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f57c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296960u:goto L6f57c0;
case 7296975u:goto L6f57cf;
case 7296980u:goto L6f57d4;
default:goto out_flags;}
L6f57c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7296960u);r4=p;}
r3=LD(u32,4,(4u+r7),7296961u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7296964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7296967u);
if((cf|zf))goto L6f57d4;
L6f57cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7296980u,7296975u);r4=p;pc=t;goto out;}
L6f57d4:steps+=5;
ST(u32,4,(4u+r6),r3,7296980u);
ST(u32,4,(0u+r6),r7,7296983u);
r0=r6;
{u32 x=LD(u32,4,r4,7296987u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7296988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f57e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7296992u:goto L6f57e0;
case 7297007u:goto L6f57ef;
case 7297012u:goto L6f57f4;
default:goto out_flags;}
L6f57e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7296992u);r4=p;}
r3=LD(u32,4,(8u+r7),7296993u);
{u32 x=LD(u32,4,(4u+r7),7296996u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7296999u);
if((cf|zf))goto L6f57f4;
L6f57ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297012u,7297007u);r4=p;pc=t;goto out;}
L6f57f4:steps+=5;
ST(u32,4,(4u+r6),r3,7297012u);
ST(u32,4,(0u+r6),r7,7297015u);
r0=r6;
{u32 x=LD(u32,4,r4,7297019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7297020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297024u:goto L6f5800;
default:goto out_flags;}
L6f5800:steps+=2;
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7297027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297040u:goto L6f5810;
default:goto out_flags;}
L6f5810:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7297043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297056u:goto L6f5820;
default:goto out_flags;}
L6f5820:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7297059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297072u:goto L6f5830;
default:goto out_flags;}
L6f5830:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7297077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297088u:goto L6f5840;
case 7297110u:goto L6f5856;
case 7297118u:goto L6f585e;
case 7297123u:goto L6f5863;
case 7297135u:goto L6f586f;
case 7297145u:goto L6f5879;
case 7297153u:goto L6f5881;
case 7297158u:goto L6f5886;
case 7297164u:goto L6f588c;
case 7297169u:goto L6f5891;
case 7297200u:goto L6f58b0;
case 7297204u:goto L6f58b4;
case 7297208u:goto L6f58b8;
case 7297213u:goto L6f58bd;
case 7297219u:goto L6f58c3;
case 7297230u:goto L6f58ce;
case 7297242u:goto L6f58da;
case 7297252u:goto L6f58e4;
default:goto out_flags;}
L6f5840:steps+=10;
r0=LD(u32,4,(8765112u),7297088u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7297097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7297098u);r4=p;}
r6=LD(u32,4,(28u+r4),7297099u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7297105u);r4=p;}
r7=LD(u32,4,(0u+r0),7297106u);
if(zf)goto L6f585e;
L6f5856:steps+=2;
{u32 x=r6,y=(8765108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5863;
L6f585e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297123u,7297118u);r4=p;pc=t;goto out;}
L6f5863:steps+=4;
r3=LD(u32,4,(36u+r4),7297123u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),7297129u);
if(!zf)goto L6f58b0;
L6f586f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8765112u),7297137u);
if(zf)goto L6f5881;
L6f5879:steps+=2;
{u32 x=r5,y=(8765108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5886;
L6f5881:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297158u,7297153u);r4=p;pc=t;goto out;}
L6f5886:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7297158u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f58b0;
L6f588c:steps+=1;
{u32 t=7298656u,p=r4-4;ST(u32,4,p,7297169u,7297164u);r4=p;pc=t;goto out;}
L6f5891:steps+=11;
r1=LD(u32,4,(8765112u),7297169u);
r0=LD(u32,4,(28u+r4),7297175u);
r2=LD(u32,4,(0u+r1),7297179u);
ST(u32,4,(4u+r0),r2,7297181u);
ST(u32,4,(0u+r0),8765108u,7297184u);
{u32 x=LD(u32,4,r4,7297190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7297191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7297192u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7297193u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7297197u);r4+=24;goto out;}
L6f58b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f58b8;
L6f58b4:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f58bd;
L6f58b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297213u,7297208u);r4=p;pc=t;goto out;}
L6f58bd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),7297213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f58e4;
L6f58c3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=7299488u,p=r4-4;ST(u32,4,p,7297230u,7297225u);r4=p;pc=t;goto out;}
L6f58ce:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7297231u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297236u);r4=p;}
{u32 t=7297936u,p=r4-4;ST(u32,4,p,7297242u,7297237u);r4=p;pc=t;goto out;}
L6f58da:steps+=3;
r3=LD(u32,4,(36u+r4),7297242u);
r6=LD(u32,4,(32u+r4),7297246u);
{if(steps>=X->end){pc=7297200u;goto out_flags;}goto L6f58b0;}
L6f58e4:steps+=9;
r0=LD(u32,4,(28u+r4),7297252u);
{u32 x=LD(u32,4,r4,7297256u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7297257u);
{u32 x=LD(u32,4,r4,7297259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7297260u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,7297261u);
{u32 x=LD(u32,4,r4,7297264u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7297268u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297328u:goto L6f5930;
case 7297346u:goto L6f5942;
case 7297350u:goto L6f5946;
case 7297362u:goto L6f5952;
case 7297366u:goto L6f5956;
case 7297368u:goto L6f5958;
case 7297381u:goto L6f5965;
case 7297385u:goto L6f5969;
case 7297390u:goto L6f596e;
case 7297394u:goto L6f5972;
case 7297400u:goto L6f5978;
case 7297403u:goto L6f597b;
default:goto out_flags;}
L6f5930:steps+=7;
r0=LD(u32,4,(8765112u),7297328u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7297333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7297334u);r4=p;}
r6=LD(u32,4,(4u+r0),7297335u);
{u32 x=LD(u8,1,(73u+r6),7297338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L6f597b;
L6f5942:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297346u);r4=p;}
r3=(4u+r7);
L6f5946:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7297350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7297354u);
r1=(12u+r6);
if(cf)goto L6f5956;
L6f5952:steps+=2;
r0=LD(u32,4,(0u+r3),7297362u);
goto L6f5958;
L6f5956:steps+=1;
r0=r3;
L6f5958:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7297368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297369u);r4=p;}
r0=LD(u32,4,(20u+r1),7297370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297373u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7297374u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7297381u,7297376u);r4=p;pc=t;goto out;}
L6f5965:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f596e;
L6f5969:steps+=2;
r6=LD(u32,4,(8u+r6),7297385u);
goto L6f5972;
L6f596e:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),7297392u);
L6f5972:steps+=2;
{u32 x=LD(u8,1,(73u+r6),7297394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7297350u;goto out_flags;}goto L6f5946;}
L6f5978:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,7297402u);r4+=4;r3=x;}
L6f597b:steps+=3;
{u32 x=LD(u32,4,r4,7297403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7297404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7297405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297408u:goto L6f5980;
default:goto out_flags;}
L6f5980:steps+=2;
r0=LD(u32,4,(8765112u),7297408u);
{pc=LD(u32,4,r4,7297413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297424u:goto L6f5990;
case 7297440u:goto L6f59a0;
case 7297443u:goto L6f59a3;
case 7297460u:goto L6f59b4;
case 7297469u:goto L6f59bd;
case 7297476u:goto L6f59c4;
case 7297484u:goto L6f59cc;
default:goto out_flags;}
L6f5990:steps+=6;
r0=LD(u32,4,(8u+r1),7297424u);
r2=LD(u32,4,(0u+r0),7297427u);
ST(u32,4,(8u+r1),r2,7297429u);
r2=LD(u32,4,(0u+r0),7297432u);
{u32 x=LD(u8,1,(73u+r2),7297434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f59a3;
L6f59a0:steps+=1;
ST(u32,4,(4u+r2),r1,7297440u);
L6f59a3:steps+=5;
r2=LD(u32,4,(4u+r1),7297443u);
ST(u32,4,(4u+r0),r2,7297446u);
r2=LD(u32,4,(8765112u),7297449u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7297455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f59bd;
L6f59b4:steps+=4;
ST(u32,4,(4u+r2),r0,7297460u);
ST(u32,4,(0u+r0),r1,7297463u);
ST(u32,4,(4u+r1),r0,7297465u);
{pc=LD(u32,4,r4,7297468u);r4+=4;goto out;}
L6f59bd:steps+=3;
r2=LD(u32,4,(4u+r1),7297469u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7297472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f59cc;
L6f59c4:steps+=4;
ST(u32,4,(0u+r2),r0,7297476u);
ST(u32,4,(0u+r0),r1,7297478u);
ST(u32,4,(4u+r1),r0,7297480u);
{pc=LD(u32,4,r4,7297483u);r4+=4;goto out;}
L6f59cc:steps+=4;
ST(u32,4,(8u+r2),r0,7297484u);
ST(u32,4,(0u+r0),r1,7297487u);
ST(u32,4,(4u+r1),r0,7297489u);
{pc=LD(u32,4,r4,7297492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f59e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297504u:goto L6f59e0;
default:goto out_flags;}
L6f59e0:steps+=3;
r0=LD(u32,4,(8765112u),7297504u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7297512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f59f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297520u:goto L6f59f0;
case 7297536u:goto L6f5a00;
case 7297539u:goto L6f5a03;
case 7297556u:goto L6f5a14;
case 7297566u:goto L6f5a1e;
case 7297574u:goto L6f5a26;
case 7297584u:goto L6f5a30;
default:goto out_flags;}
L6f59f0:steps+=6;
r0=LD(u32,4,(0u+r1),7297520u);
r2=LD(u32,4,(8u+r0),7297522u);
ST(u32,4,(0u+r1),r2,7297525u);
r2=LD(u32,4,(8u+r0),7297527u);
{u32 x=LD(u8,1,(73u+r2),7297530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5a03;
L6f5a00:steps+=1;
ST(u32,4,(4u+r2),r1,7297536u);
L6f5a03:steps+=5;
r2=LD(u32,4,(4u+r1),7297539u);
ST(u32,4,(4u+r0),r2,7297542u);
r2=LD(u32,4,(8765112u),7297545u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7297551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5a1e;
L6f5a14:steps+=4;
ST(u32,4,(4u+r2),r0,7297556u);
ST(u32,4,(8u+r0),r1,7297559u);
ST(u32,4,(4u+r1),r0,7297562u);
{pc=LD(u32,4,r4,7297565u);r4+=4;goto out;}
L6f5a1e:steps+=3;
r2=LD(u32,4,(4u+r1),7297566u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7297569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5a30;
L6f5a26:steps+=4;
ST(u32,4,(8u+r2),r0,7297574u);
ST(u32,4,(8u+r0),r1,7297577u);
ST(u32,4,(4u+r1),r0,7297580u);
{pc=LD(u32,4,r4,7297583u);r4+=4;goto out;}
L6f5a30:steps+=4;
ST(u32,4,(0u+r2),r0,7297584u);
ST(u32,4,(8u+r0),r1,7297586u);
ST(u32,4,(4u+r1),r0,7297589u);
{pc=LD(u32,4,r4,7297592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297600u:goto L6f5a40;
case 7297653u:goto L6f5a75;
case 7297677u:goto L6f5a8d;
case 7297706u:goto L6f5aaa;
case 7297712u:goto L6f5ab0;
case 7297734u:goto L6f5ac6;
case 7297743u:goto L6f5acf;
case 7297755u:goto L6f5adb;
default:goto out_flags;}
L6f5a40:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7297600u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7297603u);r4=p;}
{u32 x=7864193u,p=r4-4;ST(u32,4,p,x,7297605u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7297610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297616u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7297621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7297622u);r4=p;}
r0=LD(u32,4,(8474856u),7297623u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297630u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7297634u);
ST(u32,4,(4294967280u+r5),r4,7297640u);
r1=1u;
{u32 t=7299808u,p=r4-4;ST(u32,4,p,7297653u,7297648u);r4=p;pc=t;goto out;}
L6f5a75:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7297657u);
ST(u32,4,(4294967276u+r5),r6,7297660u);
ST(u32,4,(4294967272u+r5),r6,7297663u);
ST(u32,4,(4294967268u+r5),r6,7297666u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7297671u);
if(zf)goto L6f5ab0;
L6f5a8d:steps+=10;
r0=LD(u32,4,(8u+r5),7297677u);
r1=LD(u32,4,(12u+r5),7297680u);
r2=LD(u32,4,(16u+r5),7297683u);
r7=LD(u32,4,(20u+r5),7297686u);
ST(u32,4,(0u+r6),r0,7297689u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297694u);r4=p;}
ST(u32,4,(4u+r6),r1,7297695u);
ST(u32,4,(8u+r6),r2,7297698u);
{u32 t=7299072u,p=r4-4;ST(u32,4,p,7297706u,7297701u);r4=p;pc=t;goto out;}
L6f5aaa:steps+=2;
ST(u8,1,(72u+r6),((r3>>0)&255u),7297706u);
ST(u8,1,(73u+r6),((r3>>0)&255u),7297709u);
L6f5ab0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7297714u);
ST(u32,4,(0u+X->fs),r1,7297717u);
{u32 x=LD(u32,4,r4,7297724u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7297725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7297726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7297727u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7297730u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7297731u);r4+=20;goto out;}
L6f5ac6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7297734u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7297737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7297743u,7297738u);r4=p;pc=t;goto out;}
L6f5acf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297749u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7297755u,7297750u);r4=p;pc=t;goto out;}
L6f5adb:steps+=1;
X->fpc=7297755u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297760u:goto L6f5ae0;
default:goto out_flags;}
L6f5ae0:steps+=2;
r0=8765108u;
{pc=LD(u32,4,r4,7297765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297824u:goto L6f5b20;
case 7297850u:goto L6f5b3a;
case 7297860u:goto L6f5b44;
case 7297865u:goto L6f5b49;
case 7297898u:goto L6f5b6a;
case 7297903u:goto L6f5b6f;
default:goto out_flags;}
L6f5b20:steps+=3;
ST(u32,4,(4u+r0),r1,7297824u);
ST(u32,4,(0u+r0),8765108u,7297827u);
{pc=LD(u32,4,r4,7297833u);r4+=4;goto out;}
L6f5b3a:steps+=4;
r0=LD(u32,4,(0u+r6),7297850u);
r1=LD(u32,4,(4u+r6),7297852u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7297855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5b49;
L6f5b44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297865u,7297860u);r4=p;pc=t;goto out;}
L6f5b49:steps+=3;
r0=LD(u32,4,(4u+r6),7297865u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7297871u);r4+=4;goto out;}
L6f5b6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7297903u,7297898u);r4=p;pc=t;goto out;}
L6f5b6f:steps+=6;
r0=LD(u32,4,(4u+r7),7297903u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7297908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7297916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297920u:goto L6f5b80;
default:goto out_flags;}
L6f5b80:steps+=2;
ST(u32,4,(0u+r0),0u,7297920u);
{pc=LD(u32,4,r4,7297926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7297936u:goto L6f5b90;
case 7297985u:goto L6f5bc1;
case 7298020u:goto L6f5be4;
case 7298038u:goto L6f5bf6;
case 7298061u:goto L6f5c0d;
case 7298072u:goto L6f5c18;
case 7298081u:goto L6f5c21;
case 7298086u:goto L6f5c26;
case 7298095u:goto L6f5c2f;
case 7298099u:goto L6f5c33;
case 7298110u:goto L6f5c3e;
case 7298119u:goto L6f5c47;
case 7298122u:goto L6f5c4a;
case 7298132u:goto L6f5c54;
case 7298137u:goto L6f5c59;
case 7298141u:goto L6f5c5d;
case 7298145u:goto L6f5c61;
case 7298148u:goto L6f5c64;
case 7298157u:goto L6f5c6d;
case 7298163u:goto L6f5c73;
case 7298167u:goto L6f5c77;
case 7298174u:goto L6f5c7e;
case 7298182u:goto L6f5c86;
case 7298193u:goto L6f5c91;
case 7298199u:goto L6f5c97;
case 7298208u:goto L6f5ca0;
case 7298215u:goto L6f5ca7;
case 7298226u:goto L6f5cb2;
case 7298239u:goto L6f5cbf;
case 7298243u:goto L6f5cc3;
case 7298252u:goto L6f5ccc;
case 7298255u:goto L6f5ccf;
case 7298269u:goto L6f5cdd;
case 7298279u:goto L6f5ce7;
case 7298284u:goto L6f5cec;
case 7298291u:goto L6f5cf3;
case 7298295u:goto L6f5cf7;
case 7298298u:goto L6f5cfa;
case 7298316u:goto L6f5d0c;
case 7298330u:goto L6f5d1a;
case 7298344u:goto L6f5d28;
case 7298352u:goto L6f5d30;
case 7298361u:goto L6f5d39;
case 7298367u:goto L6f5d3f;
case 7298376u:goto L6f5d48;
case 7298390u:goto L6f5d56;
case 7298393u:goto L6f5d59;
case 7298399u:goto L6f5d5f;
case 7298406u:goto L6f5d66;
case 7298414u:goto L6f5d6e;
case 7298422u:goto L6f5d76;
case 7298436u:goto L6f5d84;
case 7298439u:goto L6f5d87;
case 7298461u:goto L6f5d9d;
case 7298463u:goto L6f5d9f;
case 7298469u:goto L6f5da5;
case 7298483u:goto L6f5db3;
case 7298485u:goto L6f5db5;
case 7298491u:goto L6f5dbb;
case 7298499u:goto L6f5dc3;
case 7298506u:goto L6f5dca;
case 7298510u:goto L6f5dce;
case 7298530u:goto L6f5de2;
case 7298532u:goto L6f5de4;
case 7298539u:goto L6f5deb;
case 7298554u:goto L6f5dfa;
case 7298556u:goto L6f5dfc;
case 7298577u:goto L6f5e11;
case 7298580u:goto L6f5e14;
case 7298588u:goto L6f5e1c;
case 7298594u:goto L6f5e22;
case 7298606u:goto L6f5e2e;
case 7298612u:goto L6f5e34;
default:goto out_flags;}
L6f5b90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7297936u);r4=p;}
{u32 x=7813704u,p=r4-4;ST(u32,4,p,x,7297938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7297943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297949u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7297953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7297954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7297955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7297956u);r4=p;}
r0=LD(u32,4,(8474856u),7297957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7297964u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7297969u);
r0=LD(u32,4,(116u+r4),7297975u);
{u32 x=LD(u8,1,(73u+r0),7297979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5c0d;
L6f5bc1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7297985u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7297989u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7297998u);
ST(u32,4,(48u+r4),r6,7298006u);
ST(u8,1,(32u+r4),0u,7298010u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7298020u,7298015u);r4=p;pc=t;goto out;}
L6f5be4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7298024u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7298029u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7298038u,7298033u);r4=p;pc=t;goto out;}
L6f5bf6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7298038u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7298047u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7298048u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7298061u,7298056u);r4=p;pc=t;goto out;}
L6f5c0d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7299488u,p=r4-4;ST(u32,4,p,7298072u,7298067u);r4=p;pc=t;goto out;}
L6f5c18:steps+=3;
r0=LD(u32,4,(0u+r5),7298072u);
{u32 x=LD(u8,1,(73u+r0),7298075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5c26;
L6f5c21:steps+=2;
r7=LD(u32,4,(8u+r5),7298081u);
goto L6f5c3e;
L6f5c26:steps+=3;
r2=LD(u32,4,(8u+r5),7298086u);
{u32 x=LD(u8,1,(73u+r2),7298089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5c33;
L6f5c2f:steps+=2;
r7=r0;
goto L6f5c3e;
L6f5c33:steps+=4;
r1=LD(u32,4,(116u+r4),7298099u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7298105u);
if(!zf)goto L6f5cb2;
L6f5c3e:steps+=3;
{u32 x=LD(u8,1,(73u+r7),7298110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7298114u);
if(!zf)goto L6f5c4a;
L6f5c47:steps+=1;
ST(u32,4,(4u+r7),r6,7298119u);
L6f5c4a:steps+=3;
r0=LD(u32,4,(8765112u),7298122u);
{u32 x=LD(u32,4,(4u+r0),7298127u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5c59;
L6f5c54:steps+=2;
ST(u32,4,(4u+r0),r7,7298132u);
goto L6f5c64;
L6f5c59:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7298137u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5c61;
L6f5c5d:steps+=2;
ST(u32,4,(0u+r6),r7,7298141u);
goto L6f5c64;
L6f5c61:steps+=1;
ST(u32,4,(8u+r6),r7,7298145u);
L6f5c64:steps+=3;
r0=LD(u32,4,(8765112u),7298148u);
{u32 x=LD(u32,4,(0u+r0),7298153u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5c86;
L6f5c6d:steps+=2;
{u32 x=LD(u8,1,(73u+r7),7298157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5c77;
L6f5c73:steps+=2;
r0=r6;
goto L6f5c7e;
L6f5c77:steps+=2;
r0=r7;
{u32 t=7299360u,p=r4-4;ST(u32,4,p,7298174u,7298169u);r4=p;pc=t;goto out;}
L6f5c7e:steps+=2;
r1=LD(u32,4,(8765112u),7298174u);
ST(u32,4,(0u+r1),r0,7298180u);
L6f5c86:steps+=3;
r2=LD(u32,4,(8765112u),7298182u);
{u32 x=LD(u32,4,(8u+r2),7298188u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5d0c;
L6f5c91:steps+=2;
{u32 x=LD(u8,1,(73u+r7),7298193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5ca0;
L6f5c97:steps+=4;
r0=r6;
r1=r2;
ST(u32,4,(8u+r1),r0,7298203u);
goto L6f5d0c;
L6f5ca0:steps+=2;
r0=r7;
{u32 t=7299328u,p=r4-4;ST(u32,4,p,7298215u,7298210u);r4=p;pc=t;goto out;}
L6f5ca7:steps+=3;
r1=LD(u32,4,(8765112u),7298215u);
ST(u32,4,(8u+r1),r0,7298221u);
goto L6f5d0c;
L6f5cb2:steps+=5;
ST(u32,4,(4u+r0),r1,7298226u);
r2=LD(u32,4,(0u+r5),7298229u);
ST(u32,4,(0u+r1),r2,7298232u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7298234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5cc3;
L6f5cbf:steps+=2;
r6=r1;
goto L6f5cdd;
L6f5cc3:steps+=3;
{u32 x=LD(u8,1,(73u+r7),7298243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7298247u);
if(!zf)goto L6f5ccf;
L6f5ccc:steps+=1;
ST(u32,4,(4u+r7),r6,7298252u);
L6f5ccf:steps+=5;
ST(u32,4,(0u+r6),r7,7298255u);
r0=LD(u32,4,(8u+r5),7298257u);
ST(u32,4,(8u+r1),r0,7298260u);
r2=LD(u32,4,(8u+r5),7298263u);
ST(u32,4,(4u+r2),r1,7298266u);
L6f5cdd:steps+=3;
r0=LD(u32,4,(8765112u),7298269u);
{u32 x=LD(u32,4,(4u+r0),7298274u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5cec;
L6f5ce7:steps+=2;
ST(u32,4,(4u+r0),r1,7298279u);
goto L6f5cfa;
L6f5cec:steps+=3;
r0=LD(u32,4,(4u+r5),7298284u);
{u32 x=LD(u32,4,(0u+r0),7298287u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5cf7;
L6f5cf3:steps+=2;
ST(u32,4,(0u+r0),r1,7298291u);
goto L6f5cfa;
L6f5cf7:steps+=1;
ST(u32,4,(8u+r0),r1,7298295u);
L6f5cfa:steps+=6;
r0=LD(u32,4,(4u+r5),7298298u);
ST(u32,4,(4u+r1),r0,7298301u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),7298304u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),7298307u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),7298310u);
ST(u8,1,(72u+r5),((r0>>0)&255u),7298313u);
L6f5d0c:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(72u+r5),7298321u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5e14;
L6f5d1a:steps+=3;
r0=LD(u32,4,(8765112u),7298330u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7298335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5e11;
L6f5d28:steps+=1;
goto L6f5d30;
L6f5d30:steps+=2;
{u32 x=LD(u8,1,(72u+r7),7298352u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5e11;
L6f5d39:steps+=3;
r1=LD(u32,4,(0u+r6),7298361u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5d9f;
L6f5d3f:steps+=3;
r1=LD(u32,4,(8u+r6),7298367u);
{u32 x=LD(u8,1,(72u+r1),7298370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5d59;
L6f5d48:steps+=4;
ST(u8,1,(72u+r1),((r3>>0)&255u),7298376u);
r1=r6;
ST(u8,1,(72u+r6),0u,7298381u);
{u32 t=7297424u,p=r4-4;ST(u32,4,p,7298390u,7298385u);r4=p;pc=t;goto out;}
L6f5d56:steps+=1;
r1=LD(u32,4,(8u+r6),7298390u);
L6f5d59:steps+=2;
{u32 x=LD(u8,1,(73u+r1),7298393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5dce;
L6f5d5f:steps+=3;
r2=LD(u32,4,(0u+r1),7298399u);
{u32 x=LD(u8,1,(72u+r2),7298401u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5d6e;
L6f5d66:steps+=3;
r0=LD(u32,4,(8u+r1),7298406u);
{u32 x=LD(u8,1,(72u+r0),7298409u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5dca;
L6f5d6e:steps+=3;
r2=LD(u32,4,(8u+r1),7298414u);
{u32 x=LD(u8,1,(72u+r2),7298417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5d87;
L6f5d76:steps+=4;
r0=LD(u32,4,(0u+r1),7298422u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7298424u);
ST(u8,1,(72u+r1),0u,7298427u);
{u32 t=7297520u,p=r4-4;ST(u32,4,p,7298436u,7298431u);r4=p;pc=t;goto out;}
L6f5d84:steps+=1;
r1=LD(u32,4,(8u+r6),7298436u);
L6f5d87:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),7298439u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),7298442u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7298445u);
r0=LD(u32,4,(8u+r1),7298448u);
r1=r6;
ST(u8,1,(72u+r0),((r3>>0)&255u),7298453u);
{u32 t=7297424u,p=r4-4;ST(u32,4,p,7298461u,7298456u);r4=p;pc=t;goto out;}
L6f5d9d:steps+=1;
goto L6f5e11;
L6f5d9f:steps+=2;
{u32 x=LD(u8,1,(72u+r1),7298463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5db5;
L6f5da5:steps+=4;
ST(u8,1,(72u+r1),((r3>>0)&255u),7298469u);
r1=r6;
ST(u8,1,(72u+r6),0u,7298474u);
{u32 t=7297520u,p=r4-4;ST(u32,4,p,7298483u,7298478u);r4=p;pc=t;goto out;}
L6f5db3:steps+=1;
r1=LD(u32,4,(0u+r6),7298483u);
L6f5db5:steps+=2;
{u32 x=LD(u8,1,(73u+r1),7298485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5dce;
L6f5dbb:steps+=3;
r2=LD(u32,4,(8u+r1),7298491u);
{u32 x=LD(u8,1,(72u+r2),7298494u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5de4;
L6f5dc3:steps+=3;
r0=LD(u32,4,(0u+r1),7298499u);
{u32 x=LD(u8,1,(72u+r0),7298501u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5de4;
L6f5dca:steps+=1;
ST(u8,1,(72u+r1),0u,7298506u);
L6f5dce:steps+=5;
r1=LD(u32,4,(8765112u),7298510u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7298518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7298521u);
if(!zf){if(steps>=X->end){pc=7298352u;goto out_flags;}goto L6f5d30;}
L6f5de2:steps+=1;
goto L6f5e11;
L6f5de4:steps+=3;
r2=LD(u32,4,(0u+r1),7298532u);
{u32 x=LD(u8,1,(72u+r2),7298534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5dfc;
L6f5deb:steps+=4;
r0=LD(u32,4,(8u+r1),7298539u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7298542u);
ST(u8,1,(72u+r1),0u,7298545u);
{u32 t=7297424u,p=r4-4;ST(u32,4,p,7298554u,7298549u);r4=p;pc=t;goto out;}
L6f5dfa:steps+=1;
r1=LD(u32,4,(0u+r6),7298554u);
L6f5dfc:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),7298556u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),7298559u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7298562u);
r0=LD(u32,4,(0u+r1),7298565u);
r1=r6;
ST(u8,1,(72u+r0),((r3>>0)&255u),7298569u);
{u32 t=7297520u,p=r4-4;ST(u32,4,p,7298577u,7298572u);r4=p;pc=t;goto out;}
L6f5e11:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),7298577u);
L6f5e14:steps+=2;
r6=(12u+r5);
{u32 t=7294288u,p=r4-4;ST(u32,4,p,7298588u,7298583u);r4=p;pc=t;goto out;}
L6f5e1c:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7298588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7298594u,7298589u);r4=p;pc=t;goto out;}
L6f5e22:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765116u),7298597u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f5e34;
L6f5e2e:steps+=1;
{u32 x=LD(u32,4,(8765116u),7298606u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765116u),z,7298606u);}
L6f5e34:steps+=14;
r0=LD(u32,4,(108u+r4),7298612u);
r1=LD(u32,4,(112u+r4),7298616u);
r2=LD(u32,4,(116u+r4),7298620u);
ST(u32,4,(0u+r0),r1,7298624u);
ST(u32,4,(4u+r0),r2,7298626u);
r1=LD(u32,4,(92u+r4),7298629u);
ST(u32,4,(0u+X->fs),r1,7298633u);
{u32 x=LD(u32,4,r4,7298640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7298641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7298642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7298643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7298644u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7298648u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298656u:goto L6f5e60;
case 7298675u:goto L6f5e73;
default:goto out_flags;}
L6f5e60:steps+=5;
r0=LD(u32,4,(8765112u),7298656u);
r1=LD(u32,4,(4u+r0),7298661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7298664u);r4=p;}
r1=8765108u;
{u32 t=7299184u,p=r4-4;ST(u32,4,p,7298675u,7298670u);r4=p;pc=t;goto out;}
L6f5e73:steps+=8;
r0=LD(u32,4,(8765112u),7298675u);
ST(u32,4,(4u+r0),r0,7298680u);
r0=LD(u32,4,(8765112u),7298683u);
ST(u32,4,(8765116u),0u,7298688u);
ST(u32,4,(0u+r0),r0,7298698u);
r0=LD(u32,4,(8765112u),7298700u);
ST(u32,4,(8u+r0),r0,7298705u);
{pc=LD(u32,4,r4,7298708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298720u:goto L6f5ea0;
case 7298730u:goto L6f5eaa;
case 7298734u:goto L6f5eae;
case 7298740u:goto L6f5eb4;
case 7298747u:goto L6f5ebb;
case 7298753u:goto L6f5ec1;
case 7298760u:goto L6f5ec8;
case 7298766u:goto L6f5ece;
default:goto out_flags;}
L6f5ea0:steps+=2;
r1=1u;
{u32 t=7299808u,p=r4-4;ST(u32,4,p,7298730u,7298725u);r4=p;pc=t;goto out;}
L6f5eaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5eb4;
L6f5eae:steps+=1;
ST(u32,4,(0u+r0),0u,7298734u);
L6f5eb4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5ec1;
L6f5ebb:steps+=1;
ST(u32,4,(0u+r1),0u,7298747u);
L6f5ec1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5ece;
L6f5ec8:steps+=1;
ST(u32,4,(0u+r1),0u,7298760u);
L6f5ece:steps+=3;
ST(u8,1,(72u+r0),1u,7298766u);
ST(u8,1,(73u+r0),0u,7298770u);
{pc=LD(u32,4,r4,7298774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298784u:goto L6f5ee0;
default:goto out_flags;}
L6f5ee0:steps+=2;
r0=8765108u;
{pc=LD(u32,4,r4,7298789u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298800u:goto L6f5ef0;
default:goto out_flags;}
L6f5ef0:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7298805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298816u:goto L6f5f00;
case 7298874u:goto L6f5f3a;
case 7298879u:goto L6f5f3f;
default:goto out_flags;}
L6f5f00:steps+=2;
r1=1u;
{pc=7299808u;goto out_flags;}
L6f5f3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7298879u,7298874u);r4=p;pc=t;goto out;}
L6f5f3f:steps+=6;
r0=LD(u32,4,(4u+r7),7298879u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7298884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7298892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7298896u:goto L6f5f50;
case 7298901u:goto L6f5f55;
case 7298906u:goto L6f5f5a;
case 7298915u:goto L6f5f63;
case 7298927u:goto L6f5f6f;
case 7298932u:goto L6f5f74;
case 7298940u:goto L6f5f7c;
case 7298949u:goto L6f5f85;
case 7298960u:goto L6f5f90;
case 7298964u:goto L6f5f94;
case 7298973u:goto L6f5f9d;
case 7298976u:goto L6f5fa0;
case 7298983u:goto L6f5fa7;
case 7298997u:goto L6f5fb5;
case 7299006u:goto L6f5fbe;
case 7299011u:goto L6f5fc3;
case 7299014u:goto L6f5fc6;
default:goto out_flags;}
L6f5f50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7298896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5f5a;
L6f5f55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7298906u,7298901u);r4=p;pc=t;goto out;}
L6f5f5a:steps+=3;
r0=LD(u32,4,(4u+r6),7298906u);
{u32 x=LD(u8,1,(73u+r0),7298909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5f74;
L6f5f63:steps+=4;
r0=LD(u32,4,(8u+r0),7298915u);
ST(u32,4,(4u+r6),r0,7298918u);
{u32 x=LD(u8,1,(73u+r0),7298921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5fc6;
L6f5f6f:steps+=1;
{pc=7556434u;goto out_flags;}
L6f5f74:steps+=3;
r1=LD(u32,4,(0u+r0),7298932u);
{u32 x=LD(u8,1,(73u+r1),7298934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5f94;
L6f5f7c:steps+=3;
r0=LD(u32,4,(8u+r1),7298940u);
{u32 x=LD(u8,1,(73u+r0),7298943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5f90;
L6f5f85:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7298951u);
{u32 x=LD(u8,1,(73u+r0),7298954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7298949u;goto out_flags;}goto L6f5f85;}
L6f5f90:steps+=2;
ST(u32,4,(4u+r6),r1,7298960u);
{pc=LD(u32,4,r4,7298963u);r4+=4;goto out;}
L6f5f94:steps+=3;
r0=LD(u32,4,(4u+r0),7298964u);
{u32 x=LD(u8,1,(73u+r0),7298967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5fb5;
L6f5f9d:steps+=1;
r1=(0u+r1);
L6f5fa0:steps+=3;
r1=LD(u32,4,(4u+r6),7298976u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7298979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f5fb5;
L6f5fa7:steps+=5;
ST(u32,4,(4u+r6),r0,7298983u);
r2=r0;
r0=LD(u32,4,(4u+r2),7298988u);
{u32 x=LD(u8,1,(73u+r0),7298991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7298976u;goto out_flags;}goto L6f5fa0;}
L6f5fb5:steps+=3;
r1=LD(u32,4,(4u+r6),7298997u);
{u32 x=LD(u8,1,(73u+r1),7299000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f5fc3;
L6f5fbe:steps+=1;
{pc=7556434u;goto out_flags;}
L6f5fc3:steps+=1;
ST(u32,4,(4u+r6),r0,7299011u);
L6f5fc6:steps+=1;
{pc=LD(u32,4,r4,7299014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f5fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299024u:goto L6f5fd0;
case 7299047u:goto L6f5fe7;
default:goto out_flags;}
L6f5fd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7299024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7299025u);r4=p;}
r7=LD(u32,4,(12u+r4),7299026u);
ST(u32,4,(0u+r6),r0,7299030u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299035u);r4=p;}
ST(u32,4,(4u+r6),r1,7299036u);
ST(u32,4,(8u+r6),r2,7299039u);
{u32 t=7299072u,p=r4-4;ST(u32,4,p,7299047u,7299042u);r4=p;pc=t;goto out;}
L6f5fe7:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(72u+r6),((r0>>0)&255u),7299049u);
ST(u8,1,(73u+r6),((r0>>0)&255u),7299052u);
r0=r6;
{u32 x=LD(u32,4,r4,7299057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7299058u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7299059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299072u:goto L6f6000;
case 7299140u:goto L6f6044;
case 7299160u:goto L6f6058;
default:goto out_flags;}
L6f6000:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7299072u);r4=p;}
{u32 x=7864136u,p=r4-4;ST(u32,4,p,x,7299074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7299079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7299086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7299087u);r4=p;}
r0=LD(u32,4,(8474856u),7299088u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299095u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7299100u);
r6=LD(u32,4,(28u+r4),7299106u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7299110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7299112u);r4=p;}
ST(u32,4,(24u+r6),15u,7299114u);
ST(u32,4,(20u+r6),0u,7299121u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7299128u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7299131u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7299140u,7299135u);r4=p;pc=t;goto out;}
L6f6044:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299146u);r4=p;}
ST(u32,4,(24u+r4),0u,7299147u);
{u32 t=7295712u,p=r4-4;ST(u32,4,p,7299160u,7299155u);r4=p;pc=t;goto out;}
L6f6058:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),7299162u);
ST(u32,4,(0u+X->fs),r1,7299166u);
{u32 x=LD(u32,4,r4,7299173u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7299174u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7299178u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299184u:goto L6f6070;
case 7299203u:goto L6f6083;
case 7299214u:goto L6f608e;
case 7299223u:goto L6f6097;
case 7299229u:goto L6f609d;
case 7299232u:goto L6f60a0;
case 7299248u:goto L6f60b0;
case 7299254u:goto L6f60b6;
case 7299257u:goto L6f60b9;
case 7299272u:goto L6f60c8;
case 7299281u:goto L6f60d1;
case 7299284u:goto L6f60d4;
case 7299303u:goto L6f60e7;
case 7299313u:goto L6f60f1;
default:goto out_flags;}
L6f6070:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7299184u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7299185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7299186u);r4=p;}
r6=LD(u32,4,(16u+r4),7299187u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),7299193u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7299196u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6f60f1;
L6f6083:steps+=4;
r0=LD(u32,4,(8u+r7),7299203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299206u);r4=p;}
r1=r5;
{u32 t=7299184u,p=r4-4;ST(u32,4,p,7299214u,7299209u);r4=p;pc=t;goto out;}
L6f608e:steps+=4;
r0=LD(u32,4,(60u+r6),7299214u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7299219u);
if(zf)goto L6f60a0;
L6f6097:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7299229u,7299224u);r4=p;pc=t;goto out;}
L6f609d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f60a0:steps+=6;
ST(u32,4,(60u+r6),r3,7299232u);
ST(u32,4,(64u+r6),r3,7299235u);
ST(u32,4,(68u+r6),r3,7299238u);
r0=LD(u32,4,(44u+r6),7299241u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f60b9;
L6f60b0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7299254u,7299249u);r4=p;pc=t;goto out;}
L6f60b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f60b9:steps+=5;
ST(u32,4,(44u+r6),r3,7299257u);
ST(u32,4,(48u+r6),r3,7299260u);
ST(u32,4,(52u+r6),r3,7299263u);
{u32 x=LD(u32,4,(36u+r6),7299266u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f60d4;
L6f60c8:steps+=3;
r1=LD(u32,4,(16u+r6),7299272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7299275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7299281u,7299276u);r4=p;pc=t;goto out;}
L6f60d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f60d4:steps+=5;
ST(u32,4,(36u+r6),15u,7299284u);
ST(u32,4,(32u+r6),r3,7299291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7299294u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7299295u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7299303u,7299298u);r4=p;pc=t;goto out;}
L6f60e7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),7299306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7299203u;goto out_flags;}goto L6f6083;}
L6f60f1:steps+=5;
{u32 x=LD(u32,4,r4,7299313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7299314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7299315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7299316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7299317u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299328u:goto L6f6100;
case 7299337u:goto L6f6109;
case 7299344u:goto L6f6110;
case 7299355u:goto L6f611b;
default:goto out_flags;}
L6f6100:steps+=3;
r1=LD(u32,4,(8u+r0),7299328u);
{u32 x=LD(u8,1,(73u+r1),7299331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f611b;
L6f6109:steps+=1;
r4=(0u+r4);
L6f6110:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7299346u);
{u32 x=LD(u8,1,(73u+r1),7299349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7299344u;goto out_flags;}goto L6f6110;}
L6f611b:steps+=1;
{pc=LD(u32,4,r4,7299355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299360u:goto L6f6120;
case 7299368u:goto L6f6128;
case 7299378u:goto L6f6132;
default:goto out_flags;}
L6f6120:steps+=3;
r1=LD(u32,4,(0u+r0),7299360u);
{u32 x=LD(u8,1,(73u+r1),7299362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6132;
L6f6128:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7299370u);
{u32 x=LD(u8,1,(73u+r1),7299372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7299368u;goto out_flags;}goto L6f6128;}
L6f6132:steps+=1;
{pc=LD(u32,4,r4,7299378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299392u:goto L6f6140;
case 7299432u:goto L6f6168;
default:goto out_flags;}
L6f6140:steps+=2;
r0=8765108u;
{pc=LD(u32,4,r4,7299397u);r4+=8;goto out;}
L6f6168:steps+=1;
{pc=LD(u32,4,r4,7299432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299456u:goto L6f6180;
default:goto out_flags;}
L6f6180:steps+=2;
r0=8765108u;
{pc=LD(u32,4,r4,7299461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f61a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299488u:goto L6f61a0;
case 7299493u:goto L6f61a5;
case 7299498u:goto L6f61aa;
case 7299507u:goto L6f61b3;
case 7299512u:goto L6f61b8;
case 7299521u:goto L6f61c1;
case 7299529u:goto L6f61c9;
case 7299536u:goto L6f61d0;
case 7299546u:goto L6f61da;
case 7299550u:goto L6f61de;
case 7299559u:goto L6f61e7;
case 7299567u:goto L6f61ef;
case 7299581u:goto L6f61fd;
case 7299676u:goto L6f625c;
case 7299724u:goto L6f628c;
case 7299766u:goto L6f62b6;
default:goto out_flags;}
L6f61a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7299488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f61aa;
L6f61a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7299498u,7299493u);r4=p;pc=t;goto out;}
L6f61aa:steps+=3;
r0=LD(u32,4,(4u+r6),7299498u);
{u32 x=LD(u8,1,(73u+r0),7299501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f61b8;
L6f61b3:steps+=1;
{pc=7556434u;goto out_flags;}
L6f61b8:steps+=3;
r1=LD(u32,4,(8u+r0),7299512u);
{u32 x=LD(u8,1,(73u+r1),7299515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f61de;
L6f61c1:steps+=3;
r0=LD(u32,4,(0u+r1),7299521u);
{u32 x=LD(u8,1,(73u+r0),7299523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f61da;
L6f61c9:steps+=1;
r4=(0u+r4);
L6f61d0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7299538u);
{u32 x=LD(u8,1,(73u+r0),7299540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7299536u;goto out_flags;}goto L6f61d0;}
L6f61da:steps+=2;
ST(u32,4,(4u+r6),r1,7299546u);
{pc=LD(u32,4,r4,7299549u);r4+=4;goto out;}
L6f61de:steps+=3;
r0=LD(u32,4,(4u+r0),7299550u);
{u32 x=LD(u8,1,(73u+r0),7299553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f61fd;
L6f61e7:steps+=3;
r1=LD(u32,4,(4u+r6),7299559u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7299562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f61fd;
L6f61ef:steps+=5;
ST(u32,4,(4u+r6),r0,7299567u);
r2=r0;
r0=LD(u32,4,(4u+r2),7299572u);
{u32 x=LD(u8,1,(73u+r0),7299575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7299559u;goto out_flags;}goto L6f61e7;}
L6f61fd:steps+=2;
ST(u32,4,(4u+r6),r0,7299581u);
{pc=LD(u32,4,r4,7299584u);r4+=4;goto out;}
L6f625c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7299678u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7299679u);r4+=20;goto out;}
L6f628c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7299726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7299727u);r4+=20;goto out;}
L6f62b6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7299768u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7299769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f62e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299808u:goto L6f62e0;
case 7299823u:goto L6f62ef;
case 7299844u:goto L6f6304;
case 7299867u:goto L6f631b;
case 7299876u:goto L6f6324;
case 7299928u:goto L6f6358;
case 7299945u:goto L6f6369;
default:goto out_flags;}
L6f62e0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7299813u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7299813u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f631b;
L6f62ef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7299826u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7299831u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7299844u,7299839u);r4=p;pc=t;goto out;}
L6f6304:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7299844u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7299853u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7299854u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7299867u,7299862u);r4=p;pc=t;goto out;}
L6f631b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7299870u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7299876u,7299871u);r4=p;pc=t;goto out;}
L6f6324:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7299882u);r4+=4;goto out;}
L6f6358:steps+=1;
{pc=LD(u32,4,r4,7299928u);r4+=4;goto out;}
L6f6369:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,7299947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7299948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7299968u:goto L6f6380;
case 7300000u:goto L6f63a0;
case 7300004u:goto L6f63a4;
case 7300009u:goto L6f63a9;
case 7300017u:goto L6f63b1;
case 7300021u:goto L6f63b5;
case 7300025u:goto L6f63b9;
case 7300030u:goto L6f63be;
case 7300039u:goto L6f63c7;
case 7300044u:goto L6f63cc;
case 7300048u:goto L6f63d0;
case 7300052u:goto L6f63d4;
case 7300057u:goto L6f63d9;
case 7300067u:goto L6f63e3;
case 7300080u:goto L6f63f0;
case 7300084u:goto L6f63f4;
case 7300086u:goto L6f63f6;
case 7300090u:goto L6f63fa;
case 7300094u:goto L6f63fe;
case 7300099u:goto L6f6403;
case 7300105u:goto L6f6409;
case 7300109u:goto L6f640d;
case 7300113u:goto L6f6411;
case 7300118u:goto L6f6416;
case 7300121u:goto L6f6419;
case 7300129u:goto L6f6421;
case 7300148u:goto L6f6434;
case 7300157u:goto L6f643d;
case 7300160u:goto L6f6440;
case 7300175u:goto L6f644f;
case 7300188u:goto L6f645c;
case 7300191u:goto L6f645f;
case 7300202u:goto L6f646a;
case 7300215u:goto L6f6477;
case 7300218u:goto L6f647a;
case 7300225u:goto L6f6481;
case 7300229u:goto L6f6485;
case 7300234u:goto L6f648a;
case 7300244u:goto L6f6494;
case 7300250u:goto L6f649a;
case 7300253u:goto L6f649d;
case 7300278u:goto L6f64b6;
case 7300285u:goto L6f64bd;
case 7300290u:goto L6f64c2;
case 7300296u:goto L6f64c8;
case 7300301u:goto L6f64cd;
case 7300311u:goto L6f64d7;
case 7300318u:goto L6f64de;
case 7300330u:goto L6f64ea;
case 7300333u:goto L6f64ed;
case 7300342u:goto L6f64f6;
case 7300350u:goto L6f64fe;
case 7300356u:goto L6f6504;
case 7300361u:goto L6f6509;
case 7300380u:goto L6f651c;
case 7300392u:goto L6f6528;
case 7300399u:goto L6f652f;
case 7300408u:goto L6f6538;
case 7300417u:goto L6f6541;
case 7300430u:goto L6f654e;
case 7300450u:goto L6f6562;
case 7300459u:goto L6f656b;
case 7300462u:goto L6f656e;
case 7300479u:goto L6f657f;
case 7300490u:goto L6f658a;
case 7300493u:goto L6f658d;
case 7300499u:goto L6f6593;
case 7300512u:goto L6f65a0;
case 7300515u:goto L6f65a3;
case 7300556u:goto L6f65cc;
case 7300588u:goto L6f65ec;
case 7300614u:goto L6f6606;
case 7300644u:goto L6f6624;
default:goto out_flags;}
L6f6380:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7299971u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7299972u);r4=p;}
r5=LD(u32,4,(32u+r4),7299973u);
{u32 x=r5,y=(LD(u32,4,(28u+r4),7299977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7299981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7299982u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7299985u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,7299990u);
ST(u32,4,(24u+r4),r5,7299994u);
if(!zf)goto L6f63a4;
L6f63a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6f63a9;
L6f63a4:steps+=2;
r3=LD(u32,4,(12u+r7),7300004u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f63a9:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f65a3;
L6f63b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f63b9;
L6f63b5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6f63be;
L6f63b9:steps+=2;
r1=LD(u32,4,(8u+r7),7300025u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f63be:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f63cc;
L6f63c7:steps+=1;
{u32 t=4734576u,p=r4-4;ST(u32,4,p,7300044u,7300039u);r4=p;pc=t;goto out;}
L6f63cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f63d4;
L6f63d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6f63d9;
L6f63d4:steps+=2;
r1=LD(u32,4,(8u+r7),7300052u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f63d9:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f64b6;
L6f63e3:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f63f4;
L6f63f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6f63f6;
L6f63f4:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f63f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f63fe;
L6f63fa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6f6403;
L6f63fe:steps+=2;
r1=LD(u32,4,(8u+r7),7300094u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f6403:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6419;
L6f6409:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6411;
L6f640d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6f6416;
L6f6411:steps+=2;
r1=LD(u32,4,(8u+r7),7300113u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f6416:steps+=1;
r3=(0u+r1+(r5<<0));
L6f6419:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7300121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300123u);r4=p;}
{u32 t=4203120u,p=r4-4;ST(u32,4,p,7300129u,7300124u);r4=p;pc=t;goto out;}
L6f6421:steps+=7;
r1=LD(u32,4,(4u+r7),7300129u);
r6=r0;
r0=LD(u32,4,(60u+r4),7300134u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r6<<0));
if(zf)goto L6f6440;
L6f6434:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300148u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300151u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300157u,7300152u);r4=p;pc=t;goto out;}
L6f643d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f6440:steps+=5;
r0=LD(u32,4,(20u+r4),7300160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r5<<0));
ST(u32,4,(40u+r4),r1,7300169u);
if((cf|zf))goto L6f645f;
L6f644f:steps+=6;
r2=LD(u32,4,(36u+r4),7300175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7300180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300181u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7300182u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300188u,7300183u);r4=p;pc=t;goto out;}
L6f645c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f645f:steps+=4;
r0=LD(u32,4,(8u+r7),7300191u);
r1=LD(u32,4,(52u+r4),7300194u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f647a;
L6f646a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300202u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300204u);r4=p;}
r0=LD(u32,4,(52u+r4),7300205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300209u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300215u,7300210u);r4=p;pc=t;goto out;}
L6f6477:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f647a:steps+=3;
r1=LD(u32,4,(4u+r7),7300218u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6485;
L6f6481:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f648a;
L6f6485:steps+=2;
r0=LD(u32,4,(8u+r7),7300229u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f648a:steps+=4;
r5=LD(u32,4,(24u+r4),7300234u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f649d;
L6f6494:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7300250u,7300245u);r4=p;pc=t;goto out;}
L6f649a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f649d:steps+=11;
r1=(0u+r6+(r3<<0));
r2=(0u+r6+(r5<<0));
ST(u32,4,(12u+r7),r1,7300259u);
ST(u32,4,(8u+r7),r2,7300262u);
ST(u32,4,(4u+r7),r6,7300265u);
{u32 x=LD(u32,4,r4,7300268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7300269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7300270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7300271u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7300275u);r4+=24;goto out;}
L6f64b6:steps+=3;
r6=LD(u32,4,(8u+r7),7300278u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f64c2;
L6f64bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7300290u,7300285u);r4=p;pc=t;goto out;}
L6f64c2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),7300290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f64cd;
L6f64c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7300301u,7300296u);r4=p;pc=t;goto out;}
L6f64cd:steps+=4;
r3=LD(u32,4,(52u+r4),7300301u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f654e;
L6f64d7:steps+=3;
r0=LD(u32,4,(8u+r7),7300311u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f64ed;
L6f64de:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300320u);r4=p;}
r0=(0u+r3+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300324u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300330u,7300325u);r4=p;pc=t;goto out;}
L6f64ea:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f64ed:steps+=2;
r6=(24u+r4);
{u32 t=4733504u,p=r4-4;ST(u32,4,p,7300342u,7300337u);r4=p;pc=t;goto out;}
L6f64f6:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),7300344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6504;
L6f64fe:steps+=2;
{u32 x=r0,y=(LD(u32,4,(48u+r4),7300350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6509;
L6f6504:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7300361u,7300356u);r4=p;pc=t;goto out;}
L6f6509:steps+=7;
r6=LD(u32,4,(4u+r6),7300361u);
r1=LD(u32,4,(36u+r4),7300364u);
r0=LD(u32,4,(40u+r4),7300368u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f652f;
L6f651c:steps+=6;
r1=LD(u32,4,(8u+r7),7300380u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300386u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300392u,7300387u);r4=p;pc=t;goto out;}
L6f6528:steps+=2;
r1=LD(u32,4,(52u+r4),7300392u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f652f:steps+=4;
{u32 x=LD(u32,4,(8u+r7),7300399u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7300399u);}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f65a3;
L6f6538:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300410u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300411u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300417u,7300412u);r4=p;pc=t;goto out;}
L6f6541:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7300420u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7300421u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7300422u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7300423u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7300427u);r4+=24;goto out;}
L6f654e:steps+=8;
r6=LD(u32,4,(8u+r7),7300430u);
r1=r6;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r6<<0));
ST(u32,4,(40u+r4),r2,7300444u);
if(zf)goto L6f656e;
L6f6562:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300453u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300459u,7300454u);r4=p;pc=t;goto out;}
L6f656b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f656e:steps+=7;
r0=LD(u32,4,(40u+r4),7300462u);
ST(u32,4,(8u+r7),r0,7300466u);
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f658d;
L6f657f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300479u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300481u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300484u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300490u,7300485u);r4=p;pc=t;goto out;}
L6f658a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f658d:steps+=3;
r0=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f65a3;
L6f6593:steps+=6;
r1=LD(u32,4,(36u+r4),7300499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300505u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300506u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7300512u,7300507u);r4=p;pc=t;goto out;}
L6f65a0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f65a3:steps+=6;
{u32 x=LD(u32,4,r4,7300515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7300516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7300517u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7300518u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7300522u);r4+=24;goto out;}
L6f65cc:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7300558u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300559u);r4+=4;goto out;}
L6f65ec:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7300590u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300591u);r4+=4;goto out;}
L6f6606:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7300616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300617u);r4+=4;goto out;}
L6f6624:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7300646u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300656u:goto L6f6630;
default:goto out_flags;}
L6f6630:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7300656u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7300656u);}
{pc=LD(u32,4,r4,7300658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300672u:goto L6f6640;
default:goto out_flags;}
L6f6640:steps+=2;
r0=LD(u32,4,(4u+r0),7300672u);
{pc=LD(u32,4,r4,7300675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300688u:goto L6f6650;
case 7300718u:goto L6f666e;
case 7300724u:goto L6f6674;
default:goto out_flags;}
L6f6650:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300688u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7300689u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7300693u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7300694u);r4+=4;goto out;}
L6f666e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7300718u;if(X->exec(X->cpu,17,66838281060352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7300718u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(3331002564u+r3),7300720u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3331002564u+r3),z,7300720u);}
{u32 x=LD(u32,4,r4,7300726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300727u);r4+=4;goto out;}
L6f6674:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7300726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7300727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300736u:goto L6f6680;
default:goto out_flags;}
L6f6680:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7300736u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7300736u);}
{pc=LD(u32,4,r4,7300738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300752u:goto L6f6690;
default:goto out_flags;}
L6f6690:steps+=2;
r0=LD(u32,4,(4u+r0),7300752u);
{pc=LD(u32,4,r4,7300755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f66a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300768u:goto L6f66a0;
default:goto out_flags;}
L6f66a0:steps+=2;
r0=LD(u32,4,(4u+r0),7300768u);
{pc=LD(u32,4,r4,7300771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f66b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300784u:goto L6f66b0;
case 7300794u:goto L6f66ba;
case 7300806u:goto L6f66c6;
case 7300827u:goto L6f66db;
case 7300856u:goto L6f66f8;
case 7300865u:goto L6f6701;
case 7300873u:goto L6f6709;
case 7300889u:goto L6f6719;
default:goto out_flags;}
L6f66b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7300784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7300785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300786u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7300794u,7300789u);r4=p;pc=t;goto out;}
L6f66ba:steps+=4;
r1=LD(u32,4,(16u+r4),7300794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7300798u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7300806u,7300801u);r4=p;pc=t;goto out;}
L6f66c6:steps+=8;
r7=LD(u32,4,(8u+r6),7300806u);
r0=LD(u32,4,(4294967256u+r7),7300809u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7300812u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7300817u);r4=p;}
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300821u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7300827u,7300822u);r4=p;pc=t;goto out;}
L6f66db:steps+=10;
r1=LD(u32,4,(4294967280u+r7),7300827u);
ST(u32,4,(0u+r0),r1,7300830u);
r2=LD(u32,4,(4294967288u+r7),7300832u);
ST(u32,4,(8u+r0),r2,7300835u);
r1=LD(u32,4,(4294967292u+r7),7300838u);
ST(u32,4,(12u+r0),r1,7300841u);
r0=LD(u32,4,(8u+r6),7300844u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7300850u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f6719;
L6f66f8:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7300856u);
{u32 x=LD(u8,1,(5u+r2),7300859u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6719;
L6f6701:steps+=3;
r0=LD(u32,4,(0u+r3),7300865u);
{u32 x=LD(u8,1,(5u+r0),7300867u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6719;
L6f6709:steps+=5;
r1=LD(u32,4,(16u+r6),7300873u);
{u32 x=LD(u8,1,(5u+r0),7300876u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7300876u);}
r2=LD(u32,4,(36u+r1),7300880u);
ST(u32,4,(28u+r0),r2,7300883u);
ST(u32,4,(36u+r1),r0,7300886u);
L6f6719:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7300889u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7300889u);}
{u32 x=LD(u32,4,r4,7300893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7300894u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7300895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7300896u:goto L6f6720;
case 7300905u:goto L6f6729;
case 7300943u:goto L6f674f;
case 7300972u:goto L6f676c;
case 7300981u:goto L6f6775;
case 7300990u:goto L6f677e;
case 7301006u:goto L6f678e;
default:goto out_flags;}
L6f6720:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7300896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7300897u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7300905u,7300900u);r4=p;pc=t;goto out;}
L6f6729:steps+=12;
r0=LD(u32,4,(8u+r6),7300905u);
r1=LD(u32,4,(12u+r4),7300908u);
ST(u32,4,(0u+r0),4u,7300912u);
ST(u32,4,(8u+r0),r1,7300918u);
{u32 x=LD(u32,4,(8u+r6),7300921u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7300921u);}
r7=LD(u32,4,(8u+r6),7300925u);
r0=LD(u32,4,(4294967256u+r7),7300928u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7300931u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7300936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7300937u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7300943u,7300938u);r4=p;pc=t;goto out;}
L6f674f:steps+=10;
r1=LD(u32,4,(4294967280u+r7),7300943u);
ST(u32,4,(0u+r0),r1,7300946u);
r2=LD(u32,4,(4294967288u+r7),7300948u);
ST(u32,4,(8u+r0),r2,7300951u);
r1=LD(u32,4,(4294967292u+r7),7300954u);
ST(u32,4,(12u+r0),r1,7300957u);
r0=LD(u32,4,(8u+r6),7300960u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7300966u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f678e;
L6f676c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7300972u);
{u32 x=LD(u8,1,(5u+r2),7300975u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f678e;
L6f6775:steps+=3;
r7=LD(u32,4,(4294967256u+r7),7300981u);
{u32 x=LD(u8,1,(5u+r7),7300984u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f678e;
L6f677e:steps+=5;
r0=LD(u32,4,(16u+r6),7300990u);
{u32 x=LD(u8,1,(5u+r7),7300993u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7300993u);}
r1=LD(u32,4,(36u+r0),7300997u);
ST(u32,4,(28u+r7),r1,7301000u);
ST(u32,4,(36u+r0),r7,7301003u);
L6f678e:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7301006u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7301006u);}
{u32 x=LD(u32,4,r4,7301010u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7301011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f67a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7301024u:goto L6f67a0;
case 7301063u:goto L6f67c7;
case 7301067u:goto L6f67cb;
case 7301072u:goto L6f67d0;
case 7301082u:goto L6f67da;
case 7301086u:goto L6f67de;
case 7301090u:goto L6f67e2;
case 7301095u:goto L6f67e7;
case 7301103u:goto L6f67ef;
case 7301110u:goto L6f67f6;
case 7301114u:goto L6f67fa;
case 7301122u:goto L6f6802;
case 7301124u:goto L6f6804;
case 7301135u:goto L6f680f;
case 7301140u:goto L6f6814;
case 7301144u:goto L6f6818;
case 7301159u:goto L6f6827;
case 7301163u:goto L6f682b;
case 7301171u:goto L6f6833;
case 7301175u:goto L6f6837;
case 7301180u:goto L6f683c;
case 7301189u:goto L6f6845;
case 7301193u:goto L6f6849;
case 7301201u:goto L6f6851;
case 7301205u:goto L6f6855;
case 7301210u:goto L6f685a;
case 7301219u:goto L6f6863;
case 7301223u:goto L6f6867;
case 7301228u:goto L6f686c;
case 7301230u:goto L6f686e;
case 7301235u:goto L6f6873;
case 7301248u:goto L6f6880;
case 7301256u:goto L6f6888;
case 7301269u:goto L6f6895;
case 7301291u:goto L6f68ab;
case 7301295u:goto L6f68af;
case 7301307u:goto L6f68bb;
case 7301315u:goto L6f68c3;
case 7301324u:goto L6f68cc;
case 7301341u:goto L6f68dd;
case 7301352u:goto L6f68e8;
case 7301362u:goto L6f68f2;
case 7301367u:goto L6f68f7;
case 7301375u:goto L6f68ff;
case 7301382u:goto L6f6906;
case 7301386u:goto L6f690a;
case 7301394u:goto L6f6912;
case 7301396u:goto L6f6914;
case 7301407u:goto L6f691f;
case 7301412u:goto L6f6924;
case 7301416u:goto L6f6928;
case 7301442u:goto L6f6942;
case 7301456u:goto L6f6950;
case 7301463u:goto L6f6957;
case 7301477u:goto L6f6965;
case 7301484u:goto L6f696c;
case 7301494u:goto L6f6976;
case 7301504u:goto L6f6980;
case 7301519u:goto L6f698f;
case 7301533u:goto L6f699d;
case 7301550u:goto L6f69ae;
case 7301568u:goto L6f69c0;
case 7301586u:goto L6f69d2;
case 7301604u:goto L6f69e4;
case 7301612u:goto L6f69ec;
case 7301629u:goto L6f69fd;
case 7301637u:goto L6f6a05;
case 7301654u:goto L6f6a16;
case 7301662u:goto L6f6a1e;
case 7301679u:goto L6f6a2f;
case 7301697u:goto L6f6a41;
case 7301702u:goto L6f6a46;
case 7301716u:goto L6f6a54;
case 7301758u:goto L6f6a7e;
case 7301787u:goto L6f6a9b;
case 7301796u:goto L6f6aa4;
case 7301805u:goto L6f6aad;
case 7301821u:goto L6f6abd;
case 7301824u:goto L6f6ac0;
case 7301845u:goto L6f6ad5;
case 7301850u:goto L6f6ada;
case 7301864u:goto L6f6ae8;
case 7301873u:goto L6f6af1;
default:goto out_flags;}
L6f67a0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7301024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7301033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,7301040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7301044u);r4=p;}
r3=LD(u32,4,(8u+r5),7301045u);
r0=LD(u32,4,(12u+r3),7301048u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7301051u);r4=p;}
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),7301055u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7301060u);r4=p;}
if(!cf)goto L6f67d0;
L6f67c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f67d0;
L6f67cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7301067u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f67da;
L6f67d0:steps+=2;
ST(u32,4,(12u+r4),8161560u,7301072u);
goto L6f682b;
L6f67da:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6818;
L6f67de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6818;
L6f67e2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7301090u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f67ef;
L6f67e7:steps+=3;
r6=LD(u32,4,(8u+r6),7301095u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f6814;
L6f67ef:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7301110u,7301105u);r4=p;pc=t;goto out;}
L6f67f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6802;
L6f67fa:steps+=3;
r6=LD(u32,4,(8u+r6),7301114u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f6804;
L6f6802:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f6804:steps+=4;
r0=LD(u32,4,(16u+r3),7301124u);
r1=LD(u32,4,(60u+r0),7301127u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7301130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f6814;
L6f680f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7301140u,7301135u);r4=p;pc=t;goto out;}
L6f6814:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6827;
L6f6818:steps+=5;
r2=LD(u32,4,(7980676u),7301144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7301150u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7301151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7301153u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7301159u,7301154u);r4=p;pc=t;goto out;}
L6f6827:steps+=1;
ST(u32,4,(12u+r4),r6,7301159u);
L6f682b:steps+=3;
r0=LD(u32,4,(12u+r3),7301163u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7301166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f68af;
L6f6833:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f68af;
L6f6837:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7301175u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6849;
L6f683c:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7301189u,7301184u);r4=p;pc=t;goto out;}
L6f6845:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f68af;
L6f6849:steps+=3;
r0=LD(u32,4,(12u+r3),7301193u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7301196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f686c;
L6f6851:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f686c;
L6f6855:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7301205u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6867;
L6f685a:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7301219u,7301214u);r4=p;pc=t;goto out;}
L6f6863:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f686c;
L6f6867:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7301223u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7301223u;}LOAD_REGS;LOAD_FLAGS;
goto L6f686e;
L6f686c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7301228u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7301228u;}LOAD_REGS;LOAD_FLAGS;
L6f686e:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7301235u,7301230u);r4=p;pc=t;goto out;}
L6f6873:steps+=4;
r7=(32u+r4);
r1=r0;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7301248u,7301243u);r4=p;pc=t;goto out;}
L6f6880:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6942;
L6f6888:steps+=3;
r0=LD(u32,4,(8u+r3),7301256u);
ST(u32,4,(0u+r0),0u,7301259u);
{u32 x=LD(u32,4,(8u+r3),7301265u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7301265u);}
L6f6895:steps+=7;
r1=LD(u32,4,(132u+r4),7301269u);
{u32 x=LD(u32,4,r4,7301276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7301277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7301278u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7301291u,7301286u);r4=p;pc=t;goto out;}
L6f68ab:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7301293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7301294u);r4+=4;goto out;}
L6f68af:steps+=3;
r0=LD(u32,4,(12u+r3),7301295u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7301298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6ada;
L6f68bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ada;
L6f68c3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7301315u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6ada;
L6f68cc:steps+=5;
r1=LD(u32,4,(12u+r4),7301324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7301328u);r4=p;}
{u32 x=8161568u,p=r4-4;ST(u32,4,p,x,7301329u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7301341u,7301336u);r4=p;pc=t;goto out;}
L6f68dd:steps+=4;
r6=LD(u32,4,(8u+r3),7301341u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6f68f2;
L6f68e8:steps+=2;
ST(u32,4,(12u+r4),0u,7301352u);
goto L6f6928;
L6f68f2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7301362u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f68ff;
L6f68f7:steps+=3;
r6=LD(u32,4,(8u+r6),7301367u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f6924;
L6f68ff:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7301382u,7301377u);r4=p;pc=t;goto out;}
L6f6906:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6912;
L6f690a:steps+=3;
r6=LD(u32,4,(8u+r6),7301386u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f6914;
L6f6912:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f6914:steps+=4;
r0=LD(u32,4,(16u+r3),7301396u);
r2=LD(u32,4,(60u+r0),7301399u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7301402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f6924;
L6f691f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7301412u,7301407u);r4=p;pc=t;goto out;}
L6f6924:steps+=1;
ST(u32,4,(12u+r4),r6,7301412u);
L6f6928:steps+=9;
r0=LD(u32,4,(12u+r3),7301416u);
r2=LD(u32,4,(0u+r0),7301419u);
r1=LD(u32,4,(8u+r3),7301421u);
ST(u32,4,(0u+r1),r2,7301424u);
r2=LD(u32,4,(8u+r0),7301426u);
ST(u32,4,(8u+r1),r2,7301429u);
r0=LD(u32,4,(12u+r0),7301432u);
ST(u32,4,(12u+r1),r0,7301435u);
{u32 x=LD(u32,4,(8u+r3),7301438u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7301438u);}
L6f6942:steps+=4;
r6=LD(u32,4,(12u+r4),7301442u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7301446u);r4=p;}
r0=(36u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7301456u,7301451u);r4=p;pc=t;goto out;}
L6f6950:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6965;
L6f6957:steps+=4;
{u32 x=8161600u,p=r4-4;ST(u32,4,p,x,7301463u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7301468u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7301477u,7301472u);r4=p;pc=t;goto out;}
L6f6965:steps+=2;
r0=r3;
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7301484u,7301479u);r4=p;pc=t;goto out;}
L6f696c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7301484u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7301269u;goto out_flags;}goto L6f6895;}
L6f6976:steps+=2;
r7=4294967264u;
goto L6f6980;
L6f6980:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967213u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f6ac0;
L6f698f:steps+=2;
r1=LD(u8,1,(7301888u+r0),7301519u);
{pc=LD(u32,4,(7301864u+(r1<<2)),7301526u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f699d:steps+=5;
r2=LD(u32,4,(48u+r4),7301533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7301537u);r4=p;}
r0=8161616u;
r6=r3;
{u32 t=7300784u,p=r4-4;ST(u32,4,p,7301550u,7301545u);r4=p;pc=t;goto out;}
L6f69ae:steps+=5;
r0=(68u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7301557u);r4=p;}
r0=8161624u;
{u32 t=7300784u,p=r4-4;ST(u32,4,p,7301568u,7301563u);r4=p;pc=t;goto out;}
L6f69c0:steps+=5;
r1=LD(u32,4,(64u+r4),7301568u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7301575u);r4=p;}
r0=8161636u;
{u32 t=7300896u,p=r4-4;ST(u32,4,p,7301586u,7301581u);r4=p;pc=t;goto out;}
L6f69d2:steps+=5;
r2=LD(u32,4,(48u+r4),7301586u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7301593u);r4=p;}
r0=8161648u;
{u32 t=7300784u,p=r4-4;ST(u32,4,p,7301604u,7301599u);r4=p;pc=t;goto out;}
L6f69e4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6ac0;
L6f69ec:steps+=5;
r0=LD(u32,4,(52u+r4),7301612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7301616u);r4=p;}
r0=8161656u;
r6=r3;
{u32 t=7300896u,p=r4-4;ST(u32,4,p,7301629u,7301624u);r4=p;pc=t;goto out;}
L6f69fd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6ac0;
L6f6a05:steps+=5;
r1=LD(u32,4,(56u+r4),7301637u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7301641u);r4=p;}
r0=8161668u;
r6=r3;
{u32 t=7300896u,p=r4-4;ST(u32,4,p,7301654u,7301649u);r4=p;pc=t;goto out;}
L6f6a16:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6ac0;
L6f6a1e:steps+=5;
r2=LD(u32,4,(36u+r4),7301662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7301666u);r4=p;}
r0=8048376u;
r6=r3;
{u32 t=7300784u,p=r4-4;ST(u32,4,p,7301679u,7301674u);r4=p;pc=t;goto out;}
L6f6a2f:steps+=5;
r0=LD(u32,4,(44u+r4),7301679u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7301686u);r4=p;}
r0=8161676u;
{u32 t=7300784u,p=r4-4;ST(u32,4,p,7301697u,7301692u);r4=p;pc=t;goto out;}
L6f6a41:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6ac0;
L6f6a46:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7301702u);r4=p;}
{u32 x=8161688u,p=r4-4;ST(u32,4,p,x,7301704u);r4=p;}
r0=r3;
{u32 t=7272736u,p=r4-4;ST(u32,4,p,7301716u,7301711u);r4=p;pc=t;goto out;}
L6f6a54:steps+=15;
r0=LD(u32,4,(8u+r3),7301716u);
r1=LD(u32,4,(4294967248u+r0),7301719u);
ST(u32,4,(0u+r0),r1,7301722u);
r2=LD(u32,4,(4294967256u+r0),7301724u);
ST(u32,4,(8u+r0),r2,7301727u);
r1=LD(u32,4,(4294967260u+r0),7301730u);
ST(u32,4,(12u+r0),r1,7301733u);
{u32 x=LD(u32,4,(8u+r3),7301736u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7301736u);}
r6=LD(u32,4,(8u+r3),7301740u);
r0=LD(u32,4,(4294967256u+r6),7301743u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7301746u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7301751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7301752u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7301758u,7301753u);r4=p;pc=t;goto out;}
L6f6a7e:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7301758u);
ST(u32,4,(0u+r0),r1,7301761u);
r2=LD(u32,4,(4294967288u+r6),7301763u);
ST(u32,4,(8u+r0),r2,7301766u);
r1=LD(u32,4,(4294967292u+r6),7301769u);
ST(u32,4,(12u+r0),r1,7301772u);
r0=LD(u32,4,(8u+r3),7301775u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7301781u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f6abd;
L6f6a9b:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7301787u);
{u32 x=LD(u8,1,(5u+r2),7301790u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6abd;
L6f6aa4:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7301796u);
{u32 x=LD(u8,1,(5u+r6),7301799u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6abd;
L6f6aad:steps+=5;
r0=LD(u32,4,(16u+r3),7301805u);
{u32 x=LD(u8,1,(5u+r6),7301808u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7301808u);}
r1=LD(u32,4,(36u+r0),7301812u);
ST(u32,4,(28u+r6),r1,7301815u);
ST(u32,4,(36u+r0),r6,7301818u);
L6f6abd:steps+=1;
{u32 x=LD(u32,4,(8u+r3),7301821u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7301821u);}
L6f6ac0:steps+=6;
r0=LD(u32,4,(12u+r4),7301824u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7301831u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7301835u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7301504u;goto out_flags;}goto L6f6980;}
L6f6ad5:steps+=1;
{if(steps>=X->end){pc=7301269u;goto out_flags;}goto L6f6895;}
L6f6ada:steps+=4;
{u32 x=8161572u,p=r4-4;ST(u32,4,p,x,7301850u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7301855u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7301864u,7301859u);r4=p;pc=t;goto out;}
L6f6ae8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7301864u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7301864u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(LD(u32,4,(0u+r7),7301865u))*(i64)(i32)(7301702u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
X->fpc=7301872u;X->fault=2;goto fault;
L6f6af1:steps+=12;
{i64 p=(i64)(i32)(LD(u32,4,(0u+r7),7301873u))*(i64)(i32)(7301662u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r0,y=(3221253994u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=111u,p=r4-4;ST(u32,4,p,x,7301885u);r4=p;}
{u32 x=LD(u8,1,(0u+r0),7301887u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7301887u);}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(83952901u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(33883397u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215043u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3422815493u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=7301924u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7301936u:goto L6f6b30;
case 7301976u:goto L6f6b58;
case 7301980u:goto L6f6b5c;
case 7301985u:goto L6f6b61;
case 7301994u:goto L6f6b6a;
case 7301998u:goto L6f6b6e;
case 7302005u:goto L6f6b75;
case 7302013u:goto L6f6b7d;
case 7302017u:goto L6f6b81;
case 7302022u:goto L6f6b86;
case 7302031u:goto L6f6b8f;
case 7302035u:goto L6f6b93;
case 7302049u:goto L6f6ba1;
case 7302053u:goto L6f6ba5;
case 7302066u:goto L6f6bb2;
case 7302070u:goto L6f6bb6;
case 7302084u:goto L6f6bc4;
case 7302095u:goto L6f6bcf;
case 7302099u:goto L6f6bd3;
case 7302104u:goto L6f6bd8;
case 7302113u:goto L6f6be1;
case 7302117u:goto L6f6be5;
case 7302124u:goto L6f6bec;
case 7302135u:goto L6f6bf7;
case 7302139u:goto L6f6bfb;
case 7302144u:goto L6f6c00;
case 7302153u:goto L6f6c09;
case 7302157u:goto L6f6c0d;
case 7302172u:goto L6f6c1c;
case 7302176u:goto L6f6c20;
case 7302189u:goto L6f6c2d;
case 7302193u:goto L6f6c31;
case 7302201u:goto L6f6c39;
case 7302231u:goto L6f6c57;
case 7302245u:goto L6f6c65;
case 7302266u:goto L6f6c7a;
default:goto out_flags;}
L6f6b30:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7301936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7301948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,7301955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7301962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7301963u);r4=p;}
r6=LD(u32,4,(8u+r5),7301964u);
r0=LD(u32,4,(12u+r6),7301967u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7301970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7301973u);r4=p;}
if(!cf)goto L6f6ba1;
L6f6b58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ba1;
L6f6b5c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7301980u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6b6e;
L6f6b61:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7301994u,7301989u);r4=p;pc=t;goto out;}
L6f6b6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ba1;
L6f6b6e:steps+=3;
r3=LD(u32,4,(8u+r0),7301998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6ba5;
L6f6b75:steps+=3;
r0=LD(u32,4,(12u+r6),7302005u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6b93;
L6f6b7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6b93;
L6f6b81:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302017u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ba5;
L6f6b86:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302031u,7302026u);r4=p;pc=t;goto out;}
L6f6b8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6ba5;
L6f6b93:steps+=5;
r0=LD(u32,4,(7980672u),7302035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302040u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302043u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302049u,7302044u);r4=p;pc=t;goto out;}
L6f6ba1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7302005u;goto out_flags;}goto L6f6b75;}
L6f6ba5:steps+=4;
r7=(48u+r4);
r1=r3;
r2=r6;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7302066u,7302061u);r4=p;pc=t;goto out;}
L6f6bb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6bc4;
L6f6bb6:steps+=4;
{u32 x=8161696u,p=r4-4;ST(u32,4,p,x,7302070u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302075u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7302084u,7302079u);r4=p;pc=t;goto out;}
L6f6bc4:steps+=4;
r0=LD(u32,4,(12u+r6),7302084u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6c1c;
L6f6bcf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6c1c;
L6f6bd3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302099u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6be5;
L6f6bd8:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302113u,7302108u);r4=p;pc=t;goto out;}
L6f6be1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6c1c;
L6f6be5:steps+=3;
r3=LD(u32,4,(8u+r0),7302117u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6c20;
L6f6bec:steps+=4;
r0=LD(u32,4,(12u+r6),7302124u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6c0d;
L6f6bf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6c0d;
L6f6bfb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302139u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6c20;
L6f6c00:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302153u,7302148u);r4=p;pc=t;goto out;}
L6f6c09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6c20;
L6f6c0d:steps+=5;
r1=LD(u32,4,(7980672u),7302157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7302163u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7302164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302166u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302172u,7302167u);r4=p;pc=t;goto out;}
L6f6c1c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7302124u;goto out_flags;}goto L6f6bec;}
L6f6c20:steps+=4;
r1=r3;
r0=(48u+r4);
r7=r6;
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7302189u,7302184u);r4=p;pc=t;goto out;}
L6f6c2d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6c57;
L6f6c31:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302193u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7302201u,7302196u);r4=p;pc=t;goto out;}
L6f6c39:steps+=10;
r0=LD(u32,4,(8u+r6),7302201u);
r2=LD(u32,4,(4294967264u+r0),7302204u);
ST(u32,4,(0u+r0),r2,7302207u);
r1=LD(u32,4,(4294967272u+r0),7302209u);
ST(u32,4,(8u+r0),r1,7302212u);
r2=LD(u32,4,(4294967276u+r0),7302215u);
ST(u32,4,(12u+r0),r2,7302218u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2u;
goto L6f6c65;
L6f6c57:steps+=3;
r0=LD(u32,4,(8u+r6),7302231u);
ST(u32,4,(0u+r0),0u,7302234u);
r0=1u;
L6f6c65:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7302245u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7302245u);}
r1=LD(u32,4,(148u+r4),7302249u);
{u32 x=LD(u32,4,r4,7302256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7302257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7302258u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7302266u,7302261u);r4=p;pc=t;goto out;}
L6f6c7a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7302268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7302269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
