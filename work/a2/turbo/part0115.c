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
u32 a2_f5fe3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6284208u:goto L5fe3b0;
default:goto out_flags;}
L5fe3b0:steps+=8;
r0=LD(u32,4,(4u+r4),6284208u);
r1=LD(u32,4,(0u+r0),6284212u);
r2=LD(u32,4,(8u+r4),6284214u);
r0=LD(u32,4,(0u+r2),6284218u);
r1=LD(u32,4,(0u+r1),6284220u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6284222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,6284226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6284240u:goto L5fe3d0;
case 6284262u:goto L5fe3e6;
case 6284304u:goto L5fe410;
case 6284307u:goto L5fe413;
case 6284324u:goto L5fe424;
case 6284339u:goto L5fe433;
case 6284352u:goto L5fe440;
case 6284366u:goto L5fe44e;
case 6284384u:goto L5fe460;
case 6284391u:goto L5fe467;
case 6284401u:goto L5fe471;
case 6284425u:goto L5fe489;
case 6284439u:goto L5fe497;
case 6284446u:goto L5fe49e;
case 6284458u:goto L5fe4aa;
case 6284470u:goto L5fe4b6;
case 6284482u:goto L5fe4c2;
case 6284492u:goto L5fe4cc;
case 6284503u:goto L5fe4d7;
case 6284544u:goto L5fe500;
case 6284577u:goto L5fe521;
case 6284593u:goto L5fe531;
case 6284603u:goto L5fe53b;
case 6284609u:goto L5fe541;
case 6284613u:goto L5fe545;
case 6284619u:goto L5fe54b;
case 6284625u:goto L5fe551;
case 6284631u:goto L5fe557;
case 6284643u:goto L5fe563;
case 6284651u:goto L5fe56b;
case 6284685u:goto L5fe58d;
default:goto out_flags;}
L5fe3d0:steps+=8;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284246u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6284247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6284248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284249u);r4=p;}
{u32 x=780u,p=r4-4;ST(u32,4,p,x,6284250u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6284255u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6284262u,6284257u);r4=p;pc=t;goto out;}
L5fe3e6:steps+=11;
r7=LD(u32,4,(324u+r4),6284262u);
r1=LD(u32,4,(0u+r7),6284269u);
r5=r0;
r0=LD(u32,4,(840u+r7),6284273u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,6284286u);
ST(u32,4,(776u+r5),r7,6284290u);
ST(u32,4,(768u+r5),r0,6284296u);
if(((sf^of)|zf))goto L5fe424;
L5fe410:steps+=1;
r0=(4u+r7);
L5fe413:steps+=5;
r2=LD(u32,4,(0u+r0),6284307u);
{u32 x=r6,y=(LD(u32,4,(128u+r7+(r2<<2)),6284309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6284307u;goto out_flags;}goto L5fe413;}
L5fe424:steps+=5;
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(764u+r5),r6,6284331u);
if(((sf^of)|zf))goto L5fe44e;
L5fe433:steps+=2;
r1=(836u+r7);
r4=(0u+r4);
L5fe440:steps+=5;
ST(u32,4,(44u+r4+(r0<<2)),r1,6284352u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6284352u;goto out_flags;}goto L5fe440;}
L5fe44e:steps+=6;
{u32 x=6284208u,p=r4-4;ST(u32,4,p,x,6284366u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6284371u);r4=p;}
r0=(52u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6284377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6284378u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,6284384u,6284379u);r4=p;pc=t;goto out;}
L5fe460:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe489;
L5fe467:steps+=4;
r1=(44u+r4);
r0=r5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
L5fe471:steps+=8;
r3=LD(u32,4,(0u+r1+(r0<<0)),6284401u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(836u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0),r3,6284415u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6284401u;goto out_flags;}goto L5fe471;}
L5fe489:steps+=4;
r0=LD(u32,4,(832u+r7),6284425u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5fe4cc;
L5fe497:steps+=1;
{pc=LD(u32,4,(6284700u+(r0<<2)),6284439u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5fe49e:steps+=2;
ST(u32,4,(772u+r5),256u,6284446u);
goto L5fe4cc;
L5fe4aa:steps+=2;
ST(u32,4,(772u+r5),128u,6284458u);
goto L5fe4cc;
L5fe4b6:steps+=2;
ST(u32,4,(772u+r5),86u,6284470u);
goto L5fe4cc;
L5fe4c2:steps+=1;
ST(u32,4,(772u+r5),64u,6284482u);
L5fe4cc:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe58d;
L5fe4d7:steps+=7;
r0=(260u+r5);
{u32 x=r7,y=(844u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=2u;
ST(u32,4,(36u+r4),r0,6284520u);
ST(u32,4,(20u+r4),r7,6284524u);
ST(u32,4,(28u+r4),r6,6284528u);
goto L5fe500;
L5fe500:steps+=11;
r1=LD(u32,4,(768u+r5),6284544u);
ST(u32,4,(24u+r4),r1,6284550u);
r1=LD(u32,4,(20u+r4),6284554u);
r1=LD(u32,4,(0u+r1),6284558u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r1,6284562u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r3);
if(((sf^of)|zf))goto L5fe56b;
L5fe521:steps+=3;
r0=LD(u32,4,(316u+r4),6284577u);
{u32 x=r0,y=(836u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6284589u);
L5fe531:steps+=4;
r0=LD(u32,4,(16u+r4),6284593u);
r0=LD(u32,4,(0u+r0),6284597u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe545;
L5fe53b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6284603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe545;
L5fe541:steps+=2;
r3=r1;
r6=r0;
L5fe545:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6284613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe557;
L5fe54b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6284619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe557;
L5fe551:steps+=2;
r7=r1;
ST(u32,4,(24u+r4),r0,6284627u);
L5fe557:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6284631u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6284631u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6284593u;goto out_flags;}goto L5fe531;}
L5fe563:steps+=2;
r5=LD(u32,4,(40u+r4),6284643u);
r0=LD(u32,4,(36u+r4),6284647u);
L5fe56b:steps+=8;
{u32 x=LD(u32,4,(20u+r4),6284651u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6284651u);}
ST(u32,4,(252u+r0),r3,6284656u);
ST(u32,4,(0u+r0),r7,6284662u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6284670u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6284670u);}
ST(u32,4,(36u+r4),r0,6284675u);
if(!zf){if(steps>=X->end){pc=6284544u;goto out_flags;}goto L5fe500;}
L5fe58d:steps+=7;
{u32 x=LD(u32,4,r4,6284685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6284686u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6284689u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6284690u);r4+=4;r3=x;}
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6284697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6284720u:goto L5fe5b0;
case 6284770u:goto L5fe5e2;
case 6284779u:goto L5fe5eb;
default:goto out_flags;}
L5fe5b0:steps+=22;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284720u);r4=p;}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6284728u);r4=p;}
r5=LD(u32,4,(12u+r4),6284729u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6284733u);r4=p;}
r6=LD(u32,4,(20u+r4),6284734u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284746u);r4=p;}
r7=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6284762u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6284762u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!(sf^of))goto L5fe5eb;
L5fe5e2:steps+=7;
{u32 x=LD(u32,4,r4,6284770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6284771u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6284774u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6284777u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6284778u);r4+=4;goto out;}
L5fe5eb:steps+=6;
{u32 x=LD(u32,4,r4,6284779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6284780u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6284781u);r4+=4;r5=x;}
r0=(0u+r1+(r3<<0));
{u32 x=LD(u32,4,r4,6284785u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6284786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6284800u:goto L5fe600;
case 6284848u:goto L5fe630;
case 6284851u:goto L5fe633;
case 6284916u:goto L5fe674;
case 6284946u:goto L5fe692;
case 6284960u:goto L5fe6a0;
case 6284970u:goto L5fe6aa;
case 6284974u:goto L5fe6ae;
case 6285001u:goto L5fe6c9;
default:goto out_flags;}
L5fe600:steps+=22;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6284803u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(20u+r4),6284806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6284810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6284811u);r4=p;}
r6=LD(u32,4,(24u+r4),6284812u);
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6284819u);r4=p;}
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6284831u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6284831u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r4),6284835u);
ST(u32,4,(20u+r4),r0,6284839u);
r2=(4294967295u+r0);
if((sf^of))goto L5fe633;
L5fe630:steps+=1;
r2=(1u+r0);
L5fe633:steps+=18;
r3=LD(u32,4,(32u+r4),6284851u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r2,6284858u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r5+(r1<<2)),6284869u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6284873u;if(X->exec(X->cpu,2,158132113161328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6284873u;}LOAD_REGS;LOAD_FLAGS;
r3=(7257200u+(r3<<2));
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5+(r1<<2)),r0,6284895u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6284902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,6284906u);
if(!(sf^of))goto L5fe6c9;
L5fe674:steps+=6;
r0=LD(u32,4,(20u+r4),6284916u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(16u+r4),6284927u);
ST(u32,4,(20u+r4),r2,6284931u);
r2=(0u+(r0<<2));
ST(u32,4,(32u+r4),r2,6284942u);
L5fe692:steps+=5;
r0=LD(u32,4,(36u+r4),6284946u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6284954u);
if((sf^of))goto L5fe6aa;
L5fe6a0:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6284960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6284960u);}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6284964u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5fe6ae;
L5fe6aa:steps+=1;
{u32 x=r3,y=(LD(u32,4,(20u+r4),6284970u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5fe6ae:steps+=9;
r0=LD(u32,4,(0u+r3),6284974u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6284976u;if(X->exec(X->cpu,2,146587233812480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6284976u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5+(r1<<2)),r0,6284988u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6284995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6284946u;goto out_flags;}goto L5fe692;}
L5fe6c9:steps+=6;
{u32 x=LD(u32,4,r4,6285001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6285002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6285003u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6285004u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6285008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6285024u:goto L5fe6e0;
case 6285081u:goto L5fe719;
case 6285090u:goto L5fe722;
case 6285107u:goto L5fe733;
case 6285127u:goto L5fe747;
case 6285136u:goto L5fe750;
case 6285152u:goto L5fe760;
case 6285157u:goto L5fe765;
case 6285187u:goto L5fe783;
case 6285200u:goto L5fe790;
case 6285245u:goto L5fe7bd;
case 6285268u:goto L5fe7d4;
case 6285279u:goto L5fe7df;
case 6285291u:goto L5fe7eb;
case 6285303u:goto L5fe7f7;
case 6285332u:goto L5fe814;
case 6285352u:goto L5fe828;
case 6285368u:goto L5fe838;
case 6285379u:goto L5fe843;
case 6285389u:goto L5fe84d;
case 6285395u:goto L5fe853;
case 6285413u:goto L5fe865;
case 6285442u:goto L5fe882;
case 6285455u:goto L5fe88f;
case 6285471u:goto L5fe89f;
case 6285488u:goto L5fe8b0;
case 6285529u:goto L5fe8d9;
case 6285548u:goto L5fe8ec;
case 6285552u:goto L5fe8f0;
case 6285563u:goto L5fe8fb;
case 6285573u:goto L5fe905;
case 6285577u:goto L5fe909;
case 6285581u:goto L5fe90d;
case 6285590u:goto L5fe916;
case 6285595u:goto L5fe91b;
case 6285604u:goto L5fe924;
case 6285606u:goto L5fe926;
case 6285649u:goto L5fe951;
case 6285661u:goto L5fe95d;
case 6285692u:goto L5fe97c;
case 6285702u:goto L5fe986;
default:goto out_flags;}
L5fe6e0:steps+=17;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285027u);r4=p;}
r3=LD(u32,4,(52u+r4),6285028u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6285032u);r4=p;}
r5=LD(u32,4,(776u+r3),6285033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6285039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285040u);r4=p;}
r7=LD(u32,4,(60u+r4),6285041u);
r0=LD(u32,4,(72u+r7),6285045u);
r1=LD(u32,4,(4u+r0),6285048u);
r2=LD(u32,4,(28u+r1),6285051u);
r0=LD(u32,4,(3104u+r2),6285054u);
ST(u32,4,(28u+r4),r0,6285060u);
r6=(4u+r7);
r0=1u;
ST(u32,4,(16u+r4),r6,6285072u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6285081u,6285076u);r4=p;pc=t;goto out;}
L5fe719:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fe986;
L5fe722:steps+=5;
r0=LD(u32,4,(764u+r3),6285090u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6285107u,6285102u);r4=p;pc=t;goto out;}
L5fe733:steps+=5;
r1=LD(u32,4,(772u+r3),6285107u);
r7=r0;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r7,6285118u);
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6285127u,6285122u);r4=p;pc=t;goto out;}
L5fe747:steps+=2;
r6=LD(u32,4,(16u+r4),6285127u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6285136u,6285131u);r4=p;pc=t;goto out;}
L5fe750:steps+=4;
ST(u32,4,(0u+r7),r0,6285136u);
r1=LD(u32,4,(772u+r3),6285138u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6285152u,6285147u);r4=p;pc=t;goto out;}
L5fe760:steps+=1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6285157u,6285152u);r4=p;pc=t;goto out;}
L5fe765:steps+=6;
ST(u32,4,(4u+r7),r0,6285157u);
{u32 x=LD(u32,4,(0u+r5),6285160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=2u;
ST(u32,4,(60u+r4),0u,6285169u);
ST(u32,4,(20u+r4),r0,6285177u);
if(((sf^of)|zf))goto L5fe88f;
L5fe783:steps+=3;
r1=(4u+r5);
ST(u32,4,(24u+r4),r1,6285190u);
r3=(0u+r3);
L5fe790:steps+=12;
r2=LD(u32,4,(24u+r4),6285200u);
r7=LD(u32,4,(0u+r2),6285204u);
r1=LD(u32,4,(192u+r5+(r7<<2)),6285206u);
r2=LD(u32,4,(128u+r5+(r7<<2)),6285213u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,6285231u);
ST(u32,4,(36u+r4),r1,6285235u);
ST(u32,4,(40u+r4),r0,6285239u);
if(zf)goto L5fe7eb;
L5fe7bd:steps+=5;
r6=LD(u32,4,(256u+r5+(r7<<2)),6285245u);
r0=LD(u32,4,(16u+r4),6285252u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6285259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6220064u,p=r4-4;ST(u32,4,p,6285268u,6285263u);r4=p;pc=t;goto out;}
L5fe7d4:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe986;
L5fe7df:steps+=3;
r2=LD(u32,4,(32u+r4),6285279u);
r1=LD(u32,4,(36u+r4),6285283u);
r0=LD(u32,4,(40u+r4),6285287u);
L5fe7eb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6285293u);
if(((sf^of)|zf))goto L5fe865;
L5fe7f7:steps+=7;
r6=LD(u32,4,(20u+r4),6285303u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6285310u);
r0=(80u+(r7<<3));
ST(u32,4,(52u+r4),r0,6285321u);
r0=LD(u32,4,(44u+r4),6285325u);
r7=(0u+r0+(r6<<2));
L5fe814:steps+=7;
r0=LD(u32,4,(48u+r4),6285332u);
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),6285338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=LD(u32,4,(0u+r5+(r0<<2)),6285344u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fe84d;
L5fe828:steps+=4;
r0=LD(u32,4,(16u+r4),6285352u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6285359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6220064u,p=r4-4;ST(u32,4,p,6285368u,6285363u);r4=p;pc=t;goto out;}
L5fe838:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6285371u);
if(zf)goto L5fe986;
L5fe843:steps+=3;
r2=LD(u32,4,(32u+r4),6285379u);
r1=LD(u32,4,(36u+r4),6285383u);
goto L5fe853;
L5fe84d:steps+=1;
ST(u32,4,(0u+r7),0u,6285389u);
L5fe853:steps+=6;
r0=LD(u32,4,(40u+r4),6285395u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6285407u);
if((sf^of)){if(steps>=X->end){pc=6285332u;goto out_flags;}goto L5fe814;}
L5fe865:steps+=7;
r0=LD(u32,4,(60u+r4),6285413u);
{u32 x=LD(u32,4,(20u+r4),6285417u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6285417u);}
{u32 x=LD(u32,4,(24u+r4),6285421u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6285421u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r5),6285429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6285432u);
if((sf^of)){if(steps>=X->end){pc=6285200u;goto out_flags;}goto L5fe790;}
L5fe882:steps+=3;
r3=LD(u32,4,(64u+r4),6285442u);
r7=LD(u32,4,(44u+r4),6285446u);
r0=2u;
L5fe88f:steps+=3;
{u32 x=LD(u32,4,(764u+r3),6285455u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6285461u);
if(((sf^of)|zf))goto L5fe97c;
L5fe89f:steps+=4;
r1=(844u+r5);
r6=(260u+r3);
ST(u32,4,(24u+r4),r1,6285483u);

L5fe8b0:steps+=11;
r0=LD(u32,4,(0u+r6),6285488u);
r1=LD(u32,4,(836u+r5+(r0<<2)),6285490u);
r2=LD(u32,4,(252u+r6),6285497u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6285503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285506u);r4=p;}
r1=LD(u32,4,(836u+r5+(r2<<2)),6285507u);
r2=LD(u32,4,(0u+r7+(r2<<2)),6285514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285517u);r4=p;}
r1=LD(u32,4,(32u+r4),6285518u);
r1=LD(u32,4,(0u+r1),6285522u);
{u32 t=6284720u,p=r4-4;ST(u32,4,p,6285529u,6285524u);r4=p;pc=t;goto out;}
L5fe8d9:steps+=6;
r1=LD(u32,4,(772u+r3),6285529u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6285542u);
if((sf^of))goto L5fe8f0;
L5fe8ec:steps+=1;
ST(u32,4,(44u+r4),r0,6285548u);
L5fe8f0:steps+=4;
r2=LD(u32,4,(60u+r4),6285552u);
r2=LD(u32,4,(0u+r7+(r2<<2)),6285556u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe951;
L5fe8fb:steps+=4;
r3=LD(u32,4,(44u+r4),6285563u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fe916;
L5fe905:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe90d;
L5fe909:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5fe926;
L5fe90d:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
goto L5fe926;
L5fe916:steps+=2;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe924;
L5fe91b:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5fe926;
L5fe924:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5fe926:steps+=11;
r3=LD(u32,4,(64u+r4),6285606u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(60u+r4),6285612u);
ST(u32,4,(0u+r7+(r0<<2)),r2,6285616u);
r1=LD(u32,4,(252u+r6),6285619u);
{u32 x=LD(u32,4,(0u+r7+(r1<<2)),6285625u),y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r1<<2)),z,6285625u);}
r2=LD(u32,4,(0u+r6),6285632u);
{u32 x=LD(u32,4,(0u+r7+(r2<<2)),6285634u),y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r2<<2)),z,6285634u);}
r0=(0u+r7+(r1<<2));
r0=(0u+r7+(r2<<2));
goto L5fe95d;
L5fe951:steps+=3;
r1=LD(u32,4,(60u+r4),6285649u);
{u32 x=r0,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7+(r1<<2)),r0,6285658u);
L5fe95d:steps+=7;
r0=LD(u32,4,(60u+r4),6285661u);
{u32 x=LD(u32,4,(24u+r4),6285665u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6285665u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(764u+r3),6285676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,6285682u);
if((sf^of)){if(steps>=X->end){pc=6285488u;goto out_flags;}goto L5fe8b0;}
L5fe97c:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6285694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6285695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6285696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6285697u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6285701u);r4+=4;goto out;}
L5fe986:steps+=7;
{u32 x=LD(u32,4,r4,6285702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6285703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6285704u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6285707u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6285711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6285712u:goto L5fe990;
case 6285773u:goto L5fe9cd;
case 6285803u:goto L5fe9eb;
case 6285808u:goto L5fe9f0;
case 6285816u:goto L5fe9f8;
case 6285833u:goto L5fea09;
case 6285867u:goto L5fea2b;
case 6285880u:goto L5fea38;
case 6285899u:goto L5fea4b;
case 6285903u:goto L5fea4f;
case 6285909u:goto L5fea55;
case 6285929u:goto L5fea69;
case 6285942u:goto L5fea76;
case 6285961u:goto L5fea89;
default:goto out_flags;}
L5fe990:steps+=22;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6285715u);
r1=LD(u32,4,(72u+r0),6285719u);
r2=LD(u32,4,(4u+r1),6285722u);
r0=LD(u32,4,(32u+r0),6285725u);
r1=LD(u32,4,(28u+r2),6285728u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6285731u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6285734u);r4=p;}
r3=LD(u32,4,(20u+r4),6285735u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6285739u);r4=p;}
r5=LD(u32,4,(776u+r3),6285740u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6285747u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(32u+r4),6285752u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285756u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6285763u);
if(zf)goto L5fea76;
L5fe9cd:steps+=7;
r2=LD(u32,4,(832u+r5),6285773u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r0),6285779u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=1u;
{u32 x=LD(u32,4,(764u+r3),6285787u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6285793u);
ST(u32,4,(16u+r4),r1,6285797u);
if(((sf^of)|zf))goto L5fea4f;
L5fe9eb:steps+=1;
goto L5fe9f8;
L5fe9f0:steps+=2;
r0=LD(u32,4,(36u+r4),6285808u);
r3=LD(u32,4,(32u+r4),6285812u);
L5fe9f8:steps+=6;
r3=LD(u32,4,(0u+r3+(r1<<2)),6285816u);
r6=LD(u32,4,(0u+r0+(r3<<2)),6285819u);
r0=r6;
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fea38;
L5fea09:steps+=10;
r6=LD(u32,4,(832u+r5),6285833u);
r7=LD(u32,4,(836u+r5+(r3<<2)),6285839u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(40u+r4),6285849u);
r1=LD(u32,4,(28u+r4),6285853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6285857u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285859u);r4=p;}
r0=r6;
{u32 t=6284800u,p=r4-4;ST(u32,4,p,6285867u,6285862u);r4=p;pc=t;goto out;}
L5fea2b:steps+=4;
r1=LD(u32,4,(28u+r4),6285867u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,6285874u);
r2=r6;
L5fea38:steps+=5;
r0=LD(u32,4,(32u+r4),6285880u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(764u+r0),6285887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6285893u);
if((sf^of)){if(steps>=X->end){pc=6285808u;goto out_flags;}goto L5fe9f0;}
L5fea4b:steps+=1;
r6=LD(u32,4,(20u+r4),6285899u);
L5fea4f:steps+=3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!(sf^of))goto L5fea69;
L5fea55:steps+=7;
r1=LD(u32,4,(40u+r4),6285909u);
r7=LD(u32,4,(0u+r1+(r0<<2)),6285913u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(0u+r1+(r0<<2)),r7,6285919u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6285909u;goto out_flags;}goto L5fea55;}
L5fea69:steps+=7;
{u32 x=LD(u32,4,r4,6285929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6285930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6285931u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6285937u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6285941u);r4+=4;goto out;}
L5fea76:steps+=6;
r2=LD(u32,4,(40u+r4),6285942u);
r1=(0u+(r6<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6285953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6285954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6285955u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6285961u,6285956u);r4=p;pc=t;goto out;}
L5fea89:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6285964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6285965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6285966u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6285969u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6285973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5feaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6285984u:goto L5feaa0;
case 6285986u:goto L5feaa2;
case 6285995u:goto L5feaab;
case 6286004u:goto L5feab4;
case 6286013u:goto L5feabd;
case 6286022u:goto L5feac6;
case 6286031u:goto L5feacf;
case 6286040u:goto L5fead8;
case 6286048u:goto L5feae0;
case 6286050u:goto L5feae2;
case 6286055u:goto L5feae7;
case 6286058u:goto L5feaea;
case 6286063u:goto L5feaef;
case 6286069u:goto L5feaf5;
default:goto out_flags;}
L5feaa0:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5feaa2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256952u+(r1<<2)),6285986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5feab4;
L5feaab:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256956u+(r1<<2)),6285995u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5feaea;
L5feab4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256956u+(r1<<2)),6286004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5feac6;
L5feabd:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256960u+(r1<<2)),6286013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5feae2;
L5feac6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256960u+(r1<<2)),6286022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fead8;
L5feacf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(7256964u+(r1<<2)),6286031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5feae7;
L5fead8:steps+=3;
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6285986u;goto out_flags;}goto L5feaa2;}
L5feae0:steps+=1;
goto L5feaea;
L5feae2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5feaea;
L5feae7:steps+=1;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5feaea:steps+=2;
{u32 x=r1,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5feaf5;
L5feaef:steps+=2;
r0=884736u;
{pc=LD(u32,4,r4,6286068u);r4+=4;goto out;}
L5feaf5:steps+=12;
r2=LD(u32,4,(7256952u+(r1<<2)),6286069u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6286078u);r4=p;}
r6=LD(u32,4,(7256956u+(r1<<2)),6286079u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6286092u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6286092u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,r4,6286097u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6286100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5feb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6286112u:goto L5feb20;
case 6286161u:goto L5feb51;
case 6286172u:goto L5feb5c;
case 6286182u:goto L5feb66;
case 6286185u:goto L5feb69;
case 6286203u:goto L5feb7b;
case 6286214u:goto L5feb86;
case 6286231u:goto L5feb97;
case 6286276u:goto L5febc4;
case 6286279u:goto L5febc7;
case 6286293u:goto L5febd5;
case 6286318u:goto L5febee;
case 6286388u:goto L5fec34;
case 6286408u:goto L5fec48;
case 6286424u:goto L5fec58;
case 6286434u:goto L5fec62;
case 6286494u:goto L5fec9e;
case 6286514u:goto L5fecb2;
case 6286530u:goto L5fecc2;
case 6286540u:goto L5feccc;
case 6286554u:goto L5fecda;
case 6286600u:goto L5fed08;
case 6286616u:goto L5fed18;
case 6286626u:goto L5fed22;
case 6286701u:goto L5fed6d;
case 6286723u:goto L5fed83;
case 6286742u:goto L5fed96;
case 6286746u:goto L5fed9a;
case 6286801u:goto L5fedd1;
case 6286809u:goto L5fedd9;
case 6286816u:goto L5fede0;
case 6286820u:goto L5fede4;
case 6286828u:goto L5fedec;
case 6286837u:goto L5fedf5;
case 6286905u:goto L5fee39;
case 6286912u:goto L5fee40;
case 6286920u:goto L5fee48;
case 6286924u:goto L5fee4c;
case 6286947u:goto L5fee63;
case 6286977u:goto L5fee81;
case 6287018u:goto L5feeaa;
case 6287024u:goto L5feeb0;
case 6287027u:goto L5feeb3;
case 6287046u:goto L5feec6;
case 6287081u:goto L5feee9;
case 6287084u:goto L5feeec;
case 6287093u:goto L5feef5;
case 6287109u:goto L5fef05;
default:goto out_flags;}
L5feb20:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6286112u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6286118u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6286125u);
r0=LD(u32,4,(32u+r5),6286128u);
{u32 k=(12u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6286134u);r4=p;}
r3=LD(u32,4,(24u+r5),6286135u);
ST(u32,4,(4294967248u+r5),r0,6286138u);
r0=LD(u32,4,(28u+r5),6286141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6286144u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,6286145u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6286148u);r4=p;}
r0=(0u+(r3<<2));
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6286161u,6286156u);r4=p;pc=t;goto out;}
L5feb51:steps+=5;
r6=r4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r6,6286167u);
if(((sf^of)|zf))goto L5febc7;
L5feb5c:steps+=4;
r0=LD(u32,4,(20u+r5),6286172u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r0,6286177u);
goto L5feb69;
L5feb66:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6286182u);
L5feb69:steps+=7;
r0=LD(u32,4,(0u+r0+(r6<<0)),6286185u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6286188u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=5340354u,p=r4-4;ST(u32,4,p,x,6286191u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6286196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6286197u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6286203u,6286198u);r4=p;pc=t;goto out;}
L5feb7b:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,6286205u);
if((sf^of))goto L5fed6d;
L5feb86:steps+=4;
r1=r2;
{u32 k=(9u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fed6d;
L5feb97:steps+=13;
r0=LD(u32,4,(7256424u+(r1<<2)),6286231u);
r3=r0;
{u32 x=r3,y=(LD(u32,4,(7256428u+(r1<<2)),6286240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(9u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r5),6286261u);
ST(u32,4,(0u+r6),r0,6286264u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6286182u;goto out_flags;}goto L5feb66;}
L5febc4:steps+=1;
r6=LD(u32,4,(4294967272u+r5),6286276u);
L5febc7:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r5),6286281u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,6286284u);
if(((sf^of)|zf))goto L5feef5;
L5febd5:steps+=9;
r2=LD(u32,4,(12u+r5),6286293u);
r0=LD(u32,4,(0u+r2),6286296u);
r2=LD(u32,4,(0u+r6),6286298u);
ST(u32,4,(4294967240u+r5),r2,6286300u);
r2=LD(u32,4,(4u+r6),6286303u);
{u32 x=r3,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967256u+r5),r2,6286309u);
ST(u32,4,(4294967244u+r5),r3,6286312u);
ST(u32,4,(4294967276u+r5),r1,6286315u);
L5febee:steps+=24;
r1=LD(u32,4,(36u+r5),6286318u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6286321u);
r2=LD(u32,4,(4294967240u+r5),6286324u);
ST(u32,4,(4294967280u+r5),r0,6286327u);
r1=r3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r2<<0));
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(4294967256u+r5),6286340u);
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(46341u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=(u32)((i32)r0>>31);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3u;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(46341u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=LD(u32,4,(24u+r5),6286373u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),0u,6286376u);
ST(u32,4,(4294967284u+r5),r0,6286383u);
if(((sf^of)|zf))goto L5fec9e;
L5fec34:steps+=7;
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(25u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u8,1,(7257064u+r1),6286397u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fec62;
L5fec48:steps+=5;
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u8,1,(7257128u+r2),6286413u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fec62;
L5fec58:steps+=2;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(7257192u+r0),6286427u);
L5fec62:steps+=24;
r2=LD(u32,4,(4294967284u+r5),6286434u);
r0=LD(u32,4,(4294967272u+r5),6286437u);
r0=LD(u32,4,(4294967292u+r0+(r2<<2)),6286440u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6286449u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6286449u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4294967284u+r5),6286454u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(4294967272u+r5),6286464u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6286467u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(4294967284u+r5),6286480u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r5),6286486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6286489u);
if((sf^of)){if(steps>=X->end){pc=6286388u;goto out_flags;}goto L5fec34;}
L5fec9e:steps+=7;
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(25u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u8,1,(7257064u+r1),6286503u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5feccc;
L5fecb2:steps+=5;
r2=r0;
{u32 k=(19u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u8,1,(7257128u+r2),6286519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5feccc;
L5fecc2:steps+=2;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(7257192u+r0),6286533u);
L5feccc:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(4294967244u+r5),6286544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fed9a;
L5fecda:steps+=17;
r2=LD(u32,4,(4294967284u+r5),6286554u);
r0=LD(u32,4,(4294967272u+r5),6286557u);
r0=LD(u32,4,(4294967292u+r0+(r2<<2)),6286560u);
{u32 x=LD(u32,4,(4294967288u+r5),6286564u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6286564u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(25u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u8,1,(7257064u+r1),6286589u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fed22;
L5fed08:steps+=5;
r1=r2;
{u32 k=(19u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u8,1,(7257128u+r1),6286605u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fed22;
L5fed18:steps+=2;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u8,1,(7257192u+r2),6286619u);
L5fed22:steps+=27;
r2=LD(u32,4,(24u+r5),6286626u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+(r2<<3));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(24u+r5),6286643u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6286654u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r3;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=(0u+r2+(r1<<1));
{u32 k=(14u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=16384u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5fedd1;
L5fed6d:steps+=7;
r1=LD(u32,4,(16u+r5),6286701u);
r0=LD(u32,4,(8u+r5),6286704u);
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6286714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6286715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6286717u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6286723u,6286718u);r4=p;pc=t;goto out;}
L5fed83:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=(4294967228u+r5);
{u32 x=LD(u32,4,r4,6286729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6286730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6286731u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6286732u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6286742u,6286737u);r4=p;pc=t;goto out;}
L5fed96:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6286744u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6286745u);r4+=4;goto out;}
L5fed9a:steps+=19;
r2=LD(u32,4,(24u+r5),6286746u);
r0=LD(u32,4,(4294967288u+r5),6286749u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(13u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=16384u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(16384u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(14u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5fedd1:steps+=2;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fede0;
L5fedd9:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5fedf5;
L5fede0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fedf5;
L5fede4:steps+=2;
{u32 x=r2,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fedf5;
L5fedec:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6286820u;goto out_flags;}goto L5fede4;}
L5fedf5:steps+=19;
r0=r2;
{u32 k=(9u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(7256168u+(r0<<2)),6286851u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(7255888u+(r0<<2)),6286859u);
{u32 k=(10u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(7730344u+(r2<<2)),6286876u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(4294967248u+r5),6286891u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294967252u+r5),6286894u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!sf)goto L5fee40;
L5fee39:steps+=2;
r0=2147483647u;
goto L5fee63;
L5fee40:steps+=2;
{u32 x=r1,y=(1120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fee4c;
L5fee48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fee63;
L5fee4c:steps+=5;
r0=r1;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(7255760u+(r0<<2)),6286929u);
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(7255616u+(r1<<2)),6286939u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
L5fee63:steps+=14;
r6=LD(u32,4,(4294967276u+r5),6286947u);
r3=LD(u32,4,(8u+r5),6286950u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r6+(r3<<0)),6286956u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6286961u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6286963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6286964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6286965u);r4=p;}
ST(u32,4,(4294967260u+r5),r1,6286966u);
ST(u32,4,(4294967264u+r5),r7,6286969u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6286977u,6286972u);r4=p;pc=t;goto out;}
L5fee81:steps+=13;
r1=LD(u32,4,(12u+r5),6286977u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6+(r3<<0)),r0,6286988u);
r6=LD(u32,4,(4294967268u+r5),6286991u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(0u+(r6<<2));
r0=LD(u32,4,(0u+r7+(r1<<0)),6287004u);
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6287007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r6,6287010u);
ST(u32,4,(4294967276u+r5),r7,6287013u);
if(!zf)goto L5feeec;
L5feeaa:steps+=1;
goto L5feeb3;
L5feeb0:steps+=1;
r7=LD(u32,4,(4294967276u+r5),6287024u);
L5feeb3:steps+=9;
r1=LD(u32,4,(4294967264u+r5),6287027u);
r0=LD(u32,4,(0u+r7+(r3<<0)),6287030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287033u);r4=p;}
r1=LD(u32,4,(4294967260u+r5),6287034u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287038u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287040u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6287046u,6287041u);r4=p;pc=t;goto out;}
L5feec6:steps+=11;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(17u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r5),6287054u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r7+(r3<<0)),r0,6287060u);
r0=(0u+(r6<<2));
ST(u32,4,(4294967276u+r5),r0,6287070u);
r0=LD(u32,4,(0u+r0+(r2<<0)),6287073u);
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6287076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6287024u;goto out_flags;}goto L5feeb0;}
L5feee9:steps+=1;
ST(u32,4,(4294967268u+r5),r6,6287081u);
L5feeec:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r5),6287084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6286318u;goto out_flags;}goto L5febee;}
L5feef5:steps+=7;
r4=(4294967228u+r5);
{u32 x=LD(u32,4,r4,6287096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6287097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6287098u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6287099u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6287109u,6287104u);r4=p;pc=t;goto out;}
L5fef05:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6287111u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6287112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fef10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6287120u:goto L5fef10;
case 6287129u:goto L5fef19;
case 6287139u:goto L5fef23;
case 6287145u:goto L5fef29;
case 6287148u:goto L5fef2c;
default:goto out_flags;}
L5fef10:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287120u);r4=p;}
r6=LD(u32,4,(8u+r4),6287121u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fef2c;
L5fef19:steps+=4;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6287129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6287131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287133u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6287139u,6287134u);r4=p;pc=t;goto out;}
L5fef23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287139u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6287145u,6287140u);r4=p;pc=t;goto out;}
L5fef29:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fef2c:steps+=2;
{u32 x=LD(u32,4,r4,6287148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6287149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6287152u:goto L5fef30;
case 6287161u:goto L5fef39;
case 6287168u:goto L5fef40;
case 6287174u:goto L5fef46;
case 6287177u:goto L5fef49;
case 6287184u:goto L5fef50;
case 6287190u:goto L5fef56;
case 6287193u:goto L5fef59;
case 6287218u:goto L5fef72;
case 6287221u:goto L5fef75;
default:goto out_flags;}
L5fef30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287152u);r4=p;}
r6=LD(u32,4,(8u+r4),6287153u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fef75;
L5fef39:steps+=3;
r0=LD(u32,4,(12u+r6),6287161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fef49;
L5fef40:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287168u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6287174u,6287169u);r4=p;pc=t;goto out;}
L5fef46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fef49:steps+=3;
r0=LD(u32,4,(20u+r6),6287177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fef59;
L5fef50:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287184u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6287190u,6287185u);r4=p;pc=t;goto out;}
L5fef56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fef59:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6287195u);
ST(u32,4,(4u+r6),r0,6287197u);
ST(u32,4,(8u+r6),r0,6287200u);
ST(u32,4,(12u+r6),r0,6287203u);
ST(u32,4,(16u+r6),r0,6287206u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287209u);r4=p;}
ST(u32,4,(20u+r6),r0,6287210u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6287218u,6287213u);r4=p;pc=t;goto out;}
L5fef72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fef75:steps+=2;
{u32 x=LD(u32,4,r4,6287221u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6287222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6287232u:goto L5fef80;
case 6287254u:goto L5fef96;
case 6287273u:goto L5fefa9;
case 6287285u:goto L5fefb5;
case 6287298u:goto L5fefc2;
case 6287311u:goto L5fefcf;
case 6287324u:goto L5fefdc;
case 6287337u:goto L5fefe9;
case 6287352u:goto L5feff8;
case 6287357u:goto L5feffd;
case 6287362u:goto L5ff002;
case 6287366u:goto L5ff006;
case 6287372u:goto L5ff00c;
case 6287376u:goto L5ff010;
case 6287386u:goto L5ff01a;
case 6287392u:goto L5ff020;
case 6287401u:goto L5ff029;
case 6287412u:goto L5ff034;
case 6287419u:goto L5ff03b;
case 6287425u:goto L5ff041;
default:goto out_flags;}
L5fef80:steps+=9;
r0=LD(u32,4,(4u+r4),6287232u);
r1=LD(u32,4,(28u+r0),6287236u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287239u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6287240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287242u);r4=p;}
{u32 x=88u,p=r4-4;ST(u32,4,p,x,6287243u);r4=p;}
ST(u32,4,(24u+r4),r1,6287245u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6287254u,6287249u);r4=p;pc=t;goto out;}
L5fef96:steps+=5;
r6=LD(u32,4,(28u+r4),6287254u);
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287273u,6287268u);r4=p;pc=t;goto out;}
L5fefa9:steps+=3;
ST(u32,4,(0u+r7),r0,6287273u);
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287285u,6287280u);r4=p;pc=t;goto out;}
L5fefb5:steps+=3;
ST(u32,4,(4u+r7),r0,6287285u);
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287298u,6287293u);r4=p;pc=t;goto out;}
L5fefc2:steps+=3;
ST(u32,4,(8u+r7),r0,6287298u);
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287311u,6287306u);r4=p;pc=t;goto out;}
L5fefcf:steps+=3;
ST(u32,4,(12u+r7),r0,6287311u);
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287324u,6287319u);r4=p;pc=t;goto out;}
L5fefdc:steps+=3;
ST(u32,4,(16u+r7),r0,6287324u);
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287337u,6287332u);r4=p;pc=t;goto out;}
L5fefe9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1u;
{u32 x=LD(u32,4,(0u+r7),6287345u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r7),r0,6287347u);
if((sf^of))goto L5ff03b;
L5feff8:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6287352u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ff03b;
L5feffd:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6287357u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ff03b;
L5ff002:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ff03b;
L5ff006:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff034;
L5ff00c:steps+=2;
r3=(24u+r7);

