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
u32 a1_f716320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7430944u:goto L716320;
case 7430965u:goto L716335;
default:goto out_flags;}
L716320:steps+=5;
r1=LD(u32,4,(4u+r4),7430944u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7430948u);r4=p;}
{u32 x=7980792u,p=r4-4;ST(u32,4,p,x,7430950u);r4=p;}
r0=8085880u;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7430965u,7430960u);r4=p;pc=t;goto out;}
L716335:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,7430973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7163e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431136u:goto L7163e0;
case 7431142u:goto L7163e6;
case 7431149u:goto L7163ed;
case 7431179u:goto L71640b;
case 7431193u:goto L716419;
case 7431200u:goto L716420;
case 7431227u:goto L71643b;
default:goto out_flags;}
L7163e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431136u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7431139u);r4=p;}
if(zf)goto L716420;
L7163e6:steps+=3;
r3=(24u+r0);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716420;
L7163ed:steps+=13;
r2=LD(u32,4,(0u+r6),7431149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431151u);r4=p;}
r7=LD(u32,4,(12u+r0),7431152u);
r0=LD(u32,4,(8u+r6),7431155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431158u);r4=p;}
r0=LD(u32,4,(4u+r6),7431159u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431162u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431168u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431172u);r4=p;}
ST(u32,4,(24u+r4),r7,7431173u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7431179u,7431177u);r4=p;pc=t;goto out;}
L71640b:steps+=8;
r1=LD(u32,4,(8u+r6),7431179u);
r2=LD(u32,4,(0u+r6),7431182u);
r0=LD(u32,4,(4u+r6),7431184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7431189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431190u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7431193u,7431191u);r4=p;pc=t;goto out;}
L716419:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7431196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7431197u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7431198u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7431199u);r4+=4;goto out;}
L716420:steps+=10;
r1=LD(u32,4,(8u+r6),7431200u);
r0=LD(u32,4,(0u+r6),7431203u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431205u);r4=p;}
r1=LD(u32,4,(4u+r6),7431206u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431209u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431216u);r4=p;}
ST(u32,4,(20u+r4),0u,7431217u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7431227u,7431225u);r4=p;pc=t;goto out;}
L71643b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7431230u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7431231u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7431232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431248u:goto L716450;
case 7431283u:goto L716473;
case 7431293u:goto L71647d;
case 7431296u:goto L716480;
case 7431312u:goto L716490;
case 7431337u:goto L7164a9;
case 7431349u:goto L7164b5;
case 7431354u:goto L7164ba;
case 7431372u:goto L7164cc;
case 7431373u:goto L7164cd;
case 7431377u:goto L7164d1;
case 7431400u:goto L7164e8;
case 7431411u:goto L7164f3;
case 7431412u:goto L7164f4;
default:goto out_flags;}
L716450:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r3),7431251u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7431254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7431255u);r4=p;}
r6=LD(u32,4,(20u+r4),7431256u);
r0=LD(u32,4,(48u+r6),7431260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431263u);r4=p;}
r1=LD(u32,4,(4u+r3),7431264u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431267u);r4=p;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r0,7431273u);
r0=LD(u32,4,(0u+r3),7431277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431280u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7431283u,7431281u);r4=p;pc=t;goto out;}
L716473:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),7431288u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7164f4;
L71647d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431293u);r4=p;}
r7=r7;
L716480:steps+=6;
r2=LD(u32,4,(12u+r6),7431296u);
r0=LD(u32,4,(0u+r2+(r5<<2)),7431299u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7164d1;
L716490:steps+=8;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(8547524u),7431322u);
r1=LD(u32,4,(64u+r0),7431327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(64u+r0);
if(zf)goto L7164b5;
L7164a9:steps+=5;
r0=LD(u32,4,(68u+r0),7431337u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7164ba;
L7164b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7431354u,7431349u);r4=p;pc=t;goto out;}
L7164ba:steps+=7;
r2=LD(u32,4,(0u+r6),7431354u);
r0=LD(u32,4,(0u+r2+(r7<<2)),7431356u);
r0=LD(u32,4,(8u+r0),7431359u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7164cd;
L7164cc:steps+=1;

L7164cd:steps+=1;
r6=LD(u32,4,(24u+r4),7431373u);
L7164d1:steps+=10;
r2=LD(u32,4,(8u+r3),7431377u);
r1=LD(u32,4,(0u+r3),7431380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431382u);r4=p;}
r2=LD(u32,4,(4u+r3),7431383u);
ST(u32,4,(16u+r4),r0,7431386u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431390u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431397u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7431400u,7431398u);r4=p;pc=t;goto out;}
L7164e8:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r6),7431406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7431296u;goto out_flags;}goto L716480;}
L7164f3:steps+=1;
{u32 x=LD(u32,4,r4,7431411u);r4+=4;r7=x;}
L7164f4:steps+=4;
{u32 x=LD(u32,4,r4,7431412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7431413u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7431417u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431424u:goto L716500;
case 7431457u:goto L716521;
case 7431464u:goto L716528;
case 7431472u:goto L716530;
case 7431483u:goto L71653b;
case 7431513u:goto L716559;
case 7431543u:goto L716577;
case 7431554u:goto L716582;
case 7431555u:goto L716583;
default:goto out_flags;}
L716500:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7431427u);r4=p;}
r5=LD(u32,4,(60u+r3),7431428u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7431431u);r4=p;}
r6=r0;
r0=LD(u32,4,(8u+r6),7431434u);
r2=LD(u32,4,(0u+r6),7431437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431439u);r4=p;}
r0=LD(u32,4,(4u+r6),7431440u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431443u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431450u);r4=p;}
ST(u32,4,(24u+r4),r5,7431451u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7431457u,7431455u);r4=p;pc=t;goto out;}
L716521:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L716583;
L716528:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431464u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L716530;
L716530:steps+=3;
r1=LD(u32,4,(24u+r3),7431472u);
r0=LD(u32,4,(0u+r1+(r7<<0)),7431475u);
{u32 t=7431136u,p=r4-4;ST(u32,4,p,7431483u,7431478u);r4=p;pc=t;goto out;}
L71653b:steps+=12;
r1=LD(u32,4,(8u+r6),7431483u);
r2=LD(u32,4,(24u+r3),7431486u);
r0=LD(u32,4,(4u+r2+(r7<<0)),7431489u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431493u);r4=p;}
r1=LD(u32,4,(4u+r6),7431494u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431497u);r4=p;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r0,7431503u);
r0=LD(u32,4,(0u+r6),7431507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431510u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7431513u,7431511u);r4=p;pc=t;goto out;}
L716559:steps+=12;
r1=LD(u32,4,(8u+r6),7431513u);
r2=LD(u32,4,(24u+r3),7431516u);
r0=LD(u32,4,(8u+r2+(r7<<0)),7431519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431523u);r4=p;}
r1=LD(u32,4,(4u+r6),7431524u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431527u);r4=p;}
r2=(40u+r4);
ST(u32,4,(40u+r4),r0,7431533u);
r0=LD(u32,4,(0u+r6),7431537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431540u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7431543u,7431541u);r4=p;pc=t;goto out;}
L716577:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7431472u;goto out_flags;}goto L716530;}
L716582:steps+=1;
{u32 x=LD(u32,4,r4,7431554u);r4+=4;r7=x;}
L716583:steps+=4;
{u32 x=LD(u32,4,r4,7431555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7431556u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7431560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7165d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431632u:goto L7165d0;
case 7431668u:goto L7165f4;
case 7431677u:goto L7165fd;
case 7431680u:goto L716600;
case 7431691u:goto L71660b;
case 7431698u:goto L716612;
default:goto out_flags;}
L7165d0:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7431632u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7431633u);r4=p;}
r5=LD(u32,4,(12u+r4),7431634u);
r3=LD(u32,4,(40u+r5),7431638u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7431641u);r4=p;}
r6=r0;
r0=LD(u32,4,(8u+r6),7431644u);
r2=LD(u32,4,(0u+r6),7431647u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431650u);r4=p;}
r0=LD(u32,4,(4u+r6),7431651u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431654u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431661u);r4=p;}
ST(u32,4,(36u+r4),r3,7431662u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7431668u,7431666u);r4=p;pc=t;goto out;}
L7165f4:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L716612;
L7165fd:steps+=1;
r1=(0u+r1);
L716600:steps+=3;
r1=LD(u32,4,(28u+r5),7431680u);
r0=LD(u32,4,(0u+r1+(r7<<2)),7431683u);
{u32 t=7431136u,p=r4-4;ST(u32,4,p,7431691u,7431686u);r4=p;pc=t;goto out;}
L71660b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7431680u;goto out_flags;}goto L716600;}
L716612:steps+=5;
{u32 x=LD(u32,4,r4,7431698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7431699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7431700u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7431701u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7431702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431712u:goto L716620;
case 7431751u:goto L716647;
case 7431762u:goto L716652;
case 7431776u:goto L716660;
case 7431807u:goto L71667f;
case 7431817u:goto L716689;
case 7431822u:goto L71668e;
case 7431827u:goto L716693;
case 7431835u:goto L71669b;
case 7431837u:goto L71669d;
case 7431863u:goto L7166b7;
case 7431865u:goto L7166b9;
case 7431891u:goto L7166d3;
case 7431894u:goto L7166d6;
case 7431904u:goto L7166e0;
case 7431930u:goto L7166fa;
case 7431939u:goto L716703;
case 7431956u:goto L716714;
case 7431966u:goto L71671e;
default:goto out_flags;}
L716620:steps+=18;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7431715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7431716u);r4=p;}
r5=LD(u32,4,(28u+r4),7431717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7431721u);r4=p;}
r6=r0;
r0=LD(u32,4,(8u+r6),7431724u);
r2=LD(u32,4,(0u+r6),7431727u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7431729u);r4=p;}
r7=LD(u32,4,(44u+r5),7431730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431733u);r4=p;}
r0=LD(u32,4,(4u+r6),7431734u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431737u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431743u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431744u);r4=p;}
ST(u32,4,(52u+r4),r7,7431745u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7431751u,7431749u);r4=p;pc=t;goto out;}
L716647:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7166e0;
L716652:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r7,7431764u);
goto L716660;
L716660:steps+=13;
r7=LD(u32,4,(8u+r5),7431776u);
r2=LD(u32,4,(8u+r6),7431779u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r3<<0)),7431782u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431785u);r4=p;}
r2=LD(u32,4,(4u+r6),7431786u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7431791u);r4=p;}
r0=(44u+r4);
ST(u8,1,(44u+r4),((r1>>0)&255u),7431797u);
r1=LD(u32,4,(0u+r6),7431801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431803u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431804u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7431807u,7431805u);r4=p;pc=t;goto out;}
L71667f:steps+=4;
r0=LD(u32,4,(0u+r7),7431807u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7166b9;
L716689:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L71669d;
L71668e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7166d6;
L716693:steps+=2;
r0=LD(u32,4,(8u+r7),7431827u);
{u32 t=7431136u,p=r4-4;ST(u32,4,p,7431835u,7431830u);r4=p;pc=t;goto out;}
L71669b:steps+=1;
goto L7166d6;
L71669d:steps+=11;
r1=LD(u32,4,(8u+r6),7431837u);
r0=LD(u32,4,(8u+r7),7431840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431843u);r4=p;}
r1=LD(u32,4,(4u+r6),7431844u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431847u);r4=p;}
r2=(44u+r4);
ST(u32,4,(44u+r4),r0,7431853u);
r0=LD(u32,4,(0u+r6),7431857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431860u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7431863u,7431861u);r4=p;pc=t;goto out;}
L7166b7:steps+=1;
goto L7166d3;
L7166b9:steps+=11;
r2=LD(u32,4,(8u+r6),7431865u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7431868u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7431868u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),7431871u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7431873u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7431873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431877u);r4=p;}
r2=LD(u32,4,(4u+r6),7431878u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7431881u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431888u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7431891u,7431889u);r4=p;pc=t;goto out;}
L7166d3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7166d6:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),7431897u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7431897u);}
if(!zf){if(steps>=X->end){pc=7431776u;goto out_flags;}goto L716660;}
L7166e0:steps+=11;
r0=LD(u32,4,(8u+r6),7431904u);
r2=LD(u32,4,(0u+r6),7431907u);
r3=LD(u32,4,(56u+r5),7431909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431912u);r4=p;}
r0=LD(u32,4,(4u+r6),7431913u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7431916u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7431923u);r4=p;}
ST(u32,4,(52u+r4),r3,7431924u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7431930u,7431928u);r4=p;pc=t;goto out;}
L7166fa:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71671e;
L716703:steps+=7;
r1=LD(u32,4,(32u+r5),7431939u);
r2=LD(u32,4,(16u+r5),7431942u);
r0=LD(u32,4,(0u+r2+(r7<<2)),7431945u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7431948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7431949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7431950u);r4=p;}
{u32 t=7431984u,p=r4-4;ST(u32,4,p,7431956u,7431951u);r4=p;pc=t;goto out;}
L716714:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7431939u;goto out_flags;}goto L716703;}
L71671e:steps+=6;
{u32 x=LD(u32,4,r4,7431966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7431967u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7431968u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7431969u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7431973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7431984u:goto L716730;
case 7432026u:goto L71675a;
case 7432053u:goto L716775;
case 7432058u:goto L71677a;
case 7432076u:goto L71678c;
case 7432099u:goto L7167a3;
case 7432114u:goto L7167b2;
case 7432123u:goto L7167bb;
case 7432142u:goto L7167ce;
case 7432150u:goto L7167d6;
case 7432176u:goto L7167f0;
case 7432202u:goto L71680a;
case 7432229u:goto L716825;
case 7432255u:goto L71683f;
case 7432284u:goto L71685c;
case 7432311u:goto L716877;
case 7432337u:goto L716891;
case 7432361u:goto L7168a9;
case 7432371u:goto L7168b3;
case 7432379u:goto L7168bb;
case 7432390u:goto L7168c6;
case 7432401u:goto L7168d1;
case 7432420u:goto L7168e4;
default:goto out_flags;}
L716730:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7431984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7431996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(540u+r4),r0,7432003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432010u);r4=p;}
r3=LD(u32,4,(8u+r5),7432011u);
r0=LD(u32,4,(32u+r3),7432014u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7432017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7432020u);r4=p;}
r6=LD(u32,4,(16u+r5),7432021u);
if(!zf)goto L71677a;
L71675a:steps+=10;
r1=LD(u32,4,(8u+r6),7432026u);
r0=LD(u32,4,(0u+r6),7432029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432031u);r4=p;}
r1=LD(u32,4,(4u+r6),7432032u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7432035u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432042u);r4=p;}
ST(u32,4,(28u+r4),0u,7432043u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7432053u,7432051u);r4=p;pc=t;goto out;}
L716775:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7167d6;
L71677a:steps+=4;
r2=(280u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7432065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432070u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7432076u,7432071u);r4=p;pc=t;goto out;}
L71678c:steps+=6;
r2=LD(u32,4,(32u+r3),7432076u);
r0=(25u+r4);
{u32 x=r2,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432086u);r4=p;}
r1=(292u+r4);
{u32 t=7130512u,p=r4-4;ST(u32,4,p,7432099u,7432094u);r4=p;pc=t;goto out;}
L7167a3:steps+=4;
r0=(28u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(16u+r4),64u,7432106u);
r2=(1u+r0);
L7167b2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7432114u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7432114u;goto out_flags;}goto L7167b2;}
L7167bb:steps+=6;
r1=(16u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8547824u),7432129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432136u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7432142u,7432137u);r4=p;pc=t;goto out;}
L7167ce:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7431136u,p=r4-4;ST(u32,4,p,7432150u,7432145u);r4=p;pc=t;goto out;}
L7167d6:steps+=11;
r1=LD(u32,4,(8u+r6),7432150u);
r0=LD(u32,4,(64u+r3),7432153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432156u);r4=p;}
r1=LD(u32,4,(4u+r6),7432157u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7432160u);r4=p;}
r2=(20u+r4);
ST(u32,4,(20u+r4),r0,7432166u);
r0=LD(u32,4,(0u+r6),7432170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432173u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7432176u,7432174u);r4=p;pc=t;goto out;}
L7167f0:steps+=11;
r0=LD(u32,4,(8u+r6),7432176u);
r2=LD(u32,4,(68u+r3),7432179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432182u);r4=p;}
r0=LD(u32,4,(4u+r6),7432183u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7432186u);r4=p;}
r1=(36u+r4);
ST(u32,4,(36u+r4),r2,7432192u);
r2=LD(u32,4,(0u+r6),7432196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432198u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432199u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7432202u,7432200u);r4=p;pc=t;goto out;}
L71680a:steps+=11;
r2=LD(u32,4,(8u+r6),7432202u);
r1=LD(u8,1,(76u+r3),7432205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432209u);r4=p;}
r2=LD(u32,4,(4u+r6),7432210u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432213u);r4=p;}
r0=(51u+r4);
ST(u8,1,(51u+r4),((r1>>0)&255u),7432219u);
r1=LD(u32,4,(0u+r6),7432223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432226u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7432229u,7432227u);r4=p;pc=t;goto out;}
L716825:steps+=11;
r1=LD(u32,4,(8u+r6),7432229u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(77u+r3),7432232u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432235u);r4=p;}
r1=LD(u32,4,(4u+r6),7432236u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432239u);r4=p;}
r2=(67u+r4);
ST(u8,1,(67u+r4),((r0>>0)&255u),7432245u);
r0=LD(u32,4,(0u+r6),7432249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432252u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7432255u,7432253u);r4=p;pc=t;goto out;}
L71683f:steps+=12;
r0=LD(u32,4,(8u+r6),7432255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(78u+r3),7432258u)))<<0)&255u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432264u);r4=p;}
r0=LD(u32,4,(4u+r6),7432265u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432268u);r4=p;}
r1=(19u+r4);
ST(u8,1,(19u+r4),((r2>>0)&255u),7432274u);
r2=LD(u32,4,(0u+r6),7432278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432281u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7432284u,7432282u);r4=p;pc=t;goto out;}
L71685c:steps+=11;
r2=LD(u32,4,(8u+r6),7432284u);
r1=LD(u8,1,(79u+r3),7432287u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432291u);r4=p;}
r2=LD(u32,4,(4u+r6),7432292u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432295u);r4=p;}
r0=(35u+r4);
ST(u8,1,(35u+r4),((r1>>0)&255u),7432301u);
r1=LD(u32,4,(0u+r6),7432305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432307u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432308u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7432311u,7432309u);r4=p;pc=t;goto out;}
L716877:steps+=11;
r1=LD(u32,4,(8u+r6),7432311u);
r0=LD(u32,4,(52u+r3),7432314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432317u);r4=p;}
r1=LD(u32,4,(4u+r6),7432318u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7432321u);r4=p;}
r2=(52u+r4);
ST(u32,4,(52u+r4),r0,7432327u);
r0=LD(u32,4,(0u+r6),7432331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432334u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7432337u,7432335u);r4=p;pc=t;goto out;}
L716891:steps+=12;
r2=LD(u32,4,(8u+r6),7432337u);
r0=LD(u32,4,(52u+r3),7432340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432343u);r4=p;}
r1=LD(u32,4,(20u+r3),7432344u);
r2=LD(u32,4,(0u+r6),7432347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432353u);r4=p;}
r0=LD(u32,4,(4u+r6),7432354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432357u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432358u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7432361u,7432359u);r4=p;pc=t;goto out;}
L7168a9:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=7431424u,p=r4-4;ST(u32,4,p,7432371u,7432366u);r4=p;pc=t;goto out;}
L7168b3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432371u);r4=p;}
r0=r6;
{u32 t=7431632u,p=r4-4;ST(u32,4,p,7432379u,7432374u);r4=p;pc=t;goto out;}
L7168bb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432382u);r4=p;}
r0=r6;
{u32 t=7431712u,p=r4-4;ST(u32,4,p,7432390u,7432385u);r4=p;pc=t;goto out;}
L7168c6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432393u);r4=p;}
r3=r6;
{u32 t=7431248u,p=r4-4;ST(u32,4,p,7432401u,7432396u);r4=p;pc=t;goto out;}
L7168d1:steps+=6;
r1=LD(u32,4,(552u+r4),7432401u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7432411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7432412u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7432420u,7432415u);r4=p;pc=t;goto out;}
L7168e4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7432422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7432423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7168f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7432432u:goto L7168f0;
case 7432465u:goto L716911;
case 7432489u:goto L716929;
case 7432513u:goto L716941;
case 7432537u:goto L716959;
case 7432563u:goto L716973;
case 7432586u:goto L71698a;
case 7432609u:goto L7169a1;
case 7432633u:goto L7169b9;
case 7432660u:goto L7169d4;
case 7432685u:goto L7169ed;
case 7432708u:goto L716a04;
case 7432732u:goto L716a1c;
case 7432764u:goto L716a3c;
default:goto out_flags;}
L7168f0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7432432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r6),7432441u);
r1=LD(u32,4,(0u+r6),7432444u);
r2=LD(u32,4,(4u+r6),7432446u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432450u);r4=p;}
r3=4u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7432456u);r4=p;}
{u32 x=8160860u,p=r4-4;ST(u32,4,p,x,7432457u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432462u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7432465u,7432463u);r4=p;pc=t;goto out;}
L716911:steps+=10;
r0=LD(u32,4,(8u+r6),7432465u);
r2=LD(u32,4,(0u+r6),7432468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432470u);r4=p;}
r0=LD(u32,4,(4u+r6),7432471u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432474u);r4=p;}
r1=(31u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432480u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432481u);r4=p;}
ST(u8,1,(39u+r4),86u,7432482u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7432489u,7432487u);r4=p;pc=t;goto out;}
L716929:steps+=10;
r1=LD(u32,4,(8u+r6),7432489u);
r0=LD(u32,4,(0u+r6),7432492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432494u);r4=p;}
r1=LD(u32,4,(4u+r6),7432495u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432498u);r4=p;}
r2=(47u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432505u);r4=p;}
ST(u8,1,(55u+r4),1u,7432506u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7432513u,7432511u);r4=p;pc=t;goto out;}
L716941:steps+=10;
r2=LD(u32,4,(8u+r6),7432513u);
r1=LD(u32,4,(0u+r6),7432516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432518u);r4=p;}
r2=LD(u32,4,(4u+r6),7432519u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432522u);r4=p;}
r0=(63u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432529u);r4=p;}
ST(u8,1,(71u+r4),1u,7432530u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7432537u,7432535u);r4=p;pc=t;goto out;}
L716959:steps+=11;
r0=LD(u32,4,(8u+r6),7432537u);
r2=LD(u32,4,(0u+r6),7432540u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432545u);r4=p;}
r0=LD(u32,4,(4u+r6),7432546u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432549u);r4=p;}
r1=(15u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432556u);r4=p;}
ST(u8,1,(23u+r4),((r3>>0)&255u),7432557u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7432563u,7432561u);r4=p;pc=t;goto out;}
L716973:steps+=10;
r1=LD(u32,4,(8u+r6),7432563u);
r0=LD(u32,4,(0u+r6),7432566u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432568u);r4=p;}
r1=LD(u32,4,(4u+r6),7432569u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432572u);r4=p;}
r2=(31u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432579u);r4=p;}
ST(u8,1,(39u+r4),((r3>>0)&255u),7432580u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7432586u,7432584u);r4=p;pc=t;goto out;}
L71698a:steps+=10;
r2=LD(u32,4,(8u+r6),7432586u);
r1=LD(u32,4,(0u+r6),7432589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432591u);r4=p;}
r2=LD(u32,4,(4u+r6),7432592u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432595u);r4=p;}
r0=(47u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432602u);r4=p;}
ST(u8,1,(55u+r4),((r3>>0)&255u),7432603u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7432609u,7432607u);r4=p;pc=t;goto out;}
L7169a1:steps+=10;
r0=LD(u32,4,(8u+r6),7432609u);
r2=LD(u32,4,(0u+r6),7432612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432614u);r4=p;}
r0=LD(u32,4,(4u+r6),7432615u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432618u);r4=p;}
r1=(63u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432625u);r4=p;}
ST(u8,1,(71u+r4),6u,7432626u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7432633u,7432631u);r4=p;pc=t;goto out;}
L7169b9:steps+=11;
r1=LD(u32,4,(8u+r6),7432633u);
r0=LD(u32,4,(0u+r6),7432636u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432641u);r4=p;}
r1=LD(u32,4,(4u+r6),7432642u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432645u);r4=p;}
r2=(15u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432652u);r4=p;}
ST(u8,1,(23u+r4),8u,7432653u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7432660u,7432658u);r4=p;pc=t;goto out;}
L7169d4:steps+=11;
r2=LD(u32,4,(8u+r6),7432660u);
r1=LD(u32,4,(0u+r6),7432663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432665u);r4=p;}
r2=LD(u32,4,(4u+r6),7432666u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432669u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432675u);r4=p;}
r3=(r3&4294967040u)|((((u32)(9u))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432678u);r4=p;}
ST(u8,1,(39u+r4),((r3>>0)&255u),7432679u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7432685u,7432683u);r4=p;pc=t;goto out;}
L7169ed:steps+=10;
r0=LD(u32,4,(8u+r6),7432685u);
r2=LD(u32,4,(0u+r6),7432688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432690u);r4=p;}
r0=LD(u32,4,(4u+r6),7432691u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432694u);r4=p;}
r1=(47u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432700u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432701u);r4=p;}
ST(u8,1,(55u+r4),((r3>>0)&255u),7432702u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7432708u,7432706u);r4=p;pc=t;goto out;}
L716a04:steps+=10;
r1=LD(u32,4,(8u+r6),7432708u);
r0=LD(u32,4,(0u+r6),7432711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432713u);r4=p;}
r1=LD(u32,4,(4u+r6),7432714u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7432717u);r4=p;}
r2=(63u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432724u);r4=p;}
ST(u8,1,(71u+r4),8u,7432725u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7432732u,7432730u);r4=p;pc=t;goto out;}
L716a1c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=7432732u;if(X->exec(X->cpu,4,70239903328216ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432732u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r6),7432738u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7432741u;if(X->exec(X->cpu,5,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432741u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r6),7432745u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432750u);r4=p;}
r2=LD(u32,4,(4u+r6),7432751u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7432754u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432761u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7432764u,7432762u);r4=p;pc=t;goto out;}
L716a3c:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7432767u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7432770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7432771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7432784u:goto L716a50;
case 7432818u:goto L716a72;
case 7432833u:goto L716a81;
default:goto out_flags;}
L716a50:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8547824u),r0,7432787u);
ST(u32,4,(4u+r4),r0,7432792u);
r0=LD(u32,4,(24u+r4),7432796u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7432800u);r4=p;}
r6=(8u+r4);
ST(u32,4,(12u+r4),r0,7432805u);
ST(u32,4,(16u+r4),r1,7432809u);
{u32 t=7432432u,p=r4-4;ST(u32,4,p,7432818u,7432813u);r4=p;pc=t;goto out;}
L716a72:steps+=6;
r0=LD(u32,4,(24u+r4),7432818u);
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7432824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7432825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7432827u);r4=p;}
{u32 t=7431984u,p=r4-4;ST(u32,4,p,7432833u,7432828u);r4=p;pc=t;goto out;}
L716a81:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7432836u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7432840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7432848u:goto L716a90;
case 7432859u:goto L716a9b;
case 7432864u:goto L716aa0;
case 7432883u:goto L716ab3;
case 7432888u:goto L716ab8;
case 7432904u:goto L716ac8;
case 7432911u:goto L716acf;
case 7432931u:goto L716ae3;
case 7432933u:goto L716ae5;
default:goto out_flags;}
L716a90:steps+=5;
r1=LD(u32,4,(0u+r0),7432848u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7432856u);r4=p;}
if(zf)goto L716ae5;
L716a9b:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ab3;
L716aa0:steps+=7;
ST(u32,4,(0u+r7),3u,7432864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7432870u;if(X->exec(X->cpu,17,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432870u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7432875u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432875u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7432878u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7432882u);r4+=4;goto out;}
L716ab3:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ae3;
L716ab8:steps+=5;
r6=LD(u32,4,(8u+r0),7432888u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432895u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7432904u,7432899u);r4=p;pc=t;goto out;}
L716ac8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716ae3;
L716acf:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7432911u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432911u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),3u,7432915u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7432921u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432921u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
{u32 x=LD(u32,4,r4,7432926u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7432930u);r4+=4;goto out;}
L716ae3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L716ae5:steps+=3;
{u32 x=LD(u32,4,r4,7432933u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7432937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7432944u:goto L716af0;
case 7432952u:goto L716af8;
case 7432957u:goto L716afd;
case 7432971u:goto L716b0b;
case 7432978u:goto L716b12;
case 7432983u:goto L716b17;
case 7433000u:goto L716b28;
case 7433008u:goto L716b30;
case 7433024u:goto L716b40;
case 7433026u:goto L716b42;
default:goto out_flags;}
L716af0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432944u);r4=p;}
r1=LD(u32,4,(0u+r0),7432945u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716b42;
L716af8:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716b12;
L716afd:steps+=3;
ST(u32,4,(0u+r7),4u,7432957u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7432963u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7432963u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7432971u,7432966u);r4=p;pc=t;goto out;}
L716b0b:steps+=4;
ST(u32,4,(8u+r7),r0,7432971u);
r0=r7;
{u32 x=LD(u32,4,r4,7432976u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7432977u);r4+=4;goto out;}
L716b12:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716b40;
L716b17:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7432983u);r4=p;}
r6=LD(u32,4,(8u+r0),7432984u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7432991u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305872u,p=r4-4;ST(u32,4,p,7433000u,7432995u);r4=p;pc=t;goto out;}
L716b28:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7433005u);r4+=4;r6=x;}
if(zf)goto L716b40;
L716b30:steps+=6;
r2=LD(u32,4,(0u+r4),7433008u);
ST(u32,4,(0u+r7),4u,7433011u);
ST(u32,4,(8u+r7),r2,7433017u);
r0=r7;
{u32 x=LD(u32,4,r4,7433022u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7433023u);r4+=4;goto out;}
L716b40:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L716b42:steps+=2;
{u32 x=LD(u32,4,r4,7433026u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7433027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433040u:goto L716b50;
case 7433067u:goto L716b6b;
case 7433086u:goto L716b7e;
case 7433104u:goto L716b90;
case 7433113u:goto L716b99;
case 7433120u:goto L716ba0;
case 7433126u:goto L716ba6;
case 7433148u:goto L716bbc;
case 7433152u:goto L716bc0;
case 7433157u:goto L716bc5;
case 7433181u:goto L716bdd;
case 7433195u:goto L716beb;
case 7433200u:goto L716bf0;
case 7433205u:goto L716bf5;
case 7433213u:goto L716bfd;
case 7433215u:goto L716bff;
case 7433228u:goto L716c0c;
case 7433248u:goto L716c20;
case 7433257u:goto L716c29;
case 7433269u:goto L716c35;
case 7433282u:goto L716c42;
default:goto out_flags;}
L716b50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7433049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,7433056u);
r0=LD(u32,4,(0u+r6),7433060u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716bc0;
L716b6b:steps+=6;
r0=LD(u32,4,(8u+r6),7433067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433070u);r4=p;}
r1=(32u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,7433075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433080u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7433086u,7433081u);r4=p;pc=t;goto out;}
L716b7e:steps+=5;
r0=(40u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),5u,7433093u);
r2=(1u+r0);
r7=r7;
L716b90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7433104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7433104u;goto out_flags;}goto L716b90;}
L716b99:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7433119u);r4=p;}
L716ba0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433120u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7433126u,7433121u);r4=p;pc=t;goto out;}
L716ba6:steps+=6;
ST(u32,4,(8u+r6),r0,7433126u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
r1=LD(u32,4,(60u+r4),7433137u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7433148u,7433143u);r4=p;pc=t;goto out;}
L716bbc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7433150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7433151u);r4+=4;goto out;}
L716bc0:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716c35;
L716bc5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7433157u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7433157u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7433163u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7433163u;}LOAD_REGS;LOAD_FLAGS;
r0=(36u+r4);
{u32 x=8165540u,p=r4-4;ST(u32,4,p,x,7433170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433175u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7433181u,7433176u);r4=p;pc=t;goto out;}
L716bdd:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(28u+r4),7433184u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r4);
if(zf)goto L716c0c;
L716beb:steps+=1;
goto L716bf0;
L716bf0:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7433200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716bff;
L716bf5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7433208u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7433200u;goto out_flags;}goto L716bf0;}
L716bfd:steps+=1;
goto L716c0c;
L716bff:steps+=4;
ST(u8,1,(0u+r0),46u,7433215u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,7433221u);
ST(u8,1,(1u+r0),0u,7433224u);
L716c0c:steps+=4;
r0=(28u+r4);
ST(u32,4,(0u+r6),5u,7433232u);
r2=(1u+r0);
r4=(0u+r4);
L716c20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7433248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7433248u;goto out_flags;}goto L716c20;}
L716c29:steps+=4;
r1=(28u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433263u);r4=p;}
{if(steps>=X->end){pc=7433120u;goto out_flags;}goto L716ba0;}
L716c35:steps+=4;
r1=LD(u32,4,(60u+r4),7433269u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7433282u,7433277u);r4=p;pc=t;goto out;}
L716c42:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7433284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7433285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433296u:goto L716c50;
case 7433391u:goto L716caf;
case 7433401u:goto L716cb9;
case 7433420u:goto L716ccc;
default:goto out_flags;}
L716c50:steps+=36;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433302u);r4=p;}
r1=LD(u32,4,(12u+r5),7433303u);
r2=LD(u32,4,(0u+r1),7433306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433308u);r4=p;}
r6=LD(u32,4,(8u+r5),7433309u);
r0=LD(u32,4,(8u+r6),7433312u);
ST(u32,4,(0u+r0),r2,7433315u);
r2=LD(u32,4,(8u+r1),7433317u);
ST(u32,4,(8u+r0),r2,7433320u);
r1=LD(u32,4,(12u+r1),7433323u);
ST(u32,4,(12u+r0),r1,7433326u);
r0=LD(u32,4,(8u+r6),7433329u);
r1=LD(u32,4,(16u+r5),7433332u);
r2=LD(u32,4,(0u+r1),7433335u);
ST(u32,4,(16u+r0),r2,7433337u);
r2=LD(u32,4,(8u+r1),7433340u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r2,7433346u);
r1=LD(u32,4,(12u+r1),7433349u);
ST(u32,4,(12u+r0),r1,7433352u);
r0=LD(u32,4,(8u+r6),7433355u);
r1=LD(u32,4,(20u+r5),7433358u);
r2=LD(u32,4,(0u+r1),7433361u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7433366u);
r2=LD(u32,4,(8u+r1),7433368u);
ST(u32,4,(8u+r0),r2,7433371u);
r1=LD(u32,4,(12u+r1),7433374u);
ST(u32,4,(12u+r0),r1,7433377u);
r2=LD(u32,4,(24u+r6),7433380u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7433383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L716cb9;
L716caf:steps+=2;
r0=3u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7433401u,7433396u);r4=p;pc=t;goto out;}
L716cb9:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7433401u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7433401u);}
r0=LD(u32,4,(8u+r6),7433405u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7433408u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433414u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7433420u,7433415u);r4=p;pc=t;goto out;}
L716ccc:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7433423u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7433423u);}
{u32 x=LD(u32,4,r4,7433427u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7433430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7433431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433440u:goto L716ce0;
case 7433552u:goto L716d50;
case 7433562u:goto L716d5a;
case 7433581u:goto L716d6d;
default:goto out_flags;}
L716ce0:steps+=42;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433440u);r4=p;}
r3=LD(u32,4,(12u+r4),7433441u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433445u);r4=p;}
r5=LD(u32,4,(0u+r3),7433446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433448u);r4=p;}
r6=LD(u32,4,(16u+r4),7433449u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433453u);r4=p;}
r7=r0;
r0=LD(u32,4,(8u+r6),7433456u);
ST(u32,4,(0u+r0),r5,7433459u);
r5=LD(u32,4,(8u+r3),7433461u);
ST(u32,4,(8u+r0),r5,7433464u);
r3=LD(u32,4,(12u+r3),7433467u);
ST(u32,4,(12u+r0),r3,7433470u);
r3=LD(u32,4,(0u+r7),7433473u);
r0=LD(u32,4,(8u+r6),7433475u);
ST(u32,4,(16u+r0),r3,7433478u);
r3=LD(u32,4,(8u+r7),7433481u);
ST(u32,4,(24u+r0),r3,7433484u);
r7=LD(u32,4,(12u+r7),7433487u);
ST(u32,4,(28u+r0),r7,7433490u);
r7=LD(u32,4,(0u+r2),7433493u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r6),7433498u);
ST(u32,4,(32u+r0),r7,7433501u);
r7=LD(u32,4,(8u+r2),7433504u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r7,7433510u);
r2=LD(u32,4,(12u+r2),7433513u);
ST(u32,4,(12u+r0),r2,7433516u);
r0=LD(u32,4,(8u+r6),7433519u);
r2=LD(u32,4,(0u+r1),7433522u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7433527u);
r2=LD(u32,4,(8u+r1),7433529u);
ST(u32,4,(8u+r0),r2,7433532u);
r1=LD(u32,4,(12u+r1),7433535u);
ST(u32,4,(12u+r0),r1,7433538u);
r2=LD(u32,4,(24u+r6),7433541u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7433544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L716d5a;
L716d50:steps+=2;
r0=4u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7433562u,7433557u);r4=p;pc=t;goto out;}
L716d5a:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7433562u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7433562u);}
r0=LD(u32,4,(8u+r6),7433566u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7433569u);r4=p;}
{u32 x=r0,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433575u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7433581u,7433576u);r4=p;pc=t;goto out;}
L716d6d:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7433584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7433585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7433586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7433587u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7433588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433600u:goto L716d80;
case 7433612u:goto L716d8c;
case 7433631u:goto L716d9f;
case 7433646u:goto L716dae;
case 7433649u:goto L716db1;
case 7433665u:goto L716dc1;
case 7433673u:goto L716dc9;
case 7433678u:goto L716dce;
case 7433695u:goto L716ddf;
case 7433698u:goto L716de2;
case 7433703u:goto L716de7;
default:goto out_flags;}
L716d80:steps+=5;
r0=LD(u32,4,(8u+r4),7433600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433604u);r4=p;}
r7=LD(u32,4,(36u+r0),7433605u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716de7;
L716d8c:steps+=7;
{u32 x=LD(u32,4,(8840160u),7433612u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7433612u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433619u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433620u);r4=p;}
r5=LD(u32,4,(28u+r4),7433621u);
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433628u);r4=p;}
if(((sf^of)|zf))goto L716db1;
L716d9f:steps+=4;
r1=LD(u32,4,(20u+r4),7433631u);
{u32 x=8167540u,p=r4-4;ST(u32,4,p,x,7433635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433640u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7433646u,7433641u);r4=p;pc=t;goto out;}
L716dae:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L716db1:steps+=6;
r6=LD(u32,4,(36u+r4),7433649u);
r3=LD(u32,4,(28u+r4),7433653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433659u);r4=p;}
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7433665u,7433660u);r4=p;pc=t;goto out;}
L716dc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7433668u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716de2;
L716dc9:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7433673u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716de2;
L716dce:steps+=8;
r2=LD(u32,4,(20u+r4),7433678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433682u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433687u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7433689u);r4=p;}
{u32 t=7433600u,p=r4-4;ST(u32,4,p,7433695u,7433690u);r4=p;pc=t;goto out;}
L716ddf:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L716de2:steps+=5;
{u32 x=LD(u32,4,r4,7433698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7433699u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7433700u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7433701u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7433702u);r4+=4;goto out;}
L716de7:steps+=4;
{u32 x=LD(u32,4,(8840160u),7433703u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7433703u);}
r0=7982216u;
{u32 x=LD(u32,4,r4,7433718u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7433719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433728u:goto L716e00;
case 7433738u:goto L716e0a;
case 7433753u:goto L716e19;
case 7433756u:goto L716e1c;
case 7433764u:goto L716e24;
case 7433772u:goto L716e2c;
case 7433777u:goto L716e31;
case 7433794u:goto L716e42;
case 7433797u:goto L716e45;
default:goto out_flags;}
L716e00:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433728u);r4=p;}
r5=LD(u32,4,(12u+r4),7433729u);
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L716e1c;
L716e0a:steps+=4;
r0=LD(u32,4,(8u+r4),7433738u);
{u32 x=8167540u,p=r4-4;ST(u32,4,p,x,7433742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433747u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7433753u,7433748u);r4=p;pc=t;goto out;}
L716e19:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L716e1c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433758u);r4=p;}
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7433764u,7433759u);r4=p;pc=t;goto out;}
L716e24:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7433767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716e45;
L716e2c:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7433772u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716e45;
L716e31:steps+=8;
r1=LD(u32,4,(8u+r4),7433777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433781u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433788u);r4=p;}
{u32 t=7433600u,p=r4-4;ST(u32,4,p,7433794u,7433789u);r4=p;pc=t;goto out;}
L716e42:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L716e45:steps+=2;
{u32 x=LD(u32,4,r4,7433797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7433798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7433808u:goto L716e50;
case 7433826u:goto L716e62;
case 7433840u:goto L716e70;
case 7433861u:goto L716e85;
case 7433869u:goto L716e8d;
case 7433893u:goto L716ea5;
case 7433899u:goto L716eab;
case 7433914u:goto L716eba;
case 7433922u:goto L716ec2;
case 7433926u:goto L716ec6;
case 7433928u:goto L716ec8;
case 7433932u:goto L716ecc;
case 7433942u:goto L716ed6;
case 7433947u:goto L716edb;
case 7433960u:goto L716ee8;
case 7433977u:goto L716ef9;
case 7433998u:goto L716f0e;
default:goto out_flags;}
L716e50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7433808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433809u);r4=p;}
r5=LD(u32,4,(16u+r4),7433810u);
{u32 x=LD(u32,4,(0u+r5),7433814u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433819u);r4=p;}
r6=r0;
r7=r1;
if(!zf)goto L716e8d;
L716e62:steps+=5;
r0=LD(u32,4,(20u+r4),7433826u);
r1=LD(u32,4,(8u+r0),7433830u);
r3=LD(u32,4,(36u+r1),7433833u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716e8d;
L716e70:steps+=6;
r2=LD(u32,4,(28u+r4),7433840u);
{u32 x=LD(u32,4,(8840160u),7433844u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7433844u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7433851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433852u);r4=p;}
r7=LD(u32,4,(8u+r5),7433853u);
{u32 t=7433728u,p=r4-4;ST(u32,4,p,7433861u,7433856u);r4=p;pc=t;goto out;}
L716e85:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7433864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7433865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7433866u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7433867u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7433868u);r4+=4;goto out;}
L716e8d:steps+=6;
r0=LD(u32,4,(20u+r4),7433869u);
r1=LD(u32,4,(8u+r0),7433873u);
r3=LD(u32,4,(12u+r1),7433876u);
{u32 x=LD(u32,4,(8840160u),7433879u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7433879u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L716ecc;
L716ea5:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7433893u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ec6;
L716eab:steps+=4;
r2=LD(u32,4,(16u+r7),7433899u);
r0=LD(u32,4,(180u+r2),7433902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433908u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7433914u,7433909u);r4=p;pc=t;goto out;}
L716eba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7433917u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ec8;
L716ec2:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7433922u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7433922u);}
L716ec6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L716ec8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ed6;
L716ecc:steps+=6;
{u32 x=LD(u32,4,r4,7433932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7433933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7433934u);r4+=4;r5=x;}
r0=7982216u;
{u32 x=LD(u32,4,r4,7433940u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7433941u);r4+=4;goto out;}
L716ed6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7433942u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716ef9;
L716edb:steps+=6;
r1=LD(u32,4,(20u+r4),7433947u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7433952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433954u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7433960u,7433955u);r4=p;pc=t;goto out;}
L716ee8:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),0u,7433963u);
r0=LD(u32,4,(8u+r7),7433969u);
{u32 x=LD(u32,4,r4,7433972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7433973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7433974u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7433975u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7433976u);r4+=4;goto out;}
L716ef9:steps+=8;
r2=LD(u32,4,(28u+r4),7433977u);
{u32 x=LD(u32,4,(8840160u),7433981u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7433981u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7433988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7433989u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7433990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7433991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7433992u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7433998u,7433993u);r4=p;pc=t;goto out;}
L716f0e:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7434001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434003u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434004u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7434005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434016u:goto L716f20;
case 7434034u:goto L716f32;
case 7434044u:goto L716f3c;
case 7434059u:goto L716f4b;
case 7434063u:goto L716f4f;
case 7434068u:goto L716f54;
case 7434081u:goto L716f61;
case 7434101u:goto L716f75;
case 7434123u:goto L716f8b;
default:goto out_flags;}
L716f20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434016u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7434017u);r4=p;}
r5=LD(u32,4,(12u+r4),7434018u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434022u);r4=p;}
r6=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7434025u);r4=p;}
r2=r5;
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7434034u,7434029u);r4=p;pc=t;goto out;}
L716f32:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7434039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716f4f;
L716f3c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7434044u);r4=p;}
{u32 x=8167560u,p=r4-4;ST(u32,4,p,x,7434045u);r4=p;}
r0=r5;
r7=r6;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7434059u,7434054u);r4=p;pc=t;goto out;}
L716f4b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7434062u);r4+=4;r7=x;}
L716f4f:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7434063u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L716f75;
L716f54:steps+=6;
r0=LD(u32,4,(20u+r4),7434068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434072u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7434073u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434075u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7434081u,7434076u);r4=p;pc=t;goto out;}
L716f61:steps+=8;
r1=LD(u32,4,(44u+r4),7434081u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),0u,7434088u);
r0=LD(u32,4,(8u+r6),7434094u);
{u32 x=LD(u32,4,r4,7434097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434099u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7434100u);r4+=4;goto out;}
L716f75:steps+=9;
r2=LD(u32,4,(28u+r4),7434101u);
r0=LD(u32,4,(24u+r4),7434105u);
r1=LD(u32,4,(20u+r4),7434109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7434113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434117u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7434123u,7434118u);r4=p;pc=t;goto out;}
L716f8b:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7434126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434127u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434128u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7434129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f716fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434144u:goto L716fa0;
case 7434162u:goto L716fb2;
case 7434176u:goto L716fc0;
case 7434179u:goto L716fc3;
case 7434187u:goto L716fcb;
case 7434205u:goto L716fdd;
case 7434210u:goto L716fe2;
case 7434215u:goto L716fe7;
case 7434234u:goto L716ffa;
case 7434244u:goto L717004;
case 7434265u:goto L717019;
case 7434268u:goto L71701c;
default:goto out_flags;}
L716fa0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7434144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7434153u);r4=p;}
r7=LD(u32,4,(20u+r5),7434154u);
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L716fc3;
L716fb2:steps+=4;
r0=LD(u32,4,(8u+r5),7434162u);
{u32 x=8167540u,p=r4-4;ST(u32,4,p,x,7434165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434170u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7434176u,7434171u);r4=p;pc=t;goto out;}
L716fc0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L716fc3:steps+=3;
r6=LD(u32,4,(12u+r5),7434179u);
{u32 x=LD(u32,4,(0u+r6),7434182u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717004;
L716fcb:steps+=6;
r7=LD(u32,4,(24u+r5),7434187u);
r3=LD(u32,4,(16u+r5),7434190u);
r1=LD(u32,4,(8u+r6),7434193u);
r0=r7;
r2=r3;
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7434205u,7434200u);r4=p;pc=t;goto out;}
L716fdd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7434205u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71701c;
L716fe2:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7434210u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71701c;
L716fe7:steps+=8;
r1=LD(u32,4,(20u+r5),7434215u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434221u);r4=p;}
r1=LD(u32,4,(8u+r5),7434222u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434226u);r4=p;}
r0=r7;
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7434234u,7434229u);r4=p;pc=t;goto out;}
L716ffa:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7434237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434239u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7434242u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7434243u);r4+=4;goto out;}
L717004:steps+=9;
r2=LD(u32,4,(24u+r5),7434244u);
r0=LD(u32,4,(16u+r5),7434247u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7434250u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7434254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434255u);r4=p;}
r0=LD(u32,4,(8u+r5),7434256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434259u);r4=p;}
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7434265u,7434260u);r4=p;pc=t;goto out;}
L717019:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71701c:steps+=6;
{u32 x=LD(u32,4,r4,7434268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434270u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7434273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7434274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434288u:goto L717030;
case 7434305u:goto L717041;
case 7434317u:goto L71704d;
case 7434348u:goto L71706c;
case 7434358u:goto L717076;
case 7434365u:goto L71707d;
case 7434371u:goto L717083;
case 7434390u:goto L717096;
case 7434398u:goto L71709e;
case 7434402u:goto L7170a2;
case 7434404u:goto L7170a4;
case 7434414u:goto L7170ae;
case 7434439u:goto L7170c7;
case 7434448u:goto L7170d0;
case 7434455u:goto L7170d7;
case 7434476u:goto L7170ec;
case 7434482u:goto L7170f2;
case 7434489u:goto L7170f9;
case 7434494u:goto L7170fe;
case 7434510u:goto L71710e;
case 7434518u:goto L717116;
case 7434524u:goto L71711c;
case 7434528u:goto L717120;
case 7434547u:goto L717133;
case 7434557u:goto L71713d;
case 7434573u:goto L71714d;
case 7434576u:goto L717150;
case 7434581u:goto L717155;
case 7434603u:goto L71716b;
case 7434618u:goto L71717a;
case 7434625u:goto L717181;
case 7434646u:goto L717196;
default:goto out_flags;}
L717030:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7434290u);r4=p;}
r5=LD(u32,4,(20u+r4),7434291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7434296u);r4=p;}
ST(u32,4,(28u+r4),0u,7434297u);
L717041:steps+=3;
r0=LD(u32,4,(0u+r5),7434305u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7170f2;
L71704d:steps+=8;
r0=LD(u32,4,(24u+r4),7434317u);
r6=LD(u32,4,(8u+r5),7434321u);
r7=LD(u32,4,(32u+r4),7434324u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7434328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434330u);r4=p;}
r3=(24u+r4);
ST(u32,4,(24u+r4),0u,7434335u);
{u32 t=7356752u,p=r4-4;ST(u32,4,p,7434348u,7434343u);r4=p;pc=t;goto out;}
L71706c:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),7434353u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7170ae;
L717076:steps+=3;
r3=LD(u32,4,(12u+r6),7434358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7170ae;
L71707d:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7434365u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7170a2;
L717083:steps+=5;
r1=LD(u32,4,(24u+r4),7434371u);
r2=LD(u32,4,(16u+r1),7434375u);
r0=LD(u32,4,(184u+r2),7434378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434384u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7434390u,7434385u);r4=p;pc=t;goto out;}
L717096:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7434393u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7170a4;
L71709e:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7434398u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7434398u);}
L7170a2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7170a4:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717150;
L7170ae:steps+=9;
r0=LD(u32,4,(36u+r4),7434414u);
r2=LD(u32,4,(0u+r0),7434418u);
ST(u32,4,(0u+r7),r2,7434420u);
r1=LD(u32,4,(8u+r0),7434422u);
ST(u32,4,(8u+r7),r1,7434425u);
r2=LD(u32,4,(12u+r0),7434428u);
ST(u32,4,(12u+r7),r2,7434431u);
{u32 x=LD(u32,4,(0u+r0),7434434u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7170ec;
L7170c7:steps+=3;
r0=LD(u32,4,(8u+r0),7434439u);
{u32 x=LD(u8,1,(5u+r0),7434442u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7170ec;
L7170d0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7434448u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7170ec;
L7170d7:steps+=7;
r1=LD(u32,4,(24u+r4),7434455u);
r1=LD(u32,4,(16u+r1),7434459u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7434464u);
r2=LD(u32,4,(36u+r1),7434467u);
ST(u32,4,(28u+r6),r2,7434470u);
ST(u32,4,(36u+r1),r6,7434473u);
L7170ec:steps+=6;
{u32 x=LD(u32,4,r4,7434476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434479u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7434480u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7434481u);r4+=4;goto out;}
L7170f2:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L717116;
L7170f9:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L71710e;
L7170fe:steps+=4;
r1=LD(u32,4,(24u+r4),7434494u);
r2=LD(u32,4,(16u+r1),7434498u);
r3=LD(u32,4,(144u+r2+(r0<<2)),7434501u);
goto L71711c;
L71710e:steps+=3;
r0=LD(u32,4,(8u+r5),7434510u);
r3=LD(u32,4,(8u+r0),7434513u);
goto L71711c;
L717116:steps+=2;
r1=LD(u32,4,(8u+r5),7434518u);
r3=LD(u32,4,(12u+r1),7434521u);
L71711c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71717a;
L717120:steps+=5;
r2=LD(u32,4,(24u+r4),7434528u);
r0=LD(u32,4,(16u+r2),7434532u);
r1=LD(u32,4,(184u+r0),7434535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434541u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7434547u,7434542u);r4=p;pc=t;goto out;}
L717133:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7434552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717150;
L71713d:steps+=4;
r7=LD(u32,4,(24u+r4),7434557u);
{u32 x=8167560u,p=r4-4;ST(u32,4,p,x,7434561u);r4=p;}
r0=r5;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7434573u,7434568u);r4=p;pc=t;goto out;}
L71714d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717150:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7434576u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717181;
L717155:steps+=6;
r0=LD(u32,4,(28u+r4),7434581u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r3;
ST(u32,4,(28u+r4),r0,7434593u);
if(((sf^of)|zf)){if(steps>=X->end){pc=7434305u;goto out_flags;}goto L717041;}
L71716b:steps+=4;
r1=LD(u32,4,(24u+r4),7434603u);
{u32 x=8167568u,p=r4-4;ST(u32,4,p,x,7434607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434612u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7434618u,7434613u);r4=p;pc=t;goto out;}
L71717a:steps+=2;
r3=7982216u;
{if(steps>=X->end){pc=7434557u;goto out_flags;}goto L71713d;}
L717181:steps+=7;
r0=LD(u32,4,(24u+r4),7434625u);
r1=LD(u32,4,(36u+r4),7434629u);
r2=LD(u32,4,(32u+r4),7434633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7434638u);r4=p;}
r0=r5;
{u32 t=7433440u,p=r4-4;ST(u32,4,p,7434646u,7434641u);r4=p;pc=t;goto out;}
L717196:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7434649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434652u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7434653u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7434654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7171a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434656u:goto L7171a0;
case 7434666u:goto L7171aa;
case 7434671u:goto L7171af;
case 7434675u:goto L7171b3;
case 7434682u:goto L7171ba;
case 7434689u:goto L7171c1;
case 7434693u:goto L7171c5;
case 7434706u:goto L7171d2;
case 7434729u:goto L7171e9;
case 7434743u:goto L7171f7;
case 7434749u:goto L7171fd;
case 7434754u:goto L717202;
case 7434759u:goto L717207;
default:goto out_flags;}
L7171a0:steps+=5;
r2=r0;
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434661u);r4=p;}
r6=r1;
if(zf)goto L7171af;
L7171aa:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r6),7434666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717207;
L7171af:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7171c1;
L7171b3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r1),7434677u);
if(zf)goto L717207;
L7171ba:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7434675u;goto out_flags;}goto L7171b3;}
L7171c1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717207;
L7171c5:steps+=5;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(8u+r1),7434701u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717207;
L7171d2:steps+=7;
r2=LD(u32,4,(20u+r1),7434706u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=LD(u32,4,(0u+r2+(r0<<3)),7434720u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<3));
if(!zf)goto L717207;
L7171e9:steps+=5;
r6=LD(u32,4,(8u+r4),7434729u);
r2=LD(u32,4,(8u+r0),7434733u);
r6=LD(u32,4,(8u+r6),7434736u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717202;
L7171f7:steps+=2;
{u32 x=LD(u8,1,(7u+r1),7434743u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717207;
L7171fd:steps+=2;
{u32 x=LD(u32,4,(16u+r2),7434749u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717207;
L717202:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7434757u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7434758u);r4+=4;goto out;}
L717207:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7434761u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7434762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434768u:goto L717210;
case 7434781u:goto L71721d;
case 7434804u:goto L717234;
case 7434818u:goto L717242;
case 7434824u:goto L717248;
case 7434829u:goto L71724d;
case 7434833u:goto L717251;
case 7434835u:goto L717253;
case 7434839u:goto L717257;
default:goto out_flags;}
L717210:steps+=5;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r6),7434776u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717257;
L71721d:steps+=7;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(20u+r6),7434792u);
{u32 x=LD(u32,4,(0u+r0+(r2<<3)),7434795u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r2<<3));
if(!zf)goto L717257;
L717234:steps+=5;
r2=LD(u32,4,(4u+r4),7434804u);
r1=LD(u32,4,(8u+r0),7434808u);
r2=LD(u32,4,(8u+r2),7434811u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71724d;
L717242:steps+=2;
{u32 x=LD(u8,1,(7u+r6),7434818u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717257;
L717248:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7434824u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717257;
L71724d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717253;
L717251:steps+=1;
ST(u32,4,(0u+r7),r6,7434833u);
L717253:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7434838u);r4+=4;goto out;}
L717257:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7434841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7434848u:goto L717260;
case 7434871u:goto L717277;
case 7434881u:goto L717281;
case 7434888u:goto L717288;
case 7434902u:goto L717296;
case 7434909u:goto L71729d;
case 7434918u:goto L7172a6;
case 7434927u:goto L7172af;
case 7434937u:goto L7172b9;
case 7434957u:goto L7172cd;
case 7434981u:goto L7172e5;
case 7434993u:goto L7172f1;
case 7435008u:goto L717300;
case 7435020u:goto L71730c;
case 7435046u:goto L717326;
case 7435056u:goto L717330;
case 7435063u:goto L717337;
case 7435069u:goto L71733d;
case 7435088u:goto L717350;
case 7435096u:goto L717358;
case 7435100u:goto L71735c;
case 7435102u:goto L71735e;
case 7435112u:goto L717368;
case 7435122u:goto L717372;
case 7435137u:goto L717381;
case 7435166u:goto L71739e;
case 7435179u:goto L7173ab;
case 7435190u:goto L7173b6;
case 7435219u:goto L7173d3;
case 7435226u:goto L7173da;
case 7435231u:goto L7173df;
case 7435247u:goto L7173ef;
case 7435255u:goto L7173f7;
case 7435261u:goto L7173fd;
case 7435265u:goto L717401;
case 7435284u:goto L717414;
case 7435294u:goto L71741e;
case 7435310u:goto L71742e;
case 7435313u:goto L717431;
case 7435318u:goto L717436;
case 7435346u:goto L717452;
case 7435353u:goto L717459;
case 7435360u:goto L717460;
case 7435381u:goto L717475;
case 7435392u:goto L717480;
case 7435407u:goto L71748f;
case 7435410u:goto L717492;
default:goto out_flags;}
L717260:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7434851u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7434852u);r4=p;}
r5=LD(u32,4,(24u+r4),7434853u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r5),7434859u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7434863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7434864u);r4=p;}
ST(u32,4,(32u+r4),r3,7434865u);
if(!zf)goto L7172f1;
L717277:steps+=4;
r0=LD(u32,4,(44u+r4),7434871u);
r0=LD(u32,4,(0u+r0),7434875u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L7172e5;
L717281:steps+=3;
r6=LD(u32,4,(8u+r5),7434881u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7172e5;
L717288:steps+=4;
r1=LD(u32,4,(36u+r4),7434888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7434892u);r4=p;}
r7=(24u+r4);
{u32 t=7434768u,p=r4-4;ST(u32,4,p,7434902u,7434897u);r4=p;pc=t;goto out;}
L717296:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7172e5;
L71729d:steps+=3;
r6=LD(u32,4,(40u+r4),7434909u);
{u32 x=LD(u32,4,(0u+r6),7434913u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7172cd;
L7172a6:steps+=3;
r2=LD(u32,4,(8u+r6),7434918u);
{u32 x=LD(u8,1,(5u+r2),7434921u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7172cd;
L7172af:steps+=3;
r1=LD(u32,4,(20u+r4),7434927u);
{u32 x=LD(u8,1,(5u+r1),7434931u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7172cd;
L7172b9:steps+=6;
r2=LD(u32,4,(28u+r4),7434937u);
r2=LD(u32,4,(16u+r2),7434941u);
{u32 x=LD(u8,1,(5u+r1),7434944u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,7434944u);}
r7=LD(u32,4,(36u+r2),7434948u);
ST(u32,4,(28u+r1),r7,7434951u);
ST(u32,4,(36u+r2),r1,7434954u);
L7172cd:steps+=12;
r1=LD(u32,4,(0u+r6),7434957u);
ST(u32,4,(0u+r0),r1,7434959u);
r2=LD(u32,4,(8u+r6),7434961u);
ST(u32,4,(8u+r0),r2,7434964u);
r1=LD(u32,4,(12u+r6),7434967u);
ST(u32,4,(12u+r0),r1,7434970u);
{u32 x=LD(u32,4,r4,7434973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7434974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7434975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7434976u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7434980u);r4+=4;goto out;}
L7172e5:steps+=2;
ST(u32,4,(8840160u),2147483648u,7434981u);
goto L717300;
L7172f1:steps+=2;
ST(u32,4,(8840160u),r3,7434993u);
goto L717300;
L717300:steps+=3;
r0=LD(u32,4,(0u+r5),7435008u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7173d3;
L71730c:steps+=8;
r2=LD(u32,4,(28u+r4),7435020u);
r6=LD(u32,4,(8u+r5),7435024u);
r7=LD(u32,4,(36u+r4),7435027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7435031u);r4=p;}
ST(u32,4,(24u+r4),r3,7435032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7435036u);r4=p;}
r3=(28u+r4);
{u32 t=7356752u,p=r4-4;ST(u32,4,p,7435046u,7435041u);r4=p;pc=t;goto out;}
L717326:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),7435051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717368;
L717330:steps+=3;
r3=LD(u32,4,(12u+r6),7435056u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717368;
L717337:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7435063u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71735c;
L71733d:steps+=5;
r0=LD(u32,4,(28u+r4),7435069u);
r1=LD(u32,4,(16u+r0),7435073u);
r0=LD(u32,4,(184u+r1),7435076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435082u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7435088u,7435083u);r4=p;pc=t;goto out;}
L717350:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7435091u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71735e;
L717358:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7435096u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7435096u);}
L71735c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71735e:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717431;
L717368:steps+=3;
r1=LD(u32,4,(8840160u),7435112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L717381;
L717372:steps+=5;
r0=LD(u32,4,(44u+r4),7435122u);
ST(u32,4,(0u+r0),r1,7435126u);
r1=LD(u32,4,(8u+r5),7435128u);
r2=LD(u32,4,(12u+r1),7435131u);
ST(u32,4,(4u+r0),r2,7435134u);
L717381:steps+=9;
r0=LD(u32,4,(40u+r4),7435137u);
r1=LD(u32,4,(0u+r0),7435141u);
ST(u32,4,(0u+r7),r1,7435143u);
r2=LD(u32,4,(8u+r0),7435145u);
ST(u32,4,(8u+r7),r2,7435148u);
r1=LD(u32,4,(12u+r0),7435151u);
ST(u32,4,(12u+r7),r1,7435154u);
{u32 x=LD(u32,4,(0u+r0),7435157u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L717492;
L71739e:steps+=3;
r2=LD(u32,4,(8u+r0),7435166u);
{u32 x=LD(u8,1,(5u+r2),7435169u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717492;
L7173ab:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7435179u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717492;
L7173b6:steps+=13;
r1=LD(u32,4,(28u+r4),7435190u);
r1=LD(u32,4,(16u+r1),7435194u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7435199u);
r2=LD(u32,4,(36u+r1),7435202u);
ST(u32,4,(28u+r6),r2,7435205u);
ST(u32,4,(36u+r1),r6,7435208u);
{u32 x=LD(u32,4,r4,7435211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7435212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7435213u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7435214u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7435218u);r4+=4;goto out;}
L7173d3:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7173f7;
L7173da:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7173ef;
L7173df:steps+=4;
r2=LD(u32,4,(28u+r4),7435231u);
r1=LD(u32,4,(16u+r2),7435235u);
r3=LD(u32,4,(144u+r1+(r0<<2)),7435238u);
goto L7173fd;
L7173ef:steps+=3;
r2=LD(u32,4,(8u+r5),7435247u);
r3=LD(u32,4,(8u+r2),7435250u);
goto L7173fd;
L7173f7:steps+=2;
r0=LD(u32,4,(8u+r5),7435255u);
r3=LD(u32,4,(12u+r0),7435258u);
L7173fd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717459;
L717401:steps+=5;
r1=LD(u32,4,(28u+r4),7435265u);
r2=LD(u32,4,(16u+r1),7435269u);
r0=LD(u32,4,(184u+r2),7435272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435278u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7435284u,7435279u);r4=p;pc=t;goto out;}
L717414:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7435289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717431;
L71741e:steps+=4;
r7=LD(u32,4,(28u+r4),7435294u);
{u32 x=8167560u,p=r4-4;ST(u32,4,p,x,7435298u);r4=p;}
r0=r5;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7435310u,7435305u);r4=p;pc=t;goto out;}
L71742e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717431:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7435313u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717460;
L717436:steps+=7;
r0=LD(u32,4,(32u+r4),7435318u);
{u32 x=LD(u32,4,(8840160u),7435322u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7435322u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r3;
ST(u32,4,(32u+r4),r0,7435340u);
if(!((sf^of)|zf))goto L717480;
L717452:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7435008u;goto out_flags;}goto L717300;}
L717459:steps+=2;
r3=7982216u;
{if(steps>=X->end){pc=7435294u;goto out_flags;}goto L71741e;}
L717460:steps+=7;
r0=LD(u32,4,(28u+r4),7435360u);
r1=LD(u32,4,(40u+r4),7435364u);
r2=LD(u32,4,(36u+r4),7435368u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7435372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435373u);r4=p;}
r0=r5;
{u32 t=7433440u,p=r4-4;ST(u32,4,p,7435381u,7435376u);r4=p;pc=t;goto out;}
L717475:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7435384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7435385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7435386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7435387u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7435391u);r4+=4;goto out;}
L717480:steps+=4;
r1=LD(u32,4,(28u+r4),7435392u);
{u32 x=8167568u,p=r4-4;ST(u32,4,p,x,7435396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7435401u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7435407u,7435402u);r4=p;pc=t;goto out;}
L71748f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717492:steps+=6;
{u32 x=LD(u32,4,r4,7435410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7435411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7435412u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7435413u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7435417u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7174a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7435424u:goto L7174a0;
case 7435455u:goto L7174bf;
case 7435462u:goto L7174c6;
case 7435476u:goto L7174d4;
case 7435483u:goto L7174db;
case 7435492u:goto L7174e4;
case 7435501u:goto L7174ed;
case 7435511u:goto L7174f7;
case 7435531u:goto L71750b;
case 7435555u:goto L717523;
case 7435584u:goto L717540;
case 7435596u:goto L71754c;
case 7435622u:goto L717566;
case 7435635u:goto L717573;
case 7435642u:goto L71757a;
case 7435670u:goto L717596;
case 7435675u:goto L71759b;
case 7435682u:goto L7175a2;
case 7435688u:goto L7175a8;
case 7435707u:goto L7175bb;
case 7435715u:goto L7175c3;
case 7435719u:goto L7175c7;
case 7435721u:goto L7175c9;
case 7435731u:goto L7175d3;
case 7435740u:goto L7175dc;
case 7435759u:goto L7175ef;
case 7435788u:goto L71760c;
case 7435801u:goto L717619;
case 7435812u:goto L717624;
case 7435841u:goto L717641;
case 7435848u:goto L717648;
case 7435853u:goto L71764d;
case 7435869u:goto L71765d;
case 7435877u:goto L717665;
case 7435883u:goto L71766b;
case 7435887u:goto L71766f;
case 7435906u:goto L717682;
case 7435916u:goto L71768c;
case 7435932u:goto L71769c;
case 7435935u:goto L71769f;
case 7435940u:goto L7176a4;
case 7435942u:goto L7176a6;
case 7435958u:goto L7176b6;
case 7435969u:goto L7176c1;
case 7435976u:goto L7176c8;
case 7436007u:goto L7176e7;
case 7436018u:goto L7176f2;
case 7436033u:goto L717701;
case 7436036u:goto L717704;
default:goto out_flags;}
L7174a0:steps+=13;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(44u+r4),7435427u);
r0=LD(u32,4,(0u+r0),7435431u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7435433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7435434u);r4=p;}
r5=LD(u32,4,(36u+r4),7435435u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7435443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7435444u);r4=p;}
ST(u32,4,(24u+r4),r3,7435445u);
ST(u32,4,(20u+r4),r3,7435449u);
if(!sf)goto L717523;
L7174bf:steps+=3;
r6=LD(u32,4,(8u+r5),7435455u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717523;
L7174c6:steps+=4;
r1=LD(u32,4,(52u+r4),7435462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7435466u);r4=p;}
r7=(32u+r4);
{u32 t=7434768u,p=r4-4;ST(u32,4,p,7435476u,7435471u);r4=p;pc=t;goto out;}
L7174d4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717523;
L7174db:steps+=3;
r6=LD(u32,4,(56u+r4),7435483u);
{u32 x=LD(u32,4,(0u+r6),7435487u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71750b;
L7174e4:steps+=3;
r2=LD(u32,4,(8u+r6),7435492u);
{u32 x=LD(u8,1,(5u+r2),7435495u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71750b;
L7174ed:steps+=3;
r1=LD(u32,4,(28u+r4),7435501u);
{u32 x=LD(u8,1,(5u+r1),7435505u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71750b;
L7174f7:steps+=6;
r2=LD(u32,4,(40u+r4),7435511u);
r2=LD(u32,4,(16u+r2),7435515u);
{u32 x=LD(u8,1,(5u+r1),7435518u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,7435518u);}
r7=LD(u32,4,(36u+r2),7435522u);
ST(u32,4,(28u+r1),r7,7435525u);
ST(u32,4,(36u+r2),r1,7435528u);
L71750b:steps+=12;
r1=LD(u32,4,(0u+r6),7435531u);
ST(u32,4,(0u+r0),r1,7435533u);
r2=LD(u32,4,(8u+r6),7435535u);
ST(u32,4,(8u+r0),r2,7435538u);
r1=LD(u32,4,(12u+r6),7435541u);
ST(u32,4,(12u+r0),r1,7435544u);
{u32 x=LD(u32,4,r4,7435547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7435548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7435549u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7435550u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7435554u);r4+=4;goto out;}
L717523:steps+=6;
r2=LD(u32,4,(8u+r5),7435555u);
r1=LD(u8,1,(7u+r2),7435558u);
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8840160u),2147483648u,7435565u);
ST(u32,4,(28u+r4),r1,7435575u);
goto L717540;
L717540:steps+=3;
r0=LD(u32,4,(0u+r5),7435584u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717641;
L71754c:steps+=8;
r0=LD(u32,4,(40u+r4),7435596u);
r6=LD(u32,4,(8u+r5),7435600u);
r7=LD(u32,4,(52u+r4),7435603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7435607u);r4=p;}
ST(u32,4,(36u+r4),r3,7435608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435612u);r4=p;}
r3=(40u+r4);
{u32 t=7356752u,p=r4-4;ST(u32,4,p,7435622u,7435617u);r4=p;pc=t;goto out;}
L717566:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717596;
L717573:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7435635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717596;
L71757a:steps+=6;
r5=LD(u32,4,(48u+r4),7435642u);
r1=LD(u32,4,(8u+r5),7435646u);
r2=LD(u8,1,(7u+r1),7435649u);
ST(u32,4,(28u+r4),r2,7435653u);
ST(u32,4,(20u+r4),1u,7435657u);
goto L7176a6;
L717596:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7435670u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7175d3;
L71759b:steps+=3;
r3=LD(u32,4,(12u+r6),7435675u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7175d3;
L7175a2:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7435682u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7175c7;
L7175a8:steps+=5;
r0=LD(u32,4,(40u+r4),7435688u);
r1=LD(u32,4,(16u+r0),7435692u);
r0=LD(u32,4,(184u+r1),7435695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435701u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7435707u,7435702u);r4=p;pc=t;goto out;}
L7175bb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7435710u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7175c9;
L7175c3:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7435715u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7435715u);}
L7175c7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7175c9:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71769f;
L7175d3:steps+=3;
r0=LD(u32,4,(8840160u),7435731u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L7175ef;
L7175dc:steps+=6;
r1=LD(u32,4,(60u+r4),7435740u);
r2=LD(u32,4,(44u+r4),7435744u);
ST(u32,4,(0u+r1),r0,7435748u);
r0=LD(u32,4,(8u+r2),7435750u);
r2=LD(u32,4,(12u+r0),7435753u);
ST(u32,4,(4u+r1),r2,7435756u);
L7175ef:steps+=9;
r0=LD(u32,4,(56u+r4),7435759u);
r1=LD(u32,4,(0u+r0),7435763u);
ST(u32,4,(0u+r7),r1,7435765u);
r2=LD(u32,4,(8u+r0),7435767u);
ST(u32,4,(8u+r7),r2,7435770u);
r1=LD(u32,4,(12u+r0),7435773u);
ST(u32,4,(12u+r7),r1,7435776u);
{u32 x=LD(u32,4,(0u+r0),7435779u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L717704;
L71760c:steps+=3;
r2=LD(u32,4,(8u+r0),7435788u);
{u32 x=LD(u8,1,(5u+r2),7435791u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717704;
L717619:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7435801u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717704;
L717624:steps+=13;
r1=LD(u32,4,(40u+r4),7435812u);
r1=LD(u32,4,(16u+r1),7435816u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7435821u);
r2=LD(u32,4,(36u+r1),7435824u);
ST(u32,4,(28u+r6),r2,7435827u);
ST(u32,4,(36u+r1),r6,7435830u);
{u32 x=LD(u32,4,r4,7435833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7435834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7435835u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7435836u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7435840u);r4+=4;goto out;}
L717641:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L717665;
L717648:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L71765d;
L71764d:steps+=4;
r2=LD(u32,4,(40u+r4),7435853u);
r1=LD(u32,4,(16u+r2),7435857u);
r3=LD(u32,4,(144u+r1+(r0<<2)),7435860u);
goto L71766b;
L71765d:steps+=3;
r2=LD(u32,4,(8u+r5),7435869u);
r3=LD(u32,4,(8u+r2),7435872u);
goto L71766b;
L717665:steps+=2;
r0=LD(u32,4,(8u+r5),7435877u);
r3=LD(u32,4,(12u+r0),7435880u);
L71766b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7176c1;
L71766f:steps+=5;
r1=LD(u32,4,(40u+r4),7435887u);
r2=LD(u32,4,(16u+r1),7435891u);
r0=LD(u32,4,(184u+r2),7435894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435900u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7435906u,7435901u);r4=p;pc=t;goto out;}
L717682:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7435911u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71769f;
L71768c:steps+=4;
r7=LD(u32,4,(40u+r4),7435916u);
{u32 x=8167560u,p=r4-4;ST(u32,4,p,x,7435920u);r4=p;}
r0=r5;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7435932u,7435927u);r4=p;pc=t;goto out;}
L71769c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71769f:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7435935u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7176c8;
L7176a4:steps+=1;
r5=r3;
L7176a6:steps+=5;
r0=LD(u32,4,(24u+r4),7435942u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7435952u);
if(!((sf^of)|zf))goto L7176f2;
L7176b6:steps+=3;
r1=LD(u32,4,(28u+r4),7435958u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7435584u;goto out_flags;}goto L717540;}
L7176c1:steps+=2;
r3=7982216u;
{if(steps>=X->end){pc=7435916u;goto out_flags;}goto L71768c;}
L7176c8:steps+=8;
r0=LD(u32,4,(40u+r4),7435976u);
r1=LD(u32,4,(56u+r4),7435980u);
r2=LD(u32,4,(52u+r4),7435984u);
{u32 x=LD(u32,4,(8840160u),7435988u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7435988u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7435998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7435999u);r4=p;}
r0=r5;
{u32 t=7433440u,p=r4-4;ST(u32,4,p,7436007u,7436002u);r4=p;pc=t;goto out;}
L7176e7:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7436010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436013u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7436017u);r4+=4;goto out;}
L7176f2:steps+=4;
r1=LD(u32,4,(40u+r4),7436018u);
{u32 x=8167568u,p=r4-4;ST(u32,4,p,x,7436022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7436027u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7436033u,7436028u);r4=p;pc=t;goto out;}
L717701:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717704:steps+=6;
{u32 x=LD(u32,4,r4,7436036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436038u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436039u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7436043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436048u:goto L717710;
case 7436064u:goto L717720;
case 7436079u:goto L71772f;
case 7436104u:goto L717748;
case 7436115u:goto L717753;
case 7436122u:goto L71775a;
case 7436128u:goto L717760;
case 7436143u:goto L71776f;
case 7436151u:goto L717777;
case 7436155u:goto L71777b;
case 7436157u:goto L71777d;
case 7436167u:goto L717787;
case 7436171u:goto L71778b;
case 7436201u:goto L7177a9;
case 7436214u:goto L7177b6;
case 7436225u:goto L7177c1;
case 7436250u:goto L7177da;
case 7436257u:goto L7177e1;
case 7436262u:goto L7177e6;
case 7436278u:goto L7177f6;
case 7436286u:goto L7177fe;
case 7436292u:goto L717804;
case 7436296u:goto L717808;
case 7436315u:goto L71781b;
case 7436325u:goto L717825;
case 7436343u:goto L717837;
case 7436346u:goto L71783a;
case 7436351u:goto L71783f;
case 7436375u:goto L717857;
case 7436390u:goto L717866;
case 7436393u:goto L717869;
case 7436401u:goto L717871;
case 7436408u:goto L717878;
case 7436431u:goto L71788f;
default:goto out_flags;}
L717710:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436051u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436053u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436054u);r4=p;}
ST(u32,4,(20u+r4),0u,7436055u);