L5ff010:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287386u,6287381u);r4=p;pc=t;goto out;}
L5ff01a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6287388u);
if((sf^of))goto L5ff03b;
L5ff020:steps+=3;
r2=LD(u32,4,(20u+r4),6287392u);
{u32 x=r0,y=(LD(u32,4,(28u+r2),6287396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ff03b;
L5ff029:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r7),6287407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6287376u;goto out_flags;}goto L5ff010;}
L5ff034:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,6287414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6287415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6287416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6287417u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6287418u);r4+=4;goto out;}
L5ff03b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287419u);r4=p;}
{u32 t=6287120u,p=r4-4;ST(u32,4,p,6287425u,6287420u);r4=p;pc=t;goto out;}
L5ff041:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6287428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6287429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6287430u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6287433u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6287434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6287440u:goto L5ff050;
case 6287463u:goto L5ff067;
case 6287513u:goto L5ff099;
case 6287529u:goto L5ff0a9;
case 6287536u:goto L5ff0b0;
case 6287559u:goto L5ff0c7;
case 6287573u:goto L5ff0d5;
case 6287595u:goto L5ff0eb;
case 6287598u:goto L5ff0ee;
case 6287618u:goto L5ff102;
case 6287622u:goto L5ff106;
case 6287645u:goto L5ff11d;
case 6287655u:goto L5ff127;
case 6287666u:goto L5ff132;
case 6287684u:goto L5ff144;
case 6287693u:goto L5ff14d;
case 6287748u:goto L5ff184;
default:goto out_flags;}
L5ff050:steps+=10;
r0=LD(u32,4,(4u+r4),6287440u);
r1=LD(u32,4,(4u+r0),6287444u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287447u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6287448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287450u);r4=p;}
r7=LD(u32,4,(28u+r1),6287451u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6287454u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6287456u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6287463u,6287458u);r4=p;pc=t;goto out;}
L5ff067:steps+=17;
r5=LD(u32,4,(36u+r4),6287463u);
r2=LD(u32,4,(0u+r5),6287467u);
r6=r0;
r0=LD(u32,4,(32u+r4),6287472u);
r1=LD(u32,4,(0u+r0),6287476u);
r0=LD(u32,4,(0u+r7+(r1<<2)),6287478u);
ST(u32,4,(8u+r6),r2,6287481u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r5),6287487u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r6),r0,6287492u);
r0=(4u+(r0<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287501u);r4=p;}
ST(u32,4,(4u+r6),r2,6287502u);
ST(u32,4,(16u+r6),r5,6287505u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6287513u,6287508u);r4=p;pc=t;goto out;}
L5ff099:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),6287518u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6287520u);
ST(u32,4,(12u+r6),r0,6287524u);
if(((sf^of)|zf))goto L5ff106;
L5ff0a9:steps+=2;
ST(u32,4,(20u+r4),r0,6287529u);
r1=(0u+r1);
L5ff0b0:steps+=10;
r0=LD(u32,4,(4u+r5),6287536u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6287552u;if(X->exec(X->cpu,21,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6287552u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6285984u,p=r4-4;ST(u32,4,p,6287559u,6287554u);r4=p;pc=t;goto out;}
L5ff0c7:steps+=4;
{u32 k=(11u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,6287562u);
r0=r7;
{u32 t=6285984u,p=r4-4;ST(u32,4,p,6287573u,6287568u);r4=p;pc=t;goto out;}
L5ff0d5:steps+=9;
r1=r0;
r0=LD(u32,4,(28u+r4),6287575u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6287580u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6287580u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r6),6287582u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(11u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ff0ee;
L5ff0eb:steps+=1;
r0=(4294967295u+r1);
L5ff0ee:steps+=7;
r1=LD(u32,4,(20u+r4),6287598u);
ST(u32,4,(0u+r1),r0,6287602u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r6),6287610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6287612u);
if((sf^of)){if(steps>=X->end){pc=6287536u;goto out_flags;}goto L5ff0b0;}
L5ff102:steps+=1;
r0=LD(u32,4,(24u+r4),6287618u);
L5ff106:steps+=5;
ST(u32,4,(0u+r0+(r3<<2)),4294967295u,6287622u);
r3=LD(u32,4,(4u+r6),6287629u);
r2=(0u+(r3<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287639u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6287645u,6287640u);r4=p;pc=t;goto out;}
L5ff11d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,6287650u);
if(((sf^of)|zf))goto L5ff184;
L5ff127:steps+=4;
r7=r0;
r0=LD(u32,4,(4u+r6),6287657u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,6287662u);
L5ff132:steps+=6;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6287669u;if(X->exec(X->cpu,21,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6287669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(131071u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff14d;
L5ff144:steps+=3;
r1=131072u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
L5ff14d:steps+=15;
r2=r0;
{u32 k=(9u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(7256424u+(r2<<2)),6287698u);
r5=r1;
{u32 x=r5,y=(LD(u32,4,(7256428u+(r2<<2)),6287707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r7),r1,6287730u);
{u32 x=r3,y=(65536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6287741u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6287741u);}
if(!zf){if(steps>=X->end){pc=6287666u;goto out_flags;}goto L5ff132;}
L5ff184:steps+=6;
{u32 x=LD(u32,4,r4,6287748u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6287751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6287752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6287753u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6287754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6287760u:goto L5ff190;
case 6287793u:goto L5ff1b1;
case 6287803u:goto L5ff1bb;
case 6287844u:goto L5ff1e4;
case 6287849u:goto L5ff1e9;
case 6287858u:goto L5ff1f2;
case 6287867u:goto L5ff1fb;
case 6287914u:goto L5ff22a;
case 6287927u:goto L5ff237;
case 6287946u:goto L5ff24a;
case 6287954u:goto L5ff252;
case 6287965u:goto L5ff25d;
case 6287967u:goto L5ff25f;
case 6287974u:goto L5ff266;
case 6287976u:goto L5ff268;
case 6287982u:goto L5ff26e;
case 6287984u:goto L5ff270;
case 6288003u:goto L5ff283;
case 6288016u:goto L5ff290;
case 6288036u:goto L5ff2a4;
default:goto out_flags;}
L5ff190:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6287763u);r4=p;}
r3=LD(u32,4,(16u+r4),6287764u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6287768u);r4=p;}
r5=LD(u32,4,(24u+r4),6287769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6287773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6287774u);r4=p;}
r7=LD(u32,4,(16u+r5),6287775u);
r0=LD(u32,4,(12u+r7),6287778u);
r6=(4u+r3);
ST(u32,4,(16u+r4),r6,6287784u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287793u,6287788u);r4=p;pc=t;goto out;}
L5ff1b1:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff2a4;
L5ff1bb:steps+=14;
r0=LD(u32,4,(16u+r7),6287803u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=1u;
r2=r1;
r1=LD(u32,4,(12u+r7),6287816u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6287830u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6287830u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r7),6287832u);
ST(u32,4,(20u+r4),r0,6287835u);
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6287844u,6287839u);r4=p;pc=t;goto out;}
L5ff1e4:steps+=1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6287849u,6287844u);r4=p;pc=t;goto out;}
L5ff1e9:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff2a4;
L5ff1f2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r7),6287858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ff2a4;
L5ff1fb:steps+=11;
r7=LD(u32,4,(24u+r7+(r0<<2)),6287867u);
r0=LD(u32,4,(72u+r3),6287871u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(4u+r0),6287877u);
r0=LD(u32,4,(8u+r5),6287880u);
r2=LD(u32,4,(28u+r1),6287883u);
{u32 x=r7,y=(LD(u32,4,(3104u+r2),6287886u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(4u+(r0<<2));
r6=r3;
ST(u32,4,(28u+r4),0u,6287901u);
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6287914u,6287909u);r4=p;pc=t;goto out;}
L5ff22a:steps+=5;
r6=LD(u32,4,(32u+r4),6287914u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6287920u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(((sf^of)|zf))goto L5ff25f;
L5ff237:steps+=8;
r0=LD(u32,4,(0u+r7),6287927u);
r1=LD(u32,4,(16u+r4),6287929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6287933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6287934u);r4=p;}
r2=(0u+r3+(r5<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6287938u);r4=p;}
r6=r7;
{u32 t=6220784u,p=r4-4;ST(u32,4,p,6287946u,6287941u);r4=p;pc=t;goto out;}
L5ff24a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff2a4;
L5ff252:steps+=4;
{u32 x=r5,y=(LD(u32,4,(0u+r7),6287954u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(32u+r4),6287956u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),6287960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6287927u;goto out_flags;}goto L5ff237;}
L5ff25d:steps+=1;
r6=r0;
L5ff25f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6287969u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff290;
L5ff266:steps+=1;
r2=LD(u32,4,(0u+r7),6287974u);
L5ff268:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff283;
L5ff26e:steps+=1;
r7=r7;
L5ff270:steps+=7;
r2=LD(u32,4,(28u+r4),6287984u);
{u32 x=LD(u32,4,(0u+r3+(r0<<2)),6287988u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3+(r0<<2)),z,6287988u);}
r2=LD(u32,4,(0u+r7),6287991u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6287984u;goto out_flags;}goto L5ff270;}
L5ff283:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8u+r6),6288003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967292u+r3+(r0<<2)),6288006u);
ST(u32,4,(28u+r4),r1,6288010u);
if((sf^of)){if(steps>=X->end){pc=6287976u;goto out_flags;}goto L5ff268;}
L5ff290:steps+=10;
r2=LD(u32,4,(8u+r6),6288016u);
r0=LD(u32,4,(20u+r4),6288019u);
{u32 x=LD(u32,4,r4,6288023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6288024u);r4+=4;r6=x;}
ST(u32,4,(0u+r3+(r2<<2)),r0,6288025u);
{u32 x=LD(u32,4,r4,6288028u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6288031u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6288035u);r4+=4;goto out;}
L5ff2a4:steps+=7;
{u32 x=LD(u32,4,r4,6288036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6288037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6288038u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6288041u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6288045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6288048u:goto L5ff2b0;
case 6288056u:goto L5ff2b8;
case 6288098u:goto L5ff2e2;
case 6288108u:goto L5ff2ec;
case 6288131u:goto L5ff303;
default:goto out_flags;}
L5ff2b0:steps+=3;
r2=LD(u32,4,(12u+r4),6288048u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff2ec;
L5ff2b8:steps+=19;
r0=LD(u32,4,(8u+r4),6288056u);
r1=LD(u32,4,(8u+r0),6288060u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288063u);r4=p;}
r6=LD(u32,4,(20u+r0),6288064u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288067u);r4=p;}
r6=LD(u32,4,(16u+r0),6288068u);
r6=LD(u32,4,(16u+r6),6288071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288074u);r4=p;}
r6=LD(u32,4,(0u+r2+(r1<<2)),6288075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288078u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6288079u);r4=p;}
r1=LD(u32,4,(0u+r0),6288080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288082u);r4=p;}
r2=LD(u32,4,(12u+r0),6288083u);
r0=LD(u32,4,(40u+r4),6288086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6288090u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288092u);r4=p;}
{u32 t=6286112u,p=r4-4;ST(u32,4,p,6288098u,6288093u);r4=p;pc=t;goto out;}
L5ff2e2:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6288106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6288107u);r4+=4;goto out;}
L5ff2ec:steps+=9;
r1=LD(u32,4,(8u+r4),6288108u);
r2=LD(u32,4,(0u+r1),6288112u);
r0=LD(u32,4,(16u+r4),6288114u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6288122u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6288123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6288125u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6288131u,6288126u);r4=p;pc=t;goto out;}
L5ff303:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6288136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6288144u:goto L5ff310;
case 6288244u:goto L5ff374;
case 6288263u:goto L5ff387;
case 6288269u:goto L5ff38d;
case 6288280u:goto L5ff398;
case 6288293u:goto L5ff3a5;
case 6288304u:goto L5ff3b0;
case 6288310u:goto L5ff3b6;
case 6288318u:goto L5ff3be;
case 6288328u:goto L5ff3c8;
case 6288334u:goto L5ff3ce;
case 6288339u:goto L5ff3d3;
case 6288345u:goto L5ff3d9;
case 6288350u:goto L5ff3de;
case 6288358u:goto L5ff3e6;
case 6288364u:goto L5ff3ec;
case 6288377u:goto L5ff3f9;
case 6288384u:goto L5ff400;
case 6288394u:goto L5ff40a;
case 6288403u:goto L5ff413;
case 6288430u:goto L5ff42e;
case 6288454u:goto L5ff446;
case 6288464u:goto L5ff450;
case 6288483u:goto L5ff463;
case 6288487u:goto L5ff467;
case 6288500u:goto L5ff474;
case 6288533u:goto L5ff495;
case 6288545u:goto L5ff4a1;
case 6288617u:goto L5ff4e9;
case 6288640u:goto L5ff500;
case 6288658u:goto L5ff512;
case 6288674u:goto L5ff522;
case 6288684u:goto L5ff52c;
case 6288704u:goto L5ff540;
case 6288712u:goto L5ff548;
case 6288741u:goto L5ff565;
case 6288743u:goto L5ff567;
case 6288765u:goto L5ff57d;
case 6288782u:goto L5ff58e;
case 6288789u:goto L5ff595;
case 6288801u:goto L5ff5a1;
case 6288810u:goto L5ff5aa;
case 6288814u:goto L5ff5ae;
case 6288848u:goto L5ff5d0;
case 6288883u:goto L5ff5f3;
case 6288943u:goto L5ff62f;
case 6288952u:goto L5ff638;
case 6288968u:goto L5ff648;
case 6289001u:goto L5ff669;
case 6289008u:goto L5ff670;
case 6289022u:goto L5ff67e;
case 6289038u:goto L5ff68e;
case 6289067u:goto L5ff6ab;
case 6289078u:goto L5ff6b6;
case 6289103u:goto L5ff6cf;
case 6289110u:goto L5ff6d6;
case 6289136u:goto L5ff6f0;
case 6289155u:goto L5ff703;
case 6289163u:goto L5ff70b;
case 6289192u:goto L5ff728;
case 6289200u:goto L5ff730;
case 6289230u:goto L5ff74e;
case 6289249u:goto L5ff761;
case 6289276u:goto L5ff77c;
case 6289278u:goto L5ff77e;
case 6289288u:goto L5ff788;
case 6289299u:goto L5ff793;
case 6289315u:goto L5ff7a3;
default:goto out_flags;}
L5ff310:steps+=27;
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6288150u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6288151u);r4=p;}
r5=LD(u32,4,(264u+r4),6288152u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6288159u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6288162u);r4=p;}
r3=r1;
r7=r0;
ST(u32,4,(76u+r4),r6,6288167u);
ST(u32,4,(80u+r4),r6,6288171u);
ST(u32,4,(84u+r4),r6,6288175u);
ST(u32,4,(88u+r4),r6,6288179u);
ST(u32,4,(92u+r4),r6,6288183u);
ST(u32,4,(96u+r4),r6,6288187u);
ST(u32,4,(100u+r4),r6,6288191u);
ST(u32,4,(104u+r4),r6,6288195u);
ST(u32,4,(108u+r4),r6,6288199u);
ST(u32,4,(112u+r4),r6,6288203u);
ST(u32,4,(116u+r4),r6,6288207u);
ST(u32,4,(120u+r4),r6,6288211u);
ST(u32,4,(124u+r4),r6,6288215u);
ST(u32,4,(128u+r4),r6,6288219u);
ST(u32,4,(132u+r4),r6,6288226u);
ST(u32,4,(136u+r4),r6,6288233u);
r0=r3;
r2=r5;
L5ff374:steps+=6;
r1=LD(u32,4,(0u+r0),6288244u);
{u32 x=LD(u32,4,(76u+r4+(r1<<2)),6288246u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4+(r1<<2)),z,6288246u);}
r1=(76u+r4+(r1<<2));
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6288244u;goto out_flags;}goto L5ff374;}
L5ff387:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6288263u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff3a5;
L5ff38d:steps+=3;
r0=LD(u32,4,(288u+r4),6288269u);
ST(u32,4,(0u+r0),r6,6288276u);
ST(u32,4,(0u+r7),r6,6288278u);
L5ff398:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6288282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6288283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6288284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6288285u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6288292u);r4+=4;goto out;}
L5ff3a5:steps+=3;
r5=LD(u32,4,(0u+r7),6288293u);
ST(u32,4,(16u+r4),r5,6288295u);
r1=1u;
L5ff3b0:steps+=2;
{u32 x=LD(u32,4,(76u+r4+(r1<<2)),6288304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff3be;
L5ff3b6:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6288304u;goto out_flags;}goto L5ff3b0;}
L5ff3be:steps+=4;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r0,6288322u);
if(!cf)goto L5ff3ce;
L5ff3c8:steps+=2;
ST(u32,4,(16u+r4),r1,6288328u);
r5=r1;
L5ff3ce:steps+=1;
r2=15u;
L5ff3d3:steps+=2;
{u32 x=LD(u32,4,(76u+r4+(r2<<2)),6288339u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff3de;
L5ff3d9:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6288339u;goto out_flags;}goto L5ff3d3;}
L5ff3de:steps+=3;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6288352u);
if((cf|zf))goto L5ff3ec;
L5ff3e6:steps+=2;
ST(u32,4,(16u+r4),r2,6288358u);
r5=r2;
L5ff3ec:steps+=5;
ST(u32,4,(0u+r7),r5,6288364u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff413;
L5ff3f9:steps+=1;
r4=(0u+r4);
L5ff400:steps+=2;
{u32 x=r7,y=(LD(u32,4,(76u+r4+(r1<<2)),6288384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(sf)goto L5ff52c;
L5ff40a:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6288384u;goto out_flags;}goto L5ff400;}
L5ff413:steps+=6;
r1=(0u+(r2<<2));
ST(u32,4,(20u+r4),r1,6288410u);
r1=LD(u32,4,(76u+r4+(r1<<0)),6288414u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r7,6288420u);
if(sf)goto L5ff52c;
L5ff42e:steps+=7;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(20u+r4),6288432u);
ST(u32,4,(76u+r4+(r7<<0)),r1,6288436u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(144u+r4),r6,6288445u);
if(zf)goto L5ff463;
L5ff446:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5ff450;
L5ff450:steps+=5;
{u32 x=r1,y=(LD(u32,4,(80u+r4+(r7<<0)),6288464u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(144u+r4+(r7<<0)),r1,6288474u);
if(!zf){if(steps>=X->end){pc=6288464u;goto out_flags;}goto L5ff450;}
L5ff463:steps+=2;
r2=r3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ff467:steps+=5;
r1=LD(u32,4,(0u+r2),6288487u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,6288494u);
if(zf)goto L5ff495;
L5ff474:steps+=7;
r2=LD(u32,4,(140u+r4+(r1<<2)),6288500u);
r3=LD(u32,4,(300u+r4),6288507u);
r1=(140u+r4+(r1<<2));
ST(u32,4,(0u+r3+(r2<<2)),r7,6288521u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6288527u);
r2=LD(u32,4,(32u+r4),6288529u);
L5ff495:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(272u+r4),6288536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6288487u;goto out_flags;}goto L5ff467;}
L5ff4a1:steps+=15;
r2=LD(u32,4,(20u+r4),6288545u);
r1=LD(u32,4,(140u+r4+(r2<<0)),6288549u);
r2=LD(u32,4,(300u+r4),6288556u);
r3=r5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6288570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r1,6288574u);
ST(u32,4,(40u+r4),r6,6288581u);
ST(u32,4,(140u+r4),r6,6288585u);
ST(u32,4,(32u+r4),r2,6288592u);
ST(u32,4,(208u+r4),r6,6288596u);
ST(u32,4,(68u+r4),r6,6288603u);
ST(u32,4,(24u+r4),r6,6288607u);
if(!((sf^of)|zf))goto L5ff77e;
L5ff4e9:steps+=6;
r6=LD(u32,4,(52u+r4),6288617u);
r1=(4294967295u+r0);
r2=(76u+r4+(r0<<2));
ST(u32,4,(60u+r4),r1,6288628u);
ST(u32,4,(20u+r4),r2,6288632u);
r4=(0u+r4);
L5ff500:steps+=5;
r1=LD(u32,4,(20u+r4),6288640u);
r1=LD(u32,4,(0u+r1),6288644u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,6288648u);
if(zf)goto L5ff761;
L5ff512:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6288658u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6288658u);}
r1=(0u+r3+(r5<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ff648;
L5ff522:steps+=4;
ST(u32,4,(56u+r4),r1,6288674u);
r1=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ff548;
L5ff52c:steps+=7;
r0=4294967293u;
{u32 x=LD(u32,4,r4,6288689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6288690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6288691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6288692u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6288699u);r4+=4;goto out;}
L5ff540:steps+=2;
r5=LD(u32,4,(16u+r4),6288704u);
r1=LD(u32,4,(64u+r4),6288708u);
L5ff548:steps+=10;
r2=LD(u32,4,(44u+r4),6288712u);
{u32 x=LD(u32,4,(56u+r4),6288716u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6288716u);}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6288731u);
ST(u32,4,(64u+r4),r1,6288735u);
if((cf|zf))goto L5ff567;
L5ff565:steps+=1;
r2=r5;
L5ff567:steps+=8;
r5=LD(u32,4,(36u+r4),6288743u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ff5ae;
L5ff57d:steps+=6;
r5=LD(u32,4,(20u+r4),6288765u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),6288772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff5aa;
L5ff58e:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff5aa;
L5ff595:steps+=5;
r7=LD(u32,4,(4u+r5),6288789u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ff5aa;
L5ff5a1:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6288789u;goto out_flags;}goto L5ff595;}
L5ff5aa:steps+=1;
r7=LD(u32,4,(24u+r4),6288810u);
L5ff5ae:steps+=8;
r0=LD(u32,4,(296u+r4),6288814u);
r0=LD(u32,4,(0u+r0),6288821u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(24u+r4),r2,6288830u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ff7a3;
L5ff5d0:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(292u+r4),6288850u);
r5=(0u+r5+(r0<<3));
r0=LD(u32,4,(296u+r4),6288861u);
ST(u32,4,(68u+r4),r5,6288868u);
ST(u32,4,(208u+r4+(r7<<2)),r5,6288872u);
ST(u32,4,(0u+r0),r2,6288879u);
if(zf)goto L5ff62f;
L5ff5f3:steps+=17;
r6=LD(u32,4,(40u+r4),6288883u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6288887u)))<<0)&255u);
r0=r6;
ST(u8,1,(48u+r4),((r1>>0)&255u),6288893u);
r1=LD(u32,4,(64u+r4),6288897u);
ST(u32,4,(140u+r4+(r7<<2)),r6,6288901u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(204u+r4+(r7<<2)),6288910u);
r6=r5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(49u+r4),((r2>>0)&255u),6288921u);
r2=LD(u32,4,(48u+r4),6288925u);
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1+(r0<<3)),r2,6288934u);
ST(u32,4,(4u+r1+(r0<<3)),r6,6288937u);
goto L5ff638;
L5ff62f:steps+=2;
r0=LD(u32,4,(288u+r4),6288943u);
ST(u32,4,(0u+r0),r5,6288950u);
L5ff638:steps+=4;
r1=LD(u32,4,(56u+r4),6288952u);
r0=LD(u32,4,(28u+r4),6288956u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6288704u;goto out_flags;}goto L5ff540;}
L5ff648:steps+=9;
r1=LD(u32,4,(300u+r4),6288968u);
r5=LD(u32,4,(32u+r4),6288975u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(49u+r4),((r2>>0)&255u),6288983u);
r2=LD(u32,4,(272u+r4),6288987u);
r1=(0u+r1+(r2<<2));
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ff670;
L5ff669:steps+=2;
ST(u8,1,(48u+r4),192u,6289001u);
goto L5ff6b6;
L5ff670:steps+=4;
r6=LD(u32,4,(0u+r5),6289008u);
r1=LD(u32,4,(276u+r4),6289011u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff68e;
L5ff67e:steps+=5;
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(160u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(96u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5ff6ab;
L5ff68e:steps+=8;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(284u+r4),6289040u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r1<<0)),6289051u)))<<0)&255u);
r1=LD(u32,4,(280u+r4),6289054u);
r6=LD(u32,4,(0u+r6+(r1<<0)),6289061u);
{u32 x=((r2>>0)&255u),y=(80u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L5ff6ab:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r5,6289070u);
ST(u8,1,(48u+r4),((r2>>0)&255u),6289074u);
L5ff6b6:steps+=9;
r1=r0;
r0=LD(u32,4,(40u+r4),6289080u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6289097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ff6f0;
L5ff6cf:steps+=2;
r1=LD(u32,4,(68u+r4),6289103u);
r1=(0u+r1+(r0<<3));
L5ff6d6:steps+=8;
r5=LD(u32,4,(48u+r4),6289110u);
ST(u32,4,(0u+r1),r5,6289114u);
r5=(0u+(r2<<3));
ST(u32,4,(4u+r1),r6,6289123u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6289130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6289110u;goto out_flags;}goto L5ff6d6;}
L5ff6f0:steps+=6;
r1=LD(u32,4,(60u+r4),6289136u);
r2=LD(u32,4,(40u+r4),6289140u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff70b;
L5ff703:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6289155u;goto out_flags;}goto L5ff703;}
L5ff70b:steps+=9;
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r2,6289174u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4+(r7<<2)),6289183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff74e;
L5ff728:steps+=1;
goto L5ff730;
L5ff730:steps+=9;
{u32 x=r3,y=(LD(u32,4,(16u+r4),6289200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4+(r7<<2)),6289221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6289200u;goto out_flags;}goto L5ff730;}
L5ff74e:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6289230u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),6289235u);
r0=LD(u32,4,(28u+r4),6289239u);
if(!zf){if(steps>=X->end){pc=6288658u;goto out_flags;}goto L5ff512;}
L5ff761:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6289249u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6289249u);}
{u32 x=LD(u32,4,(60u+r4),6289254u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6289254u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6289262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6289266u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6288640u;goto out_flags;}goto L5ff500;}
L5ff77c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5ff77e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6289278u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6288280u;goto out_flags;}goto L5ff398;}
L5ff788:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6289288u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6288280u;goto out_flags;}goto L5ff398;}
L5ff793:steps+=7;
r0=4294967291u;
{u32 x=LD(u32,4,r4,6289304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289306u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6289307u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289314u);r4+=4;goto out;}
L5ff7a3:steps+=7;
{u32 x=LD(u32,4,r4,6289315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289317u);r4+=4;r5=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6289323u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289344u:goto L5ff7c0;
case 6289375u:goto L5ff7df;
case 6289384u:goto L5ff7e8;
case 6289394u:goto L5ff7f2;
case 6289429u:goto L5ff815;
case 6289439u:goto L5ff81f;
case 6289448u:goto L5ff828;
case 6289453u:goto L5ff82d;
case 6289459u:goto L5ff833;
case 6289471u:goto L5ff83f;
case 6289481u:goto L5ff849;
default:goto out_flags;}
L5ff7c0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r3),6289347u);
r1=LD(u32,4,(32u+r3),6289350u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289353u);r4=p;}
r5=LD(u32,4,(20u+r4),6289354u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289359u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6289360u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6289362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289364u);r4=p;}
ST(u32,4,(28u+r4),0u,6289365u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6289375u,6289373u);r4=p;pc=t;goto out;}
L5ff7df:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff7f2;
L5ff7e8:steps+=6;
r0=(4294967292u+r6);
{u32 x=LD(u32,4,r4,6289387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289389u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289393u);r4+=4;goto out;}
L5ff7f2:steps+=14;
r0=LD(u32,4,(36u+r4),6289394u);
r1=LD(u32,4,(32u+r4),6289398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289402u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289409u);r4=p;}
r1=LD(u32,4,(40u+r4),6289410u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289414u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6289416u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6289418u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6289420u);r4=p;}
r0=r5;
{u32 t=6288144u,p=r4-4;ST(u32,4,p,6289429u,6289424u);r4=p;pc=t;goto out;}
L5ff815:steps+=4;
r7=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff828;
L5ff81f:steps+=2;
ST(u32,4,(24u+r3),7399856u,6289439u);
goto L5ff83f;
L5ff828:steps+=2;
{u32 x=r7,y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff833;
L5ff82d:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6289453u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff83f;
L5ff833:steps+=2;
ST(u32,4,(24u+r3),7399896u,6289459u);
r7=4294967293u;
L5ff83f:steps+=5;
r2=LD(u32,4,(40u+r3),6289471u);
r0=LD(u32,4,(36u+r3),6289474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289478u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6289481u,6289479u);r4=p;pc=t;goto out;}
L5ff849:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6289486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289488u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289504u:goto L5ff860;
case 6289538u:goto L5ff882;
case 6289547u:goto L5ff88b;
case 6289557u:goto L5ff895;
case 6289602u:goto L5ff8c2;
case 6289615u:goto L5ff8cf;
case 6289627u:goto L5ff8db;
case 6289675u:goto L5ff90b;
case 6289684u:goto L5ff914;
case 6289692u:goto L5ff91c;
case 6289700u:goto L5ff924;
case 6289710u:goto L5ff92e;
case 6289722u:goto L5ff93a;
case 6289727u:goto L5ff93f;
case 6289744u:goto L5ff950;
case 6289756u:goto L5ff95c;
case 6289761u:goto L5ff961;
case 6289783u:goto L5ff977;
case 6289795u:goto L5ff983;
case 6289800u:goto L5ff988;
case 6289812u:goto L5ff994;
case 6289822u:goto L5ff99e;
case 6289834u:goto L5ff9aa;
case 6289839u:goto L5ff9af;
case 6289848u:goto L5ff9b8;
case 6289853u:goto L5ff9bd;
case 6289865u:goto L5ff9c9;
case 6289875u:goto L5ff9d3;
default:goto out_flags;}
L5ff860:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(40u+r3),6289507u);
r1=LD(u32,4,(32u+r3),6289510u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289513u);r4=p;}
r5=LD(u32,4,(16u+r4),6289514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289519u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6289520u);r4=p;}
{u32 x=288u,p=r4-4;ST(u32,4,p,x,6289522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289527u);r4=p;}
ST(u32,4,(28u+r4),0u,6289528u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6289538u,6289536u);r4=p;pc=t;goto out;}
L5ff882:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff895;
L5ff88b:steps+=6;
r0=(4294967292u+r6);
{u32 x=LD(u32,4,r4,6289550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289552u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289556u);r4+=4;goto out;}
L5ff895:steps+=14;
r0=LD(u32,4,(52u+r4),6289557u);
r1=LD(u32,4,(44u+r4),6289561u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289565u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289571u);r4=p;}
r0=LD(u32,4,(48u+r4),6289572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289576u);r4=p;}
r1=LD(u32,4,(48u+r4),6289577u);
{u32 x=7255232u,p=r4-4;ST(u32,4,p,x,6289581u);r4=p;}
{u32 x=7255096u,p=r4-4;ST(u32,4,p,x,6289586u);r4=p;}
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6289591u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289596u);r4=p;}
{u32 t=6288144u,p=r4-4;ST(u32,4,p,6289602u,6289597u);r4=p;pc=t;goto out;}
L5ff8c2:steps+=4;
r7=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff9aa;
L5ff8cf:steps+=3;
r2=LD(u32,4,(36u+r4),6289615u);
{u32 x=LD(u32,4,(0u+r2),6289619u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff9bd;
L5ff8db:steps+=16;
r1=LD(u32,4,(52u+r4),6289627u);
r2=LD(u32,4,(48u+r4),6289631u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289635u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289640u);r4=p;}
r0=LD(u32,4,(36u+r4),6289641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289645u);r4=p;}
r1=LD(u32,4,(44u+r4),6289646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289650u);r4=p;}
{u32 x=7255496u,p=r4-4;ST(u32,4,p,x,6289651u);r4=p;}
{u32 x=7255376u,p=r4-4;ST(u32,4,p,x,6289656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6289661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289662u);r4=p;}
r0=LD(u32,4,(72u+r4),6289663u);
r1=(0u+r1+(r5<<2));
{u32 t=6288144u,p=r4-4;ST(u32,4,p,6289675u,6289670u);r4=p;pc=t;goto out;}
L5ff90b:steps+=4;
r7=r0;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff93a;
L5ff914:steps+=3;
r2=LD(u32,4,(40u+r4),6289684u);
{u32 x=LD(u32,4,(0u+r2),6289688u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff924;
L5ff91c:steps+=2;
{u32 x=r5,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ff988;
L5ff924:steps+=5;
r0=LD(u32,4,(40u+r3),6289700u);
r1=LD(u32,4,(36u+r3),6289703u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6289707u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6289710u,6289708u);r4=p;pc=t;goto out;}
L5ff92e:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6289715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289717u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289721u);r4+=4;goto out;}
L5ff93a:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff95c;
L5ff93f:steps+=6;
r2=LD(u32,4,(40u+r3),6289727u);
r0=LD(u32,4,(36u+r3),6289730u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289734u);r4=p;}
ST(u32,4,(24u+r3),7400000u,6289735u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6289744u,6289742u);r4=p;pc=t;goto out;}
L5ff950:steps+=7;
r0=r7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6289749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289751u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289755u);r4+=4;goto out;}
L5ff95c:steps+=2;
{u32 x=r7,y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff983;
L5ff961:steps+=7;
r2=LD(u32,4,(40u+r3),6289761u);
r0=LD(u32,4,(36u+r3),6289764u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289767u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289768u);r4=p;}
ST(u32,4,(24u+r3),7400032u,6289769u);
r7=4294967293u;
{u32 t=r0,p=r4-4;ST(u32,4,p,6289783u,6289781u);r4=p;pc=t;goto out;}
L5ff977:steps+=7;
r0=r7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6289788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289790u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289794u);r4+=4;goto out;}
L5ff983:steps+=2;
{u32 x=r7,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff994;
L5ff988:steps+=2;
ST(u32,4,(24u+r3),7400060u,6289800u);
r7=4294967293u;
L5ff994:steps+=5;
r2=LD(u32,4,(40u+r3),6289812u);
r0=LD(u32,4,(36u+r3),6289815u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6289819u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6289822u,6289820u);r4=p;pc=t;goto out;}
L5ff99e:steps+=7;
r0=r7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6289827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289829u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289833u);r4+=4;goto out;}
L5ff9aa:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ff9b8;
L5ff9af:steps+=2;
ST(u32,4,(24u+r3),7399932u,6289839u);
goto L5ff9c9;
L5ff9b8:steps+=2;
{u32 x=r7,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ff9c9;
L5ff9bd:steps+=2;
ST(u32,4,(24u+r3),7399968u,6289853u);
r7=4294967293u;
L5ff9c9:steps+=5;
r1=LD(u32,4,(40u+r3),6289865u);
r2=LD(u32,4,(36u+r3),6289868u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6289871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289872u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6289875u,6289873u);r4=p;pc=t;goto out;}
L5ff9d3:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6289880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6289881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6289882u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6289886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ff9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289888u:goto L5ff9e0;
default:goto out_flags;}
L5ff9e0:steps+=7;
ST(u32,4,(0u+r0),9u,6289888u);
r0=LD(u32,4,(4u+r4),6289894u);
ST(u32,4,(0u+r0),7730064u,6289898u);
ST(u32,4,(0u+r1),5u,6289904u);
ST(u32,4,(0u+r2),7725968u,6289910u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6289918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ffa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6289920u:goto L5ffa00;
case 6289940u:goto L5ffa14;
case 6289943u:goto L5ffa17;
case 6289952u:goto L5ffa20;
case 6289954u:goto L5ffa22;
case 6289958u:goto L5ffa26;
case 6289965u:goto L5ffa2d;
case 6289973u:goto L5ffa35;
case 6289988u:goto L5ffa44;
case 6289996u:goto L5ffa4c;
case 6290005u:goto L5ffa55;
case 6290017u:goto L5ffa61;
case 6290033u:goto L5ffa71;
case 6290041u:goto L5ffa79;
case 6290044u:goto L5ffa7c;
case 6290056u:goto L5ffa88;
case 6290058u:goto L5ffa8a;
case 6290062u:goto L5ffa8e;
case 6290069u:goto L5ffa95;
case 6290077u:goto L5ffa9d;
case 6290092u:goto L5ffaac;
case 6290100u:goto L5ffab4;
case 6290109u:goto L5ffabd;
case 6290121u:goto L5ffac9;
case 6290130u:goto L5ffad2;
default:goto out_flags;}
L5ffa00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289920u);r4=p;}
r0=LD(u32,4,(12u+r7),6289921u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289924u);r4=p;}
r3=LD(u32,4,(52u+r6),6289925u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289928u);r4=p;}
r5=LD(u32,4,(48u+r6),6289929u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6289934u);
if((cf|zf))goto L5ffa17;
L5ffa14:steps+=1;
r3=LD(u32,4,(44u+r6),6289940u);
L5ffa17:steps+=4;
r0=LD(u32,4,(16u+r7),6289943u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ffa22;
L5ffa20:steps+=1;
r3=r0;
L5ffa22:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffa35;
L5ffa26:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6289958u),y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ffa35;
L5ffa2d:steps+=1;
ST(u32,4,(16u+r4),0u,6289965u);
L5ffa35:steps+=6;
{u32 x=LD(u32,4,(20u+r7),6289973u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,6289973u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r7),r0,6289978u);
r0=LD(u32,4,(56u+r6),6289981u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffa55;
L5ffa44:steps+=5;
r1=LD(u32,4,(60u+r6),6289988u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6289991u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6289992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6289993u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6289996u,6289994u);r4=p;pc=t;goto out;}
L5ffa4c:steps+=3;
ST(u32,4,(60u+r6),r0,6289996u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6290002u);
L5ffa55:steps+=5;
r2=LD(u32,4,(8u+r4),6290005u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6290010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290011u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6290017u,6290012u);r4=p;pc=t;goto out;}
L5ffa61:steps+=6;
r0=LD(u32,4,(44u+r6),6290017u);
{u32 x=LD(u32,4,(20u+r4),6290020u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6290020u);}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ffad2;
L5ffa71:steps+=3;
{u32 x=LD(u32,4,(52u+r6),6290033u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r6),6290036u);
if(!zf)goto L5ffa7c;
L5ffa79:steps+=1;
ST(u32,4,(52u+r6),r5,6290041u);
L5ffa7c:steps+=5;
r3=LD(u32,4,(52u+r6),6290044u);
r0=LD(u32,4,(16u+r7),6290047u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ffa8a;
L5ffa88:steps+=1;
r3=r0;
L5ffa8a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffa9d;
L5ffa8e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6290062u),y=(4294967291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ffa9d;
L5ffa95:steps+=1;
ST(u32,4,(16u+r4),0u,6290069u);
L5ffa9d:steps+=6;
{u32 x=LD(u32,4,(20u+r7),6290077u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,6290077u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r7),r0,6290082u);
r0=LD(u32,4,(56u+r6),6290085u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffabd;
L5ffaac:steps+=5;
r1=LD(u32,4,(60u+r6),6290092u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290095u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6290096u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290097u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6290100u,6290098u);r4=p;pc=t;goto out;}
L5ffab4:steps+=3;
ST(u32,4,(60u+r6),r0,6290100u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6290106u);
L5ffabd:steps+=5;
r2=LD(u32,4,(8u+r4),6290109u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6290114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290115u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6290121u,6290116u);r4=p;pc=t;goto out;}
L5ffac9:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6290121u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6290121u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5ffad2:steps+=8;
r0=LD(u32,4,(8u+r4),6290130u);
ST(u32,4,(12u+r7),r0,6290134u);
r0=LD(u32,4,(16u+r4),6290137u);
ST(u32,4,(48u+r6),r5,6290141u);
{u32 x=LD(u32,4,r4,6290144u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6290145u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6290146u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6290147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ffaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6290160u:goto L5ffaf0;
case 6290173u:goto L5ffafd;
case 6290180u:goto L5ffb04;
case 6290214u:goto L5ffb26;
default:goto out_flags;}
L5ffaf0:steps+=6;
r1=LD(u32,4,(40u+r0),6290160u);
r2=LD(u32,4,(32u+r0),6290163u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6290166u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6290168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290170u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6290173u,6290171u);r4=p;pc=t;goto out;}
L5ffafd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffb26;
L5ffb04:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6290180u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6290184u)))<<0)&255u);
ST(u8,1,(16u+r0),((r1>>0)&255u),6290188u);
r1=LD(u32,4,(12u+r4),6290191u);
ST(u8,1,(17u+r0),((r2>>0)&255u),6290195u);
r2=LD(u32,4,(16u+r4),6290198u);
ST(u32,4,(0u+r0),0u,6290202u);
ST(u32,4,(20u+r0),r1,6290208u);
ST(u32,4,(24u+r0),r2,6290211u);
L5ffb26:steps+=1;
{pc=LD(u32,4,r4,6290214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ffb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6290224u:goto L5ffb30;
case 6290271u:goto L5ffb5f;
case 6290278u:goto L5ffb66;
case 6290283u:goto L5ffb6b;
case 6290298u:goto L5ffb7a;
case 6290304u:goto L5ffb80;
case 6290311u:goto L5ffb87;
case 6290322u:goto L5ffb92;
case 6290333u:goto L5ffb9d;
case 6290391u:goto L5ffbd7;
case 6290427u:goto L5ffbfb;
case 6290434u:goto L5ffc02;
case 6290439u:goto L5ffc07;
case 6290447u:goto L5ffc0f;
case 6290474u:goto L5ffc2a;
case 6290497u:goto L5ffc41;
case 6290512u:goto L5ffc50;
case 6290523u:goto L5ffc5b;
case 6290562u:goto L5ffc82;
case 6290610u:goto L5ffcb2;
case 6290635u:goto L5ffccb;
case 6290639u:goto L5ffccf;
case 6290674u:goto L5ffcf2;
case 6290678u:goto L5ffcf6;
case 6290711u:goto L5ffd17;
case 6290723u:goto L5ffd23;
case 6290738u:goto L5ffd32;
case 6290753u:goto L5ffd41;
case 6290764u:goto L5ffd4c;
case 6290803u:goto L5ffd73;
case 6290852u:goto L5ffda4;
case 6290856u:goto L5ffda8;
case 6290867u:goto L5ffdb3;
case 6290878u:goto L5ffdbe;
case 6290917u:goto L5ffde5;
case 6290963u:goto L5ffe13;
case 6290998u:goto L5ffe36;
case 6291006u:goto L5ffe3e;
case 6291030u:goto L5ffe56;
case 6291045u:goto L5ffe65;
case 6291056u:goto L5ffe70;
case 6291095u:goto L5ffe97;
case 6291129u:goto L5ffeb9;
case 6291147u:goto L5ffecb;
case 6291168u:goto L5ffee0;
case 6291176u:goto L5ffee8;
case 6291194u:goto L5ffefa;
case 6291200u:goto L5fff00;
case 6291208u:goto L5fff08;
case 6291215u:goto L5fff0f;
case 6291225u:goto L5fff19;
case 6291231u:goto L5fff1f;
case 6291238u:goto L5fff26;
case 6291243u:goto L5fff2b;
case 6291247u:goto L5fff2f;
case 6291260u:goto L5fff3c;
case 6291277u:goto L5fff4d;
case 6291284u:goto L5fff54;
case 6291289u:goto L5fff59;
case 6291300u:goto L5fff64;
case 6291310u:goto L5fff6e;
case 6291316u:goto L5fff74;
case 6291323u:goto L5fff7b;
case 6291330u:goto L5fff82;
case 6291334u:goto L5fff86;
case 6291342u:goto L5fff8e;
case 6291384u:goto L5fffb8;
case 6291391u:goto L5fffbf;
case 6291409u:goto L5fffd1;
case 6291414u:goto L5fffd6;
case 6291422u:goto L5fffde;
case 6291429u:goto L5fffe5;
case 6291439u:goto L5fffef;
case 6291445u:goto L5ffff5;
case 6291452u:goto L5ffffc;
case 6291455u:goto L5fffff;
case 6291456u:goto L600000;
case 6291457u:goto L600001;
case 6291461u:goto L600005;
case 6291474u:goto L600012;
case 6291491u:goto L600023;
case 6291498u:goto L60002a;
case 6291503u:goto L60002f;
case 6291514u:goto L60003a;
case 6291524u:goto L600044;
case 6291530u:goto L60004a;
case 6291537u:goto L600051;
case 6291544u:goto L600058;
case 6291548u:goto L60005c;
case 6291556u:goto L600064;
case 6291583u:goto L60007f;
case 6291587u:goto L600083;
case 6291593u:goto L600089;
case 6291608u:goto L600098;
case 6291610u:goto L60009a;
case 6291627u:goto L6000ab;
case 6291634u:goto L6000b2;
case 6291644u:goto L6000bc;
case 6291655u:goto L6000c7;
case 6291694u:goto L6000ee;
case 6291705u:goto L6000f9;
case 6291722u:goto L60010a;
case 6291753u:goto L600129;
case 6291758u:goto L60012e;
case 6291769u:goto L600139;
case 6291782u:goto L600146;
case 6291793u:goto L600151;
case 6291816u:goto L600168;
case 6291826u:goto L600172;
case 6291833u:goto L600179;
default:goto out_flags;}
L5ffb30:steps+=19;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6290227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6290228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290229u);r4=p;}
r6=r1;
r2=LD(u32,4,(32u+r6),6290232u);
r1=LD(u32,4,(4u+r6),6290235u);
r3=LD(u32,4,(28u+r6),6290238u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290241u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6290244u);
r5=LD(u32,4,(0u+r7),6290247u);
ST(u32,4,(24u+r4),r0,6290249u);
r0=LD(u32,4,(48u+r6),6290253u);
ST(u32,4,(16u+r4),r2,6290256u);
r2=LD(u32,4,(52u+r6),6290260u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6290265u);
if(!cf)goto L5ffb66;
L5ffb5f:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ffb6b;
L5ffb66:steps+=2;
r0=LD(u32,4,(44u+r6),6290278u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ffb6b:steps+=4;
r1=LD(u32,4,(0u+r1),6290283u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6290288u);
if(!(cf|zf))goto L600098;
L5ffb7a:steps+=1;
r3=(0u+r3);
L5ffb80:steps+=1;
{pc=LD(u32,4,(6291864u+(r1<<2)),6290304u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5ffb87:steps+=2;
{u32 x=r0,y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ffc2a;
L5ffb92:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6290322u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ffc2a;
L5ffb9d:steps+=22;
r0=LD(u32,4,(16u+r4),6290333u);
r1=LD(u32,4,(24u+r4),6290337u);
ST(u32,4,(32u+r6),r0,6290341u);
ST(u32,4,(28u+r6),r3,6290344u);
r0=r5;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6290349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r1,6290351u);
{u32 x=LD(u32,4,(8u+r7),6290354u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6290354u);}
r0=LD(u32,4,(20u+r4),6290357u);
ST(u32,4,(0u+r7),r5,6290361u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6290363u);r4=p;}
ST(u32,4,(52u+r6),r2,6290364u);
r1=LD(u32,4,(24u+r0),6290367u);
r2=LD(u32,4,(20u+r0),6290370u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6290373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290374u);r4=p;}
r1=LD(u8,1,(17u+r0),6290375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290379u);r4=p;}
r2=LD(u8,1,(16u+r0),6290380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6290384u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6290385u);r4=p;}
{u32 t=6310272u,p=r4-4;ST(u32,4,p,6290391u,6290386u);r4=p;pc=t;goto out;}
L5ffbd7:steps+=12;
r1=LD(u32,4,(4u+r7),6290391u);
r2=LD(u32,4,(32u+r6),6290394u);
r5=LD(u32,4,(0u+r7),6290397u);
r3=LD(u32,4,(28u+r6),6290399u);
ST(u32,4,(48u+r4),r1,6290402u);
r1=LD(u32,4,(48u+r6),6290406u);
ST(u32,4,(40u+r4),r2,6290409u);
r2=LD(u32,4,(52u+r6),6290413u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6290421u);
if(!cf)goto L5ffc02;
L5ffbfb:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5ffc07;
L5ffc02:steps+=2;
r1=LD(u32,4,(44u+r6),6290434u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ffc07:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6290441u);
if(zf)goto L5ffc2a;
L5ffc0f:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6290452u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(7u+r1+(r1<<0));
ST(u32,4,(0u+r0),r1,6290463u);
r0=LD(u32,4,(28u+r4),6290465u);
goto L600089;
L5ffc2a:steps+=6;
r0=LD(u32,4,(20u+r4),6290474u);
r1=LD(u8,1,(16u+r0),6290478u);
ST(u32,4,(12u+r0),r1,6290482u);
r1=LD(u32,4,(20u+r0),6290485u);
ST(u32,4,(8u+r0),r1,6290488u);
ST(u32,4,(0u+r0),1u,6290491u);
L5ffc41:steps+=5;
r0=LD(u32,4,(20u+r4),6290497u);
r0=LD(u32,4,(12u+r0),6290501u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6290506u);
if(!cf)goto L5ffc82;
L5ffc50:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6290512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6000c7;
L5ffc5b:steps+=11;
r0=LD(u8,1,(0u+r5),6290523u);
{u32 x=LD(u32,4,(24u+r4),6290527u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6290527u);}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),0u,6290542u);
{u32 x=LD(u32,4,(16u+r4),6290550u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290550u);}
r0=LD(u32,4,(32u+r4),6290554u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6290512u;goto out_flags;}goto L5ffc50;}
L5ffc82:steps+=14;
r1=LD(u32,4,(7725872u+(r0<<2)),6290562u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6290569u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6290573u);
r0=LD(u32,4,(8u+r0),6290577u);
r0=(0u+r0+(r1<<3));
r1=LD(u8,1,(1u+r0),6290583u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(16u+r4),6290587u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290587u);}}
r1=r0;
ST(u32,4,(32u+r4),r0,6290593u);
r0=LD(u8,1,(1u+r1),6290597u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(0u+r1),6290603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ffccb;
L5ffcb2:steps+=6;
r0=LD(u32,4,(20u+r4),6290610u);
r1=LD(u32,4,(4u+r1),6290614u);
ST(u32,4,(8u+r0),r1,6290617u);
ST(u32,4,(0u+r0),6u,6290620u);
r0=LD(u32,4,(28u+r4),6290626u);
goto L600089;
L5ffccb:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffcf2;
L5ffccf:steps+=9;
r1=LD(u32,4,(20u+r4),6290639u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6290646u);
r0=LD(u32,4,(32u+r4),6290649u);
r0=LD(u32,4,(4u+r0),6290653u);
ST(u32,4,(4u+r1),r0,6290656u);
r0=LD(u32,4,(28u+r4),6290659u);
ST(u32,4,(0u+r1),2u,6290663u);
goto L600089;
L5ffcf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ffd17;
L5ffcf6:steps+=9;
r1=LD(u32,4,(20u+r4),6290678u);
ST(u32,4,(12u+r1),r0,6290682u);
r0=LD(u32,4,(32u+r4),6290685u);
r1=LD(u32,4,(4u+r0),6290689u);
r0=(0u+r0+(r1<<3));
r1=LD(u32,4,(20u+r4),6290695u);
ST(u32,4,(8u+r1),r0,6290699u);
r0=LD(u32,4,(28u+r4),6290702u);
goto L600089;
L5ffd17:steps+=3;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6290713u);
if(zf)goto L6000f9;
L5ffd23:steps+=3;
ST(u32,4,(0u+r0),7u,6290723u);
r0=LD(u32,4,(28u+r4),6290729u);
goto L600089;
L5ffd32:steps+=5;
r1=LD(u32,4,(20u+r4),6290738u);
r0=LD(u32,4,(8u+r1),6290742u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6290747u);
if(!cf)goto L5ffd73;
L5ffd41:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6290753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6000c7;
L5ffd4c:steps+=11;
r0=LD(u8,1,(0u+r5),6290764u);
{u32 x=LD(u32,4,(24u+r4),6290768u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6290768u);}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),0u,6290783u);
{u32 x=LD(u32,4,(16u+r4),6290791u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290791u);}
r0=LD(u32,4,(32u+r4),6290795u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6290753u;goto out_flags;}goto L5ffd41;}
L5ffd73:steps+=13;
r1=LD(u32,4,(7725872u+(r0<<2)),6290803u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6290810u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6290814u);
{u32 x=LD(u32,4,(4u+r0),6290818u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6290818u);}
r1=LD(u32,4,(32u+r4),6290821u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(16u+r4),6290825u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290825u);}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(17u+r0),6290831u);
ST(u32,4,(12u+r0),r1,6290835u);
r1=LD(u32,4,(24u+r0),6290838u);
ST(u32,4,(8u+r0),r1,6290841u);
ST(u32,4,(0u+r0),3u,6290844u);
goto L5ffda8;
L5ffda4:steps+=1;
r0=LD(u32,4,(20u+r4),6290852u);
L5ffda8:steps+=4;
r0=LD(u32,4,(12u+r0),6290856u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6290861u);
if(!cf)goto L5ffde5;
L5ffdb3:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6290867u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6000c7;
L5ffdbe:steps+=11;
r0=LD(u8,1,(0u+r5),6290878u);
{u32 x=LD(u32,4,(24u+r4),6290882u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6290882u);}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),0u,6290897u);
{u32 x=LD(u32,4,(16u+r4),6290905u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290905u);}
r0=LD(u32,4,(32u+r4),6290909u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6290867u;goto out_flags;}goto L5ffdb3;}
L5ffde5:steps+=13;
r1=LD(u32,4,(7725872u+(r0<<2)),6290917u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6290924u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6290928u);
r0=LD(u32,4,(8u+r0),6290932u);
r0=(0u+r0+(r1<<3));
r1=LD(u8,1,(1u+r0),6290938u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(16u+r4),6290942u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6290942u);}}
r1=LD(u8,1,(1u+r0),6290946u);
ST(u32,4,(32u+r4),r0,6290950u);
r0=LD(u8,1,(0u+r0),6290954u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ffe36;
L5ffe13:steps+=9;
r1=LD(u32,4,(20u+r4),6290963u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6290970u);
r0=LD(u32,4,(32u+r4),6290973u);
r0=LD(u32,4,(4u+r0),6290977u);
ST(u32,4,(12u+r1),r0,6290980u);
r0=LD(u32,4,(28u+r4),6290983u);
ST(u32,4,(0u+r1),4u,6290987u);
goto L600089;
L5ffe36:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6290678u;goto out_flags;}goto L5ffcf6;}
L5ffe3e:steps+=5;
r0=LD(u32,4,(20u+r4),6291006u);
ST(u32,4,(0u+r0),9u,6291010u);
ST(u32,4,(24u+r7),7400124u,6291016u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6291023u);r4=p;}
goto L60009a;
L5ffe56:steps+=5;
r0=LD(u32,4,(20u+r4),6291030u);
r0=LD(u32,4,(8u+r0),6291034u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6291039u);
if(!cf)goto L5ffe97;
L5ffe65:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6291045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6000c7;
L5ffe70:steps+=11;
r0=LD(u8,1,(0u+r5),6291056u);
{u32 x=LD(u32,4,(24u+r4),6291060u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6291060u);}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(48u+r4),0u,6291075u);
{u32 x=LD(u32,4,(16u+r4),6291083u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6291083u);}
r0=LD(u32,4,(32u+r4),6291087u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6291045u;goto out_flags;}goto L5ffe65;}
L5ffe97:steps+=8;
r1=LD(u32,4,(7725872u+(r0<<2)),6291095u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6291102u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6291106u);
{u32 x=LD(u32,4,(12u+r0),6291110u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,6291110u);}
r1=LD(u32,4,(32u+r4),6291113u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u32,4,(16u+r4),6291117u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6291117u);}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),5u,6291123u);
L5ffeb9:steps+=7;
r0=LD(u32,4,(40u+r6),6291129u);
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6291136u);
r0=LD(u32,4,(12u+r0),6291140u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ffee0;
L5ffecb:steps+=7;
r0=LD(u32,4,(44u+r6),6291147u);
{u32 x=r0,y=(LD(u32,4,(40u+r6),6291150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6291153u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),6291157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6291162u);
goto L5ffee8;
L5ffee0:steps+=3;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,6291172u);
L5ffee8:steps+=4;
r1=LD(u32,4,(20u+r4),6291176u);
{u32 x=LD(u32,4,(4u+r1),6291180u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6291184u);
if(zf)goto L600083;
L5ffefa:steps+=1;
r3=(0u+r3);
L5fff00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fff8e;
L5fff08:steps+=3;
r0=LD(u32,4,(44u+r6),6291208u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fff2f;
L5fff0f:steps+=4;
r0=LD(u32,4,(48u+r6),6291215u);
r1=LD(u32,4,(40u+r6),6291218u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fff2f;
L5fff19:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fff26;
L5fff1f:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fff2b;
L5fff26:steps+=2;
r0=LD(u32,4,(44u+r6),6291238u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fff2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fff8e;
L5fff2f:steps+=4;
ST(u32,4,(52u+r6),r2,6291247u);
r2=LD(u32,4,(48u+r4),6291250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291254u);r4=p;}
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6291260u,6291255u);r4=p;pc=t;goto out;}
L5fff3c:steps+=6;
r2=LD(u32,4,(52u+r6),6291260u);
ST(u32,4,(52u+r4),r0,6291263u);
r0=LD(u32,4,(48u+r6),6291267u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fff54;
L5fff4d:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fff59;
L5fff54:steps+=2;
r0=LD(u32,4,(44u+r6),6291284u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fff59:steps+=4;
r1=LD(u32,4,(44u+r6),6291289u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6291294u);
if(!zf)goto L5fff86;
L5fff64:steps+=4;
r1=LD(u32,4,(40u+r6),6291300u);
r0=LD(u32,4,(48u+r6),6291303u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fff82;
L5fff6e:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fff7b;
L5fff74:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fff86;
L5fff7b:steps+=3;
r0=LD(u32,4,(44u+r6),6291323u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fff86;
L5fff82:steps+=1;
r0=LD(u32,4,(28u+r4),6291330u);
L5fff86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60010a;
L5fff8e:steps+=12;
r1=LD(u32,4,(36u+r4),6291342u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6291346u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6291348u);
r1=LD(u32,4,(36u+r4),6291350u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(44u+r6),6291363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,6291366u);
ST(u32,4,(36u+r4),r1,6291374u);
ST(u32,4,(28u+r4),r0,6291378u);
if(!zf)goto L5fffbf;
L5fffb8:steps+=2;
r1=LD(u32,4,(40u+r6),6291384u);
ST(u32,4,(36u+r4),r1,6291387u);
L5fffbf:steps+=4;
r1=LD(u32,4,(20u+r4),6291391u);
{u32 x=LD(u32,4,(4u+r1),6291395u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6291395u);}
{u32 x=LD(u32,4,(4u+r1),6291399u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6291200u;goto out_flags;}goto L5fff00;}
L5fffd1:steps+=1;
goto L600083;
L5fffd6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600064;
L5fffde:steps+=3;
r0=LD(u32,4,(44u+r6),6291422u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600005;
L5fffe5:steps+=4;
r0=LD(u32,4,(48u+r6),6291429u);
r1=LD(u32,4,(40u+r6),6291432u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L600005;
L5fffef:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ffffc;
L5ffff5:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L600001;
L5ffffc:steps+=1;
r0=LD(u32,4,(44u+r6),6291452u);
L5fffff:steps+=1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L600001;
L600000:steps+=1;
{pc=LD(u32,4,r4,6291456u);r4+=49289;goto out;}
L600001:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600064;
L600005:steps+=4;
ST(u32,4,(52u+r6),r2,6291461u);
r2=LD(u32,4,(48u+r4),6291464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291468u);r4=p;}
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6291474u,6291469u);r4=p;pc=t;goto out;}
L600012:steps+=6;
r2=LD(u32,4,(52u+r6),6291474u);
ST(u32,4,(52u+r4),r0,6291477u);
r0=LD(u32,4,(48u+r6),6291481u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60002a;
L600023:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60002f;
L60002a:steps+=2;
r0=LD(u32,4,(44u+r6),6291498u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60002f:steps+=4;
r1=LD(u32,4,(44u+r6),6291503u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6291508u);
if(!zf)goto L60005c;
L60003a:steps+=4;
r1=LD(u32,4,(40u+r6),6291514u);
r0=LD(u32,4,(48u+r6),6291517u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L600058;
L600044:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L600051;
L60004a:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60005c;
L600051:steps+=3;
r0=LD(u32,4,(44u+r6),6291537u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60005c;
L600058:steps+=1;
r0=LD(u32,4,(28u+r4),6291544u);
L60005c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60010a;
L600064:steps+=7;
r1=LD(u32,4,(20u+r4),6291556u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6291560u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6291563u);
r1=LD(u32,4,(20u+r4),6291565u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),0u,6291575u);
L60007f:steps+=1;
ST(u32,4,(28u+r4),r0,6291583u);
L600083:steps+=1;
ST(u32,4,(0u+r1),0u,6291587u);
L600089:steps+=4;
r1=LD(u32,4,(20u+r4),6291593u);
r1=LD(u32,4,(0u+r1),6291597u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6290304u;goto out_flags;}goto L5ffb80;}
L600098:steps+=1;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6291608u);r4=p;}
L60009a:steps+=5;
r1=LD(u32,4,(20u+r4),6291610u);
r0=LD(u32,4,(28u+r4),6291614u);
ST(u32,4,(32u+r6),r1,6291618u);
ST(u32,4,(28u+r6),r3,6291621u);
ST(u32,4,(4u+r7),r0,6291624u);
L6000ab:steps+=3;
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6291629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r7),6291631u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6291631u);}
L6000b2:steps+=3;
ST(u32,4,(0u+r7),r5,6291634u);
ST(u32,4,(52u+r6),r2,6291636u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6291644u,6291639u);r4=p;pc=t;goto out;}
L6000bc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6291647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6291648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6291649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6291650u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6291654u);r4+=4;goto out;}
L6000c7:steps+=12;
r0=LD(u32,4,(16u+r4),6291655u);
ST(u32,4,(32u+r6),r0,6291659u);
ST(u32,4,(28u+r6),r3,6291662u);
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6291667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),0u,6291669u);
{u32 x=LD(u32,4,(8u+r7),6291676u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6291676u);}
ST(u32,4,(0u+r7),r5,6291679u);
ST(u32,4,(52u+r6),r2,6291681u);
r2=LD(u32,4,(48u+r4),6291684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291688u);r4=p;}
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6291694u,6291689u);r4=p;pc=t;goto out;}
L6000ee:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6291697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6291698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6291699u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6291700u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6291704u);r4+=4;goto out;}
L6000f9:steps+=4;
ST(u32,4,(0u+r0),9u,6291705u);
ST(u32,4,(24u+r7),7400096u,6291711u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6291718u);r4=p;}
{if(steps>=X->end){pc=6291610u;goto out_flags;}goto L60009a;}
L60010a:steps+=11;
r0=LD(u32,4,(16u+r4),6291722u);
r1=LD(u32,4,(24u+r4),6291726u);
ST(u32,4,(32u+r6),r0,6291730u);
ST(u32,4,(28u+r6),r3,6291733u);
r0=r5;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6291738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r1,6291740u);
r1=LD(u32,4,(48u+r4),6291743u);
{u32 x=LD(u32,4,(8u+r7),6291747u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6291747u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291750u);r4=p;}
{if(steps>=X->end){pc=6291634u;goto out_flags;}goto L6000b2;}
L600129:steps+=2;
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L600139;
L60012e:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6291758u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6291758u);}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L600139:steps+=4;
ST(u32,4,(52u+r6),r2,6291769u);
r2=LD(u32,4,(48u+r4),6291772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291776u);r4=p;}
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6291782u,6291777u);r4=p;pc=t;goto out;}
L600146:steps+=4;
r2=LD(u32,4,(52u+r6),6291782u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),6291788u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L600168;
L600151:steps+=7;
r1=LD(u32,4,(16u+r4),6291793u);
ST(u32,4,(32u+r6),r1,6291797u);
r1=LD(u32,4,(24u+r4),6291800u);
ST(u32,4,(28u+r6),r3,6291804u);
ST(u32,4,(4u+r7),r1,6291807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6291810u);r4=p;}
{if(steps>=X->end){pc=6291627u;goto out_flags;}goto L6000ab;}
L600168:steps+=2;
r0=LD(u32,4,(20u+r4),6291816u);
ST(u32,4,(0u+r0),8u,6291820u);
L600172:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6291826u);r4=p;}
{if(steps>=X->end){pc=6291610u;goto out_flags;}goto L60009a;}
L600179:steps+=10;
r0=LD(u32,4,(16u+r4),6291833u);
r1=LD(u32,4,(24u+r4),6291837u);
ST(u32,4,(32u+r6),r0,6291841u);
ST(u32,4,(28u+r6),r3,6291844u);
r0=r5;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6291849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r1,6291851u);
{u32 x=LD(u32,4,(8u+r7),6291854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6291854u);}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6291857u);r4=p;}
{if(steps>=X->end){pc=6291634u;goto out_flags;}goto L6000b2;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6001c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6291904u:goto L6001c0;
case 6291914u:goto L6001ca;
default:goto out_flags;}
L6001c0:steps+=5;
r2=LD(u32,4,(40u+r0),6291904u);
r0=LD(u32,4,(36u+r0),6291907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6291910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6291911u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6291914u,6291912u);r4=p;pc=t;goto out;}
L6001ca:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6291917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6001d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6291920u:goto L6001d0;
case 6291941u:goto L6001e5;
case 6292126u:goto L60029e;
case 6292316u:goto L60035c;
case 6292322u:goto L600362;
case 6292330u:goto L60036a;
case 6292530u:goto L600432;
case 6292723u:goto L6004f3;
case 6292729u:goto L6004f9;
default:goto out_flags;}
L6001d0:steps+=5;
r2=LD(u32,4,(4u+r4),6291920u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6291924u;if(X->exec(X->cpu,3,70239902587608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=7u;
r0=(8u+r2);
L6001e5:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291941u;if(X->exec(X->cpu,3,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291944u;if(X->exec(X->cpu,8,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291947u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291950u;if(X->exec(X->cpu,3,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291953u;if(X->exec(X->cpu,22,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291956u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291960u;if(X->exec(X->cpu,3,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291963u;if(X->exec(X->cpu,8,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291966u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291970u;if(X->exec(X->cpu,3,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291973u;if(X->exec(X->cpu,22,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291976u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291980u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291983u;if(X->exec(X->cpu,8,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291985u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291989u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291991u;if(X->exec(X->cpu,22,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291994u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291994u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6291998u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6291998u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292001u;if(X->exec(X->cpu,8,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292004u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292008u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292011u;if(X->exec(X->cpu,22,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292014u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292018u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292022u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292024u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292027u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292027u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292029u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292031u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292033u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292037u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292039u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292042u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292046u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292046u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292048u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292052u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292054u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292056u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292056u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292058u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292062u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292066u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292068u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292072u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292074u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292076u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292078u;if(X->exec(X->cpu,5,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292081u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292083u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292086u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292088u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292092u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292096u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292099u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292101u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292103u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292105u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292107u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292111u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292115u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292117u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292119u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292121u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292123u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292123u;}LOAD_REGS;LOAD_FLAGS;
L60029e:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292126u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292130u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292134u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292136u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292138u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292140u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292144u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292148u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292150u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292154u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292154u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292156u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292158u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292160u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292164u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292168u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292170u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292174u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292176u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6292184u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292186u;if(X->exec(X->cpu,17,70239902587600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292192u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292196u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292198u;if(X->exec(X->cpu,17,70239902587592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292204u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292208u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292210u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292212u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292214u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292218u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292220u;if(X->exec(X->cpu,17,70239902587584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292226u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292228u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292232u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6292232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292234u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292236u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292236u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292240u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292244u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292246u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292250u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292254u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292256u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292258u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292262u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292264u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292268u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292272u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292274u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292278u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292280u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292282u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292284u;if(X->exec(X->cpu,5,66052302045164ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292287u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292289u;if(X->exec(X->cpu,5,66052302045156ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292292u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292296u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292298u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292302u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292304u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292306u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292308u;if(X->exec(X->cpu,5,66052302045148ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292308u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292311u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292313u;if(X->exec(X->cpu,5,66052302045172ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292313u;}LOAD_REGS;LOAD_FLAGS;
L60035c:steps+=1;
if(!sf){if(steps>=X->end){pc=6291941u;goto out_flags;}goto L6001e5;}
L600362:steps+=2;
r1=7u;
r0=(64u+r2);
L60036a:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292330u;if(X->exec(X->cpu,3,66052302045120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292330u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292333u;if(X->exec(X->cpu,8,66048007078048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292339u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292342u;if(X->exec(X->cpu,3,66052302045120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292345u;if(X->exec(X->cpu,22,66048007078048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292351u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292355u;if(X->exec(X->cpu,3,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292361u;if(X->exec(X->cpu,8,66052302045152ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292364u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292368u;if(X->exec(X->cpu,3,66052302045152ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292371u;if(X->exec(X->cpu,22,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292371u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292377u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292381u;if(X->exec(X->cpu,3,66048007077984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292384u;if(X->exec(X->cpu,8,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292386u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292390u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292390u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292392u;if(X->exec(X->cpu,22,66048007077984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292392u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292395u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292399u;if(X->exec(X->cpu,3,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292402u;if(X->exec(X->cpu,8,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292405u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292409u;if(X->exec(X->cpu,3,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292412u;if(X->exec(X->cpu,22,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292415u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292419u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292423u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292425u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292428u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292430u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292432u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292434u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292438u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292440u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292443u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292447u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292449u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292453u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292455u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292457u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292459u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292463u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292467u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292469u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292473u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292475u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292477u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292479u;if(X->exec(X->cpu,5,66052302045120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292482u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292482u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292484u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292487u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292489u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292493u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292497u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292500u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292502u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292504u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292506u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292508u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292512u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292516u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292518u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292518u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292520u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292522u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292522u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292524u;if(X->exec(X->cpu,5,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292524u;}LOAD_REGS;LOAD_FLAGS;
L600432:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292530u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292534u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292534u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292538u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292540u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292542u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292544u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292548u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292552u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292554u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292558u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292560u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292562u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292564u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292568u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292572u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292574u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292578u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292580u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6292588u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292590u;if(X->exec(X->cpu,17,70239902587600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292596u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292600u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292602u;if(X->exec(X->cpu,17,70239902587592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292608u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292612u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292614u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292616u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292618u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292622u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292624u;if(X->exec(X->cpu,17,70239902587584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292630u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292632u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292632u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292636u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6292636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292638u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292640u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292644u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292648u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292650u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292654u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292658u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292660u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292662u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292666u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292668u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292672u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292676u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292678u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292682u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292684u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292686u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292688u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292691u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292693u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292696u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292700u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292702u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292706u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292708u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292710u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6292710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292712u;if(X->exec(X->cpu,5,66052302045148ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292715u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292717u;if(X->exec(X->cpu,5,66048007078044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292717u;}LOAD_REGS;LOAD_FLAGS;
L6004f3:steps+=1;
if(!sf){if(steps>=X->end){pc=6292330u;goto out_flags;}goto L60036a;}
L6004f9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6292729u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6292729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6292734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f600500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6292736u:goto L600500;
case 6292758u:goto L600516;
case 6292981u:goto L6005f5;
case 6293121u:goto L600681;
case 6293136u:goto L600690;
case 6293377u:goto L600781;
case 6293514u:goto L60080a;
default:goto out_flags;}
L600500:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6292739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6292743u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6292744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6292745u);r4=p;}
ST(u32,4,(20u+r4),7u,6292746u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6292757u);r4=p;}
L600516:steps+=64;
r6=LD(u32,4,(20u+r0),6292758u);
r2=LD(u32,4,(4294967288u+r0),6292761u);
r7=LD(u32,4,(16u+r0),6292764u);
r1=(0u+r2+(r6<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(4294967292u+r0),6292772u);
r3=(0u+r6+(r7<<0));
ST(u32,4,(28u+r4),r3,6292778u);
r3=LD(u32,4,(12u+r0),6292782u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(0u+r0),6292787u);
r5=(0u+r3+(r7<<0));
ST(u32,4,(20u+r4),r5,6292792u);
r5=LD(u32,4,(8u+r0),6292796u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(4u+r0),6292801u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r5,6292806u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6292812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r0),6292816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r5,6292819u);
r5=LD(u32,4,(20u+r4),6292823u);
ST(u32,4,(36u+r4),r1,6292827u);
r1=LD(u32,4,(28u+r4),6292831u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6292837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r5,6292841u);
ST(u32,4,(20u+r4),r1,6292845u);
r1=LD(u32,4,(32u+r4),6292849u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6292855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4294967288u+r0),r5,6292863u);
r5=LD(u32,4,(36u+r4),6292866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6292874u);
r1=LD(u32,4,(20u+r4),6292877u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(4433u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=(1024u+r1+(r5<<0));
{u32 k=(11u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(0u+r0),r5,6292905u);
r5=LD(u32,4,(20u+r4),6292907u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(11u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r0),r1,6292928u);
r1=(0u+r3+(r6<<0));
r5=(0u+r7+(r2<<0));
ST(u32,4,(36u+r4),r5,6292937u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(16069u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(9633u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(20u+r4),r5,6292955u);
r5=(0u+r3+(r2<<0));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(2446u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294959923u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(32u+r4),r5,6292974u);
r5=(0u+r7+(r6<<0));
L6005f5:steps+=33;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(16819u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294946301u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(28u+r4),r5,6292993u);
r5=LD(u32,4,(20u+r4),6292997u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(36u+r4),6293003u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(3196u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(16u+r4),r5,6293013u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),6293017u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(20u+r4),6293021u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),6293027u);
r3=(1024u+r3+(r1<<0));
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r0),r3,6293041u);
r3=LD(u32,4,(28u+r4),6293044u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(25172u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(12299u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6293062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(1024u+r7+(r3<<0));
r6=(1024u+r6+(r3<<0));
r2=(1024u+r2+(r1<<0));
{u32 k=(11u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(11u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r0),r7,6293098u);
ST(u32,4,(4u+r0),r6,6293101u);
ST(u32,4,(4294967292u+r0),r2,6293104u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6293110u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6293110u);}
if(!sf){if(steps>=X->end){pc=6292758u;goto out_flags;}goto L600516;}
L600681:steps+=3;
r0=LD(u32,4,(44u+r4),6293121u);
ST(u32,4,(24u+r4),7u,6293125u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L600690:steps+=64;
r6=LD(u32,4,(160u+r0),6293136u);
r2=LD(u32,4,(4294967232u+r0),6293142u);
r7=LD(u32,4,(128u+r0),6293145u);
r1=(0u+r2+(r6<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(4294967264u+r0),6293156u);
r3=(0u+r6+(r7<<0));
ST(u32,4,(28u+r4),r3,6293162u);
r3=LD(u32,4,(96u+r0),6293166u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(0u+r0),6293171u);
r5=(0u+r3+(r7<<0));
ST(u32,4,(20u+r4),r5,6293176u);
r5=LD(u32,4,(64u+r0),6293180u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r0),6293185u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r5,6293190u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r4),6293196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(LD(u32,4,(64u+r0),6293200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r5,6293203u);
r5=LD(u32,4,(20u+r4),6293207u);
ST(u32,4,(36u+r4),r1,6293211u);
r1=LD(u32,4,(28u+r4),6293215u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),6293221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r5,6293225u);
ST(u32,4,(20u+r4),r1,6293229u);
r1=LD(u32,4,(32u+r4),6293233u);
r5=(2u+r1+(r5<<0));
{u32 x=r1,y=(LD(u32,4,(16u+r4),6293241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(4294967232u+r0),r5,6293248u);
r5=LD(u32,4,(36u+r4),6293251u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(64u+r0),r1,6293261u);
r1=LD(u32,4,(20u+r4),6293264u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(4433u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=(16384u+r1+(r5<<0));
{u32 k=(15u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(0u+r0),r5,6293292u);
r5=LD(u32,4,(20u+r4),6293294u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16384u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(15u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r5=(0u+r7+(r2<<0));
ST(u32,4,(36u+r4),r5,6293318u);
ST(u32,4,(128u+r0),r1,6293322u);
r1=(0u+r3+(r6<<0));
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(16069u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(9633u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(20u+r4),r5,6293345u);
r5=(0u+r3+(r2<<0));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(2446u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294959923u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(32u+r4),r5,6293364u);
r5=(0u+r7+(r6<<0));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(16819u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
L600781:steps+=32;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294946301u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(28u+r4),r5,6293383u);
r5=LD(u32,4,(20u+r4),6293387u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(20u+r4),6293393u);
ST(u32,4,(16u+r4),r5,6293397u);
r5=LD(u32,4,(36u+r4),6293401u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),6293405u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(3196u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u32,4,(32u+r4),6293417u);
r3=(16384u+r3+(r5<<0));
{u32 k=(15u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(160u+r0),r3,6293431u);
r3=LD(u32,4,(28u+r4),6293437u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(16384u+r7+(r3<<0));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(25172u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(12299u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6293462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(16384u+r6+(r3<<0));
r2=(16384u+r2+(r5<<0));
{u32 k=(15u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(15u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(15u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(96u+r0),r7,6293491u);
ST(u32,4,(32u+r0),r6,6293494u);
ST(u32,4,(4294967264u+r0),r2,6293497u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6293503u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6293503u);}
if(!sf){if(steps>=X->end){pc=6293136u;goto out_flags;}goto L600690;}
L60080a:steps+=6;
{u32 x=LD(u32,4,r4,6293514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6293515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6293516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6293517u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6293521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f600820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6293536u:goto L600820;
case 6293558u:goto L600836;
case 6293750u:goto L6008f6;
case 6293943u:goto L6009b7;
case 6294138u:goto L600a7a;
case 6294328u:goto L600b38;
case 6294380u:goto L600b6c;
case 6294400u:goto L600b80;
case 6294604u:goto L600c4c;
case 6294806u:goto L600d16;
case 6295013u:goto L600de5;
case 6295215u:goto L600eaf;
case 6295268u:goto L600ee4;
default:goto out_flags;}
L600820:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),6293539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6293543u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6293544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6293545u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),2u,6293549u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6293557u);r4=p;}
L600836:steps+=64;
r1=LD(u32,4,(20u+r0),6293558u);
r7=LD(u32,4,(4294967288u+r0),6293561u);
r6=LD(u32,4,(16u+r0),6293564u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4294967292u+r0),6293572u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r0),6293580u);
r5=r1;
r1=LD(u32,4,(0u+r0),6293585u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r0),6293589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6293592u);
r6=LD(u32,4,(8u+r0),6293596u);
ST(u32,4,(28u+r4),r1,6293599u);
r1=LD(u32,4,(4u+r0),6293603u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6293608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6293611u);
ST(u32,4,(24u+r4),r1,6293615u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6293624u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967288u+r0),r6,6293632u);
r6=LD(u32,4,(16u+r4),6293635u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6293643u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6293648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6293654u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6293672u);
ST(u32,4,(16u+r0),r2,6293676u);
r2=(0u+r1+(r3<<0));
ST(u32,4,(0u+r0),r6,6293682u);
r6=(0u+r7+(r5<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
ST(u32,4,(12u+r0),r1,6293744u);
r1=LD(u32,4,(52u+r0),6293747u);
L6008f6:steps+=64;
ST(u32,4,(4u+r0),r7,6293750u);
r7=LD(u32,4,(24u+r0),6293753u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(48u+r0),6293758u);
ST(u32,4,(4294967292u+r0),r2,6293761u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(28u+r0),6293769u);
ST(u32,4,(20u+r0),r3,6293772u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(44u+r0),6293780u);
r5=r1;
r1=LD(u32,4,(32u+r0),6293785u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(44u+r0),6293790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6293793u);
r6=LD(u32,4,(40u+r0),6293797u);
ST(u32,4,(28u+r4),r1,6293800u);
r1=LD(u32,4,(36u+r0),6293804u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(40u+r0),6293809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6293812u);
ST(u32,4,(24u+r4),r1,6293816u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6293825u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r0),r6,6293833u);
r6=LD(u32,4,(16u+r4),6293836u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r0),r1,6293844u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6293849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6293855u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6293873u);
ST(u32,4,(32u+r0),r6,6293877u);
ST(u32,4,(48u+r0),r2,6293880u);
r2=(0u+r1+(r3<<0));
r6=(0u+r7+(r5<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6009b7:steps+=64;
r2=(0u+r3+(r6<<0));
ST(u32,4,(44u+r0),r1,6293946u);
r1=LD(u32,4,(84u+r0),6293949u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(80u+r0),6293954u);
ST(u32,4,(36u+r0),r7,6293957u);
r7=LD(u32,4,(56u+r0),6293960u);
ST(u32,4,(28u+r0),r2,6293963u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(60u+r0),6293971u);
ST(u32,4,(52u+r0),r3,6293974u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(76u+r0),6293982u);
r5=r1;
r1=LD(u32,4,(64u+r0),6293987u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(76u+r0),6293992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6293995u);
r6=LD(u32,4,(72u+r0),6293999u);
ST(u32,4,(28u+r4),r1,6294002u);
r1=LD(u32,4,(68u+r0),6294006u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(72u+r0),6294011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6294014u);
ST(u32,4,(24u+r4),r1,6294018u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6294027u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r0),r6,6294035u);
r6=LD(u32,4,(16u+r4),6294038u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r0),r1,6294046u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6294051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(28u+r4),6294063u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6294075u);
ST(u32,4,(64u+r0),r6,6294079u);
ST(u32,4,(80u+r0),r2,6294082u);
r2=(0u+r1+(r3<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=(0u+r7+(r5<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
L600a7a:steps+=64;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
ST(u32,4,(76u+r0),r1,6294143u);
r1=LD(u32,4,(116u+r0),6294146u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(112u+r0),6294156u);
ST(u32,4,(68u+r0),r7,6294159u);
r7=LD(u32,4,(88u+r0),6294162u);
ST(u32,4,(60u+r0),r2,6294165u);
r2=(0u+r7+(r1<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(92u+r0),6294173u);
ST(u32,4,(84u+r0),r3,6294176u);
r3=(0u+r6+(r1<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r0),6294184u);
r5=r1;
r1=LD(u32,4,(96u+r0),6294189u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(108u+r0),6294194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6294197u);
r6=LD(u32,4,(104u+r0),6294201u);
ST(u32,4,(28u+r4),r1,6294204u);
r1=LD(u32,4,(100u+r0),6294208u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(104u+r0),6294213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6294216u);
ST(u32,4,(24u+r4),r1,6294220u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6294229u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r0),r6,6294237u);
r6=LD(u32,4,(16u+r4),6294240u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r0),r1,6294248u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6294253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6294259u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6294277u);
ST(u32,4,(96u+r0),r6,6294281u);
ST(u32,4,(112u+r0),r2,6294284u);
r2=(0u+r1+(r3<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=(0u+r7+(r5<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r5<<0));
L600b38:steps+=15;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(108u+r0),r1,6294352u);
ST(u32,4,(100u+r0),r7,6294355u);
ST(u32,4,(92u+r0),r2,6294358u);
ST(u32,4,(116u+r0),r3,6294361u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6294369u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6294369u);}
if(!zf){if(steps>=X->end){pc=6293558u;goto out_flags;}goto L600836;}
L600b6c:steps+=4;
r0=LD(u32,4,(40u+r4),6294380u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),2u,6294387u);
goto L600b80;
L600b80:steps+=64;
r1=LD(u32,4,(160u+r0),6294400u);
r7=LD(u32,4,(4294967232u+r0),6294406u);
r6=LD(u32,4,(128u+r0),6294409u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4294967264u+r0),6294420u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(96u+r0),6294428u);
r5=r1;
r1=LD(u32,4,(0u+r0),6294433u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(96u+r0),6294437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6294440u);
r6=LD(u32,4,(64u+r0),6294444u);
ST(u32,4,(28u+r4),r1,6294447u);
r1=LD(u32,4,(32u+r0),6294451u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(64u+r0),6294456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6294459u);
ST(u32,4,(24u+r4),r1,6294463u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6294472u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967232u+r0),r6,6294480u);
r6=LD(u32,4,(16u+r4),6294483u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r0),r1,6294491u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6294496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6294502u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6294520u);
ST(u32,4,(128u+r0),r2,6294524u);
r2=(0u+r1+(r3<<0));
ST(u32,4,(0u+r0),r6,6294533u);
r6=(0u+r7+(r5<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
ST(u32,4,(96u+r0),r1,6294595u);
r1=LD(u32,4,(164u+r0),6294598u);
L600c4c:steps+=64;
ST(u32,4,(32u+r0),r7,6294604u);
r7=LD(u32,4,(4294967236u+r0),6294607u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(132u+r0),6294612u);
ST(u32,4,(4294967264u+r0),r2,6294618u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4294967268u+r0),6294626u);
ST(u32,4,(160u+r0),r3,6294629u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(100u+r0),6294640u);
r5=r1;
r1=LD(u32,4,(4u+r0),6294645u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(100u+r0),6294650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6294653u);
r6=LD(u32,4,(68u+r0),6294657u);
ST(u32,4,(28u+r4),r1,6294660u);
r1=LD(u32,4,(36u+r0),6294664u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(68u+r0),6294669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6294672u);
ST(u32,4,(24u+r4),r1,6294676u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6294685u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967236u+r0),r6,6294693u);
r6=LD(u32,4,(16u+r4),6294696u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r0),r1,6294704u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6294709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6294715u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6294733u);
ST(u32,4,(4u+r0),r6,6294737u);
ST(u32,4,(132u+r0),r2,6294740u);
r2=(0u+r1+(r3<<0));
r6=(0u+r7+(r5<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L600d16:steps+=64;
r2=(0u+r3+(r6<<0));
ST(u32,4,(100u+r0),r1,6294809u);
r1=LD(u32,4,(168u+r0),6294812u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(136u+r0),6294820u);
ST(u32,4,(36u+r0),r7,6294826u);
r7=LD(u32,4,(4294967240u+r0),6294829u);
ST(u32,4,(4294967268u+r0),r2,6294832u);
r2=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4294967272u+r0),6294840u);
ST(u32,4,(164u+r0),r3,6294843u);
r3=(0u+r1+(r6<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(104u+r0),6294854u);
r5=r1;
r1=LD(u32,4,(8u+r0),6294859u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(104u+r0),6294864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6294867u);
r6=LD(u32,4,(72u+r0),6294871u);
ST(u32,4,(28u+r4),r1,6294874u);
r1=LD(u32,4,(40u+r0),6294878u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(72u+r0),6294883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6294886u);
ST(u32,4,(24u+r4),r1,6294890u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6294899u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967240u+r0),r6,6294907u);
r6=LD(u32,4,(16u+r4),6294910u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r0),r1,6294918u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6294923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(28u+r4),6294935u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6294947u);
ST(u32,4,(8u+r0),r6,6294951u);
ST(u32,4,(136u+r0),r2,6294954u);
r2=(0u+r1+(r3<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=(0u+r7+(r5<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r5<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
L600de5:steps+=64;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
ST(u32,4,(104u+r0),r1,6295018u);
r1=LD(u32,4,(172u+r0),6295021u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(140u+r0),6295034u);
ST(u32,4,(40u+r0),r7,6295040u);
r7=LD(u32,4,(4294967244u+r0),6295043u);
ST(u32,4,(4294967272u+r0),r2,6295046u);
r2=(0u+r7+(r1<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4294967276u+r0),6295054u);
ST(u32,4,(168u+r0),r3,6295057u);
r3=(0u+r6+(r1<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(108u+r0),6295068u);
r5=r1;
r1=LD(u32,4,(12u+r0),6295073u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(108u+r0),6295078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6295081u);
r6=LD(u32,4,(76u+r0),6295085u);
ST(u32,4,(28u+r4),r1,6295088u);
r1=LD(u32,4,(44u+r0),6295092u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(76u+r0),6295097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,6295100u);
ST(u32,4,(24u+r4),r1,6295104u);
r1=(0u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(16u+r4),6295113u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967244u+r0),r6,6295121u);
r6=LD(u32,4,(16u+r4),6295124u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r0),r1,6295132u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),6295137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6295143u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=(0u+r1+(r2<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6295161u);
ST(u32,4,(12u+r0),r6,6295165u);
ST(u32,4,(140u+r0),r2,6295168u);
r2=(0u+r1+(r3<<0));
r1=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(139u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=(0u+r7+(r5<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(334u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(98u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r5<<0));
L600eaf:steps+=15;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(181u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(0u+r1+(r7<<0));
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r2<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(108u+r0),r1,6295239u);
ST(u32,4,(44u+r0),r7,6295242u);
ST(u32,4,(4294967276u+r0),r2,6295245u);
ST(u32,4,(172u+r0),r3,6295248u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6295257u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6295257u);}
if(!zf){if(steps>=X->end){pc=6294400u;goto out_flags;}goto L600b80;}
L600ee4:steps+=6;
{u32 x=LD(u32,4,r4,6295268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6295269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6295270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6295271u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6295275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f600ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6295280u:goto L600ef0;
case 6295360u:goto L600f40;
case 6295369u:goto L600f49;
case 6295378u:goto L600f52;
case 6295384u:goto L600f58;
case 6295390u:goto L600f5e;
case 6295396u:goto L600f64;
case 6295401u:goto L600f69;
case 6295407u:goto L600f6f;
case 6295434u:goto L600f8a;
case 6295685u:goto L601085;
case 6295713u:goto L6010a1;
case 6295728u:goto L6010b0;
case 6295752u:goto L6010c8;
case 6295757u:goto L6010cd;
case 6295762u:goto L6010d2;
case 6295767u:goto L6010d7;
case 6295772u:goto L6010dc;
case 6295777u:goto L6010e1;
case 6295807u:goto L6010ff;
case 6296040u:goto L6011e8;
case 6296062u:goto L6011fe;
default:goto out_flags;}
L600ef0:steps+=20;
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(156u+r4),6295286u);
r1=LD(u32,4,(160u+r4),6295293u);
r2=LD(u32,4,(80u+r1),6295300u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6295303u);r4=p;}
r3=LD(u32,4,(288u+r0),6295304u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6295310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6295311u);r4=p;}
r6=LD(u32,4,(176u+r4),6295312u);
{u32 x=r3,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6295332u);r4=p;}
r7=8u;
r0=(72u+r4+(r0<<0));
ST(u32,4,(36u+r4),r3,6295342u);
ST(u32,4,(24u+r4),r7,6295346u);
ST(u32,4,(32u+r4),r0,6295350u);
r3=(0u+r3);
L600f40:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601085;
L600f49:steps+=3;
r1=LD(u16,2,(4294967216u+r6),6295369u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f52:steps+=2;
{u32 x=LD(u16,2,(4294967232u+r6),6295378u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f58:steps+=2;
{u32 x=LD(u16,2,(4294967248u+r6),6295384u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f5e:steps+=2;
{u32 x=LD(u16,2,(4294967280u+r6),6295390u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f64:steps+=2;
{u32 x=LD(u16,2,(0u+r6),6295396u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f69:steps+=2;
{u32 x=LD(u16,2,(16u+r6),6295401u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L600f8a;
L600f6f:steps+=9;
r1=(u32)(i32)(i16)(LD(u16,2,(4294967200u+r6),6295407u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r2),6295411u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967264u+r0),r1,6295418u);
ST(u32,4,(0u+r0),r1,6295421u);
ST(u32,4,(32u+r0),r1,6295423u);
ST(u32,4,(64u+r0),r1,6295426u);
goto L601085;
L600f8a:steps+=62;
r1=(u32)(i32)(i16)(LD(u16,2,(4294967232u+r6),6295434u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r2),6295438u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r6),6295442u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(192u+r2),6295451u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=(u32)(i32)(i16)(LD(u16,2,(4294967200u+r6),6295458u));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r2),6295468u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=(u32)(i32)(i16)(LD(u16,2,(4294967248u+r6),6295471u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(96u+r2),6295475u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(14u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r1+(r0<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(u32)(i32)(i16)(LD(u16,2,(4294967280u+r6),6295489u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r2),6295493u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=r0;
r0=(u32)(i32)(i16)(LD(u16,2,(16u+r6),6295502u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(224u+r2),6295506u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r0,6295513u);
r0=LD(u16,2,(4294967216u+r6),6295517u);
ST(u32,4,(28u+r4),r3,6295521u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(17799u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r2),6295534u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(16u+r4),r1,6295538u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(11893u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20995u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(8697u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6295566u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(1730u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6295578u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(7373u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6295590u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4926u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6295602u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4176u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(2048u+r7+(r0<<0));
ST(u32,4,(16u+r4),r0,6295621u);
{u32 x=r7,y=(LD(u32,4,(16u+r4),6295625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(32u+r4),6295629u);
{u32 x=r7,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(12u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(64u+r0),r7,6295642u);
r7=(2048u+r1+(r5<<0));
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(12u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(12u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(12u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(4294967264u+r0),r3,6295669u);
r3=LD(u32,4,(36u+r4),6295672u);
ST(u32,4,(0u+r0),r7,6295676u);
r7=LD(u32,4,(24u+r4),6295678u);
ST(u32,4,(32u+r0),r5,6295682u);
L601085:steps+=8;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6295699u);
ST(u32,4,(24u+r4),r7,6295703u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6295360u;goto out_flags;}goto L600f40;}
L6010a1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(40u+r4);
ST(u32,4,(24u+r4),r6,6295719u);
goto L6010b0;
L6010b0:steps+=6;
r2=LD(u32,4,(184u+r4),6295728u);
r5=LD(u32,4,(0u+r2+(r6<<2)),6295735u);
r2=LD(u32,4,(4u+r1),6295738u);
{u32 x=r5,y=(LD(u32,4,(188u+r4),6295741u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010c8:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6295752u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010cd:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6295757u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010d2:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6295762u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010d7:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6295767u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010dc:steps+=2;
{u32 x=LD(u32,4,(28u+r1),6295772u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6010ff;
L6010e1:steps+=9;
r0=LD(u32,4,(0u+r1),6295777u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6295790u)))<<0)&255u);
ST(u8,1,(0u+r5),((r0>>0)&255u),6295793u);
ST(u8,1,(1u+r5),((r0>>0)&255u),6295796u);
ST(u8,1,(3u+r5),((r0>>0)&255u),6295799u);
goto L6011e8;
L6010ff:steps+=58;
r0=LD(u32,4,(8u+r1),6295807u);
r6=LD(u32,4,(24u+r1),6295810u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(0u+r1),6295819u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r1),6295827u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(14u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=(0u+r0+(r7<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r1),6295840u);
ST(u32,4,(28u+r4),r3,6295843u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(17799u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(20u+r4),r0,6295853u);
r0=LD(u32,4,(20u+r1),6295857u);
ST(u32,4,(16u+r4),r0,6295860u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(11893u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r2;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(20995u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(8697u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6295888u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(1730u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6295900u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(7373u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(16u+r4),6295912u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4926u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(20u+r4),6295924u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4176u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(36u+r4),6295936u);
ST(u32,4,(16u+r4),r2,6295940u);
r2=(262144u+r6+(r2<<0));
{u32 x=r6,y=(LD(u32,4,(16u+r4),6295951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(19u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r3<<0)),6295964u);
{u32 x=r6,y=(262144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r5),((r2>>0)&255u),6295974u);
{u32 k=(19u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(0u+r6+(r3<<0)),6295986u);
r6=LD(u32,4,(24u+r4),6295990u);
ST(u8,1,(3u+r5),((r2>>0)&255u),6295994u);
r2=(262144u+r7+(r0<<0));
{u32 k=(19u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r3<<0)),6296015u);
{u32 x=r7,y=(262144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(19u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(1u+r5),((r2>>0)&255u),6296034u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),6296037u)))<<0)&255u);
L6011e8:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2u+r5),((r0>>0)&255u),6296049u);
ST(u32,4,(24u+r4),r6,6296052u);
if((sf^of)){if(steps>=X->end){pc=6295728u;goto out_flags;}goto L6010b0;}
L6011fe:steps+=6;
{u32 x=LD(u32,4,r4,6296062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6296063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6296064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6296065u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6296072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f601210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6296080u:goto L601210;
case 6296144u:goto L601250;
case 6296156u:goto L60125c;
case 6296165u:goto L601265;
case 6296174u:goto L60126e;
case 6296183u:goto L601277;
case 6296188u:goto L60127c;
case 6296194u:goto L601282;
case 6296200u:goto L601288;
case 6296216u:goto L601298;
case 6296320u:goto L601300;
case 6296323u:goto L601303;
case 6296335u:goto L60130f;
case 6296344u:goto L601318;
case 6296353u:goto L601321;
case 6296362u:goto L60132a;
case 6296368u:goto L601330;
case 6296374u:goto L601336;
case 6296380u:goto L60133c;
case 6296396u:goto L60134c;
case 6296501u:goto L6013b5;
case 6296504u:goto L6013b8;
case 6296513u:goto L6013c1;
case 6296522u:goto L6013ca;
case 6296531u:goto L6013d3;
case 6296540u:goto L6013dc;
case 6296546u:goto L6013e2;
case 6296552u:goto L6013e8;
case 6296558u:goto L6013ee;
case 6296575u:goto L6013ff;
case 6296681u:goto L601469;
case 6296684u:goto L60146c;
case 6296696u:goto L601478;
case 6296705u:goto L601481;
case 6296714u:goto L60148a;
case 6296723u:goto L601493;
case 6296729u:goto L601499;
case 6296735u:goto L60149f;
case 6296741u:goto L6014a5;
case 6296758u:goto L6014b6;
case 6296864u:goto L601520;
case 6296867u:goto L601523;
case 6296894u:goto L60153e;
case 6296925u:goto L60155d;
case 6296929u:goto L601561;
case 6296933u:goto L601565;
case 6296937u:goto L601569;
case 6296963u:goto L601583;
case 6297045u:goto L6015d5;
case 6297075u:goto L6015f3;
case 6297079u:goto L6015f7;
case 6297083u:goto L6015fb;
case 6297087u:goto L6015ff;
case 6297123u:goto L601623;
default:goto out_flags;}
L601210:steps+=19;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(72u+r4),6296083u);
r0=LD(u32,4,(288u+r0),6296087u);
r1=LD(u32,4,(76u+r4),6296093u);
r1=LD(u32,4,(80u+r1),6296097u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6296105u);r4=p;}
ST(u32,4,(4u+r4),r0,6296106u);
r0=LD(u32,4,(84u+r4),6296110u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6296114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6296115u);r4=p;}
r2=r1;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=6u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6296128u);r4=p;}
ST(u32,4,(88u+r4),r6,6296129u);
r7=(24u+r4+(r2<<0));
r4=(0u+r4);
L601250:steps+=3;
r2=(2u+r6);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601303;
L60125c:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601303;
L601265:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601303;
L60126e:steps+=3;
r3=LD(u16,2,(4294967264u+r0),6296174u);
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601298;
L601277:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6296183u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601298;
L60127c:steps+=2;
{u32 x=LD(u16,2,(32u+r0),6296188u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601298;
L601282:steps+=2;
{u32 x=LD(u16,2,(64u+r0),6296194u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601298;
L601288:steps+=6;
r2=(u32)(i32)(i16)(LD(u16,2,(4294967248u+r0),6296200u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r1),6296204u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r7),r2,6296211u);
goto L601300;
L601298:steps+=25;
r6=(u32)(i32)(i16)(LD(u16,2,(32u+r0),6296216u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(160u+r1),6296220u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r5=(u32)(i32)(i16)(LD(u16,2,(64u+r0),6296227u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(224u+r1),6296237u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r3=(u32)(i32)(i16)(((r3>>0)&65535u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r1),6296253u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=(u32)(i32)(i16)(LD(u16,2,(4294967248u+r0),6296257u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r1),6296267u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6296274u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(96u+r1),6296277u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4096u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(88u+r4),6296301u);
{u32 k=(13u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r7),r3,6296314u);
{u32 k=(13u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L601300:steps+=1;
ST(u32,4,(28u+r7),r2,6296320u);
L601303:steps+=3;
r2=(1u+r6);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6013b8;
L60130f:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6013b8;
L601318:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6013b8;
L601321:steps+=3;
r3=LD(u16,2,(4294967266u+r0),6296353u);
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60134c;
L60132a:steps+=2;
{u32 x=LD(u16,2,(2u+r0),6296362u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60134c;
L601330:steps+=2;
{u32 x=LD(u16,2,(34u+r0),6296368u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60134c;
L601336:steps+=2;
{u32 x=LD(u16,2,(66u+r0),6296374u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60134c;
L60133c:steps+=6;
r2=(u32)(i32)(i16)(LD(u16,2,(4294967250u+r0),6296380u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r1),6296384u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6296392u);
goto L6013b5;
L60134c:steps+=25;
r6=(u32)(i32)(i16)(LD(u16,2,(34u+r0),6296396u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(164u+r1),6296400u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r5=(u32)(i32)(i16)(LD(u16,2,(66u+r0),6296407u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(228u+r1),6296417u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=(u32)(i32)(i16)(LD(u16,2,(4294967250u+r0),6296424u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r1),6296434u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(u32)(i32)(i16)(LD(u16,2,(2u+r0),6296440u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(100u+r1),6296444u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r3=(u32)(i32)(i16)(((r3>>0)&65535u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r1),6296457u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4096u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(88u+r4),6296483u);
{u32 k=(13u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r3,6296496u);
{u32 k=(13u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6013b5:steps+=1;
ST(u32,4,(32u+r7),r2,6296501u);
L6013b8:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60146c;
L6013c1:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60146c;
L6013ca:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60146c;
L6013d3:steps+=3;
r3=LD(u16,2,(4294967268u+r0),6296531u);
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6013ff;
L6013dc:steps+=2;
{u32 x=LD(u16,2,(4u+r0),6296540u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6013ff;
L6013e2:steps+=2;
{u32 x=LD(u16,2,(36u+r0),6296546u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6013ff;
L6013e8:steps+=2;
{u32 x=LD(u16,2,(68u+r0),6296552u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6013ff;
L6013ee:steps+=6;
r2=(u32)(i32)(i16)(LD(u16,2,(4294967252u+r0),6296558u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r1),6296562u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6296570u);
goto L601469;
L6013ff:steps+=25;
r6=(u32)(i32)(i16)(LD(u16,2,(36u+r0),6296575u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(168u+r1),6296579u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r5=(u32)(i32)(i16)(LD(u16,2,(68u+r0),6296586u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(232u+r1),6296596u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=(u32)(i32)(i16)(LD(u16,2,(4294967252u+r0),6296603u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r1),6296613u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(u32)(i32)(i16)(LD(u16,2,(4u+r0),6296619u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(104u+r1),6296623u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r3=(u32)(i32)(i16)(((r3>>0)&65535u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r1),6296636u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4096u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(88u+r4),6296662u);
{u32 k=(13u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r3,6296675u);
{u32 k=(13u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L601469:steps+=1;
ST(u32,4,(36u+r7),r2,6296681u);
L60146c:steps+=3;
r2=(4294967295u+r6);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601523;
L601478:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601523;
L601481:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L601523;
L60148a:steps+=3;
r3=LD(u16,2,(4294967270u+r0),6296714u);
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6014b6;
L601493:steps+=2;
{u32 x=LD(u16,2,(6u+r0),6296723u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6014b6;
L601499:steps+=2;
{u32 x=LD(u16,2,(38u+r0),6296729u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6014b6;
L60149f:steps+=2;
{u32 x=LD(u16,2,(70u+r0),6296735u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6014b6;
L6014a5:steps+=6;
r2=(u32)(i32)(i16)(LD(u16,2,(4294967254u+r0),6296741u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r1),6296745u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6296753u);
goto L601520;
L6014b6:steps+=25;
r6=(u32)(i32)(i16)(LD(u16,2,(38u+r0),6296758u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(172u+r1),6296762u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r5=(u32)(i32)(i16)(LD(u16,2,(70u+r0),6296769u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(236u+r1),6296779u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=(u32)(i32)(i16)(LD(u16,2,(4294967254u+r0),6296786u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r1),6296796u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(u32)(i32)(i16)(LD(u16,2,(6u+r0),6296802u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(108u+r1),6296806u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r3=(u32)(i32)(i16)(((r3>>0)&65535u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r1),6296819u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4096u+r6+(r2<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(88u+r4),6296845u);
{u32 k=(13u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r3,6296858u);
{u32 k=(13u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L601520:steps+=1;
ST(u32,4,(40u+r7),r2,6296864u);
L601523:steps+=8;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(2u+r6);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,6296884u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6296144u;goto out_flags;}goto L601250;}
L60153e:steps+=9;
r5=LD(u32,4,(100u+r4),6296894u);
r2=LD(u32,4,(0u+r5),6296898u);
r1=LD(u32,4,(24u+r4),6296901u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6296905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(48u+r4),6296911u);
r7=LD(u32,4,(40u+r4),6296915u);
r3=LD(u32,4,(32u+r4),6296919u);
if(!zf)goto L601583;
L60155d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601583;
L601561:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601583;
L601565:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601583;
L601569:steps+=8;
r0=LD(u32,4,(20u+r4),6296937u);
r1=LD(u32,4,(16u+r4),6296941u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6296956u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6296959u);
goto L6015d5;
L601583:steps+=21;
r0=LD(u32,4,(20u+r4),6296963u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(16u+r4),6296995u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r1;
r1=(524288u+r6+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(20u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(524288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6297029u)))<<0)&255u);
{u32 k=(20u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6297040u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6297042u)))<<0)&255u);
L6015d5:steps+=9;
r1=LD(u32,4,(56u+r4),6297045u);
r6=LD(u32,4,(80u+r4),6297049u);
r7=LD(u32,4,(72u+r4),6297053u);
r3=LD(u32,4,(64u+r4),6297057u);
ST(u8,1,(1u+r2),((r0>>0)&255u),6297061u);
r2=LD(u32,4,(4u+r5),6297064u);
{u32 x=r2,y=(LD(u32,4,(104u+r4),6297067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601623;
L6015f3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601623;
L6015f7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601623;
L6015fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601623;
L6015ff:steps+=14;
r1=LD(u32,4,(52u+r4),6297087u);
r0=LD(u32,4,(16u+r4),6297091u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6297098u);r4+=4;r7=x;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6297108u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6297111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6297112u);r4+=4;r5=x;}
ST(u8,1,(0u+r2),((r0>>0)&255u),6297113u);
ST(u8,1,(1u+r2),((r0>>0)&255u),6297115u);
{u32 x=LD(u32,4,r4,6297118u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6297122u);r4+=4;goto out;}
L601623:steps+=28;
r0=LD(u32,4,(52u+r4),6297123u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(29692u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(6967u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(5906u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(10426u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(16u+r4),6297153u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r1;
r1=(524288u+r6+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(20u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(524288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6297189u)))<<0)&255u);
{u32 k=(20u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r2),((r1>>0)&255u),6297195u);
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6297202u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6297205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6297206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6297207u);r4+=4;r5=x;}
ST(u8,1,(1u+r2),((r0>>0)&255u),6297208u);
{u32 x=LD(u32,4,r4,6297211u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6297215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f601680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6297216u:goto L601680;
default:goto out_flags;}
L601680:steps+=16;
r0=LD(u32,4,(8u+r4),6297216u);
r1=LD(u32,4,(80u+r0),6297220u);
r2=LD(u32,4,(12u+r4),6297223u);
r0=LD(u16,2,(0u+r2),6297227u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r1),6297230u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(4u+r4),6297233u);
r2=LD(u32,4,(288u+r1),6297237u);
r1=LD(u32,4,(16u+r4),6297243u);
r1=LD(u32,4,(0u+r1),6297247u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(128u+r0+(r2<<0)),6297260u)))<<0)&255u);
r0=LD(u32,4,(20u+r4),6297267u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6297271u);
{pc=LD(u32,4,r4,6297274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6016c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6297280u:goto L6016c0;
case 6297344u:goto L601700;
case 6297353u:goto L601709;
case 6297359u:goto L60170f;
case 6297365u:goto L601715;
case 6297371u:goto L60171b;
case 6297377u:goto L601721;
case 6297383u:goto L601727;
case 6297389u:goto L60172d;
case 6297450u:goto L60176a;
case 6297655u:goto L601837;
case 6297861u:goto L601905;
case 6298034u:goto L6019b2;
case 6298054u:goto L6019c6;
case 6298060u:goto L6019cc;
case 6298259u:goto L601a93;
case 6298309u:goto L601ac5;
case 6298362u:goto L601afa;
case 6298368u:goto L601b00;
case 6298372u:goto L601b04;
case 6298378u:goto L601b0a;
case 6298392u:goto L601b18;
case 6298427u:goto L601b3b;
case 6298452u:goto L601b54;
case 6298487u:goto L601b77;
case 6298512u:goto L601b90;
case 6298551u:goto L601bb7;
case 6298576u:goto L601bd0;
case 6298609u:goto L601bf1;
default:goto out_flags;}
L6016c0:steps+=16;
r0=LD(u32,4,(4u+r4),6297280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297284u;if(X->exec(X->cpu,3,70239902587576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297284u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r4),6297290u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297294u;if(X->exec(X->cpu,3,70239902587568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297294u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),6297300u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297304u;if(X->exec(X->cpu,3,70239902587560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297304u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(80u+r2),6297310u);
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6297319u);r4=p;}
r3=LD(u32,4,(288u+r0),6297320u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6297326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6297327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6297328u);r4=p;}
{u32 x=r3,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(52u+r4);
r7=8u;
L601700:steps+=3;
r6=LD(u16,2,(16u+r1),6297344u);
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L601709:steps+=2;
{u32 x=LD(u16,2,(32u+r1),6297353u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L60170f:steps+=2;
{u32 x=LD(u16,2,(48u+r1),6297359u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L601715:steps+=2;
{u32 x=LD(u16,2,(64u+r1),6297365u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L60171b:steps+=2;
{u32 x=LD(u16,2,(80u+r1),6297371u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L601721:steps+=2;
{u32 x=LD(u16,2,(96u+r1),6297377u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L601727:steps+=2;
{u32 x=LD(u16,2,(112u+r1),6297383u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60176a;
L60172d:steps+=15;
r6=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6297389u));
ST(u32,4,(16u+r4),r6,6297392u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297396u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297396u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297400u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297402u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297406u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297410u;if(X->exec(X->cpu,20,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297412u;if(X->exec(X->cpu,20,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297415u;if(X->exec(X->cpu,20,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297418u;if(X->exec(X->cpu,20,66048007077984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297421u;if(X->exec(X->cpu,20,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297427u;if(X->exec(X->cpu,20,66048007078048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297433u;if(X->exec(X->cpu,20,66048007078080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297439u;if(X->exec(X->cpu,5,66048007078112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297439u;}LOAD_REGS;LOAD_FLAGS;
goto L6019b2;
L60176a:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297450u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297450u;}LOAD_REGS;LOAD_FLAGS;
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6297452u));
ST(u32,4,(16u+r4),r5,6297455u);
r5=(u32)(i32)(i16)(LD(u16,2,(32u+r1),6297459u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297463u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297463u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,6297467u);
r5=(u32)(i32)(i16)(LD(u16,2,(64u+r1),6297471u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297475u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297475u;}LOAD_REGS;LOAD_FLAGS;
r6=(u32)(i32)(i16)(((r6>>0)&65535u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297480u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297484u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297484u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,6297488u);
r5=(u32)(i32)(i16)(LD(u16,2,(96u+r1),6297492u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297496u;if(X->exec(X->cpu,17,66597762891840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297499u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297503u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297503u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,6297507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297511u;if(X->exec(X->cpu,17,66597762891904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297517u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297521u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297525u;if(X->exec(X->cpu,17,66597762891968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297531u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297535u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297539u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297541u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297545u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297547u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297549u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297551u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297555u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297557u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297561u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297565u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297567u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297571u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297573u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297575u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297577u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297581u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297583u;if(X->exec(X->cpu,17,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297585u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297589u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297591u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297593u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297595u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297599u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297601u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297605u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297607u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297609u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297611u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297615u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297617u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297621u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297621u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,6297625u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297629u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297629u;}LOAD_REGS;LOAD_FLAGS;
r6=(u32)(i32)(i16)(LD(u16,2,(48u+r1),6297631u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297635u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297639u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297641u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297643u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297645u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297649u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297651u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297651u;}LOAD_REGS;LOAD_FLAGS;
L601837:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297655u;if(X->exec(X->cpu,3,66597762891808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297658u;if(X->exec(X->cpu,42,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297658u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,6297662u);
r6=(u32)(i32)(i16)(LD(u16,2,(80u+r1),6297666u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297670u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297674u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297674u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,6297678u);
r6=(u32)(i32)(i16)(LD(u16,2,(112u+r1),6297682u));
SAVE_REGS;SAVE_FLAGS;*X->eip=6297686u;if(X->exec(X->cpu,17,66597762891872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297689u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297693u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297693u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,6297697u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6297701u;if(X->exec(X->cpu,17,66597762891936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297707u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297711u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297715u;if(X->exec(X->cpu,17,66597762892000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297721u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297725u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297729u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297731u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297735u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297737u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297739u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297741u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297745u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297747u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297751u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297755u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297757u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297757u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297761u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297763u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297765u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297767u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297771u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297773u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297777u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297781u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297783u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297787u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297789u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297791u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297793u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297793u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297797u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297801u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297803u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297807u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297809u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297811u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297813u;if(X->exec(X->cpu,74,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297815u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 6297815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297817u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297821u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297825u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297827u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 6297827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297829u;if(X->exec(X->cpu,17,70239902587552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297835u;if(X->exec(X->cpu,93,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297837u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 6297837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297839u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297843u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297847u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297851u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297853u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297855u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297857u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297857u;}LOAD_REGS;LOAD_FLAGS;
L601905:steps+=60;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297861u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 6297861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297863u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297865u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297867u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297869u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297873u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297877u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297881u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297883u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297885u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297887u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297891u;if(X->exec(X->cpu,3,70239902587560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297897u;if(X->exec(X->cpu,68,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6297897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297899u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6297899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297901u;if(X->exec(X->cpu,71,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297903u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 6297903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297905u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297909u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297913u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297917u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297919u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297921u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297923u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297927u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297929u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297933u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297935u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297937u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297939u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297941u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297943u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6297943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297945u;if(X->exec(X->cpu,5,66048007078112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297951u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297953u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297957u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297959u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297961u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297963u;if(X->exec(X->cpu,5,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297966u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297966u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297968u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6297968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297970u;if(X->exec(X->cpu,5,66048007078080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297976u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297978u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297982u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297984u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297986u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6297986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297988u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297991u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297993u;if(X->exec(X->cpu,5,66048007078048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6297999u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6297999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298003u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298005u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298009u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298011u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298013u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298015u;if(X->exec(X->cpu,5,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298021u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298023u;if(X->exec(X->cpu,5,66048007077984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298026u;if(X->exec(X->cpu,3,70239902587568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298032u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298032u;}LOAD_REGS;LOAD_FLAGS;
L6019b2:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6297344u;goto out_flags;}goto L601700;}
L6019c6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(60u+r4);
L6019cc:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298060u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298060u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(324u+r4),6298063u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6298070u;if(X->exec(X->cpu,8,67701569486840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298070u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(0u+r0+(r5<<2)),6298073u);
{u32 x=r7,y=(LD(u32,4,(328u+r4),6298076u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298083u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298087u;if(X->exec(X->cpu,3,67701569486840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298090u;if(X->exec(X->cpu,22,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298093u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298097u;if(X->exec(X->cpu,3,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298100u;if(X->exec(X->cpu,8,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298102u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298106u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298108u;if(X->exec(X->cpu,22,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298111u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298113u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298117u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298119u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298119u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298121u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298123u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298127u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298129u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298133u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298135u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298137u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298139u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298143u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298145u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298149u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298153u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298155u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298159u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298161u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298163u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298165u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298169u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298171u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298175u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298178u;if(X->exec(X->cpu,8,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298181u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298185u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298188u;if(X->exec(X->cpu,22,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298191u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298195u;if(X->exec(X->cpu,3,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298198u;if(X->exec(X->cpu,8,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298201u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298205u;if(X->exec(X->cpu,3,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298208u;if(X->exec(X->cpu,22,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298211u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298215u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298219u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298221u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298225u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298227u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298229u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298231u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298235u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298239u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298243u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298245u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298247u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298249u;if(X->exec(X->cpu,17,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298251u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298255u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298255u;}LOAD_REGS;LOAD_FLAGS;
L601a93:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298259u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298261u;if(X->exec(X->cpu,17,70239902587552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298267u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298269u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298273u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298277u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298281u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298283u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298285u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298287u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298291u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6298291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298293u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298295u;if(X->exec(X->cpu,17,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298297u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298301u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298305u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298305u;}LOAD_REGS;LOAD_FLAGS;
L601ac5:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298309u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298311u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298313u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298315u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298319u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298323u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298325u;if(X->exec(X->cpu,22,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298329u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298333u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298337u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298341u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298343u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298343u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298345u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298347u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298351u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298353u;if(X->exec(X->cpu,8,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298353u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298362u,6298357u);r4=p;pc=t;goto out;}
L601afa:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298362u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298369u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298369u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298374u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 6298374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(0u+r0+(r3<<0)),6298381u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6298385u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298392u,6298387u);r4=p;pc=t;goto out;}
L601b00:steps+=2;
{u32 x=((r0>>0)&255u),y=(222u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(r1==0){if(steps>=X->end){pc=6298309u;goto out_flags;}goto L601ac5;}
L601b04:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298372u;if(X->exec(X->cpu,39,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298372u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
X->fpc=6298375u;X->fault=2;goto fault;
L601b0a:steps+=5;
{u32 x=r0,y=(LD(u32,4,(0u+r0),6298378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r7),6298380u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6298380u);}
r2=(r2&4294902015u)|((((u32)(12u))<<8)&65280u);
{u32 x=LD(u8,1,(804841487u+r0),6298384u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(804841487u+r0),z,6298384u);}
{u32 x=r0,y=(LD(u32,4,(0u+r0),6298390u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L601b18:steps+=11;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298395u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298395u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298400u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r0+(r3<<0)),6298409u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6298413u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298415u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298417u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298417u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(7u+r7),((r2>>0)&255u),6298419u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298427u,6298422u);r4=p;pc=t;goto out;}
L601b3b:steps+=7;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298433u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(0u+r0+(r3<<0)),6298440u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6298444u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298452u,6298447u);r4=p;pc=t;goto out;}
L601b54:steps+=11;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298455u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298455u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298460u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(0u+r0+(r3<<0)),6298469u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6298473u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298475u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298477u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298477u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(6u+r7),((r1>>0)&255u),6298479u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298487u,6298482u);r4=p;pc=t;goto out;}
L601b77:steps+=7;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298493u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r0+(r3<<0)),6298500u);
ST(u8,1,(2u+r7),((r2>>0)&255u),6298504u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298512u,6298507u);r4=p;pc=t;goto out;}
L601b90:steps+=12;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298515u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298515u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298522u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298529u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298529u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(0u+r0+(r3<<0)),6298533u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6298537u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6298539u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298539u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(5u+r7),((r0>>0)&255u),6298541u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6298544u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6298544u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298551u,6298546u);r4=p;pc=t;goto out;}
L601bb7:steps+=7;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298557u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(0u+r0+(r3<<0)),6298564u);
ST(u8,1,(4u+r7),((r1>>0)&255u),6298568u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6298576u,6298571u);r4=p;pc=t;goto out;}
L601bd0:steps+=9;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r0+(r3<<0)),6298587u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3u+r7),((r2>>0)&255u),6298600u);
if((sf^of)){if(steps>=X->end){pc=6298060u;goto out_flags;}goto L6019cc;}
L601bf1:steps+=9;
{u32 x=LD(u32,4,r4,6298609u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298610u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6298612u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298613u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6298615u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6298616u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6298616u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6298618u);r4+=4;r3=x;}
{u32 x=r4,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6298625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f601c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6298640u:goto L601c10;
case 6298704u:goto L601c50;
case 6298713u:goto L601c59;
case 6298719u:goto L601c5f;
case 6298725u:goto L601c65;
case 6298731u:goto L601c6b;
case 6298737u:goto L601c71;
case 6298743u:goto L601c77;
case 6298749u:goto L601c7d;
case 6298792u:goto L601ca8;
case 6299033u:goto L601d99;
case 6299110u:goto L601de6;
case 6299141u:goto L601e05;
case 6299152u:goto L601e10;
case 6299176u:goto L601e28;
case 6299181u:goto L601e2d;
case 6299186u:goto L601e32;
case 6299191u:goto L601e37;
case 6299196u:goto L601e3c;
case 6299201u:goto L601e41;
case 6299206u:goto L601e46;
case 6299245u:goto L601e6d;
case 6299462u:goto L601f46;
case 6299592u:goto L601fc8;
case 6299614u:goto L601fde;
default:goto out_flags;}
L601c10:steps+=15;
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(296u+r4),6298646u);
r1=LD(u32,4,(300u+r4),6298653u);
r2=LD(u32,4,(80u+r1),6298660u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6298663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6298664u);r4=p;}
r5=LD(u32,4,(288u+r0),6298665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6298671u);r4=p;}
r6=LD(u32,4,(316u+r4),6298672u);
{u32 x=r5,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6298685u);r4=p;}
ST(u32,4,(32u+r4),r5,6298686u);
r1=(52u+r4);
ST(u32,4,(28u+r4),8u,6298694u);
r7=r7;
L601c50:steps+=3;
r0=LD(u16,2,(16u+r6),6298704u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c59:steps+=2;
{u32 x=LD(u16,2,(32u+r6),6298713u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c5f:steps+=2;
{u32 x=LD(u16,2,(48u+r6),6298719u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c65:steps+=2;
{u32 x=LD(u16,2,(64u+r6),6298725u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c6b:steps+=2;
{u32 x=LD(u16,2,(80u+r6),6298731u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c71:steps+=2;
{u32 x=LD(u16,2,(96u+r6),6298737u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c77:steps+=2;
{u32 x=LD(u16,2,(112u+r6),6298743u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601ca8;
L601c7d:steps+=10;
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r6),6298749u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r2),6298752u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(0u+r1),r0,6298755u);
ST(u32,4,(32u+r1),r0,6298757u);
ST(u32,4,(64u+r1),r0,6298760u);
ST(u32,4,(128u+r1),r0,6298763u);
ST(u32,4,(160u+r1),r0,6298769u);
ST(u32,4,(192u+r1),r0,6298775u);
ST(u32,4,(224u+r1),r0,6298781u);
goto L601de6;
L601ca8:steps+=64;
r3=(u32)(i32)(i16)(LD(u16,2,(96u+r6),6298792u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(192u+r2),6298796u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r6),6298803u));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r2),6298806u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r5=(u32)(i32)(i16)(LD(u16,2,(64u+r6),6298809u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(128u+r2),6298813u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=(u32)(i32)(i16)(LD(u16,2,(32u+r6),6298820u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r2),6298824u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),r3,6298828u);
r3=(0u+r7+(r5<<0));
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u32,4,(24u+r4),6298837u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6298843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r5,6298847u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(362u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6298862u);
r0=(0u+r3+(r5<<0));
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(u32)(i32)(i16)(LD(u16,2,(112u+r6),6298871u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(224u+r2),6298875u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(40u+r4),r0,6298882u);
r0=LD(u32,4,(16u+r4),6298886u);
ST(u32,4,(24u+r4),r3,6298890u);
r3=(0u+r0+(r7<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(16u+r6),6298899u);
ST(u32,4,(44u+r4),r3,6298903u);
ST(u32,4,(48u+r4),r7,6298907u);
r7=(u32)(i32)(i16)(LD(u16,2,(80u+r6),6298911u));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(160u+r2),6298915u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=(u32)(i32)(i16)(((r0>>0)&65535u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r2),6298925u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=(u32)(i32)(i16)(LD(u16,2,(48u+r6),6298929u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r2),6298933u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r5,6298937u);
r5=(0u+r7+(r0<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),6298946u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6298952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r5,6298956u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6298962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r5,6298966u);
r5=(0u+r3+(r7<<0));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(4294966627u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(277u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(473u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(362u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6299003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r5,6299021u);
r5=LD(u32,4,(40u+r4),6299025u);
ST(u32,4,(16u+r4),r3,6299029u);
L601d99:steps+=21;
r3=LD(u32,4,(20u+r4),6299033u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),6299039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r1),r3,6299043u);
ST(u32,4,(224u+r1),r5,6299045u);
r5=LD(u32,4,(44u+r4),6299051u);
r3=(0u+r7+(r5<<0));
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(48u+r4),6299060u);
ST(u32,4,(32u+r1),r3,6299064u);
r3=(0u+r0+(r7<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),6299072u);
ST(u32,4,(160u+r1),r7,6299076u);
r7=LD(u32,4,(16u+r4),6299082u);
ST(u32,4,(192u+r1),r5,6299086u);
ST(u32,4,(64u+r1),r3,6299092u);
r5=LD(u32,4,(32u+r4),6299095u);
r3=(0u+r7+(r0<<0));
ST(u32,4,(128u+r1),r3,6299102u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L601de6:steps+=9;
ST(u32,4,(96u+r1),r0,6299110u);
r0=LD(u32,4,(28u+r4),6299113u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6299131u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6298704u;goto out_flags;}goto L601c50;}
L601e05:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(52u+r4);
ST(u32,4,(28u+r4),r6,6299147u);

L601e10:steps+=6;
r1=LD(u32,4,(324u+r4),6299152u);
r0=LD(u32,4,(0u+r1+(r6<<2)),6299159u);
r1=LD(u32,4,(4u+r2),6299162u);
{u32 x=r0,y=(LD(u32,4,(328u+r4),6299165u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e28:steps+=2;
{u32 x=LD(u32,4,(8u+r2),6299176u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e2d:steps+=2;
{u32 x=LD(u32,4,(12u+r2),6299181u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e32:steps+=2;
{u32 x=LD(u32,4,(16u+r2),6299186u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e37:steps+=2;
{u32 x=LD(u32,4,(20u+r2),6299191u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e3c:steps+=2;
{u32 x=LD(u32,4,(24u+r2),6299196u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e41:steps+=2;
{u32 x=LD(u32,4,(28u+r2),6299201u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L601e6d;
L601e46:steps+=12;
r1=LD(u32,4,(0u+r2),6299206u);
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6299217u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6299220u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6299222u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6299225u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6299228u);
ST(u8,1,(5u+r0),((r1>>0)&255u),6299231u);
ST(u8,1,(6u+r0),((r1>>0)&255u),6299234u);
ST(u8,1,(7u+r0),((r1>>0)&255u),6299237u);
goto L601fc8;
L601e6d:steps+=64;
r7=LD(u32,4,(16u+r2),6299245u);
r1=LD(u32,4,(0u+r2),6299248u);
r6=(0u+r1+(r7<<0));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r2),6299255u);
r3=r1;
r1=LD(u32,4,(8u+r2),6299260u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r2),6299265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r7,6299268u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(362u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6299283u);
r1=(0u+r7+(r6<<0));
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r1,6299292u);
r1=LD(u32,4,(16u+r4),6299296u);
ST(u32,4,(24u+r4),r6,6299300u);
r6=(0u+r1+(r3<<0));
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(12u+r2),6299309u);
ST(u32,4,(44u+r4),r6,6299312u);
r6=LD(u32,4,(20u+r2),6299316u);
r7=(0u+r6+(r1<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r3,6299324u);
r3=LD(u32,4,(28u+r2),6299328u);
ST(u32,4,(36u+r4),r7,6299331u);
r7=LD(u32,4,(4u+r2),6299335u);
r1=(0u+r3+(r7<<0));
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(36u+r4),6299343u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),6299349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r3,6299353u);
r3=(0u+r7+(r6<<0));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(4294966627u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(362u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(473u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(277u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6299387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r3,6299399u);
r3=r6;
r6=LD(u32,4,(40u+r4),6299405u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6299411u);
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),6299418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(20u+r4),6299424u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6299430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r5<<0)),6299443u);
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6299456u);
r1=LD(u8,1,(0u+r6+(r5<<0)),6299458u);
L601f46:steps+=35;
r6=LD(u32,4,(44u+r4),6299462u);
ST(u8,1,(7u+r0),((r1>>0)&255u),6299466u);
r1=(0u+r3+(r6<<0));
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r5<<0)),6299483u);
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(1u+r0),((r1>>0)&255u),6299496u);
r1=LD(u8,1,(0u+r6+(r5<<0)),6299499u);
r6=LD(u32,4,(48u+r4),6299503u);
ST(u8,1,(6u+r0),((r1>>0)&255u),6299507u);
r1=LD(u32,4,(32u+r4),6299510u);
r3=(0u+r1+(r6<<0));
{u32 k=(5u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r5<<0)),6299526u)))<<0)&255u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(2u+r0),((r3>>0)&255u),6299540u);
r1=LD(u8,1,(0u+r6+(r5<<0)),6299543u);
r6=LD(u32,4,(24u+r4),6299547u);
ST(u8,1,(5u+r0),((r1>>0)&255u),6299551u);
r1=(0u+r7+(r6<<0));
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r5<<0)),6299566u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r0),((r1>>0)&255u),6299581u);
r1=LD(u8,1,(0u+r6+(r5<<0)),6299584u);
r6=LD(u32,4,(28u+r4),6299588u);
L601fc8:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3u+r0),((r1>>0)&255u),6299601u);
ST(u32,4,(28u+r4),r6,6299604u);
if((sf^of)){if(steps>=X->end){pc=6299152u;goto out_flags;}goto L601e10;}
L601fde:steps+=6;
{u32 x=LD(u32,4,r4,6299614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6299615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6299616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6299617u);r4+=4;r3=x;}
{u32 x=r4,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6299624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f601ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6299632u:goto L601ff0;
case 6299645u:goto L601ffd;
case 6299712u:goto L602040;
case 6299725u:goto L60204d;
case 6299731u:goto L602053;
case 6299737u:goto L602059;
case 6299743u:goto L60205f;
case 6299749u:goto L602065;
case 6299755u:goto L60206b;
case 6299761u:goto L602071;
case 6299811u:goto L6020a3;
case 6300078u:goto L6021ae;
case 6300255u:goto L60225f;
case 6300291u:goto L602283;
case 6300304u:goto L602290;
case 6300328u:goto L6022a8;
case 6300333u:goto L6022ad;
case 6300338u:goto L6022b2;
case 6300343u:goto L6022b7;
case 6300348u:goto L6022bc;
case 6300353u:goto L6022c1;
case 6300358u:goto L6022c6;
case 6300400u:goto L6022f0;
case 6300628u:goto L6023d4;
case 6300899u:goto L6024e3;
case 6300907u:goto L6024eb;
case 6300929u:goto L602501;
default:goto out_flags;}
L601ff0:steps+=2;
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(316u+r4),6299638u);
L601ffd:steps+=15;
r2=LD(u32,4,(288u+r0),6299645u);
r1=LD(u32,4,(320u+r4),6299651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6299658u);r4=p;}
r3=LD(u32,4,(80u+r1),6299659u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6299662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6299663u);r4=p;}
r6=LD(u32,4,(336u+r4),6299664u);
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6299677u);r4=p;}
ST(u32,4,(60u+r4),r2,6299678u);
ST(u32,4,(36u+r4),r6,6299682u);
ST(u32,4,(28u+r4),r3,6299686u);
r0=(72u+r4);
ST(u32,4,(52u+r4),8u,6299694u);
goto L602040;
L602040:steps+=4;
r1=LD(u16,2,(16u+r6),6299712u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6299719u);
if(!zf)goto L6020a3;
L60204d:steps+=2;
{u32 x=LD(u16,2,(32u+r6),6299725u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L602053:steps+=2;
{u32 x=LD(u16,2,(48u+r6),6299731u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L602059:steps+=2;
{u32 x=LD(u16,2,(64u+r6),6299737u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L60205f:steps+=2;
{u32 x=LD(u16,2,(80u+r6),6299743u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L602065:steps+=2;
{u32 x=LD(u16,2,(96u+r6),6299749u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L60206b:steps+=2;
{u32 x=LD(u16,2,(112u+r6),6299755u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6020a3;
L602071:steps+=13;
r1=(u32)(i32)(i16)(LD(u16,2,(0u+r6),6299761u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r3),6299764u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6299771u);
ST(u32,4,(32u+r0),r1,6299773u);
ST(u32,4,(64u+r0),r1,6299776u);
ST(u32,4,(96u+r0),r1,6299779u);
ST(u32,4,(128u+r0),r1,6299782u);
ST(u32,4,(160u+r0),r1,6299788u);
ST(u32,4,(192u+r0),r1,6299794u);
ST(u32,4,(224u+r0),r1,6299800u);
goto L60225f;
L6020a3:steps+=64;
r1=(u32)(i32)(i16)(LD(u16,2,(32u+r6),6299811u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r3),6299815u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(u32)(i32)(i16)(LD(u16,2,(96u+r6),6299819u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(192u+r3),6299823u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=(0u+r2+(r1<<0));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(4433u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r7;
r7=(u32)(i32)(i16)(LD(u16,2,(64u+r6),6299855u));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(128u+r3),6299859u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r6),6299868u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r3),6299871u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(24u+r4),r7,6299874u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6299880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,6299884u);
{u32 k=(13u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6299893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(13u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(68u+r4),r1,6299900u);
r1=(0u+r2+(r5<<0));
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r7,6299909u);
r7=(u32)(i32)(i16)(LD(u16,2,(40u+r4),6299913u));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r3),6299918u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r1,6299922u);
r1=(u32)(i32)(i16)(LD(u16,2,(112u+r6),6299926u));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r3),6299930u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r4),r2,6299937u);
r2=(u32)(i32)(i16)(LD(u16,2,(80u+r6),6299941u));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r3),6299945u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=(u32)(i32)(i16)(LD(u16,2,(48u+r6),6299952u));
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(96u+r3),6299956u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=(0u+r1+(r7<<0));
ST(u32,4,(32u+r4),r3,6299963u);
r3=(0u+r2+(r6<<0));
ST(u32,4,(16u+r4),r3,6299970u);
r5=(0u+r2+(r7<<0));
{i64 p=(i64)(i32)(r7)*(i64)(i32)(12299u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16819u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(44u+r4),r5,6299989u);
r3=(0u+r1+(r6<<0));
{i64 p=(i64)(i32)(r1)*(i64)(i32)(2446u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(25172u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(16069u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(9633u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(48u+r4),r5,6300022u);
r5=LD(u32,4,(32u+r4),6300026u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294959923u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(32u+r4),r5,6300036u);
r5=LD(u32,4,(16u+r4),6300040u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(4294946301u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(16u+r4),r5,6300050u);
r5=LD(u32,4,(48u+r4),6300054u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(44u+r4),6300060u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(3196u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(24u+r4),r5,6300070u);
r5=LD(u32,4,(48u+r4),6300074u);
L6021ae:steps+=45;
{u32 x=r6,y=(LD(u32,4,(24u+r4),6300078u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(32u+r4),6300084u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6300088u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),6300096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(68u+r4),6300102u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6300108u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(1024u+r3+(r7<<0));
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r5,6300130u);
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=LD(u32,4,(20u+r4),6300135u);
ST(u32,4,(224u+r0),r3,6300139u);
r3=(1024u+r7+(r6<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(56u+r4),6300154u);
{u32 x=r7,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(11u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(192u+r0),r7,6300167u);
r7=(1024u+r6+(r2<<0));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(64u+r4),6300182u);
{u32 x=r6,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(11u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(160u+r0),r6,6300195u);
r6=(1024u+r2+(r1<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(11u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(32u+r0),r3,6300228u);
r3=LD(u32,4,(28u+r4),6300231u);
ST(u32,4,(96u+r0),r6,6300235u);
r6=LD(u32,4,(36u+r4),6300238u);
ST(u32,4,(128u+r0),r2,6300242u);
r2=LD(u32,4,(60u+r4),6300248u);
ST(u32,4,(64u+r0),r7,6300252u);
L60225f:steps+=10;
r1=LD(u32,4,(52u+r4),6300255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6300273u);
ST(u32,4,(36u+r4),r6,6300277u);
ST(u32,4,(52u+r4),r1,6300281u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6299712u;goto out_flags;}goto L602040;}
L602283:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(72u+r4);
ST(u32,4,(52u+r4),r7,6300297u);
r1=(0u+r1);
L602290:steps+=6;
r0=LD(u32,4,(344u+r4),6300304u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6300311u);
r6=LD(u32,4,(4u+r1),6300314u);
{u32 x=r0,y=(LD(u32,4,(348u+r4),6300317u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022a8:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6300328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022ad:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6300333u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022b2:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6300338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022b7:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6300343u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022bc:steps+=2;
{u32 x=LD(u32,4,(24u+r1),6300348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022c1:steps+=2;
{u32 x=LD(u32,4,(28u+r1),6300353u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6022f0;
L6022c6:steps+=13;
r6=LD(u32,4,(0u+r1),6300358u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r2<<0)),6300372u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6300375u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6300377u);
ST(u8,1,(2u+r0),((r3>>0)&255u),6300380u);
ST(u8,1,(3u+r0),((r3>>0)&255u),6300383u);
ST(u8,1,(5u+r0),((r3>>0)&255u),6300386u);
ST(u8,1,(6u+r0),((r3>>0)&255u),6300389u);
ST(u8,1,(7u+r0),((r3>>0)&255u),6300392u);
goto L6024eb;
L6022f0:steps+=64;
r2=LD(u32,4,(8u+r1),6300400u);
r6=LD(u32,4,(24u+r1),6300403u);
r7=(0u+r6+(r2<<0));
{i64 p=(i64)(i32)(r2)*(i64)(i32)(6270u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(15137u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(4433u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r2;
r2=LD(u32,4,(16u+r1),6300431u);
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(0u+r1),6300438u);
r7=(0u+r6+(r2<<0));
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(13u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(13u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=r6;
r6=(0u+r7+(r5<<0));
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=(0u+r2+(r3<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(20u+r1),6300463u);
ST(u32,4,(56u+r4),r2,6300466u);
r2=LD(u32,4,(28u+r1),6300470u);
ST(u32,4,(40u+r4),r3,6300473u);
r3=LD(u32,4,(12u+r1),6300477u);
ST(u32,4,(36u+r4),r2,6300480u);
ST(u32,4,(28u+r4),r3,6300484u);
r3=LD(u32,4,(4u+r1),6300488u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),6300493u);
ST(u32,4,(32u+r4),r2,6300497u);
r2=LD(u32,4,(28u+r4),6300501u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6300507u);
r3=LD(u32,4,(36u+r4),6300511u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(40u+r4),6300517u);
ST(u32,4,(24u+r4),r3,6300521u);
r3=LD(u32,4,(4u+r1),6300525u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(24u+r4),6300530u);
ST(u32,4,(44u+r4),r3,6300534u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16069u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(9633u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(48u+r4),r3,6300552u);
r3=LD(u32,4,(32u+r4),6300556u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4294959923u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(32u+r4),r3,6300566u);
r3=LD(u32,4,(16u+r4),6300570u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(4294946301u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(16u+r4),r3,6300580u);
r3=LD(u32,4,(48u+r4),6300584u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(44u+r4),6300590u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(3196u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(24u+r4),r3,6300600u);
r3=LD(u32,4,(48u+r4),6300604u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6300610u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(2446u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),6300620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r3,6300624u);
L6023d4:steps+=64;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6300628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,6300632u);
r2=LD(u32,4,(40u+r4),6300636u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16819u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6300648u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6300652u);
r2=LD(u32,4,(28u+r4),6300656u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(25172u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6300666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6300670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,6300674u);
r2=LD(u32,4,(4u+r1),6300678u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(12299u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),6300689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,6300693u);
r3=(131072u+r6+(r2<<0));
{u32 x=r6,y=(LD(u32,4,(20u+r4),6300704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),6300708u);
{u32 k=(18u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6300721u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6300725u);
{u32 x=r6,y=(131072u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(18u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u8,1,(0u+r6+(r2<<0)),6300742u);
r6=LD(u32,4,(28u+r4),6300746u);
ST(u8,1,(7u+r0),((r3>>0)&255u),6300750u);
r3=(131072u+r6+(r5<<0));
{u32 k=(18u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6300769u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=LD(u32,4,(56u+r4),6300775u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6300779u);
{u32 x=r5,y=(131072u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(18u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(0u+r2+(r5<<0)),6300797u);
r5=LD(u32,4,(40u+r4),6300801u);
ST(u8,1,(6u+r0),((r3>>0)&255u),6300805u);
r3=(131072u+r6+(r5<<0));
{u32 k=(18u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6300824u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(131072u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(2u+r0),((r3>>0)&255u),6300836u);
{u32 k=(18u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u8,1,(0u+r6+(r2<<0)),6300848u);
r6=LD(u32,4,(36u+r4),6300852u);
ST(u8,1,(5u+r0),((r3>>0)&255u),6300856u);
r3=(131072u+r7+(r6<<0));
{u32 k=(18u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r2<<0)),6300877u);
{u32 x=r7,y=(131072u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(18u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(3u+r0),((r3>>0)&255u),6300896u);
L6024e3:steps+=2;
r3=LD(u8,1,(0u+r7+(r2<<0)),6300899u);
r7=LD(u32,4,(52u+r4),6300903u);
L6024eb:steps+=6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r0),((r3>>0)&255u),6300916u);
ST(u32,4,(52u+r4),r7,6300919u);
if((sf^of)){if(steps>=X->end){pc=6300304u;goto out_flags;}goto L602290;}
L602501:steps+=6;
{u32 x=LD(u32,4,r4,6300929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6300930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6300931u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6300932u);r4+=4;r3=x;}
{u32 x=r4,y=(312u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6300939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