L717720:steps+=4;
r2=LD(u32,4,(32u+r4),7436064u);
r0=LD(u32,4,(0u+r2),7436068u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7177da;
L71772f:steps+=9;
r0=LD(u32,4,(44u+r4),7436079u);
r1=LD(u32,4,(36u+r4),7436083u);
r7=LD(u32,4,(8u+r2),7436087u);
r6=LD(u32,4,(28u+r4),7436090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7436095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436096u);r4=p;}
r0=r7;
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7436104u,7436099u);r4=p;pc=t;goto out;}
L717748:steps+=4;
r5=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),7436109u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71778b;
L717753:steps+=3;
r3=LD(u32,4,(12u+r7),7436115u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71778b;
L71775a:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7436122u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71777b;
L717760:steps+=4;
r2=LD(u32,4,(16u+r6),7436128u);
r0=LD(u32,4,(184u+r2),7436131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436137u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7436143u,7436138u);r4=p;pc=t;goto out;}
L71776f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7436146u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71777d;
L717777:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7436151u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7436151u);}
L71777b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71777d:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71783a;
L717787:steps+=1;
r6=LD(u32,4,(28u+r4),7436167u);
L71778b:steps+=9;
r0=LD(u32,4,(40u+r4),7436171u);
r2=LD(u32,4,(0u+r0),7436175u);
ST(u32,4,(0u+r5),r2,7436177u);
r1=LD(u32,4,(8u+r0),7436180u);
ST(u32,4,(8u+r5),r1,7436183u);
r2=LD(u32,4,(12u+r0),7436186u);
ST(u32,4,(12u+r5),r2,7436189u);
{u32 x=LD(u32,4,(0u+r0),7436192u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L717869;
L7177a9:steps+=3;
r0=LD(u32,4,(8u+r0),7436201u);
{u32 x=LD(u8,1,(5u+r0),7436204u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717869;
L7177b6:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),7436214u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717869;
L7177c1:steps+=12;
r6=LD(u32,4,(16u+r6),7436225u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r0>>0)&255u),7436230u);
r1=LD(u32,4,(36u+r6),7436233u);
ST(u32,4,(28u+r7),r1,7436236u);
ST(u32,4,(36u+r6),r7,7436239u);
{u32 x=LD(u32,4,r4,7436242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436245u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7436249u);r4+=4;goto out;}
L7177da:steps+=3;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7177fe;
L7177e1:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L7177f6;
L7177e6:steps+=4;
r1=LD(u32,4,(28u+r4),7436262u);
r2=LD(u32,4,(16u+r1),7436266u);
r3=LD(u32,4,(144u+r2+(r0<<2)),7436269u);
goto L717804;
L7177f6:steps+=3;
r0=LD(u32,4,(8u+r2),7436278u);
r3=LD(u32,4,(8u+r0),7436281u);
goto L717804;
L7177fe:steps+=2;
r1=LD(u32,4,(8u+r2),7436286u);
r3=LD(u32,4,(12u+r1),7436289u);
L717804:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717871;
L717808:steps+=5;
r2=LD(u32,4,(28u+r4),7436296u);
r0=LD(u32,4,(16u+r2),7436300u);
r1=LD(u32,4,(184u+r0),7436303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7436309u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7436315u,7436310u);r4=p;pc=t;goto out;}
L71781b:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r6),7436320u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71783a;
L717825:steps+=4;
r0=LD(u32,4,(32u+r4),7436325u);
r7=LD(u32,4,(28u+r4),7436329u);
{u32 x=8167560u,p=r4-4;ST(u32,4,p,x,7436333u);r4=p;}
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7436343u,7436338u);r4=p;pc=t;goto out;}
L717837:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71783a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7436346u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717878;
L71783f:steps+=6;
r0=LD(u32,4,(20u+r4),7436351u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,7436361u);
ST(u32,4,(20u+r4),r0,7436365u);
if(((sf^of)|zf)){if(steps>=X->end){pc=7436064u;goto out_flags;}goto L717720;}
L717857:steps+=4;
r0=LD(u32,4,(28u+r4),7436375u);
{u32 x=8167568u,p=r4-4;ST(u32,4,p,x,7436379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436384u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7436390u,7436385u);r4=p;pc=t;goto out;}
L717866:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717869:steps+=6;
{u32 x=LD(u32,4,r4,7436393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436396u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7436400u);r4+=4;goto out;}
L717871:steps+=2;
r6=7982216u;
{if(steps>=X->end){pc=7436325u;goto out_flags;}goto L717825;}
L717878:steps+=7;
r2=LD(u32,4,(28u+r4),7436408u);
r1=LD(u32,4,(40u+r4),7436412u);
r0=LD(u32,4,(32u+r4),7436416u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7436421u);r4=p;}
r2=LD(u32,4,(44u+r4),7436422u);
{u32 t=7433440u,p=r4-4;ST(u32,4,p,7436431u,7436426u);r4=p;pc=t;goto out;}
L71788f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7436434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436436u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436437u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7436441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7178a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436448u:goto L7178a0;
case 7436481u:goto L7178c1;
case 7436489u:goto L7178c9;
case 7436501u:goto L7178d5;
case 7436504u:goto L7178d8;
case 7436509u:goto L7178dd;
case 7436518u:goto L7178e6;
case 7436530u:goto L7178f2;
default:goto out_flags;}
L7178a0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7436454u);r4=p;}
r0=LD(u32,4,(24u+r5),7436455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436458u);r4=p;}
r3=LD(u32,4,(12u+r5),7436459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436462u);r4=p;}
r6=LD(u32,4,(8u+r5),7436463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436466u);r4=p;}
r7=LD(u32,4,(20u+r5),7436467u);
{u32 x=r7,y=(LD(u32,4,(28u+r6),7436470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436473u);r4=p;}
r2=r3;
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7436481u,7436476u);r4=p;pc=t;goto out;}
L7178c1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7436484u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7178d8;
L7178c9:steps+=4;
r1=LD(u32,4,(24u+r5),7436489u);
r2=LD(u32,4,(16u+r5),7436492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7436495u);r4=p;}
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7436501u,7436496u);r4=p;pc=t;goto out;}
L7178d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7178d8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7436504u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7178e6;
L7178dd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436513u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7436516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7436517u);r4+=4;goto out;}
L7178e6:steps+=6;
r2=LD(u32,4,(16u+r5),7436518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7436521u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436524u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7436530u,7436525u);r4=p;pc=t;goto out;}
L7178f2:steps+=17;
r1=LD(u32,4,(8u+r6),7436530u);
r0=LD(u32,4,(28u+r6),7436533u);
r2=LD(u32,4,(0u+r1),7436536u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7436543u);
r2=LD(u32,4,(8u+r1),7436545u);
ST(u32,4,(8u+r0),r2,7436548u);
r1=LD(u32,4,(12u+r1),7436551u);
{u32 x=LD(u32,4,r4,7436554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436555u);r4+=4;r6=x;}
ST(u32,4,(12u+r0),r1,7436556u);
r0=1u;
{u32 x=LD(u32,4,r4,7436564u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7436567u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7436568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436576u:goto L717920;
case 7436589u:goto L71792d;
case 7436595u:goto L717933;
case 7436599u:goto L717937;
case 7436614u:goto L717946;
case 7436622u:goto L71794e;
case 7436630u:goto L717956;
case 7436632u:goto L717958;
case 7436636u:goto L71795c;
case 7436642u:goto L717962;
case 7436646u:goto L717966;
case 7436652u:goto L71796c;
case 7436656u:goto L717970;
case 7436662u:goto L717976;
case 7436680u:goto L717988;
case 7436687u:goto L71798f;
case 7436694u:goto L717996;
default:goto out_flags;}
L717920:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436576u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436577u);r4=p;}
r5=LD(u32,4,(12u+r4),7436578u);
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436586u);r4=p;}
if(zf)goto L71795c;
L71792d:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7436589u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717937;
L717933:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L717958;
L717937:steps+=4;
r0=LD(u32,4,(16u+r5),7436599u);
r0=LD(u32,4,(196u+r0),7436602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436608u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7436614u,7436609u);r4=p;pc=t;goto out;}
L717946:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7436617u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717956;
L71794e:steps+=3;
{u32 x=LD(u8,1,(6u+r3),7436622u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7436622u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L717958;
L717956:steps+=1;
r6=r0;
L717958:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717962;
L71795c:steps+=5;
{u32 x=LD(u32,4,r4,7436636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436637u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436640u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436641u);r4+=4;goto out;}
L717962:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71796c;
L717966:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7436648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436651u);r4+=4;goto out;}
L71796c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7436636u;goto out_flags;}goto L71795c;}
L717970:steps+=2;
{u32 x=LD(u8,1,(6u+r7),7436656u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7436636u;goto out_flags;}goto L71795c;}
L717976:steps+=5;
r1=LD(u32,4,(16u+r5),7436662u);
r0=LD(u32,4,(196u+r1),7436665u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7436671u);r4=p;}
r1=r7;
{u32 t=7448512u,p=r4-4;ST(u32,4,p,7436680u,7436675u);r4=p;pc=t;goto out;}
L717988:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7436636u;goto out_flags;}goto L71795c;}
L71798f:steps+=2;
r1=r6;
{u32 t=7305680u,p=r4-4;ST(u32,4,p,7436694u,7436689u);r4=p;pc=t;goto out;}
L717996:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436701u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436702u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7179a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436704u:goto L7179a0;
case 7436723u:goto L7179b3;
case 7436733u:goto L7179bd;
case 7436740u:goto L7179c4;
case 7436748u:goto L7179cc;
case 7436758u:goto L7179d6;
case 7436762u:goto L7179da;
case 7436775u:goto L7179e7;
case 7436787u:goto L7179f3;
case 7436792u:goto L7179f8;
case 7436798u:goto L7179fe;
case 7436807u:goto L717a07;
default:goto out_flags;}
L7179a0:steps+=8;
r2=LD(u32,4,(4u+r4),7436704u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436708u);r4=p;}
r5=LD(u32,4,(12u+r4),7436709u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436713u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436714u);r4=p;}
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436717u);r4=p;}
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7436723u,7436718u);r4=p;pc=t;goto out;}
L7179b3:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),7436728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7179c4;
L7179bd:steps+=5;
{u32 x=LD(u32,4,r4,7436733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436734u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7436739u);r4+=4;goto out;}
L7179c4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436740u);r4=p;}
r2=r3;
{u32 t=7448544u,p=r4-4;ST(u32,4,p,7436748u,7436743u);r4=p;pc=t;goto out;}
L7179cc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=7305680u,p=r4-4;ST(u32,4,p,7436758u,7436753u);r4=p;pc=t;goto out;}
L7179d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7436733u;goto out_flags;}goto L7179bd;}
L7179da:steps+=6;
r0=LD(u32,4,(16u+r4),7436762u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7436767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436769u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7436775u,7436770u);r4=p;pc=t;goto out;}
L7179e7:steps+=5;
r6=LD(u32,4,(8u+r6),7436775u);
r0=LD(u32,4,(0u+r6),7436778u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717a07;
L7179f3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7179fe;
L7179f8:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7436792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717a07;
L7179fe:steps+=5;
{u32 x=LD(u32,4,r4,7436798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436799u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7436805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7436806u);r4+=4;goto out;}
L717a07:steps+=5;
{u32 x=LD(u32,4,r4,7436807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436808u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436811u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7436812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436816u:goto L717a10;
case 7436839u:goto L717a27;
case 7436846u:goto L717a2e;
case 7436848u:goto L717a30;
case 7436853u:goto L717a35;
case 7436862u:goto L717a3e;
case 7436868u:goto L717a44;
case 7436872u:goto L717a48;
case 7436890u:goto L717a5a;
case 7436897u:goto L717a61;
case 7436902u:goto L717a66;
case 7436916u:goto L717a74;
case 7436919u:goto L717a77;
default:goto out_flags;}
L717a10:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436816u);r4=p;}
r3=LD(u32,4,(12u+r0),7436817u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7436820u);r4=p;}
r5=LD(u32,4,(12u+r1),7436821u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436824u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436825u);r4=p;}
r7=(24u+r0);
r6=(24u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436833u);r4=p;}
{u32 t=7602090u,p=r4-4;ST(u32,4,p,7436839u,7436834u);r4=p;pc=t;goto out;}
L717a27:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717a77;
L717a2e:steps+=1;
r7=r7;
L717a30:steps+=2;
r0=r6;
r2=(1u+r0);
L717a35:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7436853u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7436853u;goto out_flags;}goto L717a35;}
L717a3e:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717a66;
L717a44:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717a74;
L717a48:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7436879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436880u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7602090u,p=r4-4;ST(u32,4,p,7436890u,7436885u);r4=p;pc=t;goto out;}
L717a5a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7436848u;goto out_flags;}goto L717a30;}
L717a61:steps+=5;
{u32 x=LD(u32,4,r4,7436897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436899u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436900u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436901u);r4+=4;goto out;}
L717a66:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7436909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436911u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436912u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,7436915u);r4+=4;goto out;}
L717a74:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L717a77:steps+=5;
{u32 x=LD(u32,4,r4,7436919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7436920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7436921u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7436922u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7436928u:goto L717a80;
case 7436941u:goto L717a8d;
case 7436948u:goto L717a94;
case 7436951u:goto L717a97;
case 7436961u:goto L717aa1;
case 7436966u:goto L717aa6;
case 7436971u:goto L717aab;
case 7436976u:goto L717ab0;
case 7436981u:goto L717ab5;
case 7436988u:goto L717abc;
case 7437004u:goto L717acc;
case 7437009u:goto L717ad1;
case 7437022u:goto L717ade;
case 7437030u:goto L717ae6;
case 7437034u:goto L717aea;
case 7437039u:goto L717aef;
case 7437050u:goto L717afa;
case 7437062u:goto L717b06;
case 7437072u:goto L717b10;
case 7437080u:goto L717b18;
case 7437089u:goto L717b21;
default:goto out_flags;}
L717a80:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7436928u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r7),7436931u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7436936u);r4=p;}
r6=r1;
if(!zf)goto L717ab0;
L717a8d:steps+=3;
r0=LD(u32,4,(0u+r3),7436941u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717aa6;
L717a94:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7436948u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7436948u;}LOAD_REGS;LOAD_FLAGS;
L717a97:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7436951u;if(X->exec(X->cpu,24,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7436951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7436954u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7436954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717ade;
L717aa1:steps+=4;
{u32 x=LD(u32,4,r4,7436961u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7436964u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7436965u);r4+=4;goto out;}
L717aa6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b18;
L717aab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7436971u;if(X->exec(X->cpu,17,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7436971u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7436951u;goto out_flags;}goto L717a97;}
L717ab0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717ae6;
L717ab5:steps+=3;
r0=LD(u32,4,(0u+r3),7436981u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717acc;
L717abc:steps+=8;
r0=LD(u32,4,(8u+r7),7436988u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7436993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7436996u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,7437000u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,7437003u);r4+=4;goto out;}
L717acc:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b18;
L717ad1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437009u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437012u;if(X->exec(X->cpu,24,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437015u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=7436961u;goto out_flags;}goto L717aa1;}
L717ade:steps+=4;
{u32 x=LD(u32,4,r4,7437022u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7437028u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7437029u);r4+=4;goto out;}
L717ae6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r3),7437030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b18;
L717aea:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b06;
L717aef:steps+=3;
r0=LD(u32,4,(8u+r3),7437039u);
r1=LD(u32,4,(8u+r7),7437042u);
{u32 t=7436816u,p=r4-4;ST(u32,4,p,7437050u,7437045u);r4=p;pc=t;goto out;}
L717afa:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,7437057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437058u);r4+=4;r3=x;}
r0=r2;
{pc=LD(u32,4,r4,7437061u);r4+=4;goto out;}
L717b06:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7437062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7437064u);r4=p;}
r0=r6;
{u32 t=7436704u,p=r4-4;ST(u32,4,p,7437072u,7437067u);r4=p;pc=t;goto out;}
L717b10:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b21;
L717b18:steps+=3;
r2=r3;
r0=r7;
{u32 t=7283312u,p=r4-4;ST(u32,4,p,7437089u,7437084u);r4=p;pc=t;goto out;}
L717b21:steps+=3;
{u32 x=LD(u32,4,r4,7437089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437090u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7437091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7437104u:goto L717b30;
case 7437121u:goto L717b41;
case 7437128u:goto L717b48;
case 7437131u:goto L717b4b;
case 7437141u:goto L717b55;
case 7437147u:goto L717b5b;
case 7437156u:goto L717b64;
case 7437161u:goto L717b69;
case 7437166u:goto L717b6e;
case 7437173u:goto L717b75;
case 7437190u:goto L717b86;
case 7437195u:goto L717b8b;
case 7437208u:goto L717b98;
case 7437217u:goto L717ba1;
case 7437221u:goto L717ba5;
case 7437226u:goto L717baa;
case 7437237u:goto L717bb5;
case 7437250u:goto L717bc2;
case 7437262u:goto L717bce;
case 7437270u:goto L717bd6;
case 7437282u:goto L717be2;
case 7437290u:goto L717bea;
case 7437303u:goto L717bf7;
case 7437312u:goto L717c00;
default:goto out_flags;}
L717b30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7437104u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437105u);r4=p;}
r5=LD(u32,4,(12u+r4),7437106u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437110u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r5),7437113u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b69;
L717b41:steps+=3;
r0=LD(u32,4,(0u+r7),7437121u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b5b;
L717b48:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437128u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437128u;}LOAD_REGS;LOAD_FLAGS;
L717b4b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437131u;if(X->exec(X->cpu,24,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437134u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717b98;
L717b55:steps+=5;
{u32 x=LD(u32,4,r4,7437141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437142u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7437145u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7437146u);r4+=4;goto out;}
L717b5b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717bf7;
L717b64:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437156u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437156u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7437131u;goto out_flags;}goto L717b4b;}
L717b69:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717ba1;
L717b6e:steps+=3;
r0=LD(u32,4,(0u+r7),7437166u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717b86;
L717b75:steps+=9;
r0=LD(u32,4,(8u+r5),7437173u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7437178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7437181u);r4+=4;r6=x;}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,7437185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7437186u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,7437189u);r4+=4;goto out;}
L717b86:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717bf7;
L717b8b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437195u;if(X->exec(X->cpu,17,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437198u;if(X->exec(X->cpu,24,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437201u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=7437141u;goto out_flags;}goto L717b55;}
L717b98:steps+=5;
{u32 x=LD(u32,4,r4,7437208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437209u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7437215u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7437216u);r4+=4;goto out;}
L717ba1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),7437217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717bf7;
L717ba5:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717bc2;
L717baa:steps+=3;
r0=LD(u32,4,(8u+r7),7437226u);
r1=LD(u32,4,(8u+r5),7437229u);
{u32 t=7436816u,p=r4-4;ST(u32,4,p,7437237u,7437232u);r4=p;pc=t;goto out;}
L717bb5:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u32,4,r4,7437244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7437246u);r4+=4;r3=x;}
r0=r2;
{pc=LD(u32,4,r4,7437249u);r4+=4;goto out;}
L717bc2:steps+=5;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7437250u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437252u);r4=p;}
r3=r7;
r0=r6;
{u32 t=7436704u,p=r4-4;ST(u32,4,p,7437262u,7437257u);r4=p;pc=t;goto out;}
L717bce:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717c00;
L717bd6:steps+=5;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7437270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7437272u);r4=p;}
r3=r5;
r0=r6;
{u32 t=7436704u,p=r4-4;ST(u32,4,p,7437282u,7437277u);r4=p;pc=t;goto out;}
L717be2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717bf7;
L717bea:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7437297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7437299u);r4+=4;r3=x;}
r0=r1;
{pc=LD(u32,4,r4,7437302u);r4+=4;goto out;}
L717bf7:steps+=3;
r2=r7;
r0=r5;
{u32 t=7283312u,p=r4-4;ST(u32,4,p,7437312u,7437307u);r4=p;pc=t;goto out;}
L717c00:steps+=4;
{u32 x=LD(u32,4,r4,7437312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7437313u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7437314u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7437315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7437328u:goto L717c10;
case 7437345u:goto L717c21;
case 7437352u:goto L717c28;
case 7437360u:goto L717c30;
case 7437365u:goto L717c35;
case 7437378u:goto L717c42;
case 7437383u:goto L717c47;
case 7437396u:goto L717c54;
case 7437404u:goto L717c5c;
case 7437409u:goto L717c61;
case 7437425u:goto L717c71;
case 7437438u:goto L717c7e;
case 7437446u:goto L717c86;
case 7437456u:goto L717c90;
case 7437464u:goto L717c98;
case 7437474u:goto L717ca2;
case 7437480u:goto L717ca8;
case 7437486u:goto L717cae;
case 7437493u:goto L717cb5;
case 7437502u:goto L717cbe;
case 7437519u:goto L717ccf;
case 7437528u:goto L717cd8;
case 7437538u:goto L717ce2;
case 7437541u:goto L717ce5;
default:goto out_flags;}
L717c10:steps+=6;
r0=LD(u32,4,(0u+r6),7437328u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437333u);r4=p;}
r5=LD(u32,4,(8u+r4),7437334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7437338u);r4=p;}
if(!(cf|zf))goto L717ce5;
L717c21:steps+=1;
{pc=LD(u32,4,(7437556u+(r0<<2)),7437345u);if(steps>=X->end)goto out_flags;goto dispatch;}
L717c28:steps+=4;
{u32 x=LD(u32,4,r4,7437352u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7437358u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437359u);r4+=4;goto out;}
L717c30:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7437360u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717c47;
L717c35:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437365u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437368u;if(X->exec(X->cpu,24,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437371u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437371u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=7437352u;goto out_flags;}goto L717c28;}
L717c42:steps+=4;
{u32 x=LD(u32,4,r4,7437378u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7437381u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437382u);r4+=4;goto out;}
L717c47:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437383u;if(X->exec(X->cpu,17,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437386u;if(X->exec(X->cpu,24,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437389u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=7437378u;goto out_flags;}goto L717c42;}
L717c54:steps+=4;
{u32 x=LD(u32,4,r4,7437396u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7437402u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437403u);r4+=4;goto out;}
L717c5c:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7437404u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717c71;
L717c61:steps+=8;
r0=LD(u32,4,(8u+r6),7437409u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7437414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7437417u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7437421u);r4+=4;r5=x;}
r0=r1;
{pc=LD(u32,4,r4,7437424u);r4+=4;goto out;}
L717c71:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437425u;if(X->exec(X->cpu,17,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437428u;if(X->exec(X->cpu,24,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7437431u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7437431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=7437378u;goto out_flags;}goto L717c42;}
L717c7e:steps+=4;
{u32 x=LD(u32,4,r4,7437438u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7437444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437445u);r4+=4;goto out;}
L717c86:steps+=4;
r0=LD(u32,4,(8u+r6),7437446u);
r1=LD(u32,4,(8u+r3),7437449u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7437352u;goto out_flags;}goto L717c28;}
L717c90:steps+=3;
r7=LD(u32,4,(8u+r1),7437456u);
r0=LD(u32,4,(8u+r0),7437459u);
goto L717ca8;
L717c98:steps+=4;
r0=LD(u32,4,(8u+r6),7437464u);
r1=LD(u32,4,(8u+r3),7437467u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7437352u;goto out_flags;}goto L717c28;}
L717ca2:steps+=2;
r7=LD(u32,4,(12u+r1),7437474u);
r0=LD(u32,4,(12u+r0),7437477u);
L717ca8:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437480u);r4=p;}
{u32 t=7436576u,p=r4-4;ST(u32,4,p,7437486u,7437481u);r4=p;pc=t;goto out;}
L717cae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7437378u;goto out_flags;}goto L717c42;}
L717cb5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7437493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7437495u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437496u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7437502u,7437497u);r4=p;pc=t;goto out;}
L717cbe:steps+=5;
r5=LD(u32,4,(8u+r5),7437502u);
r0=LD(u32,4,(0u+r5),7437505u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7437378u;goto out_flags;}goto L717c42;}
L717ccf:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7437352u;goto out_flags;}goto L717c28;}
L717cd8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7437528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7437378u;goto out_flags;}goto L717c42;}
L717ce2:steps+=3;
{u32 x=LD(u32,4,r4,7437538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7437539u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437540u);r4+=4;goto out;}
L717ce5:steps+=7;
r2=LD(u32,4,(8u+r6),7437541u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r3),7437546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7437549u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7437553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7437554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7437600u:goto L717d20;
case 7437616u:goto L717d30;
case 7437656u:goto L717d58;
case 7437663u:goto L717d5f;
case 7437667u:goto L717d63;
case 7437669u:goto L717d65;
case 7437678u:goto L717d6e;
case 7437685u:goto L717d75;
case 7437689u:goto L717d79;
case 7437710u:goto L717d8e;
case 7437721u:goto L717d99;
case 7437728u:goto L717da0;
case 7437730u:goto L717da2;
case 7437740u:goto L717dac;
case 7437748u:goto L717db4;
case 7437751u:goto L717db7;
case 7437765u:goto L717dc5;
case 7437791u:goto L717ddf;
case 7437794u:goto L717de2;
case 7437799u:goto L717de7;
case 7437806u:goto L717dee;
case 7437817u:goto L717df9;
case 7437838u:goto L717e0e;
case 7437849u:goto L717e19;
case 7437859u:goto L717e23;
case 7437884u:goto L717e3c;
case 7437889u:goto L717e41;
case 7437900u:goto L717e4c;
case 7437906u:goto L717e52;
case 7437919u:goto L717e5f;
case 7437924u:goto L717e64;
case 7437929u:goto L717e69;
case 7437941u:goto L717e75;
case 7437953u:goto L717e81;
case 7437973u:goto L717e95;
case 7437984u:goto L717ea0;
case 7438006u:goto L717eb6;
case 7438029u:goto L717ecd;
case 7438037u:goto L717ed5;
case 7438064u:goto L717ef0;
case 7438070u:goto L717ef6;
case 7438108u:goto L717f1c;
default:goto out_flags;}
L717d20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7437600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7437609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7437611u);r4=p;}
r4=(0u+r4);
L717d30:steps+=11;
r3=LD(u32,4,(16u+r5),7437616u);
r2=LD(u32,4,(8u+r5),7437619u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(12u+r2),7437628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967264u+r3),7437631u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967264u+r3);
ST(u32,4,(24u+r4),r3,7437638u);
ST(u32,4,(16u+r4),2u,7437642u);
ST(u32,4,(28u+r4),r6,7437650u);
if(zf)goto L717d65;
L717d58:steps+=2;
r7=r2;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7437663u,7437658u);r4=p;pc=t;goto out;}
L717d5f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717d79;
L717d63:steps+=1;
r2=r7;
L717d65:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r3),7437669u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967280u+r3);
if(zf)goto L717db7;
L717d6e:steps+=2;
r7=r2;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7437685u,7437680u);r4=p;pc=t;goto out;}
L717d75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717db4;
L717d79:steps+=9;
r6=LD(u32,4,(28u+r4),7437689u);
r7=LD(u32,4,(8u+r5),7437693u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7437696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437698u);r4=p;}
{u32 x=r3,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7437702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7437704u);r4=p;}
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7437710u,7437705u);r4=p;pc=t;goto out;}
L717d8e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717ef6;
L717d99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,(0u+r0),7437723u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L717da2;
L717da0:steps+=1;
r0=r3;
L717da2:steps+=2;
{u32 x=8161084u,p=r4-4;ST(u32,4,p,x,7437730u);r4=p;}
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7437740u,7437735u);r4=p;pc=t;goto out;}
L717dac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L717ef6;
L717db4:steps+=1;
r2=LD(u32,4,(8u+r5),7437748u);
L717db7:steps+=4;
r0=LD(u32,4,(4294967288u+r3),7437751u);
r0=LD(u32,4,(12u+r0),7437754u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L717ef6;
L717dc5:steps+=8;
r1=LD(u32,4,(4294967272u+r3),7437765u);
r7=LD(u32,4,(12u+r1),7437768u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2u;
{u32 x=LD(u32,4,(12u+r5),7437778u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,7437781u);
ST(u32,4,(16u+r4),r0,7437785u);
if(((sf^of)|zf))goto L717e3c;
L717ddf:steps+=1;
r6=(4294967248u+r3);
L717de2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7437794u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L717df9;
L717de7:steps+=2;
r7=r2;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7437806u,7437801u);r4=p;pc=t;goto out;}
L717dee:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),7437808u);
r2=LD(u32,4,(8u+r5),7437812u);
if(zf)goto L717e3c;
L717df9:steps+=7;
r0=LD(u32,4,(8u+r6),7437817u);
r0=LD(u32,4,(12u+r0),7437820u);
r1=4294967293u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7437832u);
if(cf)goto L717e23;
L717e0e:steps+=3;
{u32 x=8167588u,p=r4-4;ST(u32,4,p,x,7437838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7437843u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7437849u,7437844u);r4=p;pc=t;goto out;}
L717e19:steps+=3;
r2=LD(u32,4,(8u+r5),7437849u);
r0=LD(u32,4,(36u+r4),7437852u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717e23:steps+=8;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),7437861u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),7437871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,7437874u);
ST(u32,4,(16u+r4),r0,7437878u);
if((sf^of)){if(steps>=X->end){pc=7437794u;goto out_flags;}goto L717de2;}
L717e3c:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L717e52;
L717e41:steps+=3;
{u32 x=8167612u,p=r4-4;ST(u32,4,p,x,7437889u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7437894u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7437900u,7437895u);r4=p;pc=t;goto out;}
L717e4c:steps+=2;
r2=LD(u32,4,(8u+r5),7437900u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L717e52:steps+=5;
r6=LD(u32,4,(16u+r2),7437906u);
r1=LD(u32,4,(52u+r6),7437909u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L717e81;
L717e5f:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L717e69;
L717e64:steps+=1;
r7=32u;
L717e69:steps+=5;
r3=r1;
r1=LD(u32,4,(0u+r6),7437931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7437933u);r4=p;}
r0=r7;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7437941u,7437936u);r4=p;pc=t;goto out;}
L717e75:steps+=4;
r3=LD(u32,4,(28u+r4),7437941u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,7437948u);
ST(u32,4,(4u+r6),r7,7437950u);
L717e81:steps+=7;
r0=LD(u32,4,(16u+r4),7437953u);
r2=LD(u32,4,(0u+r6),7437957u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,7437963u);
ST(u32,4,(20u+r4),r0,7437967u);
if(((sf^of)|zf))goto L717ed5;
L717e95:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r1);
L717ea0:steps+=9;
r0=LD(u32,4,(0u+r3),7437984u);
r6=LD(u32,4,(12u+r0),7437986u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7437992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7437993u);r4=p;}
r0=LD(u32,4,(36u+r4),7437994u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7438000u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7438006u,7438001u);r4=p;pc=t;goto out;}
L717eb6:steps+=8;
r0=LD(u32,4,(32u+r4),7438006u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7438023u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7437984u;goto out_flags;}goto L717ea0;}
L717ecd:steps+=2;
r3=LD(u32,4,(24u+r4),7438029u);
r0=LD(u32,4,(16u+r4),7438033u);
L717ed5:steps+=9;
r1=LD(u32,4,(28u+r4),7438037u);
r2=LD(u32,4,(8u+r5),7438041u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7438049u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7438050u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,7438053u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7438064u,7438059u);r4=p;pc=t;goto out;}
L717ef0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,7438067u);
L717ef6:steps+=11;
r1=LD(u32,4,(16u+r4),7438070u);
r0=LD(u32,4,(12u+r5),7438074u);
r2=1u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=1u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r5),7438093u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7438093u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r0,7438099u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7437616u;goto out_flags;}goto L717d30;}
L717f1c:steps+=6;
{u32 x=LD(u32,4,r4,7438108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438110u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7438113u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7438114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f717f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7438128u:goto L717f30;
case 7438154u:goto L717f4a;
case 7438168u:goto L717f58;
case 7438181u:goto L717f65;
case 7438191u:goto L717f6f;
case 7438207u:goto L717f7f;
case 7438214u:goto L717f86;
case 7438237u:goto L717f9d;
case 7438260u:goto L717fb4;
case 7438283u:goto L717fcb;
case 7438306u:goto L717fe2;
case 7438324u:goto L717ff4;
case 7438337u:goto L718001;
case 7438348u:goto L71800c;
case 7438351u:goto L71800f;
case 7438364u:goto L71801c;
case 7438399u:goto L71803f;
case 7438416u:goto L718050;
case 7438427u:goto L71805b;
case 7438449u:goto L718071;
case 7438456u:goto L718078;
case 7438467u:goto L718083;
case 7438471u:goto L718087;
case 7438473u:goto L718089;
case 7438487u:goto L718097;
case 7438490u:goto L71809a;
default:goto out_flags;}
L717f30:steps+=10;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7438131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7438132u);r4=p;}
r5=LD(u32,4,(72u+r4),7438133u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7438137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7438138u);r4=p;}
r6=r0;
r0=LD(u32,4,(84u+r4),7438141u);
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7438154u,7438149u);r4=p;pc=t;goto out;}
L717f4a:steps+=4;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,7438158u);
if(zf)goto L71805b;
L717f58:steps+=3;
r0=LD(u32,4,(88u+r4),7438168u);
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7438181u,7438176u);r4=p;pc=t;goto out;}
L717f65:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71805b;
L717f6f:steps+=4;
r0=LD(u32,4,(92u+r4),7438191u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71809a;
L717f7f:steps+=1;
{pc=LD(u32,4,(7438500u+(r0<<2)),7438207u);if(steps>=X->end)goto out_flags;goto dispatch;}
L717f86:steps+=10;
ST(u32,4,(0u+r6),3u,7438214u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7438220u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438223u;if(X->exec(X->cpu,18,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438226u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7438229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438231u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438232u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438236u);r4+=4;goto out;}
L717f9d:steps+=10;
ST(u32,4,(0u+r6),3u,7438237u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7438243u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438246u;if(X->exec(X->cpu,32,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438249u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438249u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7438252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438255u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438259u);r4+=4;goto out;}
L717fb4:steps+=10;
ST(u32,4,(0u+r6),3u,7438260u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7438266u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438269u;if(X->exec(X->cpu,27,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438272u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438272u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7438275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438276u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438277u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438278u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438282u);r4+=4;goto out;}
L717fcb:steps+=10;
ST(u32,4,(0u+r6),3u,7438283u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7438289u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438292u;if(X->exec(X->cpu,20,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438295u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7438298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438300u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438301u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438305u);r4+=4;goto out;}
L717fe2:steps+=5;
r0=LD(u32,4,(16u+r5),7438306u);
r1=LD(u32,4,(216u+r0),7438309u);
r3=LD(u32,4,(72u+r5),7438315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7438318u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7438324u,7438319u);r4=p;pc=t;goto out;}
L717ff4:steps+=5;
{u32 x=r6,y=(LD(u32,4,(28u+r5),7438324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),7438332u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71800f;
L718001:steps+=3;
{u32 x=8167636u,p=r4-4;ST(u32,4,p,x,7438337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7438342u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7438348u,7438343u);r4=p;pc=t;goto out;}
L71800c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71800f:steps+=6;
r2=LD(u32,4,(20u+r4),7438351u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7438355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7438356u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7438357u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7438358u);r4=p;}
{u32 t=7433296u,p=r4-4;ST(u32,4,p,7438364u,7438359u);r4=p;pc=t;goto out;}
L71801c:steps+=16;
r1=LD(u32,4,(8u+r5),7438364u);
r0=LD(u32,4,(28u+r5),7438367u);
r2=LD(u32,4,(0u+r1),7438370u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7438377u);
r2=LD(u32,4,(8u+r1),7438379u);
ST(u32,4,(8u+r0),r2,7438382u);
r1=LD(u32,4,(12u+r1),7438385u);
ST(u32,4,(12u+r0),r1,7438388u);
{u32 x=LD(u32,4,r4,7438391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438394u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438398u);r4+=4;goto out;}
L71803f:steps+=4;
ST(u32,4,(0u+r6),3u,7438399u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7438405u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438408u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438408u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759402u,p=r4-4;ST(u32,4,p,7438416u,7438411u);r4=p;pc=t;goto out;}
L718050:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438416u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7438419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438422u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438426u);r4+=4;goto out;}
L71805b:steps+=9;
r2=LD(u32,4,(92u+r4),7438427u);
r3=LD(u32,4,(88u+r4),7438431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7438435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7438436u);r4=p;}
r6=LD(u32,4,(92u+r4),7438437u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7438441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7438442u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7438443u);r4=p;}
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7438449u,7438444u);r4=p;pc=t;goto out;}
L718071:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71809a;
L718078:steps+=3;
r7=(56u+r4);
r0=r6;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7438467u,7438462u);r4=p;pc=t;goto out;}
L718083:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718089;
L718087:steps+=1;
r3=r6;
L718089:steps+=4;
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7438473u);r4=p;}
r0=r3;
r7=r5;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7438487u,7438482u);r4=p;pc=t;goto out;}
L718097:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71809a:steps+=6;
{u32 x=LD(u32,4,r4,7438490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7438491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7438492u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7438493u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7438497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7180c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7438528u:goto L7180c0;
case 7438560u:goto L7180e0;
case 7438615u:goto L718117;
case 7438617u:goto L718119;
case 7438669u:goto L71814d;
case 7438676u:goto L718154;
case 7438713u:goto L718179;
case 7438750u:goto L71819e;
case 7438782u:goto L7181be;
case 7438792u:goto L7181c8;
case 7438816u:goto L7181e0;
case 7438829u:goto L7181ed;
case 7438834u:goto L7181f2;
case 7438854u:goto L718206;
case 7438858u:goto L71820a;
case 7438879u:goto L71821f;
case 7438945u:goto L718261;
case 7438951u:goto L718267;
case 7438956u:goto L71826c;
case 7438962u:goto L718272;
case 7438963u:goto L718273;
case 7438967u:goto L718277;
case 7438987u:goto L71828b;
case 7438998u:goto L718296;
case 7439030u:goto L7182b6;
case 7439038u:goto L7182be;
case 7439045u:goto L7182c5;
case 7439071u:goto L7182df;
case 7439088u:goto L7182f0;
case 7439108u:goto L718304;
case 7439117u:goto L71830d;
case 7439122u:goto L718312;
case 7439142u:goto L718326;
case 7439202u:goto L718362;
case 7439222u:goto L718376;
case 7439233u:goto L718381;
case 7439248u:goto L718390;
case 7439266u:goto L7183a2;
case 7439275u:goto L7183ab;
case 7439282u:goto L7183b2;
case 7439297u:goto L7183c1;
case 7439302u:goto L7183c6;
case 7439322u:goto L7183da;
case 7439329u:goto L7183e1;
case 7439334u:goto L7183e6;
case 7439341u:goto L7183ed;
case 7439371u:goto L71840b;
case 7439380u:goto L718414;
case 7439387u:goto L71841b;
case 7439404u:goto L71842c;
case 7439412u:goto L718434;
case 7439435u:goto L71844b;
case 7439449u:goto L718459;
case 7439469u:goto L71846d;
case 7439502u:goto L71848e;
case 7439511u:goto L718497;
case 7439524u:goto L7184a4;
case 7439533u:goto L7184ad;
case 7439571u:goto L7184d3;
case 7439583u:goto L7184df;
case 7439594u:goto L7184ea;
case 7439598u:goto L7184ee;
case 7439622u:goto L718506;
case 7439627u:goto L71850b;
case 7439634u:goto L718512;
case 7439652u:goto L718524;
case 7439665u:goto L718531;
case 7439676u:goto L71853c;
case 7439688u:goto L718548;
case 7439702u:goto L718556;
case 7439718u:goto L718566;
case 7439745u:goto L718581;
case 7439760u:goto L718590;
case 7439813u:goto L7185c5;
case 7439821u:goto L7185cd;
case 7439875u:goto L718603;
case 7439883u:goto L71860b;
case 7439932u:goto L71863c;
case 7439945u:goto L718649;
case 7439956u:goto L718654;
case 7439965u:goto L71865d;
case 7439972u:goto L718664;
case 7439980u:goto L71866c;
case 7439998u:goto L71867e;
case 7440035u:goto L7186a3;
case 7440042u:goto L7186aa;
case 7440054u:goto L7186b6;
case 7440071u:goto L7186c7;
case 7440078u:goto L7186ce;
case 7440091u:goto L7186db;
case 7440105u:goto L7186e9;
case 7440113u:goto L7186f1;
case 7440158u:goto L71871e;
case 7440164u:goto L718724;
case 7440179u:goto L718733;
case 7440187u:goto L71873b;
case 7440192u:goto L718740;
case 7440229u:goto L718765;
case 7440238u:goto L71876e;
case 7440251u:goto L71877b;
case 7440286u:goto L71879e;
case 7440316u:goto L7187bc;
case 7440320u:goto L7187c0;
case 7440336u:goto L7187d0;
case 7440343u:goto L7187d7;
case 7440372u:goto L7187f4;
case 7440383u:goto L7187ff;
case 7440409u:goto L718819;
case 7440417u:goto L718821;
case 7440427u:goto L71882b;
case 7440442u:goto L71883a;
case 7440464u:goto L718850;
case 7440490u:goto L71886a;
case 7440503u:goto L718877;
case 7440518u:goto L718886;
case 7440545u:goto L7188a1;
case 7440554u:goto L7188aa;
case 7440565u:goto L7188b5;
case 7440589u:goto L7188cd;
case 7440592u:goto L7188d0;
case 7440620u:goto L7188ec;
case 7440656u:goto L718910;
case 7440665u:goto L718919;
case 7440678u:goto L718926;
case 7440687u:goto L71892f;
case 7440717u:goto L71894d;
case 7440729u:goto L718959;
case 7440738u:goto L718962;
case 7440754u:goto L718972;
case 7440784u:goto L718990;
case 7440810u:goto L7189aa;
case 7440819u:goto L7189b3;
case 7440830u:goto L7189be;
case 7440854u:goto L7189d6;
case 7440857u:goto L7189d9;
case 7440885u:goto L7189f5;
case 7440918u:goto L718a16;
case 7440931u:goto L718a23;
case 7440948u:goto L718a34;
case 7440987u:goto L718a5b;
case 7441012u:goto L718a74;
case 7441028u:goto L718a84;
case 7441035u:goto L718a8b;
case 7441060u:goto L718aa4;
case 7441072u:goto L718ab0;
case 7441085u:goto L718abd;
case 7441096u:goto L718ac8;
case 7441122u:goto L718ae2;
case 7441132u:goto L718aec;
case 7441156u:goto L718b04;
case 7441166u:goto L718b0e;
case 7441182u:goto L718b1e;
case 7441190u:goto L718b26;
case 7441200u:goto L718b30;
case 7441215u:goto L718b3f;
case 7441244u:goto L718b5c;
case 7441256u:goto L718b68;
case 7441269u:goto L718b75;
case 7441280u:goto L718b80;
case 7441297u:goto L718b91;
case 7441304u:goto L718b98;
case 7441316u:goto L718ba4;
case 7441333u:goto L718bb5;
case 7441342u:goto L718bbe;
case 7441355u:goto L718bcb;
case 7441362u:goto L718bd2;
case 7441366u:goto L718bd6;
case 7441390u:goto L718bee;
case 7441395u:goto L718bf3;
case 7441399u:goto L718bf7;
case 7441423u:goto L718c0f;
case 7441437u:goto L718c1d;
case 7441445u:goto L718c25;
case 7441462u:goto L718c36;
case 7441469u:goto L718c3d;
case 7441481u:goto L718c49;
case 7441498u:goto L718c5a;
case 7441507u:goto L718c63;
case 7441520u:goto L718c70;
case 7441527u:goto L718c77;
case 7441531u:goto L718c7b;
case 7441555u:goto L718c93;
case 7441560u:goto L718c98;
case 7441564u:goto L718c9c;
case 7441588u:goto L718cb4;
case 7441602u:goto L718cc2;
case 7441610u:goto L718cca;
case 7441627u:goto L718cdb;
case 7441636u:goto L718ce4;
case 7441649u:goto L718cf1;
case 7441666u:goto L718d02;
case 7441673u:goto L718d09;
case 7441686u:goto L718d16;
case 7441693u:goto L718d1d;
case 7441697u:goto L718d21;
case 7441721u:goto L718d39;
case 7441726u:goto L718d3e;
case 7441730u:goto L718d42;
case 7441755u:goto L718d5b;
case 7441760u:goto L718d60;
case 7441766u:goto L718d66;
case 7441771u:goto L718d6b;
case 7441784u:goto L718d78;
case 7441793u:goto L718d81;
case 7441812u:goto L718d94;
case 7441819u:goto L718d9b;
case 7441834u:goto L718daa;
case 7441846u:goto L718db6;
case 7441853u:goto L718dbd;
case 7441858u:goto L718dc2;
case 7441863u:goto L718dc7;
case 7441868u:goto L718dcc;
case 7441887u:goto L718ddf;
case 7441894u:goto L718de6;
case 7441901u:goto L718ded;
case 7441917u:goto L718dfd;
case 7441945u:goto L718e19;
case 7441963u:goto L718e2b;
case 7441974u:goto L718e36;
case 7441990u:goto L718e46;
case 7441994u:goto L718e4a;
case 7441996u:goto L718e4c;
case 7442011u:goto L718e5b;
case 7442019u:goto L718e63;
case 7442036u:goto L718e74;
case 7442043u:goto L718e7b;
case 7442055u:goto L718e87;
case 7442076u:goto L718e9c;
case 7442083u:goto L718ea3;
case 7442096u:goto L718eb0;
case 7442103u:goto L718eb7;
case 7442107u:goto L718ebb;
case 7442131u:goto L718ed3;
case 7442136u:goto L718ed8;
case 7442140u:goto L718edc;
case 7442146u:goto L718ee2;
case 7442157u:goto L718eed;
case 7442164u:goto L718ef4;
case 7442189u:goto L718f0d;
case 7442194u:goto L718f12;
case 7442198u:goto L718f16;
case 7442203u:goto L718f1b;
case 7442208u:goto L718f20;
case 7442217u:goto L718f29;
case 7442240u:goto L718f40;
case 7442247u:goto L718f47;
case 7442254u:goto L718f4e;
case 7442270u:goto L718f5e;
case 7442277u:goto L718f65;
case 7442282u:goto L718f6a;
case 7442287u:goto L718f6f;
case 7442292u:goto L718f74;
case 7442308u:goto L718f84;
case 7442315u:goto L718f8b;
case 7442319u:goto L718f8f;
case 7442335u:goto L718f9f;
case 7442359u:goto L718fb7;
case 7442381u:goto L718fcd;
case 7442392u:goto L718fd8;
case 7442408u:goto L718fe8;
case 7442412u:goto L718fec;
case 7442414u:goto L718fee;
case 7442429u:goto L718ffd;
case 7442437u:goto L719005;
case 7442454u:goto L719016;
case 7442461u:goto L71901d;
case 7442473u:goto L719029;
case 7442490u:goto L71903a;
case 7442499u:goto L719043;
case 7442512u:goto L719050;
case 7442517u:goto L719055;
case 7442522u:goto L71905a;
case 7442543u:goto L71906f;
case 7442548u:goto L719074;
case 7442556u:goto L71907c;
case 7442570u:goto L71908a;
case 7442578u:goto L719092;
case 7442595u:goto L7190a3;
case 7442602u:goto L7190aa;
case 7442614u:goto L7190b6;
case 7442635u:goto L7190cb;
case 7442642u:goto L7190d2;
case 7442655u:goto L7190df;
case 7442664u:goto L7190e8;
case 7442669u:goto L7190ed;
case 7442675u:goto L7190f3;
case 7442686u:goto L7190fe;
case 7442689u:goto L719101;
case 7442718u:goto L71911e;
case 7442729u:goto L719129;
case 7442737u:goto L719131;
case 7442760u:goto L719148;
case 7442783u:goto L71915f;
case 7442788u:goto L719164;
case 7442797u:goto L71916d;
case 7442801u:goto L719171;
case 7442825u:goto L719189;
case 7442836u:goto L719194;
case 7442856u:goto L7191a8;
case 7442862u:goto L7191ae;
case 7442866u:goto L7191b2;
case 7442878u:goto L7191be;
case 7442886u:goto L7191c6;
case 7442909u:goto L7191dd;
case 7442932u:goto L7191f4;
case 7442953u:goto L719209;
case 7442958u:goto L71920e;
case 7442970u:goto L71921a;
case 7442974u:goto L71921e;
case 7443001u:goto L719239;
case 7443009u:goto L719241;
case 7443023u:goto L71924f;
case 7443031u:goto L719257;
case 7443049u:goto L719269;
case 7443057u:goto L719271;
case 7443078u:goto L719286;
case 7443083u:goto L71928b;
case 7443089u:goto L719291;
case 7443109u:goto L7192a5;
case 7443128u:goto L7192b8;
case 7443147u:goto L7192cb;
case 7443163u:goto L7192db;
case 7443171u:goto L7192e3;
case 7443188u:goto L7192f4;
case 7443199u:goto L7192ff;
case 7443213u:goto L71930d;
case 7443221u:goto L719315;
case 7443254u:goto L719336;
case 7443268u:goto L719344;
case 7443273u:goto L719349;
case 7443310u:goto L71936e;
case 7443335u:goto L719387;
case 7443352u:goto L719398;
case 7443361u:goto L7193a1;
case 7443374u:goto L7193ae;
case 7443391u:goto L7193bf;
case 7443400u:goto L7193c8;
case 7443413u:goto L7193d5;
case 7443423u:goto L7193df;
case 7443430u:goto L7193e6;
case 7443439u:goto L7193ef;
case 7443452u:goto L7193fc;
case 7443457u:goto L719401;
case 7443465u:goto L719409;
case 7443474u:goto L719412;
case 7443487u:goto L71941f;
case 7443492u:goto L719424;
case 7443499u:goto L71942b;
case 7443508u:goto L719434;
case 7443521u:goto L719441;
case 7443526u:goto L719446;
case 7443534u:goto L71944e;
case 7443543u:goto L719457;
case 7443556u:goto L719464;
case 7443561u:goto L719469;
case 7443569u:goto L719471;
case 7443576u:goto L719478;
case 7443589u:goto L719485;
case 7443596u:goto L71948c;
case 7443603u:goto L719493;
case 7443615u:goto L71949f;
case 7443627u:goto L7194ab;
case 7443634u:goto L7194b2;
case 7443641u:goto L7194b9;
case 7443643u:goto L7194bb;
case 7443649u:goto L7194c1;
case 7443659u:goto L7194cb;
case 7443690u:goto L7194ea;
case 7443707u:goto L7194fb;
case 7443714u:goto L719502;
case 7443726u:goto L71950e;
case 7443743u:goto L71951f;
case 7443750u:goto L719526;
case 7443763u:goto L719533;
case 7443770u:goto L71953a;
case 7443780u:goto L719544;
case 7443790u:goto L71954e;
case 7443807u:goto L71955f;
case 7443814u:goto L719566;
case 7443826u:goto L719572;
case 7443843u:goto L719583;
case 7443850u:goto L71958a;
case 7443863u:goto L719597;
case 7443873u:goto L7195a1;
case 7443882u:goto L7195aa;
case 7443892u:goto L7195b4;
case 7443914u:goto L7195ca;
case 7443919u:goto L7195cf;
case 7443925u:goto L7195d5;
case 7443929u:goto L7195d9;
case 7443934u:goto L7195de;
case 7443947u:goto L7195eb;
case 7443957u:goto L7195f5;
case 7443975u:goto L719607;
case 7444006u:goto L719626;
case 7444019u:goto L719633;
case 7444027u:goto L71963b;
case 7444046u:goto L71964e;
case 7444054u:goto L719656;
case 7444059u:goto L71965b;
case 7444064u:goto L719660;
case 7444076u:goto L71966c;
case 7444080u:goto L719670;
case 7444113u:goto L719691;
case 7444117u:goto L719695;
case 7444124u:goto L71969c;
case 7444132u:goto L7196a4;
case 7444141u:goto L7196ad;
case 7444150u:goto L7196b6;
case 7444158u:goto L7196be;
case 7444172u:goto L7196cc;
case 7444185u:goto L7196d9;
case 7444190u:goto L7196de;
case 7444195u:goto L7196e3;
case 7444210u:goto L7196f2;
case 7444219u:goto L7196fb;
case 7444226u:goto L719702;
case 7444236u:goto L71970c;
case 7444272u:goto L719730;
case 7444291u:goto L719743;
case 7444305u:goto L719751;
case 7444310u:goto L719756;
case 7444321u:goto L719761;
case 7444336u:goto L719770;
case 7444343u:goto L719777;
case 7444348u:goto L71977c;
case 7444366u:goto L71978e;
case 7444371u:goto L719793;
case 7444394u:goto L7197aa;
case 7444401u:goto L7197b1;
case 7444425u:goto L7197c9;
case 7444447u:goto L7197df;
case 7444454u:goto L7197e6;
case 7444462u:goto L7197ee;
case 7444469u:goto L7197f5;
case 7444474u:goto L7197fa;
case 7444488u:goto L719808;
case 7444493u:goto L71980d;
case 7444516u:goto L719824;
case 7444523u:goto L71982b;
case 7444543u:goto L71983f;
case 7444565u:goto L719855;
case 7444572u:goto L71985c;
case 7444580u:goto L719864;
case 7444610u:goto L719882;
case 7444615u:goto L719887;
case 7444620u:goto L71988c;
case 7444629u:goto L719895;
case 7444665u:goto L7198b9;
case 7444756u:goto L719914;
case 7444800u:goto L719940;
case 7444831u:goto L71995f;
case 7444840u:goto L719968;
case 7444850u:goto L719972;
case 7444857u:goto L719979;
case 7444892u:goto L71999c;
case 7444901u:goto L7199a5;
case 7444920u:goto L7199b8;
case 7444949u:goto L7199d5;
case 7444958u:goto L7199de;
case 7444975u:goto L7199ef;
case 7444985u:goto L7199f9;
case 7445007u:goto L719a0f;
case 7445018u:goto L719a1a;
case 7445040u:goto L719a30;
case 7445045u:goto L719a35;
case 7445052u:goto L719a3c;
case 7445090u:goto L719a62;
case 7445093u:goto L719a65;
case 7445118u:goto L719a7e;
case 7445127u:goto L719a87;
case 7445134u:goto L719a8e;
case 7445154u:goto L719aa2;
case 7445175u:goto L719ab7;
case 7445180u:goto L719abc;
case 7445190u:goto L719ac6;
case 7445198u:goto L719ace;
case 7445200u:goto L719ad0;
case 7445234u:goto L719af2;
case 7445242u:goto L719afa;
case 7445259u:goto L719b0b;
case 7445266u:goto L719b12;
case 7445278u:goto L719b1e;
case 7445295u:goto L719b2f;
case 7445302u:goto L719b36;
case 7445315u:goto L719b43;
case 7445330u:goto L719b52;
case 7445338u:goto L719b5a;
case 7445345u:goto L719b61;
case 7445362u:goto L719b72;
case 7445369u:goto L719b79;
case 7445381u:goto L719b85;
case 7445398u:goto L719b96;
case 7445418u:goto L719baa;
case 7445426u:goto L719bb2;
case 7445454u:goto L719bce;
case 7445462u:goto L719bd6;
case 7445505u:goto L719c01;
case 7445526u:goto L719c16;
case 7445539u:goto L719c23;
case 7445563u:goto L719c3b;
case 7445573u:goto L719c45;
case 7445584u:goto L719c50;
case 7445587u:goto L719c53;
case 7445604u:goto L719c64;
case 7445636u:goto L719c84;
case 7445641u:goto L719c89;
case 7445646u:goto L719c8e;
case 7445667u:goto L719ca3;
case 7445681u:goto L719cb1;
case 7445687u:goto L719cb7;
case 7445695u:goto L719cbf;
case 7445702u:goto L719cc6;
case 7445732u:goto L719ce4;
case 7445767u:goto L719d07;
case 7445775u:goto L719d0f;
case 7445791u:goto L719d1f;
case 7445805u:goto L719d2d;
case 7445814u:goto L719d36;
case 7445840u:goto L719d50;
case 7445848u:goto L719d58;
case 7445855u:goto L719d5f;
case 7445862u:goto L719d66;
case 7445872u:goto L719d70;
case 7445911u:goto L719d97;
case 7445968u:goto L719dd0;
case 7445993u:goto L719de9;
case 7446013u:goto L719dfd;
case 7446022u:goto L719e06;
default:goto out_flags;}
L7180c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7438528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7438540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7438541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7438542u);r4=p;}
ST(u32,4,(44u+r4),0u,7438543u);
goto L7180e0;
L7180e0:steps+=16;
r0=LD(u32,4,(8u+r5),7438560u);
r1=LD(u32,4,(20u+r0),7438563u);
r2=(24u+r4);
ST(u32,4,(20u+r1),r2,7438570u);
r1=LD(u32,4,(20u+r0),7438573u);
ST(u32,4,(8u+r1),2u,7438576u);
r2=LD(u32,4,(20u+r0),7438583u);
r1=LD(u32,4,(16u+r2),7438586u);
r2=LD(u32,4,(12u+r0),7438589u);
ST(u32,4,(24u+r4),r1,7438592u);
r0=LD(u32,4,(4294967288u+r2),7438596u);
ST(u32,4,(40u+r4),r0,7438599u);
r0=LD(u32,4,(12u+r0),7438603u);
r1=LD(u32,4,(8u+r0),7438606u);
ST(u32,4,(20u+r4),r1,7438609u);
goto L718119;
L718117:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7438615u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7438615u;}LOAD_REGS;LOAD_FLAGS;
L718119:steps+=17;
r2=LD(u32,4,(24u+r4),7438617u);
r3=LD(u32,4,(8u+r5),7438621u);
r6=LD(u32,4,(12u+r3),7438624u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,7438630u);
r7=LD(u32,4,(4294967292u+r2),7438634u);
r0=r7;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,7438642u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
ST(u32,4,(36u+r4),r0,7438651u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7438663u);
if(!(cf|zf)){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71814d:steps+=1;
{pc=LD(u32,4,(7446036u+(r1<<2)),7438669u);if(steps>=X->end)goto out_flags;goto dispatch;}
L718154:steps+=12;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=LD(u32,4,(0u+r7+(r6<<0)),7438688u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r2,7438693u);
r1=LD(u32,4,(8u+r7),7438695u);
ST(u32,4,(8u+r0),r1,7438698u);
r2=LD(u32,4,(12u+r7),7438701u);
ST(u32,4,(12u+r0),r2,7438704u);
ST(u32,4,(44u+r4),r0,7438707u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718179:steps+=11;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7438725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(0u+r7),7438729u);
ST(u32,4,(0u+r0),r1,7438731u);
r2=LD(u32,4,(8u+r7),7438733u);
ST(u32,4,(8u+r0),r2,7438736u);
r1=LD(u32,4,(12u+r7),7438739u);
ST(u32,4,(12u+r0),r1,7438742u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71819e:steps+=7;
r2=r7;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,7438767u);
ST(u32,4,(8u+r0),r2,7438773u);
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7181be:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7438782u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7438782u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7181c8:steps+=5;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7181e0;
L7181e0:steps+=4;
ST(u32,4,(0u+r7),0u,7438816u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7438816u;goto out_flags;}goto L7181e0;}
L7181ed:steps+=1;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7181f2:steps+=5;
r0=LD(u32,4,(40u+r4),7438834u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(32u+r0+(r7<<2)),7438847u);
r0=LD(u32,4,(8u+r1),7438851u);
L718206:steps+=1;
r1=LD(u32,4,(12u+r4),7438854u);
L71820a:steps+=7;
r2=LD(u32,4,(0u+r0),7438858u);
ST(u32,4,(0u+r1),r2,7438860u);
r2=LD(u32,4,(8u+r0),7438862u);
ST(u32,4,(8u+r1),r2,7438865u);
r0=LD(u32,4,(12u+r0),7438868u);
ST(u32,4,(12u+r1),r0,7438871u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71821f:steps+=19;
r1=LD(u32,4,(40u+r4),7438879u);
r0=LD(u32,4,(12u+r1),7438883u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7438886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),7438889u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7438904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r7;
r1=LD(u32,4,(8u+r6),7438913u);
r0=(4294967288u+r0+(r2<<3));
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r1),7438920u)))<<0)&255u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7438929u);
r0=LD(u32,4,(0u+r0),7438933u);
ST(u32,4,(32u+r4),0u,7438935u);
if(!zf)goto L718267;
L718261:steps+=2;
{u32 x=LD(u8,1,(1u+r1),7438945u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718272;
L718267:steps+=2;
{u32 x=((r2>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718273;
L71826c:steps+=2;
{u32 x=LD(u8,1,(1u+r1),7438956u),y=(71u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718273;
L718272:steps+=1;

L718273:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L718296;
L718277:steps+=6;
r1=LD(u32,4,(16u+r4),7438967u);
r2=LD(u32,4,(40u+r4),7438971u);
r7=LD(u32,4,(4u+r1),7438975u);
r1=LD(u32,4,(24u+r2),7438978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7438981u);r4=p;}
{u32 t=7434656u,p=r4-4;ST(u32,4,p,7438987u,7438982u);r4=p;pc=t;goto out;}
L71828b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718296:steps+=9;
r2=LD(u32,4,(8u+r6),7438998u);
r7=LD(u32,4,(40u+r4),7439001u);
r0=LD(u32,4,(24u+r7),7439005u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7439013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7439014u);r4=p;}
ST(u32,4,(8840160u),2147483648u,7439015u);
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7439030u,7439025u);r4=p;pc=t;goto out;}
L7182b6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7439033u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718304;
L7182be:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7439038u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718304;
L7182c5:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7439045u);r4=p;}
r1=(16u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439051u);r4=p;}
r0=(40u+r4);
r1=r3;
ST(u32,4,(40u+r4),0u,7439058u);
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7439071u,7439066u);r4=p;pc=t;goto out;}
L7182df:steps+=4;
r1=LD(u32,4,(8840160u),7439071u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L7189d9;
L7182f0:steps+=6;
r2=LD(u32,4,(16u+r4),7439088u);
ST(u32,4,(0u+r2),r1,7439092u);
r1=LD(u32,4,(24u+r7),7439094u);
r1=LD(u32,4,(12u+r1),7439097u);
ST(u32,4,(4u+r2),r1,7439100u);
goto L7189d9;
L718304:steps+=3;
r2=LD(u32,4,(8840160u),7439108u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
goto L718312;
L71830d:steps+=1;
r4=r6;
{pc=7439119u;goto out_flags;}
L718312:steps+=6;
r1=LD(u32,4,(16u+r4),7439122u);
ST(u32,4,(0u+r1),r2,7439126u);
r2=LD(u32,4,(24u+r7),7439128u);
r2=LD(u32,4,(12u+r2),7439131u);
ST(u32,4,(4u+r1),r2,7439134u);
{if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718326:steps+=17;
r0=LD(u32,4,(40u+r4),7439142u);
r0=LD(u32,4,(12u+r0),7439146u);
r1=LD(u32,4,(20u+r4),7439149u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),0u,7439162u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7439170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(80u+r0),7439178u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967288u+r1+(r2<<3));
ST(u32,4,(28u+r4),r0,7439188u);
r0=LD(u32,4,(0u+r0),7439192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7439196u);
if(!sf)goto L718381;
L718362:steps+=6;
r1=LD(u32,4,(16u+r4),7439202u);
r2=LD(u32,4,(28u+r4),7439206u);
r7=LD(u32,4,(4u+r2),7439210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439213u);r4=p;}
r1=LD(u32,4,(8u+r6),7439214u);
{u32 t=7434656u,p=r4-4;ST(u32,4,p,7439222u,7439217u);r4=p;pc=t;goto out;}
L718376:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718381:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7439233u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8840160u),2147483648u,7439236u);
if(!zf)goto L7183c6;
L718390:steps+=5;
r7=LD(u32,4,(16u+r4),7439248u);
r1=LD(u32,4,(8u+r6),7439252u);
r0=(32u+r4);
r2=r7;
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7439266u,7439261u);r4=p;pc=t;goto out;}
L7183a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7439266u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71844b;
L7183ab:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7439275u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7183e1;
L7183b2:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7439282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7439284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439285u);r4=p;}
r0=(44u+r4);
r1=r3;
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7439297u,7439292u);r4=p;pc=t;goto out;}
L7183c1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7183e1;
L7183c6:steps+=8;
r2=LD(u32,4,(16u+r4),7439302u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439310u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7439311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7439313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439314u);r4=p;}
r0=r3;
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7439322u,7439317u);r4=p;pc=t;goto out;}
L7183da:steps+=2;
r7=LD(u32,4,(32u+r4),7439322u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7183e1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7439329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71844b;
L7183e6:steps+=2;
{u32 x=LD(u8,1,(32u+r4),7439334u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71844b;
L7183ed:steps+=9;
r1=LD(u32,4,(8u+r7),7439341u);
r6=LD(u32,4,(40u+r4),7439344u);
r2=LD(u32,4,(24u+r6),7439348u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7439355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7439357u);r4=p;}
ST(u32,4,(28u+r4),0u,7439358u);
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7439371u,7439366u);r4=p;pc=t;goto out;}
L71840b:steps+=4;
r1=LD(u32,4,(0u+r0),7439371u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718434;
L718414:steps+=2;
{u32 x=LD(u8,1,(16u+r4),7439380u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718434;
L71841b:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7439388u);r4=p;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439392u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7439404u,7439399u);r4=p;pc=t;goto out;}
L71842c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7188d0;
L718434:steps+=7;
r2=LD(u32,4,(12u+r4),7439412u);
ST(u32,4,(0u+r2),r1,7439416u);
r1=LD(u32,4,(8u+r0),7439418u);
ST(u32,4,(8u+r2),r1,7439421u);
r0=LD(u32,4,(12u+r0),7439424u);
ST(u32,4,(12u+r2),r0,7439427u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71844b:steps+=3;
r2=LD(u32,4,(8840160u),7439435u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718459:steps+=6;
r1=LD(u32,4,(28u+r4),7439449u);
ST(u32,4,(0u+r1),r2,7439453u);
r2=LD(u32,4,(8u+r6),7439455u);
r2=LD(u32,4,(12u+r2),7439458u);
ST(u32,4,(4u+r1),r2,7439461u);
{if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L71846d:steps+=9;
r3=r7;
{u32 k=(15u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718497;
L71848e:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
goto L7184a4;
L718497:steps+=3;
r6=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(20u+r4),7439520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7184a4:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7439524u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718566;
L7184ad:steps+=11;
r1=LD(u32,4,(40u+r4),7439533u);
r0=LD(u32,4,(12u+r1),7439537u);
ST(u32,4,(16u+r4),0u,7439540u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7439548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),7439551u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(0u+r7),7439561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,7439565u);
if(!sf)goto L7184ee;
L7184d3:steps+=4;
r7=LD(u32,4,(4u+r7),7439571u);
r1=LD(u32,4,(8u+r3),7439574u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439577u);r4=p;}
{u32 t=7434656u,p=r4-4;ST(u32,4,p,7439583u,7439578u);r4=p;pc=t;goto out;}
L7184df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L7184ea:steps+=1;
r7=LD(u32,4,(28u+r4),7439594u);
L7184ee:steps+=5;
r1=LD(u32,4,(8u+r3),7439598u);
r0=(16u+r4);
r2=r6;
ST(u32,4,(8840160u),2147483648u,7439607u);
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7439622u,7439617u);r4=p;pc=t;goto out;}
L718506:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7439622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718548;
L71850b:steps+=2;
{u32 x=LD(u8,1,(16u+r4),7439627u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718548;
L718512:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7439634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439636u);r4=p;}
r6=LD(u32,4,(8u+r5),7439637u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7439640u);r4=p;}
r0=(28u+r4);
r1=r6;
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7439652u,7439647u);r4=p;pc=t;goto out;}
L718524:steps+=4;
r1=LD(u32,4,(8840160u),7439652u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L71853c;
L718531:steps+=4;
ST(u32,4,(0u+r7),r1,7439665u);
r1=LD(u32,4,(8u+r3),7439667u);
r2=LD(u32,4,(12u+r1),7439670u);
ST(u32,4,(4u+r7),r2,7439673u);
L71853c:steps+=3;
r1=LD(u32,4,(12u+r6),7439676u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),7439679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7438858u;goto out_flags;}goto L71820a;}
L718548:steps+=3;
r1=LD(u32,4,(8840160u),7439688u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718556:steps+=5;
ST(u32,4,(0u+r7),r1,7439702u);
r1=LD(u32,4,(8u+r3),7439704u);
r2=LD(u32,4,(12u+r1),7439707u);
ST(u32,4,(4u+r7),r2,7439710u);
{if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718566:steps+=9;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439722u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7439723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439725u);r4=p;}
r6=LD(u32,4,(8u+r5),7439726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7439729u);r4=p;}
r0=r6;
ST(u32,4,(44u+r4),0u,7439732u);
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7439745u,7439740u);r4=p;pc=t;goto out;}
L718581:steps+=4;
r1=LD(u32,4,(12u+r6),7439745u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),7439751u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7438858u;goto out_flags;}goto L71820a;}
L718590:steps+=18;
r1=LD(u32,4,(40u+r4),7439760u);
r0=LD(u32,4,(12u+r1),7439764u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7439767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),7439770u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(12u+r4),7439783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7439787u);r4=p;}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7439794u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),7439798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7439805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7439807u);r4=p;}
{u32 t=7434848u,p=r4-4;ST(u32,4,p,7439813u,7439808u);r4=p;pc=t;goto out;}
L7185c5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7185cd:steps+=19;
r1=LD(u32,4,(40u+r4),7439821u);
r0=LD(u32,4,(12u+r1),7439825u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7439828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),7439831u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(4294967288u+r0+(r2<<3));
r0=LD(u32,4,(12u+r4),7439844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7439848u);r4=p;}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7439855u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),7439859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7439866u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7439868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7439869u);r4=p;}
{u32 t=7435424u,p=r4-4;ST(u32,4,p,7439875u,7439870u);r4=p;pc=t;goto out;}
L718603:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71860b:steps+=14;
r1=LD(u32,4,(40u+r4),7439883u);
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(32u+r1+(r7<<2)),7439896u);
r1=LD(u32,4,(12u+r4),7439900u);
r2=LD(u32,4,(0u+r1),7439904u);
r0=LD(u32,4,(8u+r7),7439906u);
ST(u32,4,(0u+r0),r2,7439909u);
r2=LD(u32,4,(8u+r1),7439911u);
ST(u32,4,(8u+r0),r2,7439914u);
r2=LD(u32,4,(12u+r1),7439917u);
ST(u32,4,(12u+r0),r2,7439920u);
{u32 x=LD(u32,4,(0u+r1),7439923u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71863c:steps+=3;
r1=LD(u32,4,(8u+r1),7439932u);
{u32 x=LD(u8,1,(5u+r1),7439935u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718649:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),7439945u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718654:steps+=3;
r3=LD(u32,4,(16u+r3),7439956u);
{u32 x=LD(u8,1,(17u+r3),7439959u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71866c;
L71865d:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7439965u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7439966u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7439972u,7439967u);r4=p;pc=t;goto out;}
L718664:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71866c:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r3),7439980u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r1>>0)&255u),7439990u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71867e:steps+=11;
r0=LD(u32,4,(40u+r4),7439998u);
r0=LD(u32,4,(12u+r0),7440002u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7440005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(80u+r0),7440008u);
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967288u+r1+(r2<<3));
if(!(sf^of))goto L7186aa;
L7186a3:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7186b6;
L7186aa:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7440050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7186b6:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7186ce;
L7186c7:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7186db;
L7186ce:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7440087u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7186db:steps+=7;
r2=LD(u32,4,(12u+r4),7440091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7440095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7440096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7440097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7440098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7440099u);r4=p;}
{u32 t=7434848u,p=r4-4;ST(u32,4,p,7440105u,7440100u);r4=p;pc=t;goto out;}
L7186e9:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7186f1:steps+=14;
r1=r7;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7440133u);r4=p;}
r7=r1;
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7440146u);r4=p;}
ST(u32,4,(0u+r6),6u,7440147u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7440158u,7440153u);r4=p;pc=t;goto out;}
L71871e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7440161u);
L718724:steps+=4;
r3=LD(u32,4,(16u+r3),7440164u);
r0=LD(u32,4,(60u+r3),7440167u);
{u32 x=r0,y=(LD(u32,4,(56u+r3),7440170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718733:steps+=2;
r3=LD(u32,4,(8u+r5),7440179u);
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7440187u,7440182u);r4=p;pc=t;goto out;}
L71873b:steps+=1;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718740:steps+=10;
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,7440223u);
if(!(sf^of))goto L71876e;
L718765:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
goto L71877b;
L71876e:steps+=3;
r6=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(20u+r4),7440247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L71877b:steps+=10;
r0=LD(u32,4,(40u+r4),7440251u);
r0=LD(u32,4,(12u+r0),7440255u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7440258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(80u+r0),7440261u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r6),7440267u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967288u+r0+(r2<<3));
ST(u32,4,(16u+r4),r0,7440274u);
r0=LD(u32,4,(0u+r0),7440278u);
if(!zf)goto L719dfd;
L71879e:steps+=9;
r7=LD(u32,4,(0u+r1),7440286u);
r2=LD(u32,4,(12u+r4),7440288u);
ST(u32,4,(16u+r2),r7,7440292u);
r7=LD(u32,4,(8u+r1),7440295u);
ST(u32,4,(24u+r2),r7,7440298u);
r7=LD(u32,4,(12u+r1),7440301u);
ST(u32,4,(28u+r2),r7,7440304u);
{u32 x=LD(u32,4,(0u+r1),7440307u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7188b5;
L7187bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L7187ff;
L7187c0:steps+=5;
r2=LD(u32,4,(16u+r4),7440320u);
r7=LD(u32,4,(4u+r2),7440324u);
r1=LD(u32,4,(8u+r1),7440327u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7440330u);r4=p;}
{u32 t=7434656u,p=r4-4;ST(u32,4,p,7440336u,7440331u);r4=p;pc=t;goto out;}
L7187d0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7187ff;
L7187d7:steps+=9;
r2=LD(u32,4,(0u+r0),7440343u);
r1=LD(u32,4,(12u+r4),7440345u);
ST(u32,4,(0u+r1),r2,7440349u);
{u32 x=LD(u32,4,(0u+r1),7440351u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),7440354u);
ST(u32,4,(8u+r1),r2,7440357u);
r0=LD(u32,4,(12u+r0),7440360u);
ST(u32,4,(12u+r1),r0,7440363u);
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7187f4:steps+=2;
ST(u32,4,(0u+r1),10u,7440372u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7187ff:steps+=6;
r1=LD(u32,4,(8u+r6),7440383u);
r7=LD(u32,4,(28u+r4),7440386u);
r3=LD(u32,4,(8u+r7),7440390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7440393u);r4=p;}
ST(u32,4,(8840160u),2147483648u,7440394u);
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7440409u,7440404u);r4=p;pc=t;goto out;}
L718819:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7440412u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718850;
L718821:steps+=3;
r2=LD(u32,4,(8840160u),7440417u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L71883a;
L71882b:steps+=5;
r1=LD(u32,4,(16u+r4),7440427u);
ST(u32,4,(0u+r1),r2,7440431u);
r2=LD(u32,4,(8u+r7),7440433u);
r2=LD(u32,4,(12u+r2),7440436u);
ST(u32,4,(4u+r1),r2,7440439u);
L71883a:steps+=8;
r2=LD(u32,4,(0u+r0),7440442u);
r1=LD(u32,4,(12u+r4),7440444u);
ST(u32,4,(0u+r1),r2,7440448u);
r2=LD(u32,4,(8u+r0),7440450u);
ST(u32,4,(8u+r1),r2,7440453u);
r0=LD(u32,4,(12u+r0),7440456u);
ST(u32,4,(12u+r1),r0,7440459u);
goto L7188a1;
L718850:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7440464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7440466u);r4=p;}
r6=LD(u32,4,(8u+r5),7440467u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7440470u);r4=p;}
r0=(40u+r4);
r1=r6;
ST(u32,4,(40u+r4),0u,7440477u);
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7440490u,7440485u);r4=p;pc=t;goto out;}
L71886a:steps+=4;
r1=LD(u32,4,(8840160u),7440490u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L718886;
L718877:steps+=5;
r2=LD(u32,4,(16u+r4),7440503u);
ST(u32,4,(0u+r2),r1,7440507u);
r1=LD(u32,4,(8u+r7),7440509u);
r1=LD(u32,4,(12u+r1),7440512u);
ST(u32,4,(4u+r2),r1,7440515u);
L718886:steps+=9;
r1=LD(u32,4,(12u+r6),7440518u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),7440521u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),7440525u);
ST(u32,4,(0u+r1),r2,7440527u);
r2=LD(u32,4,(8u+r0),7440529u);
ST(u32,4,(8u+r1),r2,7440532u);
r0=LD(u32,4,(12u+r0),7440535u);
ST(u32,4,(12u+r1),r0,7440538u);
r1=LD(u32,4,(12u+r4),7440541u);
L7188a1:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7440545u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7188aa:steps+=2;
ST(u32,4,(0u+r1),10u,7440554u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7188b5:steps+=8;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7440569u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7440570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7440572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7440573u);r4=p;}
r0=r3;
ST(u32,4,(44u+r4),0u,7440576u);
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7440589u,7440584u);r4=p;pc=t;goto out;}
L7188cd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7188d0:steps+=9;
r3=LD(u32,4,(12u+r3),7440592u);
{u32 x=r3,y=(LD(u32,4,(36u+r4),7440595u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(0u+r0),7440599u);
ST(u32,4,(0u+r3),r1,7440601u);
r2=LD(u32,4,(8u+r0),7440603u);
ST(u32,4,(8u+r3),r2,7440606u);
r0=LD(u32,4,(12u+r0),7440609u);
ST(u32,4,(12u+r3),r0,7440612u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7188ec:steps+=10;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7440650u);
if(!(sf^of))goto L718919;
L718910:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
goto L718926;
L718919:steps+=3;
r6=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(20u+r4),7440674u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L718926:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7440678u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719dfd;
L71892f:steps+=10;
r1=LD(u32,4,(44u+r4),7440687u);
r2=LD(u32,4,(0u+r1),7440691u);
r7=LD(u32,4,(12u+r4),7440693u);
ST(u32,4,(16u+r7),r2,7440697u);
r2=LD(u32,4,(8u+r1),7440700u);
ST(u32,4,(24u+r7),r2,7440703u);
r1=LD(u32,4,(12u+r1),7440706u);
ST(u32,4,(28u+r7),r1,7440709u);
{u32 x=LD(u32,4,(0u+r0),7440712u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7189be;
L71894d:steps+=4;
r2=LD(u32,4,(8u+r6),7440717u);
r3=LD(u32,4,(8u+r0),7440720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7440723u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7440729u,7440724u);r4=p;pc=t;goto out;}
L718959:steps+=4;
r1=LD(u32,4,(0u+r0),7440729u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718972;
L718962:steps+=6;
ST(u32,4,(0u+r7),r1,7440738u);
r1=LD(u32,4,(8u+r0),7440740u);
ST(u32,4,(8u+r7),r1,7440743u);
r2=LD(u32,4,(12u+r0),7440746u);
ST(u32,4,(12u+r7),r2,7440749u);
goto L7189aa;
L718972:steps+=9;
r0=LD(u32,4,(28u+r4),7440754u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7440758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7440760u);r4=p;}
r6=LD(u32,4,(8u+r5),7440761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7440764u);r4=p;}
r0=(28u+r4);
r1=r6;
ST(u32,4,(28u+r4),0u,7440771u);
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7440784u,7440779u);r4=p;pc=t;goto out;}
L718990:steps+=9;
r1=LD(u32,4,(12u+r6),7440784u);
r2=LD(u32,4,(0u+r0),7440787u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),7440792u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7440796u);
r2=LD(u32,4,(8u+r0),7440798u);
ST(u32,4,(8u+r1),r2,7440801u);
r0=LD(u32,4,(12u+r0),7440804u);
ST(u32,4,(12u+r1),r0,7440807u);
L7189aa:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7440810u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7189b3:steps+=2;
ST(u32,4,(0u+r7),10u,7440819u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7189be:steps+=8;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7440834u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7440835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7440837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7440838u);r4=p;}
r0=r3;
ST(u32,4,(44u+r4),0u,7440841u);
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7440854u,7440849u);r4=p;pc=t;goto out;}
L7189d6:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7189d9:steps+=9;
r3=LD(u32,4,(12u+r3),7440857u);
{u32 x=r3,y=(LD(u32,4,(36u+r4),7440860u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(0u+r0),7440864u);
ST(u32,4,(0u+r3),r2,7440866u);
r1=LD(u32,4,(8u+r0),7440868u);
ST(u32,4,(8u+r3),r1,7440871u);
r2=LD(u32,4,(12u+r0),7440874u);
ST(u32,4,(12u+r3),r2,7440877u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7189f5:steps+=9;
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718a23;
L718a16:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
ST(u32,4,(28u+r4),r7,7440925u);
goto L718a34;
L718a23:steps+=4;
r2=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(20u+r4),7440940u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7440944u);
L718a34:steps+=11;
r0=LD(u32,4,(40u+r4),7440948u);
r0=LD(u32,4,(12u+r0),7440952u);
r7=LD(u32,4,(24u+r4),7440955u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),7440959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(80u+r0),7440962u);
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(0u+r2),7440968u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967288u+r0+(r7<<3));
r0=LD(u32,4,(0u+r7),7440975u);
ST(u32,4,(16u+r4),r7,7440977u);
if(!zf)goto L719dfd;
L718a5b:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r1),7440989u);
r3=LD(u32,4,(12u+r4),7440991u);
ST(u32,4,(16u+r3),r7,7440995u);
r7=LD(u32,4,(8u+r1),7440998u);
ST(u32,4,(24u+r3),r7,7441001u);
r1=LD(u32,4,(12u+r1),7441004u);
ST(u32,4,(28u+r3),r1,7441007u);
if(!sf)goto L718ac8;
L718a74:steps+=5;
r1=LD(u32,4,(16u+r4),7441012u);
r7=LD(u32,4,(4u+r1),7441016u);
r1=LD(u32,4,(8u+r6),7441019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7441022u);r4=p;}
{u32 t=7434656u,p=r4-4;ST(u32,4,p,7441028u,7441023u);r4=p;pc=t;goto out;}
L718a84:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718ac8;
L718a8b:steps+=8;
r2=LD(u32,4,(0u+r0),7441035u);
ST(u32,4,(0u+r3),r2,7441037u);
{u32 x=LD(u32,4,(0u+r3),7441039u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),7441042u);
ST(u32,4,(8u+r3),r1,7441045u);
r2=LD(u32,4,(12u+r0),7441048u);
ST(u32,4,(12u+r3),r2,7441051u);
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718aa4:steps+=3;
r0=r1;
{u32 x=LD(u8,1,(6u+r0),7441062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718ab0:steps+=3;
r0=LD(u32,4,(12u+r0),7441072u);
{u32 x=LD(u32,4,(68u+r0),7441075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718abd:steps+=2;
ST(u32,4,(0u+r3),10u,7441085u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718ac8:steps+=6;
r7=LD(u32,4,(28u+r4),7441096u);
r1=LD(u32,4,(8u+r7),7441100u);
r3=LD(u32,4,(8u+r6),7441103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7441106u);r4=p;}
ST(u32,4,(8840160u),2147483648u,7441107u);
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7441122u,7441117u);r4=p;pc=t;goto out;}
L718ae2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718b26;
L718aec:steps+=7;
r1=LD(u32,4,(8u+r5),7441132u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7441135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7441137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7441138u);r4=p;}
r0=(40u+r4);
ST(u32,4,(40u+r4),0u,7441143u);
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7441156u,7441151u);r4=p;pc=t;goto out;}
L718b04:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718b26;
L718b0e:steps+=5;
r0=LD(u32,4,(8u+r7),7441166u);
r1=LD(u32,4,(40u+r4),7441169u);
r3=LD(u32,4,(24u+r1),7441173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7441176u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7441182u,7441177u);r4=p;pc=t;goto out;}
L718b1e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438854u;goto out_flags;}goto L718206;}
L718b26:steps+=3;
r2=LD(u32,4,(8840160u),7441190u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L718b3f;
L718b30:steps+=5;
r1=LD(u32,4,(16u+r4),7441200u);
ST(u32,4,(0u+r1),r2,7441204u);
r2=LD(u32,4,(8u+r6),7441206u);
r2=LD(u32,4,(12u+r2),7441209u);
ST(u32,4,(4u+r1),r2,7441212u);
L718b3f:steps+=9;
r2=LD(u32,4,(0u+r0),7441215u);
r1=LD(u32,4,(12u+r4),7441217u);
ST(u32,4,(0u+r1),r2,7441221u);
{u32 x=LD(u32,4,(0u+r1),7441223u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),7441226u);
ST(u32,4,(8u+r1),r2,7441229u);
r0=LD(u32,4,(12u+r0),7441232u);
ST(u32,4,(12u+r1),r0,7441235u);
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718b5c:steps+=3;
r0=r2;
{u32 x=LD(u8,1,(6u+r0),7441246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718b68:steps+=3;
r2=LD(u32,4,(12u+r0),7441256u);
{u32 x=LD(u32,4,(68u+r2),7441259u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718b75:steps+=2;
ST(u32,4,(0u+r1),10u,7441269u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718b80:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718b98;
L718b91:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L718ba4;
L718b98:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7441312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L718ba4:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718bbe;
L718bb5:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L718bcb;
L718bbe:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7441351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L718bcb:steps+=3;
r2=LD(u32,4,(0u+r0),7441355u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718bee;
L718bd2:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7441362u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718bee;
L718bd6:steps+=6;
r2=LD(u32,4,(12u+r4),7441366u);
ST(u32,4,(0u+r2),3u,7441370u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7441376u;if(X->exec(X->cpu,4,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441379u;if(X->exec(X->cpu,18,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441382u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441382u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718bee:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718c0f;
L718bf3:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7441395u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718c0f;
L718bf7:steps+=6;
r2=LD(u32,4,(12u+r4),7441399u);
ST(u32,4,(0u+r2),4u,7441403u);
r1=LD(u32,4,(8u+r1),7441409u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7441412u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r2),r1,7441415u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718c0f:steps+=6;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7441423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7441425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7441426u);r4=p;}
r0=LD(u32,4,(24u+r4),7441427u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7441431u);r4=p;}
{u32 t=7438128u,p=r4-4;ST(u32,4,p,7441437u,7441432u);r4=p;pc=t;goto out;}
L718c1d:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718c25:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718c3d;
L718c36:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L718c49;
L718c3d:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7441477u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L718c49:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718c63;
L718c5a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L718c70;
L718c63:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7441516u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L718c70:steps+=3;
r2=LD(u32,4,(0u+r0),7441520u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718c93;
L718c77:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7441527u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718c93;
L718c7b:steps+=6;
r2=LD(u32,4,(12u+r4),7441531u);
ST(u32,4,(0u+r2),3u,7441535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7441541u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441544u;if(X->exec(X->cpu,32,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441547u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441547u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718c93:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718cb4;
L718c98:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7441560u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718cb4;
L718c9c:steps+=6;
r2=LD(u32,4,(12u+r4),7441564u);
ST(u32,4,(0u+r2),4u,7441568u);
r0=LD(u32,4,(8u+r0),7441574u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),7441577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r2),r0,7441580u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718cb4:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7441588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7441590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7441591u);r4=p;}
r0=LD(u32,4,(24u+r4),7441592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7441596u);r4=p;}
{u32 t=7438128u,p=r4-4;ST(u32,4,p,7441602u,7441597u);r4=p;pc=t;goto out;}
L718cc2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718cca:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718ce4;
L718cdb:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
goto L718cf1;
L718ce4:steps+=3;
r3=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7441645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L718cf1:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718d09;
L718d02:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L718d16;
L718d09:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7441682u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L718d16:steps+=3;
r0=LD(u32,4,(0u+r3),7441686u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d39;
L718d1d:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7441693u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d39;
L718d21:steps+=6;
r0=LD(u32,4,(12u+r4),7441697u);
ST(u32,4,(0u+r0),3u,7441701u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7441707u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441710u;if(X->exec(X->cpu,27,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441713u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441713u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718d39:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d5b;
L718d3e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7441726u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d5b;
L718d42:steps+=6;
r0=LD(u32,4,(12u+r4),7441730u);
ST(u32,4,(0u+r0),4u,7441734u);
r1=LD(u32,4,(8u+r7),7441740u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),7441743u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(8u+r0),r1,7441747u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718d5b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d66;
L718d60:steps+=2;
ST(u32,4,(16u+r4),r3,7441760u);
goto L718db6;
L718d66:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718d78;
L718d6b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441771u;if(X->exec(X->cpu,17,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441771u;}LOAD_REGS;LOAD_FLAGS;
r2=(48u+r4);
ST(u32,4,(16u+r4),r2,7441778u);
goto L718daa;
L718d78:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718e19;
L718d81:steps+=5;
r6=LD(u32,4,(8u+r3),7441793u);
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7441803u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7441812u,7441807u);r4=p;pc=t;goto out;}
L718d94:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718e19;
L718d9b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441819u;if(X->exec(X->cpu,4,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441819u;}LOAD_REGS;LOAD_FLAGS;
r1=(48u+r4);
ST(u32,4,(16u+r4),r1,7441830u);
L718daa:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441834u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441834u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),3u,7441838u);
L718db6:steps+=3;
r0=LD(u32,4,(0u+r7),7441846u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718dfd;
L718dbd:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718dc7;
L718dc2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441858u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441858u;}LOAD_REGS;LOAD_FLAGS;
goto L718ded;
L718dc7:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718e19;
L718dcc:steps+=5;
r6=LD(u32,4,(8u+r7),7441868u);
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7441878u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7441887u,7441882u);r4=p;pc=t;goto out;}
L718ddf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718e19;
L718de6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441894u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441894u;}LOAD_REGS;LOAD_FLAGS;
L718ded:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441901u;if(X->exec(X->cpu,5,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441901u;}LOAD_REGS;LOAD_FLAGS;
r7=(64u+r4);
ST(u32,4,(64u+r4),3u,7441909u);
L718dfd:steps+=7;
r0=LD(u32,4,(12u+r4),7441917u);
r1=LD(u32,4,(16u+r4),7441921u);
ST(u32,4,(0u+r0),3u,7441925u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7441931u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441934u;if(X->exec(X->cpu,27,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7441937u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7441937u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718e19:steps+=8;
r2=LD(u32,4,(12u+r4),7441945u);
r0=LD(u32,4,(8u+r5),7441949u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7441952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7441954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7441955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7441956u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7441957u);r4=p;}
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7441963u,7441958u);r4=p;pc=t;goto out;}
L718e2b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718e36:steps+=4;
r6=r7;
r7=(240u+r4);
r0=r3;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7441990u,7441985u);r4=p;pc=t;goto out;}
L718e46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718e4c;
L718e4a:steps+=1;
r6=r3;
L718e4c:steps+=4;
r7=LD(u32,4,(8u+r5),7441996u);
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7441999u);r4=p;}
r0=r6;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7442011u,7442006u);r4=p;pc=t;goto out;}
L718e5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718e63:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L718e7b;
L718e74:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L718e87;
L718e7b:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7442051u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L718e87:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,7442070u);
if(!(sf^of))goto L718ea3;
L718e9c:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L718eb0;
L718ea3:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7442092u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L718eb0:steps+=3;
r1=LD(u32,4,(0u+r0),7442096u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718ed3;
L718eb7:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7442103u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718ed3;
L718ebb:steps+=6;
r1=LD(u32,4,(12u+r4),7442107u);
ST(u32,4,(0u+r1),3u,7442111u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442117u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442120u;if(X->exec(X->cpu,20,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442123u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442123u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718ed3:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718f0d;
L718ed8:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7442136u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718f0d;
L718edc:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7442140u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718ef4;
L718ee2:steps+=3;
{u32 x=8167680u,p=r4-4;ST(u32,4,p,x,7442146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442151u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7442157u,7442152u);r4=p;pc=t;goto out;}
L718eed:steps+=2;
r0=LD(u32,4,(40u+r4),7442157u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L718ef4:steps+=7;
r1=LD(u32,4,(12u+r4),7442164u);
ST(u32,4,(0u+r1),4u,7442168u);
r0=LD(u32,4,(8u+r0),7442174u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442178u;if(X->exec(X->cpu,31,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442178u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r1),r0,7442181u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718f0d:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718f16;
L718f12:steps+=2;
r3=r0;
goto L718f5e;
L718f16:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718f20;
L718f1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442203u;if(X->exec(X->cpu,17,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442203u;}LOAD_REGS;LOAD_FLAGS;
goto L718f4e;
L718f20:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718fb7;
L718f29:steps+=6;
r2=LD(u32,4,(32u+r4),7442217u);
r6=LD(u32,4,(8u+r2),7442221u);
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7442231u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7442240u,7442235u);r4=p;pc=t;goto out;}
L718f40:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718fb7;
L718f47:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442247u;if(X->exec(X->cpu,4,67216238182560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442247u;}LOAD_REGS;LOAD_FLAGS;
L718f4e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442254u;if(X->exec(X->cpu,5,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442254u;}LOAD_REGS;LOAD_FLAGS;
r3=(96u+r4);
ST(u32,4,(96u+r4),3u,7442262u);
L718f5e:steps+=3;
r0=LD(u32,4,(0u+r7),7442270u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718f9f;
L718f65:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718f6f;
L718f6a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442282u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442282u;}LOAD_REGS;LOAD_FLAGS;
goto L718f8f;
L718f6f:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718fb7;
L718f74:steps+=5;
r6=LD(u32,4,(8u+r7),7442292u);
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7442299u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7442308u,7442303u);r4=p;pc=t;goto out;}
L718f84:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L718fb7;
L718f8b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442315u;if(X->exec(X->cpu,4,67216238182512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442315u;}LOAD_REGS;LOAD_FLAGS;
L718f8f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442319u;if(X->exec(X->cpu,5,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442319u;}LOAD_REGS;LOAD_FLAGS;
r7=(80u+r4);
ST(u32,4,(80u+r4),3u,7442327u);
L718f9f:steps+=6;
r0=LD(u32,4,(12u+r4),7442335u);
ST(u32,4,(0u+r0),3u,7442339u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442345u;if(X->exec(X->cpu,4,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442348u;if(X->exec(X->cpu,20,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442351u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442351u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718fb7:steps+=9;
r1=LD(u32,4,(12u+r4),7442359u);
r3=LD(u32,4,(32u+r4),7442363u);
r2=LD(u32,4,(8u+r5),7442367u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7442370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7442372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7442373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442374u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7442375u);r4=p;}
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7442381u,7442376u);r4=p;pc=t;goto out;}
L718fcd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L718fd8:steps+=4;
r6=r7;
r7=(208u+r4);
r0=r3;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7442408u,7442403u);r4=p;pc=t;goto out;}
L718fe8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L718fee;
L718fec:steps+=1;
r6=r3;
L718fee:steps+=4;
r7=LD(u32,4,(8u+r5),7442414u);
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7442417u);r4=p;}
r0=r6;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7442429u,7442424u);r4=p;pc=t;goto out;}
L718ffd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719005:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71901d;
L719016:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719029;
L71901d:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7442469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L719029:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719043;
L71903a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
goto L719050;
L719043:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7442508u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L719050:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7442512u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71907c;
L719055:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7442517u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71907c;
L71905a:steps+=5;
r6=LD(u32,4,(12u+r4),7442522u);
ST(u32,4,(0u+r6),4u,7442526u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442532u;if(X->exec(X->cpu,17,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442535u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442535u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,7442543u,7442538u);r4=p;pc=t;goto out;}
L71906f:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7442548u,7442543u);r4=p;pc=t;goto out;}
L719074:steps+=2;
ST(u32,4,(8u+r6),r0,7442548u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71907c:steps+=6;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7442556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7442558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7442559u);r4=p;}
r0=LD(u32,4,(24u+r4),7442560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442564u);r4=p;}
{u32 t=7438128u,p=r4-4;ST(u32,4,p,7442570u,7442565u);r4=p;pc=t;goto out;}
L71908a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719092:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7190aa;
L7190a3:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7190b6;
L7190aa:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7442610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7190b6:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7442629u);
if(!(sf^of))goto L7190d2;
L7190cb:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7190df;
L7190d2:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7442651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7190df:steps+=3;
r0=LD(u32,4,(16u+r4),7442655u);
{u32 x=LD(u32,4,(0u+r0),7442659u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71911e;
L7190e8:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7442664u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71911e;
L7190ed:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7442669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719101;
L7190f3:steps+=3;
{u32 x=8167708u,p=r4-4;ST(u32,4,p,x,7442675u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442680u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7442686u,7442681u);r4=p;pc=t;goto out;}
L7190fe:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719101:steps+=8;
r1=LD(u32,4,(12u+r4),7442689u);
r2=LD(u32,4,(16u+r4),7442693u);
ST(u32,4,(0u+r1),4u,7442697u);
r0=LD(u32,4,(8u+r2),7442703u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442707u;if(X->exec(X->cpu,31,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442707u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r1),r2,7442710u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71911e:steps+=3;
{u32 x=8167732u,p=r4-4;ST(u32,4,p,x,7442718u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442723u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7442729u,7442724u);r4=p;pc=t;goto out;}
L719129:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719131:steps+=8;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r1=LD(u32,4,(0u+r0),7442753u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71915f;
L719148:steps+=6;
r1=LD(u32,4,(12u+r4),7442760u);
ST(u32,4,(0u+r1),4u,7442764u);
r0=LD(u32,4,(8u+r0),7442770u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7442775u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71915f:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7191c6;
L719164:steps+=2;
r7=(120u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7442797u,7442792u);r4=p;pc=t;goto out;}
L71916d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7191c6;
L719171:steps+=9;
r1=LD(u32,4,(12u+r4),7442801u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,7442805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7442807u);r4=p;}
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7442810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7442811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7442812u);r4=p;}
ST(u32,4,(140u+r4),r0,7442813u);
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7442825u,7442820u);r4=p;pc=t;goto out;}
L719189:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719194:steps+=5;
r0=r7;
ST(u32,4,(28u+r4),r0,7442838u);
r7=(224u+r4);
r0=r6;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7442856u,7442851u);r4=p;pc=t;goto out;}
L7191a8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L7191b2;
L7191ae:steps+=1;
r0=LD(u32,4,(28u+r4),7442862u);
L7191b2:steps+=3;
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7442866u);r4=p;}
r7=r3;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7442878u,7442873u);r4=p;pc=t;goto out;}
L7191be:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7191c6:steps+=6;
r1=LD(u32,4,(12u+r4),7442886u);
ST(u32,4,(0u+r1),3u,7442890u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7442896u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442899u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7442901u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7442901u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7191dd:steps+=8;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r1=LD(u32,4,(0u+r0),7442925u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719209;
L7191f4:steps+=5;
r1=LD(u32,4,(12u+r4),7442932u);
ST(u32,4,(0u+r1),4u,7442936u);
r2=LD(u32,4,(8u+r0),7442942u);
ST(u32,4,(8u+r1),r2,7442945u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719209:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719257;
L71920e:steps+=2;
r7=(176u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7442970u,7442965u);r4=p;pc=t;goto out;}
L71921a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719257;
L71921e:steps+=6;
ST(u32,4,(176u+r4),r0,7442974u);
r0=r7;
ST(u32,4,(28u+r4),r0,7442983u);
r7=(256u+r4);
r0=r6;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7443001u,7442996u);r4=p;pc=t;goto out;}
L719239:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7442862u;goto out_flags;}goto L7191ae;}
L719241:steps+=4;
r0=r6;
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7443011u);r4=p;}
r7=r3;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7443023u,7443018u);r4=p;pc=t;goto out;}
L71924f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719257:steps+=4;
r6=LD(u32,4,(12u+r4),7443031u);
ST(u32,4,(0u+r6),4u,7443035u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7443041u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7443041u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7443049u,7443044u);r4=p;pc=t;goto out;}
L719269:steps+=2;
ST(u32,4,(8u+r6),r0,7443049u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719271:steps+=7;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=LD(u32,4,(0u+r6+(r7<<0)),7443069u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7192a5;
L719286:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719291;
L71928b:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7443083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7192a5;
L719291:steps+=5;
r1=LD(u32,4,(12u+r4),7443089u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),1u,7443095u);
ST(u32,4,(8u+r1),r0,7443101u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7192a5:steps+=5;
r1=LD(u32,4,(12u+r4),7443109u);
r0=1u;
ST(u32,4,(0u+r1),r0,7443118u);
ST(u32,4,(8u+r1),r0,7443120u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7192b8:steps+=6;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r7),7443142u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7192e3;
L7192cb:steps+=4;
r6=r0;
ST(u32,4,(0u+r6),4u,7443149u);
r1=LD(u32,4,(8u+r7),7443155u);
{u32 t=7357360u,p=r4-4;ST(u32,4,p,7443163u,7443158u);r4=p;pc=t;goto out;}
L7192db:steps+=2;
ST(u32,4,(8u+r6),r0,7443163u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7192e3:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7443171u);r4=p;}
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7443175u);r4=p;}
{u32 x=7982216u,p=r4-4;ST(u32,4,p,x,7443176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7443181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7443182u);r4=p;}
{u32 t=7436448u,p=r4-4;ST(u32,4,p,7443188u,7443183u);r4=p;pc=t;goto out;}
L7192f4:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7192ff:steps+=4;
r0=r7;
{u32 x=8167776u,p=r4-4;ST(u32,4,p,x,7443201u);r4=p;}
r7=r3;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7443213u,7443208u);r4=p;pc=t;goto out;}
L71930d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719315:steps+=11;
r6=r7;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7443235u);r4=p;}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7443247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7443248u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7443254u,7443249u);r4=p;pc=t;goto out;}
L719336:steps+=5;
r0=LD(u32,4,(16u+r3),7443254u);
r2=LD(u32,4,(60u+r0),7443257u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7443263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L719349;
L719344:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7443273u,7443268u);r4=p;pc=t;goto out;}
L719349:steps+=11;
r0=LD(u32,4,(12u+r3),7443273u);
r1=LD(u32,4,(36u+r4),7443276u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=LD(u32,4,(0u+r6+(r0<<0)),7443283u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1+(r0<<0)),r2,7443288u);
r2=LD(u32,4,(8u+r6),7443291u);
ST(u32,4,(8u+r1+(r0<<0)),r2,7443294u);
r2=LD(u32,4,(12u+r6),7443298u);
ST(u32,4,(12u+r1+(r0<<0)),r2,7443301u);
{if(steps>=X->end){pc=7440164u;goto out_flags;}goto L718724;}
L71936e:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4294443012u+r2+(r7<<2));
ST(u32,4,(24u+r4),r1,7443326u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719387:steps+=5;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7193a1;
L719398:steps+=4;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7193ae;
L7193a1:steps+=3;
r2=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(20u+r4),7443370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7193ae:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7193c8;
L7193bf:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L7193d5;
L7193c8:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7443409u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7193d5:steps+=3;
r2=LD(u32,4,(0u+r2),7443413u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),7443415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719469;
L7193df:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7193ef;
L7193e6:steps+=4;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L7193fc;
L7193ef:steps+=3;
r1=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7443448u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L7193fc:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7443452u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719424;
L719401:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719412;
L719409:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L71941f;
L719412:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7443483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L71941f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7443487u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719469;
L719424:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719434;
L71942b:steps+=4;
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L719441;
L719434:steps+=3;
r1=(4294967046u+r0);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7443517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L719441:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7443521u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7194b9;
L719446:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719457;
L71944e:steps+=4;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L719464;
L719457:steps+=3;
r1=(4294967046u+r7);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7443552u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L719464:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7443556u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7194b9;
L719469:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719478;
L719471:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L719485;
L719478:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7443585u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L719485:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719493;
L71948c:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71949f;
L719493:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7443611u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71949f:steps+=5;
r1=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7443617u);r4=p;}
r3=r7;
r6=r0;
{u32 t=7437328u,p=r4-4;ST(u32,4,p,7443627u,7443622u);r4=p;pc=t;goto out;}
L7194ab:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7194b9;
L7194b2:steps+=2;
r0=1u;
goto L7194bb;
L7194b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7194bb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7443643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7194cb;
L7194c1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7443649u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7443649u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7194cb:steps+=7;
r0=LD(u32,4,(24u+r4),7443659u);
r2=LD(u32,4,(0u+r0),7443663u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294443016u+r0+(r2<<2));
ST(u32,4,(24u+r4),r0,7443681u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7194ea:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719502;
L7194fb:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L71950e;
L719502:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7443722u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L71950e:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719526;
L71951f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L719533;
L719526:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7443759u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L719533:steps+=2;
r1=r3;
{u32 t=7436928u,p=r4-4;ST(u32,4,p,7443770u,7443765u);r4=p;pc=t;goto out;}
L71953a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7443770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719607;
L719544:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7443780u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7443780u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71954e:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719566;
L71955f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719572;
L719566:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7443822u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L719572:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71958a;
L719583:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L719597;
L71958a:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7443859u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L719597:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7443863u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7437104u,p=r4-4;ST(u32,4,p,7443873u,7443868u);r4=p;pc=t;goto out;}
L7195a1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),7443876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719607;
L7195aa:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7443882u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7443882u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7195b4:steps+=8;
r0=r7;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(0u+r0+(r6<<0)),7443905u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7195d9;
L7195ca:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7195d5;
L7195cf:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7443919u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7195d9;
L7195d5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L7195de;
L7195d9:steps+=1;
r2=1u;
L7195de:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7195f5;
L7195eb:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7443947u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7443947u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7195f5:steps+=6;
r2=LD(u32,4,(12u+r4),7443957u);
ST(u32,4,(0u+r2),r1,7443961u);
r1=LD(u32,4,(8u+r0),7443963u);
ST(u32,4,(8u+r2),r1,7443966u);
r0=LD(u32,4,(12u+r0),7443969u);
ST(u32,4,(12u+r2),r0,7443972u);
L719607:steps+=7;
r0=LD(u32,4,(24u+r4),7443975u);
r1=LD(u32,4,(0u+r0),7443979u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(4294443016u+r0+(r1<<2));
ST(u32,4,(24u+r4),r2,7443997u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719626:steps+=4;
r2=r7;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L71963b;
L719633:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r3),r2,7444024u);
L71963b:steps+=6;
r6=r7;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),7444041u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719656;
L71964e:steps+=2;
ST(u32,4,(0u+r0),7u,7444046u);
goto L719695;
L719656:steps+=2;
{u32 x=r1,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719660;
L71965b:steps+=2;
{u32 x=r1,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719695;
L719660:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7444064u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7444064u);}
r1=(16u+r0);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7444071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L719695;
L71966c:steps+=2;
r2=(16u+r1);

L719670:steps+=12;
r0=LD(u32,4,(0u+r2),7444080u);
ST(u32,4,(0u+r1),r0,7444082u);
r0=LD(u32,4,(4u+r2),7444084u);
ST(u32,4,(4u+r1),r0,7444087u);
r0=LD(u32,4,(8u+r2),7444090u);
ST(u32,4,(8u+r1),r0,7444093u);
r0=LD(u32,4,(12u+r2),7444096u);
ST(u32,4,(12u+r1),r0,7444099u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r3),7444108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7444080u;goto out_flags;}goto L719670;}
L719691:steps+=1;
r0=LD(u32,4,(12u+r4),7444113u);
L719695:steps+=2;
r1=r3;
{u32 t=7380240u,p=r4-4;ST(u32,4,p,7444124u,7444119u);r4=p;pc=t;goto out;}
L71969c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719d1f;
L7196a4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r3),7444132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L719de9;
L7196ad:steps+=3;
r1=r6;
r7=r3;
{u32 t=7380592u,p=r4-4;ST(u32,4,p,7444150u,7444145u);r4=p;pc=t;goto out;}
L7196b6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7196be:steps+=4;
r1=LD(u32,4,(20u+r3),7444158u);
r2=LD(u32,4,(4u+r1),7444161u);
ST(u32,4,(8u+r3),r2,7444164u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7196cc:steps+=5;
r1=r0;
r6=LD(u32,4,(0u+r1),7444174u);
r0=4u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719730;
L7196d9:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7444185u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719730;
L7196de:steps+=2;
{u32 x=LD(u32,4,(32u+r1),7444190u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719730;
L7196e3:steps+=6;
r2=LD(u32,4,(40u+r1),7444195u);
r0=LD(u32,4,(8u+r1),7444198u);
r1=LD(u32,4,(24u+r1),7444201u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7196fb;
L7196f2:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
goto L719702;
L7196fb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
L719702:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L71970c:steps+=8;
r1=LD(u32,4,(24u+r4),7444236u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(4294443012u+r1+(r7<<2));
r1=LD(u32,4,(12u+r4),7444256u);
ST(u32,4,(24u+r4),r2,7444260u);
ST(u32,4,(8u+r1),r0,7444264u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719730:steps+=6;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r1);
r2=(32u+r1);
ST(u32,4,(36u+r4),r0,7444281u);
ST(u32,4,(32u+r4),r2,7444285u);
if(!zf)goto L719751;
L719743:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444291u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444291u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,7444294u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444300u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444300u;}LOAD_REGS;LOAD_FLAGS;
goto L719770;
L719751:steps+=2;
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719770;
L719756:steps+=3;
{u32 x=8167788u,p=r4-4;ST(u32,4,p,x,7444310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7444315u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7444321u,7444316u);r4=p;pc=t;goto out;}
L719761:steps+=4;
r0=LD(u32,4,(44u+r4),7444321u);
r2=LD(u32,4,(40u+r4),7444325u);
r1=LD(u32,4,(20u+r4),7444329u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719770:steps+=3;
r6=LD(u32,4,(0u+r0),7444336u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7197ee;
L719777:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71978e;
L71977c:steps+=5;
ST(u32,4,(0u+r0),3u,7444348u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444354u;if(X->exec(X->cpu,17,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444354u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,7444357u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444361u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444361u;}LOAD_REGS;LOAD_FLAGS;
goto L7197ee;
L71978e:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7197c9;
L719793:steps+=6;
r3=LD(u32,4,(36u+r4),7444371u);
r6=LD(u32,4,(8u+r3),7444375u);
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7444385u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7444394u,7444389u);r4=p;pc=t;goto out;}
L7197aa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7197c9;
L7197b1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444401u;if(X->exec(X->cpu,4,67216238182552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444401u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),3u,7444408u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444414u;if(X->exec(X->cpu,5,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444414u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r3,7444417u);
r0=r3;
goto L7197e6;
L7197c9:steps+=5;
r0=LD(u32,4,(8u+r5),7444425u);
{u32 x=8167828u,p=r4-4;ST(u32,4,p,x,7444428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7444433u);r4=p;}
ST(u32,4,(44u+r4),0u,7444434u);
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7444447u,7444442u);r4=p;pc=t;goto out;}
L7197df:steps+=2;
r0=LD(u32,4,(44u+r4),7444447u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7197e6:steps+=2;
r1=LD(u32,4,(12u+r4),7444454u);
r2=LD(u32,4,(32u+r4),7444458u);
L7197ee:steps+=3;
r6=LD(u32,4,(0u+r2),7444462u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719864;
L7197f5:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719808;
L7197fa:steps+=4;
ST(u32,4,(0u+r2),3u,7444474u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444480u;if(X->exec(X->cpu,17,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444483u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444483u;}LOAD_REGS;LOAD_FLAGS;
goto L719864;
L719808:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71983f;
L71980d:steps+=6;
r3=LD(u32,4,(32u+r4),7444493u);
r6=LD(u32,4,(8u+r3),7444497u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7444507u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7444516u,7444511u);r4=p;pc=t;goto out;}
L719824:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71983f;
L71982b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444523u;if(X->exec(X->cpu,4,67216238182568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444523u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),3u,7444530u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444536u;if(X->exec(X->cpu,5,66941360275464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444536u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
goto L71985c;
L71983f:steps+=5;
r2=LD(u32,4,(8u+r5),7444543u);
{u32 x=8167860u,p=r4-4;ST(u32,4,p,x,7444546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7444551u);r4=p;}
ST(u32,4,(40u+r4),0u,7444552u);
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7444565u,7444560u);r4=p;pc=t;goto out;}
L719855:steps+=2;
r2=LD(u32,4,(40u+r4),7444565u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71985c:steps+=2;
r1=LD(u32,4,(12u+r4),7444572u);
r0=LD(u32,4,(36u+r4),7444576u);
L719864:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444580u;if(X->exec(X->cpu,4,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444583u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444585u;if(X->exec(X->cpu,18,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444585u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444588u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444591u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444593u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444595u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444597u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444599u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7444604u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7444606u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444606u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L71988c;
L719882:steps+=2;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L719895;
L719887:steps+=1;
{if(steps>=X->end){pc=7438615u;goto out_flags;}goto L718117;}
L71988c:steps+=2;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7438615u;goto out_flags;}goto L718117;}
L719895:steps+=8;
r0=LD(u32,4,(24u+r4),7444629u);
r2=LD(u32,4,(12u+r4),7444633u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4294443012u+r0+(r7<<2));
ST(u32,4,(24u+r4),r1,7444653u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7444657u;if(X->exec(X->cpu,5,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7444657u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7198b9:steps+=31;
r1=LD(u32,4,(12u+r4),7444665u);
r2=LD(u32,4,(0u+r1),7444669u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(2u+r7);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r0+(r1<<0)),r2,7444689u);
r2=LD(u32,4,(8u+r1),7444692u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r2,7444697u);
r2=LD(u32,4,(12u+r1),7444700u);
ST(u32,4,(12u+r0),r2,7444703u);
r2=LD(u32,4,(16u+r1),7444706u);
ST(u32,4,(16u+r0),r2,7444709u);
r2=LD(u32,4,(24u+r1),7444712u);
ST(u32,4,(24u+r0),r2,7444715u);
r2=LD(u32,4,(28u+r1),7444718u);
ST(u32,4,(28u+r0),r2,7444721u);
r2=LD(u32,4,(32u+r1),7444724u);
ST(u32,4,(32u+r0),r2,7444727u);
r2=LD(u32,4,(40u+r1),7444730u);
ST(u32,4,(40u+r0),r2,7444733u);
r1=LD(u32,4,(44u+r1),7444736u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7444739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7444740u);r4=p;}
r2=(48u+r0);
ST(u32,4,(44u+r0),r1,7444744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7444747u);r4=p;}
ST(u32,4,(8u+r3),r2,7444748u);
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7444756u,7444751u);r4=p;pc=t;goto out;}
L719914:steps+=15;
r0=LD(u32,4,(20u+r3),7444756u);
r1=LD(u32,4,(4u+r0),7444759u);
ST(u32,4,(8u+r3),r1,7444762u);
r1=LD(u32,4,(28u+r4),7444765u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r3),7444775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r0+(r1<<0));
r6=(0u+r2+(r0<<0));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r2);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r1);
L719940:steps+=11;
r3=LD(u32,4,(4294967280u+r6),7444800u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967288u+r0),r3,7444809u);
r3=LD(u32,4,(0u+r2+(r0<<0)),7444812u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r3,7444820u);
r3=LD(u32,4,(4u+r2+(r0<<0)),7444822u);
ST(u32,4,(4u+r0),r3,7444826u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7444800u;goto out_flags;}goto L719940;}
L71995f:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7444831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7443659u;goto out_flags;}goto L7194cb;}
L719968:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7444840u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7444840u);}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719972:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),7444852u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7199b8;
L719979:steps+=9;
ST(u32,4,(16u+r6),6u,7444857u);
r1=LD(u32,4,(8u+r6),7444864u);
ST(u32,4,(24u+r6),r1,7444867u);
r2=LD(u32,4,(12u+r6),7444870u);
{u32 x=8156732u,p=r4-4;ST(u32,4,p,x,7444873u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7444878u);r4=p;}
r0=4u;
ST(u32,4,(28u+r6),r2,7444884u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7444892u,7444887u);r4=p;pc=t;goto out;}
L71999c:steps+=3;
r3=LD(u32,4,(72u+r3),7444892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7444895u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7444901u,7444896u);r4=p;pc=t;goto out;}
L7199a5:steps+=7;
r1=LD(u32,4,(0u+r0),7444901u);
ST(u32,4,(0u+r6),r1,7444903u);
r2=LD(u32,4,(8u+r0),7444905u);
ST(u32,4,(8u+r6),r2,7444908u);
r0=LD(u32,4,(12u+r0),7444911u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,7444917u);
L7199b8:steps+=6;
r1=LD(u32,4,(24u+r4),7444920u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(4294443012u+r1+(r7<<2));
ST(u32,4,(24u+r4),r2,7444940u);
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L7199d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7444949u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719dfd;
L7199de:steps+=5;
r6=LD(u32,4,(8u+r0),7444958u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7199f9;
L7199ef:steps+=4;
r3=r7;
{u32 x=r3,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L719a0f;
L7199f9:steps+=8;
r1=r3;
r3=LD(u32,4,(8u+r1),7444987u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r1),7444992u);
r2=LD(u32,4,(4u+r0),7444995u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r1),r2,7445004u);
L719a0f:steps+=3;
{u32 x=r7,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719a1a:steps+=6;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),7445023u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967295u+r3+(r7<<0));
ST(u32,4,(28u+r4),r0,7445031u);
goto L719a30;
L719a30:steps+=1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7445045u,7445040u);r4=p;pc=t;goto out;}
L719a35:steps+=2;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719a65;
L719a3c:steps+=9;
r1=LD(u32,4,(8u+r5),7445052u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7445055u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7445065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7445066u);r4=p;}
ST(u32,4,(208u+r4),4u,7445067u);
ST(u32,4,(216u+r4),r7,7445078u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7445090u,7445085u);r4=p;pc=t;goto out;}
L719a62:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719a65:steps+=9;
r2=LD(u32,4,(28u+r4),7445093u);
r1=LD(u32,4,(0u+r2),7445097u);
ST(u32,4,(0u+r0),r1,7445099u);
r1=LD(u32,4,(8u+r2),7445101u);
ST(u32,4,(8u+r0),r1,7445104u);
r1=LD(u32,4,(12u+r2),7445107u);
ST(u32,4,(12u+r0),r1,7445110u);
{u32 x=LD(u32,4,(0u+r2),7445113u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L719aa2;
L719a7e:steps+=3;
r0=LD(u32,4,(8u+r2),7445118u);
{u32 x=LD(u8,1,(5u+r0),7445121u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719aa2;
L719a87:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7445127u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719aa2;
L719a8e:steps+=7;
r1=LD(u32,4,(8u+r5),7445134u);
r1=LD(u32,4,(16u+r1),7445137u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7445142u);
r0=LD(u32,4,(36u+r1),7445145u);
ST(u32,4,(28u+r6),r0,7445148u);
ST(u32,4,(36u+r1),r6,7445151u);
L719aa2:steps+=6;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,7445165u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7445040u;goto out_flags;}goto L719a30;}
L719ab7:steps+=1;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719abc:steps+=4;
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7445182u);r4=p;}
r7=r3;
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7445190u,7445185u);r4=p;pc=t;goto out;}
L719ac6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719ace:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7445198u);r4=p;}
L719ad0:steps+=12;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r0;
r0=LD(u32,4,(44u+r4),7445211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7445215u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r4),7445219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7445226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445227u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7445228u);r4=p;}
{u32 t=7436048u,p=r4-4;ST(u32,4,p,7445234u,7445229u);r4=p;pc=t;goto out;}
L719af2:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719afa:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719b12;
L719b0b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719b1e;
L719b12:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7445274u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L719b1e:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719b36;
L719b2f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L719b43;
L719b36:steps+=3;
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7445311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L719b43:steps+=7;
r1=LD(u32,4,(12u+r4),7445315u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7445319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7445322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7445323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7445324u);r4=p;}
{u32 t=7436048u,p=r4-4;ST(u32,4,p,7445330u,7445325u);r4=p;pc=t;goto out;}
L719b52:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719b5a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7445338u);r4=p;}
{if(steps>=X->end){pc=7445200u;goto out_flags;}goto L719ad0;}
L719b61:steps+=5;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719b79;
L719b72:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719b85;
L719b79:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),7445377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L719b85:steps+=4;
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L719bb2;
L719b96:steps+=9;
r1=LD(u32,4,(12u+r4),7445398u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7445402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445404u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7445410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7445411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7445412u);r4=p;}
{u32 t=7436048u,p=r4-4;ST(u32,4,p,7445418u,7445413u);r4=p;pc=t;goto out;}
L719baa:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719bb2:steps+=10;
r1=LD(u32,4,(12u+r4),7445426u);
{u32 x=r7,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7445436u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r4),7445441u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7445446u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7445447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7445448u);r4=p;}
{u32 t=7436048u,p=r4-4;ST(u32,4,p,7445454u,7445449u);r4=p;pc=t;goto out;}
L719bce:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719bd6:steps+=12;
r1=LD(u32,4,(40u+r4),7445462u);
r2=LD(u32,4,(12u+r1),7445466u);
r0=LD(u32,4,(16u+r2),7445469u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=LD(u32,4,(0u+r0+(r7<<2)),7445481u);
r0=LD(u8,1,(76u+r7),7445484u);
ST(u32,4,(32u+r4),r7,7445488u);
r7=(16u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7445495u);r4=p;}
ST(u32,4,(32u+r4),r0,7445496u);
{u32 t=7446368u,p=r4-4;ST(u32,4,p,7445505u,7445500u);r4=p;pc=t;goto out;}
L719c01:steps+=6;
r1=LD(u32,4,(36u+r4),7445505u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),7445512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7445517u);
ST(u32,4,(12u+r0),r1,7445521u);
if(((sf^of)|zf))goto L719c64;
L719c16:steps+=4;
r2=LD(u32,4,(28u+r4),7445526u);
r7=r0;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r2,7445535u);
L719c23:steps+=8;
r0=LD(u32,4,(24u+r4),7445539u);
r0=LD(u32,4,(0u+r0),7445543u);
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r1>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L719c45;
L719c3b:steps+=3;
r2=LD(u32,4,(40u+r4),7445563u);
r0=LD(u32,4,(32u+r2+(r0<<2)),7445567u);
goto L719c53;
L719c45:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7445578u);r4=p;}
{u32 t=7446528u,p=r4-4;ST(u32,4,p,7445584u,7445579u);r4=p;pc=t;goto out;}
L719c50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719c53:steps+=5;
ST(u32,4,(0u+r7),r0,7445587u);
{u32 x=LD(u32,4,(24u+r4),7445589u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7445589u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),7445597u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7445597u);}
if(!zf){if(steps>=X->end){pc=7445539u;goto out_flags;}goto L719c23;}
L719c64:steps+=8;
r0=LD(u32,4,(12u+r4),7445604u);
r1=LD(u32,4,(16u+r4),7445608u);
ST(u32,4,(0u+r0),7u,7445612u);
ST(u32,4,(8u+r0),r1,7445618u);
r0=LD(u32,4,(16u+r3),7445621u);
r2=LD(u32,4,(60u+r0),7445624u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7445627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719c84:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7445641u,7445636u);r4=p;pc=t;goto out;}
L719c89:steps+=1;
{if(steps>=X->end){pc=7438617u;goto out_flags;}goto L718119;}
L719c8e:steps+=6;
r0=LD(u32,4,(20u+r3),7445646u);
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,7445661u);
if(zf)goto L719cb1;
L719ca3:steps+=4;
r1=LD(u32,4,(12u+r4),7445667u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=(4294967280u+r7+(r1<<0));
ST(u32,4,(8u+r3),r2,7445678u);
L719cb1:steps+=2;
{u32 x=LD(u32,4,(80u+r3),7445681u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719cc6;
L719cb7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7445687u);r4=p;}
r7=r3;
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7445695u,7445690u);r4=p;pc=t;goto out;}
L719cbf:steps+=2;
r0=LD(u32,4,(32u+r4),7445695u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719cc6:steps+=7;
r1=LD(u32,4,(20u+r3),7445702u);
ST(u32,4,(8u+r1),8u,7445705u);
r2=LD(u32,4,(20u+r3),7445712u);
r1=LD(u32,4,(24u+r4),7445715u);
ST(u32,4,(16u+r2),r1,7445719u);
{u32 x=LD(u8,1,(8u+r0),7445722u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719e06;
L719ce4:steps+=10;
r2=LD(u32,4,(28u+r4),7445732u);
r0=LD(u32,4,(16u+r2),7445736u);
r6=LD(u32,4,(4294967292u+r0),7445739u);
r0=LD(u32,4,(12u+r4),7445742u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
r7=r3;
{u32 t=7380592u,p=r4-4;ST(u32,4,p,7445767u,7445762u);r4=p;pc=t;goto out;}
L719d07:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7438560u;goto out_flags;}goto L7180e0;}
L719d0f:steps+=5;
r0=r3;
r1=LD(u32,4,(20u+r0),7445777u);
r2=LD(u32,4,(4u+r1),7445780u);
ST(u32,4,(8u+r0),r2,7445783u);
{if(steps>=X->end){pc=7438560u;goto out_flags;}goto L7180e0;}
L719d1f:steps+=4;
r0=r7;
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719dd0;
L719d2d:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719dd0;
L719d36:steps+=9;
r0=LD(u32,4,(20u+r3),7445814u);
r6=LD(u32,4,(4294967268u+r0),7445817u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(80u+r3),7445828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
ST(u32,4,(12u+r4),r1,7445834u);
if(zf)goto L719d5f;
L719d50:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7445840u);r4=p;}
r7=r3;
{u32 t=7446816u,p=r4-4;ST(u32,4,p,7445848u,7445843u);r4=p;pc=t;goto out;}
L719d58:steps+=2;
r1=LD(u32,4,(16u+r4),7445848u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719d5f:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r3),7445857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L719d97;
L719d66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719d70;
L719d70:steps+=13;
r7=LD(u32,4,(0u+r1),7445872u);
ST(u32,4,(4294967280u+r0+(r6<<0)),r7,7445874u);
r7=LD(u32,4,(8u+r1),7445878u);
ST(u32,4,(4294967288u+r0+(r6<<0)),r7,7445881u);
r1=LD(u32,4,(12u+r1),7445885u);
ST(u32,4,(4294967292u+r0+(r6<<0)),r1,7445888u);
r1=LD(u32,4,(12u+r4),7445892u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r3),7445906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7445872u;goto out_flags;}goto L719d70;}
L719d97:steps+=17;
r0=LD(u32,4,(20u+r3),7445911u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r3),r2,7445919u);
ST(u32,4,(4294967272u+r0),r2,7445922u);
r0=LD(u32,4,(20u+r3),7445925u);
r1=LD(u32,4,(16u+r0),7445928u);
ST(u32,4,(4294967284u+r0),r1,7445931u);
r0=LD(u32,4,(20u+r3),7445934u);
{u32 x=LD(u32,4,(4294967292u+r0),7445937u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r0),z,7445937u);}
r2=LD(u32,4,(20u+r3),7445941u);
ST(u32,4,(4294967276u+r2),8u,7445944u);
{u32 x=LD(u32,4,(20u+r3),7445951u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r3),z,7445951u);}
r0=LD(u32,4,(20u+r3),7445955u);
r0=LD(u32,4,(0u+r0),7445958u);
ST(u32,4,(12u+r3),r0,7445960u);
{if(steps>=X->end){pc=7438560u;goto out_flags;}goto L7180e0;}
L719dd0:steps+=6;
r1=LD(u32,4,(20u+r3),7445968u);
r2=LD(u32,4,(24u+r4),7445971u);
ST(u32,4,(4294967284u+r1),r2,7445975u);
r0=LD(u32,4,(20u+r3),7445978u);
ST(u32,4,(4294967276u+r0),12u,7445981u);
{if(steps>=X->end){pc=7438560u;goto out_flags;}goto L7180e0;}
L719de9:steps+=5;
r1=LD(u32,4,(20u+r3),7445993u);
r2=LD(u32,4,(24u+r4),7445996u);
ST(u32,4,(4294967284u+r1),r2,7446000u);
r0=LD(u32,4,(20u+r3),7446003u);
ST(u32,4,(4294967276u+r0),8u,7446006u);
L719dfd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7446015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7446016u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7446017u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7446020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7446021u);r4+=4;goto out;}
L719e06:steps+=7;
r0=LD(u32,4,(12u+r4),7446022u);
{u32 x=LD(u32,4,r4,7446026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7446027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7446028u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7446031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7446032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f719ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7446240u:goto L719ee0;
case 7446260u:goto L719ef4;
case 7446264u:goto L719ef8;
case 7446269u:goto L719efd;
case 7446280u:goto L719f08;
case 7446283u:goto L719f0b;
case 7446287u:goto L719f0f;
case 7446293u:goto L719f15;
case 7446295u:goto L719f17;
case 7446330u:goto L719f3a;
case 7446341u:goto L719f45;
case 7446350u:goto L719f4e;
case 7446354u:goto L719f52;
default:goto out_flags;}
L719ee0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7446240u);r4=p;}
r5=LD(u32,4,(8u+r4),7446241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7446245u);r4=p;}
r6=(1u+r3);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7446252u);r4=p;}
r7=0u;
if(!zf)goto L719ef8;
L719ef4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L719f17;
L719ef8:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L719f3a;
L719efd:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7446269u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7446274u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7446280u,7446275u);r4=p;pc=t;goto out;}
L719f08:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L719f0b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L719f15;
L719f0f:steps+=2;
r0=LD(u32,4,(16u+r5),7446287u);
{u32 x=LD(u32,4,(60u+r0),7446290u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7446290u);}
L719f15:steps+=1;
r0=r7;
L719f17:steps+=14;
r1=LD(u32,4,(16u+r5),7446295u);
r2=LD(u32,4,(20u+r1),7446298u);
ST(u32,4,(0u+r0),r2,7446301u);
ST(u32,4,(20u+r1),r0,7446303u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7446306u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7446309u);r4+=4;r7=x;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7446313u);r4+=4;r6=x;}
ST(u8,1,(5u+r0),((r1>>0)&255u),7446314u);
ST(u8,1,(4u+r0),7u,7446317u);
ST(u8,1,(6u+r0),1u,7446321u);
ST(u8,1,(7u+r0),((r3>>0)&255u),7446325u);
{u32 x=LD(u32,4,r4,7446328u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7446329u);r4+=4;goto out;}
L719f3a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446330u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7446332u);r4=p;}
r0=r6;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7446341u,7446336u);r4=p;pc=t;goto out;}
L719f45:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7446283u;goto out_flags;}goto L719f0b;}
L719f4e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7446260u;goto out_flags;}goto L719ef4;}
L719f52:steps+=3;
r2=4u;
r1=r5;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
