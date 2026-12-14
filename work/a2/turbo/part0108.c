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
u32 a2_f5e26e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6170336u:goto L5e26e0;
case 6170347u:goto L5e26eb;
case 6170352u:goto L5e26f0;
case 6170356u:goto L5e26f4;
case 6170363u:goto L5e26fb;
default:goto out_flags;}
L5e26e0:steps+=5;
r0=LD(u32,4,(4u+r1),6170336u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170339u);r4=p;}
r6=LD(u32,4,(72u+r1),6170340u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e26f0;
L5e26eb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6170350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6170351u);r4+=4;goto out;}
L5e26f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6170347u;goto out_flags;}goto L5e26eb;}
L5e26f4:steps+=3;
r0=LD(u32,4,(28u+r0),6170356u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6170347u;goto out_flags;}goto L5e26eb;}
L5e26fb:steps+=17;
r0=LD(u32,4,(4u+r0),6170363u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r1),r0,6170371u);
ST(u32,4,(20u+r1),r0,6170374u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),r0,6170380u);
ST(u32,4,(56u+r1),r0,6170383u);
ST(u32,4,(60u+r1),r0,6170386u);
ST(u32,4,(64u+r1),r0,6170389u);
ST(u32,4,(68u+r1),r0,6170392u);
ST(u32,4,(16u+r6),r0,6170395u);
ST(u32,4,(20u+r6),r0,6170398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6170403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6170404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6170416u:goto L5e2730;
case 6170425u:goto L5e2739;
case 6170435u:goto L5e2743;
default:goto out_flags;}
L5e2730:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170416u);r4=p;}
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170419u);r4=p;}
{u32 t=6169920u,p=r4-4;ST(u32,4,p,6170425u,6170420u);r4=p;pc=t;goto out;}
L5e2739:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=6170336u,p=r4-4;ST(u32,4,p,6170435u,6170430u);r4=p;pc=t;goto out;}
L5e2743:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6170437u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6170438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6170448u:goto L5e2750;
case 6170461u:goto L5e275d;
case 6170471u:goto L5e2767;
case 6170476u:goto L5e276c;
case 6170478u:goto L5e276e;
case 6170491u:goto L5e277b;
case 6170498u:goto L5e2782;
case 6170510u:goto L5e278e;
case 6170518u:goto L5e2796;
case 6170521u:goto L5e2799;
case 6170529u:goto L5e27a1;
case 6170538u:goto L5e27aa;
case 6170548u:goto L5e27b4;
case 6170554u:goto L5e27ba;
case 6170557u:goto L5e27bd;
case 6170561u:goto L5e27c1;
case 6170565u:goto L5e27c5;
case 6170572u:goto L5e27cc;
case 6170576u:goto L5e27d0;
case 6170580u:goto L5e27d4;
case 6170587u:goto L5e27db;
case 6170615u:goto L5e27f7;
case 6170622u:goto L5e27fe;
case 6170633u:goto L5e2809;
case 6170640u:goto L5e2810;
case 6170647u:goto L5e2817;
case 6170653u:goto L5e281d;
case 6170660u:goto L5e2824;
case 6170666u:goto L5e282a;
case 6170669u:goto L5e282d;
case 6170679u:goto L5e2837;
case 6170682u:goto L5e283a;
default:goto out_flags;}
L5e2750:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6170448u);r4=p;}
r5=LD(u32,4,(8u+r4),6170449u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e283a;
L5e275d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170463u);r4=p;}
r7=LD(u32,4,(4u+r5),6170464u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e276c;
L5e2767:steps+=2;
r3=LD(u32,4,(28u+r7),6170471u);
goto L5e276e;
L5e276c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5e276e:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6170478u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r5),6170482u);
ST(u32,4,(20u+r4),r1,6170485u);
if(zf)goto L5e27c1;
L5e277b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r7),6170493u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e27a1;
L5e2782:steps+=4;
r0=LD(u32,4,(8u+r5),6170498u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6170501u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r6<<2));
if(zf)goto L5e2799;
L5e278e:steps+=3;
r1=LD(u32,4,(0u+r0),6170510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170512u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6170518u,6170513u);r4=p;pc=t;goto out;}
L5e2796:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e2799:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6170524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6170498u;goto out_flags;}goto L5e2782;}
L5e27a1:steps+=3;
r2=LD(u32,4,(8u+r5),6170529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170532u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6170538u,6170533u);r4=p;pc=t;goto out;}
L5e27aa:steps+=4;
r0=LD(u32,4,(12u+r5),6170538u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e27bd;
L5e27b4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170548u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6170554u,6170549u);r4=p;pc=t;goto out;}
L5e27ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e27bd:steps+=1;
r1=LD(u32,4,(20u+r4),6170557u);
L5e27c1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2809;
L5e27c5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r3),6170567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2809;
L5e27cc:steps+=2;
r7=(32u+r3);

L5e27d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e27fe;
L5e27d4:steps+=3;
r0=LD(u32,4,(12u+r1),6170580u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e27fe;
L5e27db:steps+=8;
r1=LD(u32,4,(0u+r7),6170587u);
r2=LD(u32,4,(12u+r1),6170589u);
r1=LD(u32,4,(288u+r3+(r2<<2)),6170592u);
r2=LD(u32,4,(7730688u+(r1<<2)),6170599u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6170606u);
r1=LD(u32,4,(12u+r2),6170609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170612u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6170615u,6170613u);r4=p;pc=t;goto out;}
L5e27f7:steps+=2;
r1=LD(u32,4,(24u+r4),6170615u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e27fe:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6170628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6170576u;goto out_flags;}goto L5e27d0;}
L5e2809:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6170635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6170636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6170637u);r4+=4;r3=x;}
if(zf)goto L5e282d;
L5e2810:steps+=3;
r0=LD(u32,4,(12u+r1),6170640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2824;
L5e2817:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170647u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6170653u,6170648u);r4=p;pc=t;goto out;}
L5e281d:steps+=2;
r1=LD(u32,4,(12u+r4),6170653u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e2824:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170660u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6170666u,6170661u);r4=p;pc=t;goto out;}
L5e282a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e282d:steps+=4;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6170669u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6170671u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6170673u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6170679u,6170674u);r4=p;pc=t;goto out;}
L5e2837:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e283a:steps+=2;
{u32 x=LD(u32,4,r4,6170682u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6170683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6170688u:goto L5e2840;
case 6170727u:goto L5e2867;
case 6170732u:goto L5e286c;
case 6170744u:goto L5e2878;
case 6170779u:goto L5e289b;
case 6170790u:goto L5e28a6;
case 6170795u:goto L5e28ab;
case 6170810u:goto L5e28ba;
case 6170832u:goto L5e28d0;
case 6170879u:goto L5e28ff;
case 6170889u:goto L5e2909;
case 6170899u:goto L5e2913;
case 6170918u:goto L5e2926;
case 6170928u:goto L5e2930;
case 6170932u:goto L5e2934;
case 6170949u:goto L5e2945;
case 6170955u:goto L5e294b;
case 6170977u:goto L5e2961;
case 6170983u:goto L5e2967;
case 6170998u:goto L5e2976;
case 6171003u:goto L5e297b;
case 6171052u:goto L5e29ac;
case 6171062u:goto L5e29b6;
case 6171077u:goto L5e29c5;
case 6171082u:goto L5e29ca;
case 6171098u:goto L5e29da;
case 6171147u:goto L5e2a0b;
case 6171169u:goto L5e2a21;
case 6171173u:goto L5e2a25;
case 6171188u:goto L5e2a34;
case 6171192u:goto L5e2a38;
case 6171198u:goto L5e2a3e;
case 6171216u:goto L5e2a50;
case 6171229u:goto L5e2a5d;
case 6171233u:goto L5e2a61;
case 6171237u:goto L5e2a65;
case 6171276u:goto L5e2a8c;
case 6171280u:goto L5e2a90;
case 6171293u:goto L5e2a9d;
case 6171321u:goto L5e2ab9;
case 6171325u:goto L5e2abd;
case 6171345u:goto L5e2ad1;
case 6171354u:goto L5e2ada;
case 6171374u:goto L5e2aee;
case 6171376u:goto L5e2af0;
case 6171389u:goto L5e2afd;
case 6171394u:goto L5e2b02;
case 6171435u:goto L5e2b2b;
case 6171442u:goto L5e2b32;
case 6171455u:goto L5e2b3f;
case 6171462u:goto L5e2b46;
case 6171508u:goto L5e2b74;
case 6171526u:goto L5e2b86;
case 6171545u:goto L5e2b99;
case 6171562u:goto L5e2baa;
case 6171564u:goto L5e2bac;
case 6171576u:goto L5e2bb8;
case 6171582u:goto L5e2bbe;
case 6171596u:goto L5e2bcc;
case 6171615u:goto L5e2bdf;
case 6171620u:goto L5e2be4;
case 6171683u:goto L5e2c23;
case 6171693u:goto L5e2c2d;
case 6171697u:goto L5e2c31;
case 6171701u:goto L5e2c35;
case 6171703u:goto L5e2c37;
case 6171707u:goto L5e2c3b;
case 6171714u:goto L5e2c42;
case 6171720u:goto L5e2c48;
case 6171723u:goto L5e2c4b;
case 6171735u:goto L5e2c57;
case 6171742u:goto L5e2c5e;
case 6171749u:goto L5e2c65;
default:goto out_flags;}
L5e2840:steps+=14;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r1),6170691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6170694u);r4=p;}
r3=LD(u32,4,(60u+r4),6170695u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6170699u);r4=p;}
r5=LD(u32,4,(28u+r0),6170700u);
ST(u32,4,(40u+r4),r0,6170703u);
r0=LD(u32,4,(24u+r1),6170707u);
{u32 x=LD(u32,4,(20u+r1),6170710u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6170713u);r4=p;}
r6=LD(u32,4,(72u+r1),6170714u);
ST(u32,4,(60u+r4),r5,6170717u);
ST(u32,4,(48u+r4),r6,6170721u);
if(((sf^of)|zf))goto L5e2878;
L5e2867:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2878;
L5e286c:steps+=6;
{u32 x=LD(u32,4,r4,6170732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6170733u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6170739u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6170743u);r4+=4;goto out;}
L5e2878:steps+=12;
r0=LD(u32,4,(40u+r1),6170744u);
ST(u32,4,(36u+r1),r0,6170747u);
r2=LD(u32,4,(32u+r3),6170750u);
r0=LD(u32,4,(64u+r1),6170753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170756u);r4=p;}
ST(u32,4,(40u+r1),r2,6170757u);
r2=LD(u32,4,(68u+r1),6170760u);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r1),4294967295u,6170770u);
if(zf)goto L5e28ab;
L5e289b:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r3),6170785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e28ab;
L5e28a6:steps+=2;
{u32 x=r2,y=(LD(u32,4,(68u+r3),6170790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e28ba;
L5e28ab:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r1),r0,6170798u);
ST(u32,4,(60u+r1),r0,6170801u);
ST(u32,4,(16u+r6),r0,6170804u);
ST(u32,4,(20u+r6),r0,6170807u);
L5e28ba:steps+=7;
r0=LD(u32,4,(64u+r3),6170810u);
ST(u32,4,(64u+r1),r0,6170813u);
r2=LD(u32,4,(68u+r3),6170816u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r1),r2,6170821u);
{u32 x=LD(u32,4,(0u+r3),6170824u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2b32;
L5e28d0:steps+=19;
r0=LD(u32,4,(40u+r1),6170832u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6170835u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(44u+r4),r0,6170844u);
r0=LD(u32,4,(0u+r5),6170848u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6170856u);
r0=LD(u32,4,(4u+r5),6170860u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(48u+r1),6170870u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,6170873u);
if(zf)goto L5e2909;
L5e28ff:steps+=3;
ST(u32,4,(32u+r4),r6,6170879u);
ST(u32,4,(20u+r4),r7,6170883u);
goto L5e2913;
L5e2909:steps+=3;
ST(u32,4,(32u+r4),r7,6170889u);
ST(u32,4,(20u+r4),r6,6170893u);
r7=r6;
L5e2913:steps+=5;
r2=LD(u32,4,(48u+r4),6170899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r2),6170905u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6170908u);
if(((sf^of)|zf))goto L5e2abd;
L5e2926:steps+=1;
goto L5e2934;
L5e2930:steps+=1;
r0=LD(u32,4,(28u+r4),6170928u);
L5e2934:steps+=3;
{u32 x=LD(u32,4,(36u+r1),6170932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(0u+(r0<<2));
if(zf)goto L5e29ca;
L5e2945:steps+=2;
{u32 x=LD(u32,4,(40u+r1),6170949u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e297b;
L5e294b:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r1),6170957u);
r2=LD(u32,4,(0u+r0+(r5<<0)),6170960u);
r0=(0u+r2+(r7<<2));
r2=LD(u32,4,(0u+r3),6170966u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6170968u);
if(((sf^of)|zf))goto L5e2a65;
L5e2961:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r6,6170979u);
L5e2967:steps+=5;
r7=LD(u32,4,(0u+r2+(r0<<0)),6170983u);
{u32 x=LD(u32,4,(0u+r0),6170986u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6170986u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6170991u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6170991u);}
if(!zf){if(steps>=X->end){pc=6170983u;goto out_flags;}goto L5e2967;}
L5e2976:steps+=1;
goto L5e2a65;
L5e297b:steps+=18;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(16u+r4),6171010u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(8u+r1),6171023u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),6171026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6171030u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r0+(r5<<0)),6171035u);
r0=(0u+r2+(r7<<2));
r2=LD(u32,4,(0u+r3),6171041u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6171043u);
if(((sf^of)|zf))goto L5e2a65;
L5e29ac:steps+=3;
r7=LD(u32,4,(16u+r4),6171052u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r7,6171058u);
L5e29b6:steps+=5;
r7=LD(u32,4,(0u+r2+(r0<<0)),6171062u);
{u32 x=LD(u32,4,(0u+r0),6171065u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6171065u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),6171070u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6171070u);}
if(!zf){if(steps>=X->end){pc=6171062u;goto out_flags;}goto L5e29b6;}
L5e29c5:steps+=1;
goto L5e2a65;
L5e29ca:steps+=4;
{u32 x=LD(u32,4,(40u+r1),6171082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r1),6171086u);
r2=LD(u32,4,(0u+r0+(r5<<0)),6171089u);
if(zf)goto L5e2ada;
L5e29da:steps+=20;
r3=LD(u32,4,(0u+r3),6171098u);
r3=LD(u32,4,(0u+r3+(r5<<0)),6171100u);
r7=(0u+r2+(r7<<2));
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(16u+r4),6171113u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r3+(r2<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6171133u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,6171137u);
ST(u32,4,(40u+r4),r2,6171141u);
if(((sf^of)|zf))goto L5e2a38;
L5e2a0b:steps+=7;
r5=LD(u32,4,(40u+r4),6171147u);
r3=LD(u32,4,(16u+r4),6171151u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r7;
ST(u32,4,(56u+r4),r5,6171159u);
ST(u32,4,(36u+r4),r3,6171163u);
goto L5e2a25;
L5e2a21:steps+=1;
r5=LD(u32,4,(56u+r4),6171169u);
L5e2a25:steps+=5;
r5=LD(u32,4,(0u+r2+(r5<<0)),6171173u);
{u32 x=LD(u32,4,(0u+r2),6171176u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,6171176u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),6171181u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6171181u);}
if(!zf){if(steps>=X->end){pc=6171169u;goto out_flags;}goto L5e2a21;}
L5e2a34:steps+=1;
r5=LD(u32,4,(60u+r4),6171188u);
L5e2a38:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e2a5d;
L5e2a3e:steps+=5;
r2=LD(u32,4,(40u+r4),6171198u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L5e2a50:steps+=5;
r7=LD(u32,4,(0u+r0+(r2<<0)),6171216u);
ST(u32,4,(0u+r0),r7,6171219u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6171216u;goto out_flags;}goto L5e2a50;}
L5e2a5d:steps+=1;
r3=LD(u32,4,(72u+r4),6171229u);
L5e2a61:steps+=1;
r6=LD(u32,4,(24u+r4),6171233u);
L5e2a65:steps+=15;
r2=LD(u32,4,(32u+r4),6171237u);
r0=LD(u32,4,(8u+r1),6171241u);
r0=LD(u32,4,(0u+r0+(r5<<0)),6171244u);
r7=LD(u32,4,(44u+r4),6171247u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r3),6171257u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6171259u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(44u+r4),6171268u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2a9d;
L5e2a8c:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L5e2a90:steps+=5;
r5=LD(u32,4,(0u+r2+(r0<<0)),6171280u);
ST(u32,4,(0u+r0),r5,6171283u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6171280u;goto out_flags;}goto L5e2a90;}
L5e2a9d:steps+=7;
r0=LD(u32,4,(28u+r4),6171293u);
r2=LD(u32,4,(48u+r4),6171297u);
r7=LD(u32,4,(20u+r4),6171301u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6171308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6171311u);
if((sf^of)){if(steps>=X->end){pc=6170928u;goto out_flags;}goto L5e2930;}
L5e2ab9:steps+=1;
r5=LD(u32,4,(64u+r4),6171321u);
L5e2abd:steps+=8;
r0=LD(u32,4,(48u+r1),6171325u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r1),6171336u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r1),r0,6171340u);
if(!zf)goto L5e2b02;
L5e2ad1:steps+=3;
r0=LD(u32,4,(32u+r4),6171345u);
ST(u32,4,(24u+r1),r0,6171349u);
goto L5e2b2b;
L5e2ada:steps+=6;
r0=(0u+r2+(r7<<2));
r7=LD(u32,4,(16u+r4),6171357u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6171363u);
r2=LD(u32,4,(0u+r2+(r5<<0)),6171365u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6171237u;goto out_flags;}goto L5e2a65;}
L5e2aee:steps+=1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5e2af0:steps+=5;
r6=LD(u32,4,(0u+r2+(r0<<0)),6171376u);
{u32 x=LD(u32,4,(0u+r0),6171379u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6171379u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6171376u;goto out_flags;}goto L5e2af0;}
L5e2afd:steps+=1;
{if(steps>=X->end){pc=6171233u;goto out_flags;}goto L5e2a61;}
L5e2b02:steps+=16;
r2=LD(u32,4,(40u+r1),6171394u);
ST(u32,4,(24u+r1),r7,6171397u);
r0=LD(u32,4,(0u+r5+(r2<<2)),6171400u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(36u+r1),6171412u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6171415u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e2b2b:steps+=2;
r6=LD(u32,4,(52u+r4),6171435u);
ST(u32,4,(20u+r1),r0,6171439u);
L5e2b32:steps+=5;
r0=LD(u32,4,(16u+r6),6171442u);
r2=LD(u32,4,(20u+r6),6171445u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e2b46;
L5e2b3f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,6171457u);
goto L5e2b74;
L5e2b46:steps+=18;
r2=LD(u32,4,(40u+r1),6171462u);
r0=LD(u32,4,(0u+r5+(r2<<2)),6171465u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(36u+r1),6171477u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6171480u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6171499u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r6),6171502u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r6),r2,6171505u);
L5e2b74:steps+=7;
ST(u32,4,(16u+r6),r0,6171508u);
r7=LD(u32,4,(56u+r1),6171511u);
r0=LD(u32,4,(60u+r1),6171514u);
r2=r7;
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e2be4;
L5e2b86:steps+=6;
r0=LD(u32,4,(56u+r3),6171526u);
r2=LD(u32,4,(60u+r3),6171529u);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2c57;
L5e2b99:steps+=5;
ST(u32,4,(56u+r1),r0,6171545u);
ST(u32,4,(60u+r1),r2,6171548u);
r0=LD(u32,4,(20u+r6),6171551u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e2c57;
L5e2baa:steps+=1;
if(!((sf^of)|zf))goto L5e2bb8;
L5e2bac:steps+=3;
r2=LD(u32,4,(16u+r6),6171564u);
{u32 x=r2,y=(LD(u32,4,(56u+r1),6171567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e2c57;
L5e2bb8:steps+=2;
{u32 x=LD(u32,4,(48u+r3),6171576u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2bcc;
L5e2bbe:steps+=4;
r0=LD(u32,4,(56u+r1),6171582u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6171585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r1),6171588u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6171588u);}
goto L5e2c57;
L5e2bcc:steps+=7;
r2=LD(u32,4,(16u+r6),6171596u);
{u32 x=r2,y=(LD(u32,4,(56u+r1),6171599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r1),6171602u);
{u32 x=LD(u32,4,(24u+r1),6171605u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,6171605u);}
r2=LD(u32,4,(24u+r1),6171608u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2c57;
L5e2bdf:steps+=2;
ST(u32,4,(24u+r1),r0,6171615u);
goto L5e2c57;
L5e2be4:steps+=25;
r0=LD(u32,4,(40u+r1),6171620u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6171623u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r1),6171633u);
r6=r0;
r0=LD(u32,4,(0u+r5+(r2<<2)),6171638u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r1),6171659u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r1),r0,6171662u);
ST(u32,4,(60u+r1),r2,6171665u);
r0=LD(u32,4,(56u+r3),6171668u);
r2=LD(u32,4,(60u+r3),6171671u);
r6=r0;
{u32 x=r6,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2c57;
L5e2c23:steps+=4;
r6=LD(u32,4,(56u+r1),6171683u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r1),6171688u);
if(!zf)goto L5e2c31;
L5e2c2d:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2c57;
L5e2c31:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e2c4b;
L5e2c35:steps+=1;
if(!((sf^of)|zf))goto L5e2c3b;
L5e2c37:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e2c4b;
L5e2c3b:steps+=3;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(56u+r3),6171709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e2c4b;
L5e2c42:steps+=2;
{u32 x=LD(u32,4,(48u+r3),6171714u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2c4b;
L5e2c48:steps+=1;
{u32 x=LD(u32,4,(20u+r1),6171720u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,6171720u);}
L5e2c4b:steps+=4;
r0=LD(u32,4,(56u+r3),6171723u);
ST(u32,4,(56u+r1),r0,6171726u);
r2=LD(u32,4,(60u+r3),6171729u);
ST(u32,4,(60u+r1),r2,6171732u);
L5e2c57:steps+=3;
{u32 x=LD(u32,4,(48u+r3),6171735u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6171739u);r4+=4;r7=x;}
if(zf)goto L5e2c65;
L5e2c5e:steps+=1;
ST(u32,4,(32u+r1),1u,6171742u);
L5e2c65:steps+=6;
{u32 x=LD(u32,4,r4,6171749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6171750u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6171753u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6171757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6171760u:goto L5e2c70;
case 6171771u:goto L5e2c7b;
case 6171776u:goto L5e2c80;
case 6171780u:goto L5e2c84;
case 6171787u:goto L5e2c8b;
case 6171792u:goto L5e2c90;
case 6171818u:goto L5e2caa;
case 6171820u:goto L5e2cac;
case 6171825u:goto L5e2cb1;
case 6171832u:goto L5e2cb8;
default:goto out_flags;}
L5e2c70:steps+=4;
r0=LD(u32,4,(24u+r1),6171760u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r1),6171766u);
if(((sf^of)|zf))goto L5e2cb8;
L5e2c7b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r1),6171771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e2cb8;
L5e2c80:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2cb1;
L5e2c84:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r2),6171782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2cac;
L5e2c8b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6171788u);r4=p;}
r1=(0u+r1);
L5e2c90:steps+=9;
r7=LD(u32,4,(8u+r1),6171792u);
r3=LD(u32,4,(24u+r1),6171795u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6171798u);
r7=(0u+r7+(r3<<2));
r3=LD(u32,4,(12u+r1),6171804u);
ST(u32,4,(0u+r3+(r0<<2)),r7,6171807u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6171813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6171792u;goto out_flags;}goto L5e2c90;}
L5e2caa:steps+=2;
{u32 x=LD(u32,4,r4,6171818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6171819u);r4+=4;r3=x;}
L5e2cac:steps+=2;
r0=LD(u32,4,(12u+r1),6171820u);
ST(u32,4,(0u+r6),r0,6171823u);
L5e2cb1:steps+=3;
r0=LD(u32,4,(20u+r1),6171825u);
{u32 x=r0,y=(LD(u32,4,(24u+r1),6171828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6171831u);r4+=4;goto out;}
L5e2cb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6171834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6171840u:goto L5e2cc0;
case 6171844u:goto L5e2cc4;
case 6171854u:goto L5e2cce;
case 6171860u:goto L5e2cd4;
default:goto out_flags;}
L5e2cc0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2cd4;
L5e2cc4:steps+=4;
r2=LD(u32,4,(24u+r0),6171844u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r0),6171849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2cd4;
L5e2cce:steps+=2;
r0=4294967165u;
{pc=LD(u32,4,r4,6171859u);r4+=4;goto out;}
L5e2cd4:steps+=3;
{u32 x=LD(u32,4,(24u+r0),6171860u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r0),z,6171860u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6171865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6171872u:goto L5e2ce0;
case 6171881u:goto L5e2ce9;
default:goto out_flags;}
L5e2ce0:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6171872u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6171874u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6171881u,6171876u);r4=p;pc=t;goto out;}
L5e2ce9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6171884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6171888u:goto L5e2cf0;
case 6171899u:goto L5e2cfb;
case 6171913u:goto L5e2d09;
case 6171919u:goto L5e2d0f;
case 6171926u:goto L5e2d16;
case 6171930u:goto L5e2d1a;
case 6171936u:goto L5e2d20;
case 6171947u:goto L5e2d2b;
case 6171953u:goto L5e2d31;
case 6171956u:goto L5e2d34;
case 6171962u:goto L5e2d3a;
case 6171969u:goto L5e2d41;
case 6171970u:goto L5e2d42;
case 6171981u:goto L5e2d4d;
case 6171984u:goto L5e2d50;
case 6171995u:goto L5e2d5b;
case 6172002u:goto L5e2d62;
case 6172011u:goto L5e2d6b;
default:goto out_flags;}
L5e2cf0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6171888u);r4=p;}
r5=LD(u32,4,(8u+r4),6171889u);
{u32 x=LD(u32,4,(12u+r5),6171893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2d6b;
L5e2cfb:steps+=6;
{u32 x=LD(u32,4,(8u+r5),6171899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6171903u);r4=p;}
r6=LD(u32,4,(0u+r5),6171904u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6171907u);r4=p;}
r7=LD(u32,4,(4u+r5),6171908u);
if(!zf)goto L5e2d16;
L5e2d09:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6171913u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6171919u,6171914u);r4=p;pc=t;goto out;}
L5e2d0f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6171922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6171923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6171924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6171925u);r4+=4;goto out;}
L5e2d16:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2d42;
L5e2d1a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171930u);r4=p;}
goto L5e2d20;
L5e2d20:steps+=5;
r3=r6;
r0=LD(u32,4,(0u+r3),6171938u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r6),6171942u);
if(zf)goto L5e2d34;
L5e2d2b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171947u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6171953u,6171948u);r4=p;pc=t;goto out;}
L5e2d31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e2d34:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6171956u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6171962u,6171957u);r4=p;pc=t;goto out;}
L5e2d3a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6171936u;goto out_flags;}goto L5e2d20;}
L5e2d41:steps+=1;
{u32 x=LD(u32,4,r4,6171969u);r4+=4;r3=x;}
L5e2d42:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),0u,6171972u);
if(zf)goto L5e2d62;
L5e2d4d:steps+=1;
r1=(0u+r1);
L5e2d50:steps+=4;
r0=r7;
r7=LD(u32,4,(12u+r7),6171986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6171989u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6171995u,6171990u);r4=p;pc=t;goto out;}
L5e2d5b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6171984u;goto out_flags;}goto L5e2d50;}
L5e2d62:steps+=3;
{u32 x=LD(u32,4,r4,6172002u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),0u,6172003u);
{u32 x=LD(u32,4,r4,6172010u);r4+=4;r6=x;}
L5e2d6b:steps+=2;
{u32 x=LD(u32,4,r4,6172011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6172012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172016u:goto L5e2d70;
case 6172029u:goto L5e2d7d;
default:goto out_flags;}
L5e2d70:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172016u);r4=p;}
ST(u32,4,(12u+r0),1u,6172017u);
{u32 t=6171888u,p=r4-4;ST(u32,4,p,6172029u,6172024u);r4=p;pc=t;goto out;}
L5e2d7d:steps+=2;
{u32 x=LD(u32,4,r4,6172029u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6172030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172032u:goto L5e2d80;
case 6172043u:goto L5e2d8b;
case 6172053u:goto L5e2d95;
case 6172062u:goto L5e2d9e;
case 6172084u:goto L5e2db4;
case 6172091u:goto L5e2dbb;
case 6172106u:goto L5e2dca;
case 6172108u:goto L5e2dcc;
case 6172114u:goto L5e2dd2;
case 6172122u:goto L5e2dda;
default:goto out_flags;}
L5e2d80:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6172032u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6172032u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172036u);r4=p;}
r6=LD(u32,4,(0u+r3),6172037u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2db4;
L5e2d8b:steps+=4;
r0=LD(u32,4,(12u+r6),6172043u);
ST(u32,4,(0u+r3),r0,6172046u);
{u32 x=LD(u32,4,(4u+r6),6172048u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e2dda;
L5e2d95:steps+=4;
r1=LD(u32,4,(0u+r6),6172053u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172056u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6172062u,6172057u);r4=p;pc=t;goto out;}
L5e2d9e:steps+=8;
ST(u32,4,(4u+r6),r7,6172062u);
ST(u32,4,(0u+r6),r0,6172065u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),1u,6172070u);
ST(u32,4,(12u+r6),r3,6172077u);
r0=r6;
{u32 x=LD(u32,4,r4,6172082u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6172083u);r4+=4;goto out;}
L5e2db4:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6172084u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6172091u,6172086u);r4=p;pc=t;goto out;}
L5e2dbb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r0=16u;
if((sf^of))goto L5e2dcc;
L5e2dca:steps+=1;
r0=r7;
L5e2dcc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172108u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6172114u,6172109u);r4=p;pc=t;goto out;}
L5e2dd2:steps+=3;
ST(u32,4,(4u+r6),r7,6172114u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6172120u);
L5e2dda:steps+=5;
ST(u32,4,(8u+r6),1u,6172122u);
ST(u32,4,(12u+r6),r3,6172129u);
r0=r6;
{u32 x=LD(u32,4,r4,6172134u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6172135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172144u:goto L5e2df0;
case 6172155u:goto L5e2dfb;
case 6172163u:goto L5e2e03;
case 6172170u:goto L5e2e0a;
case 6172173u:goto L5e2e0d;
default:goto out_flags;}
L5e2df0:steps+=4;
r0=LD(u32,4,(4u+r1),6172144u);
{u32 x=LD(u32,4,(8u+r1),6172147u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6172147u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2e03;
L5e2dfb:steps+=3;
r2=LD(u32,4,(12u+r0),6172155u);
ST(u32,4,(4u+r1),r2,6172158u);
goto L5e2e0d;
L5e2e03:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6172163u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6172170u,6172165u);r4=p;pc=t;goto out;}
L5e2e0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e2e0d:steps+=4;
ST(u32,4,(4u+r0),0u,6172173u);
ST(u32,4,(8u+r0),0u,6172180u);
ST(u32,4,(12u+r0),0u,6172187u);
{pc=LD(u32,4,r4,6172194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172208u:goto L5e2e30;
case 6172217u:goto L5e2e39;
case 6172226u:goto L5e2e42;
default:goto out_flags;}
L5e2e30:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172209u);r4=p;}
r3=r0;
{u32 t=6172032u,p=r4-4;ST(u32,4,p,6172217u,6172212u);r4=p;pc=t;goto out;}
L5e2e39:steps+=3;
r1=r3;
r6=r0;
{u32 t=6172144u,p=r4-4;ST(u32,4,p,6172226u,6172221u);r4=p;pc=t;goto out;}
L5e2e42:steps+=4;
ST(u32,4,(0u+r0),r6,6172226u);
{u32 x=LD(u32,4,r4,6172228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6172229u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6172230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172240u:goto L5e2e50;
case 6172248u:goto L5e2e58;
case 6172257u:goto L5e2e61;
case 6172265u:goto L5e2e69;
default:goto out_flags;}
L5e2e50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172240u);r4=p;}
r6=LD(u32,4,(0u+r0),6172241u);
{u32 x=LD(u32,4,(4u+r6),6172243u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e2e69;
L5e2e58:steps+=4;
r1=LD(u32,4,(0u+r6),6172248u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172250u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6172251u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6172257u,6172252u);r4=p;pc=t;goto out;}
L5e2e61:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6172260u);
ST(u32,4,(4u+r6),r7,6172262u);
L5e2e69:steps+=2;
{u32 x=LD(u32,4,r4,6172265u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6172266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172272u:goto L5e2e70;
default:goto out_flags;}
L5e2e70:steps+=3;
r0=LD(u32,4,(0u+r0),6172272u);
{u32 x=LD(u32,4,(8u+r0),6172274u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6172274u);}
{pc=LD(u32,4,r4,6172278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172288u:goto L5e2e80;
case 6172292u:goto L5e2e84;
case 6172299u:goto L5e2e8b;
case 6172306u:goto L5e2e92;
default:goto out_flags;}
L5e2e80:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2e92;
L5e2e84:steps+=2;
r0=r1;
{u32 t=6172272u,p=r4-4;ST(u32,4,p,6172299u,6172294u);r4=p;pc=t;goto out;}
L5e2e8b:steps+=3;
r1=LD(u32,4,(12u+r1),6172299u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6172292u;goto out_flags;}goto L5e2e84;}
L5e2e92:steps+=1;
{pc=LD(u32,4,r4,6172306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172320u:goto L5e2ea0;
case 6172333u:goto L5e2ead;
case 6172336u:goto L5e2eb0;
case 6172346u:goto L5e2eba;
case 6172350u:goto L5e2ebe;
case 6172355u:goto L5e2ec3;
case 6172357u:goto L5e2ec5;
case 6172382u:goto L5e2ede;
case 6172389u:goto L5e2ee5;
default:goto out_flags;}
L5e2ea0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172322u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2ede;
L5e2ead:steps+=1;
r1=(0u+r1);
L5e2eb0:steps+=3;
r0=LD(u32,4,(0u+r6),6172336u);
r1=LD(u32,4,(12u+r0),6172338u);
{u32 t=6172144u,p=r4-4;ST(u32,4,p,6172346u,6172341u);r4=p;pc=t;goto out;}
L5e2eba:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2ec3;
L5e2ebe:steps+=2;
ST(u32,4,(12u+r7),r0,6172350u);
goto L5e2ec5;
L5e2ec3:steps+=1;
r3=r0;
L5e2ec5:steps+=10;
r1=LD(u32,4,(0u+r6),6172357u);
ST(u32,4,(0u+r0),r1,6172359u);
r2=LD(u32,4,(4u+r6),6172361u);
ST(u32,4,(4u+r0),r2,6172364u);
r1=LD(u32,4,(8u+r6),6172367u);
ST(u32,4,(8u+r0),r1,6172370u);
r6=LD(u32,4,(12u+r6),6172373u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf){if(steps>=X->end){pc=6172336u;goto out_flags;}goto L5e2eb0;}
L5e2ede:steps+=2;
r1=r3;
{u32 t=6172288u,p=r4-4;ST(u32,4,p,6172389u,6172384u);r4=p;pc=t;goto out;}
L5e2ee5:steps+=5;
{u32 x=LD(u32,4,r4,6172389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6172390u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6172393u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6172394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172400u:goto L5e2ef0;
case 6172419u:goto L5e2f03;
case 6172426u:goto L5e2f0a;
case 6172435u:goto L5e2f13;
case 6172443u:goto L5e2f1b;
case 6172447u:goto L5e2f1f;
case 6172451u:goto L5e2f23;
case 6172458u:goto L5e2f2a;
case 6172473u:goto L5e2f39;
case 6172495u:goto L5e2f4f;
case 6172517u:goto L5e2f65;
case 6172552u:goto L5e2f88;
case 6172561u:goto L5e2f91;
case 6172565u:goto L5e2f95;
case 6172569u:goto L5e2f99;
default:goto out_flags;}
L5e2ef0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172403u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r7),6172406u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172408u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6172413u);
if(zf)goto L5e2f13;
L5e2f03:steps+=3;
r1=LD(u32,4,(8u+r6),6172419u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e2f1b;
L5e2f0a:steps+=4;
r6=LD(u32,4,(12u+r6),6172426u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6172419u;goto out_flags;}goto L5e2f03;}
L5e2f13:steps+=5;
{u32 x=LD(u32,4,r4,6172435u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6172438u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6172442u);r4+=4;goto out;}
L5e2f1b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6172435u;goto out_flags;}goto L5e2f13;}
L5e2f1f:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e2f4f;
L5e2f23:steps+=3;
r1=LD(u32,4,(12u+r6),6172451u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2f39;
L5e2f2a:steps+=6;
ST(u32,4,(0u+r7),r1,6172458u);
ST(u32,4,(12u+r6),0u,6172460u);
{u32 x=LD(u32,4,r4,6172467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6172468u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6172472u);r4+=4;goto out;}
L5e2f39:steps+=7;
r1=LD(u32,4,(20u+r4),6172473u);
{u32 x=LD(u32,4,r4,6172477u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),0u,6172478u);
ST(u32,4,(0u+r7),0u,6172484u);
{u32 x=LD(u32,4,r4,6172490u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6172494u);r4+=4;goto out;}
L5e2f4f:steps+=8;
r2=LD(u32,4,(0u+r6),6172495u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6172499u);r4=p;}
r5=LD(u32,4,(4u+r6),6172500u);
ST(u32,4,(12u+r4),r1,6172503u);
r1=LD(u32,4,(12u+r2),6172507u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6172144u,p=r4-4;ST(u32,4,p,6172517u,6172512u);r4=p;pc=t;goto out;}
L5e2f65:steps+=13;
ST(u32,4,(0u+r7),r0,6172517u);
r1=LD(u32,4,(0u+r6),6172519u);
ST(u32,4,(0u+r0),r1,6172521u);
r2=LD(u32,4,(0u+r7),6172523u);
r1=LD(u32,4,(12u+r4),6172525u);
ST(u32,4,(4u+r2),r5,6172529u);
r0=LD(u32,4,(0u+r7),6172532u);
ST(u32,4,(8u+r0),r1,6172534u);
r0=LD(u32,4,(12u+r6),6172537u);
r2=LD(u32,4,(0u+r7),6172540u);
ST(u32,4,(12u+r2),r0,6172542u);
r0=LD(u32,4,(0u+r7),6172545u);
{u32 t=6172272u,p=r4-4;ST(u32,4,p,6172552u,6172547u);r4=p;pc=t;goto out;}
L5e2f88:steps+=4;
r0=LD(u32,4,(24u+r4),6172552u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6172558u);r4+=4;r5=x;}
if(zf)goto L5e2f99;
L5e2f91:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r0),6172561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e2f99;
L5e2f95:steps+=2;
r1=LD(u32,4,(0u+r7),6172565u);
ST(u32,4,(0u+r0),r1,6172567u);
L5e2f99:steps+=7;
r0=LD(u32,4,(12u+r4),6172569u);
ST(u32,4,(8u+r6),r3,6172573u);
ST(u32,4,(12u+r6),0u,6172576u);
{u32 x=LD(u32,4,r4,6172583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6172584u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6172588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172592u:goto L5e2fb0;
case 6172603u:goto L5e2fbb;
case 6172616u:goto L5e2fc8;
case 6172635u:goto L5e2fdb;
default:goto out_flags;}
L5e2fb0:steps+=4;
r1=LD(u32,4,(0u+r2),6172592u);
{u32 x=LD(u32,4,(8u+r1),6172594u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6172594u);}
r0=LD(u32,4,(12u+r1),6172598u);
if(!zf)goto L5e2fc8;
L5e2fbb:steps+=6;
{u32 x=LD(u32,4,(8u+r0),6172603u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6172603u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172607u);r4=p;}
r7=LD(u32,4,(0u+r0),6172608u);
ST(u32,4,(12u+r1),r7,6172610u);
ST(u32,4,(0u+r0),r1,6172613u);
{u32 x=LD(u32,4,r4,6172615u);r4+=4;r7=x;}
L5e2fc8:steps+=6;
r1=LD(u32,4,(4u+r0),6172616u);
{u32 x=LD(u32,4,(8u+r0),6172619u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6172619u);}
ST(u32,4,(12u+r2),r1,6172623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6172626u);r4=p;}
ST(u32,4,(4u+r0),r2,6172627u);
{u32 t=6171888u,p=r4-4;ST(u32,4,p,6172635u,6172630u);r4=p;pc=t;goto out;}
L5e2fdb:steps+=2;
{u32 x=LD(u32,4,r4,6172635u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6172636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172640u:goto L5e2fe0;
case 6172644u:goto L5e2fe4;
case 6172645u:goto L5e2fe5;
case 6172653u:goto L5e2fed;
case 6172659u:goto L5e2ff3;
case 6172660u:goto L5e2ff4;
default:goto out_flags;}
L5e2fe0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2ff4;
L5e2fe4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172644u);r4=p;}
L5e2fe5:steps+=2;
r6=LD(u32,4,(12u+r2),6172645u);
{u32 t=6172592u,p=r4-4;ST(u32,4,p,6172653u,6172648u);r4=p;pc=t;goto out;}
L5e2fed:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(!zf){if(steps>=X->end){pc=6172645u;goto out_flags;}goto L5e2fe5;}
L5e2ff3:steps+=1;
{u32 x=LD(u32,4,r4,6172659u);r4+=4;r6=x;}
L5e2ff4:steps+=1;
{pc=LD(u32,4,r4,6172660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172672u:goto L5e3000;
case 6172679u:goto L5e3007;
case 6172680u:goto L5e3008;
case 6172687u:goto L5e300f;
case 6172699u:goto L5e301b;
case 6172705u:goto L5e3021;
case 6172708u:goto L5e3024;
case 6172715u:goto L5e302b;
default:goto out_flags;}
L5e3000:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172674u);r4=p;}
r7=r1;
if(zf)goto L5e302b;
L5e3007:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172679u);r4=p;}
L5e3008:steps+=3;
r1=LD(u32,4,(8u+r0),6172680u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e3024;
L5e300f:steps+=4;
r6=LD(u32,4,(12u+r0),6172687u);
r2=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6172592u,p=r4-4;ST(u32,4,p,6172699u,6172694u);r4=p;pc=t;goto out;}
L5e301b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6172680u;goto out_flags;}goto L5e3008;}
L5e3021:steps+=3;
{u32 x=LD(u32,4,r4,6172705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6172706u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6172707u);r4+=4;goto out;}
L5e3024:steps+=3;
{u32 x=LD(u32,4,(4u+r0),6172708u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6172708u);}
{u32 x=LD(u32,4,(8u+r0),6172711u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6172711u);}
{u32 x=LD(u32,4,r4,6172714u);r4+=4;r6=x;}
L5e302b:steps+=2;
{u32 x=LD(u32,4,r4,6172715u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6172716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172720u:goto L5e3030;
case 6172724u:goto L5e3034;
case 6172725u:goto L5e3035;
case 6172732u:goto L5e303c;
case 6172736u:goto L5e3040;
case 6172745u:goto L5e3049;
default:goto out_flags;}
L5e3030:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3035;
L5e3034:steps+=1;
{pc=LD(u32,4,r4,6172724u);r4+=4;goto out;}
L5e3035:steps+=3;
r1=LD(u32,4,(12u+r0),6172725u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3049;
L5e303c:steps+=1;
r4=(0u+r4);
L5e3040:steps+=4;
r0=r1;
r1=LD(u32,4,(12u+r0),6172738u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6172736u;goto out_flags;}goto L5e3040;}
L5e3049:steps+=1;
{pc=LD(u32,4,r4,6172745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172752u:goto L5e3050;
case 6172756u:goto L5e3054;
case 6172762u:goto L5e305a;
case 6172768u:goto L5e3060;
case 6172777u:goto L5e3069;
case 6172785u:goto L5e3071;
default:goto out_flags;}
L5e3050:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3071;
L5e3054:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6172756u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3069;
L5e305a:steps+=1;
r3=(0u+r3);
L5e3060:steps+=3;
r1=LD(u32,4,(12u+r1),6172768u);
{u32 x=LD(u32,4,(12u+r1),6172771u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6172768u;goto out_flags;}goto L5e3060;}
L5e3069:steps+=2;
ST(u32,4,(12u+r1),r0,6172777u);
{pc=6172720u;goto out_flags;}
L5e3071:steps+=1;
{pc=LD(u32,4,r4,6172785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172800u:goto L5e3080;
case 6172805u:goto L5e3085;
case 6172833u:goto L5e30a1;
default:goto out_flags;}
L5e3080:steps+=2;
{u32 x=r1,y=(LD(u32,4,(12u+r0),6172800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e30a1;
L5e3085:steps+=9;
r1=LD(u32,4,(0u+r0),6172805u);
r2=LD(u32,4,(8u+r1),6172807u);
ST(u32,4,(4u+r0),r1,6172810u);
ST(u32,4,(16u+r0),r2,6172813u);
r2=LD(u32,4,(0u+r1),6172816u);
r1=LD(u32,4,(4u+r1),6172818u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6172821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),0u,6172823u);
ST(u32,4,(8u+r0),r1,6172830u);
L5e30a1:steps+=1;
{pc=LD(u32,4,r4,6172833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e30b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172848u:goto L5e30b0;
case 6172853u:goto L5e30b5;
case 6172864u:goto L5e30c0;
case 6172906u:goto L5e30ea;
case 6172907u:goto L5e30eb;
default:goto out_flags;}
L5e30b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r0),6172848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e30eb;
L5e30b5:steps+=3;
r2=LD(u32,4,(12u+r0),6172853u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172856u);r4=p;}
r4=(0u+r4);
L5e30c0:steps+=16;
r1=LD(u32,4,(4u+r0),6172864u);
r7=LD(u32,4,(8u+r1),6172867u);
r1=LD(u32,4,(12u+r1),6172870u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r0),r7,6172875u);
r2=r7;
r7=LD(u32,4,(8u+r1),6172880u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r1,6172885u);
ST(u32,4,(16u+r0),r7,6172888u);
r7=LD(u32,4,(0u+r1),6172891u);
r1=LD(u32,4,(4u+r1),6172893u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6172896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6172898u);
{u32 x=r6,y=(LD(u32,4,(16u+r0),6172901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6172864u;goto out_flags;}goto L5e30c0;}
L5e30ea:steps+=1;
{u32 x=LD(u32,4,r4,6172906u);r4+=4;r7=x;}
L5e30eb:steps+=1;
{pc=LD(u32,4,r4,6172907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e30f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172912u:goto L5e30f0;
case 6172932u:goto L5e3104;
case 6172959u:goto L5e311f;
default:goto out_flags;}
L5e30f0:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r1,6172916u);
ST(u32,4,(4u+r0),r1,6172918u);
ST(u32,4,(8u+r0),r1,6172921u);
ST(u32,4,(12u+r0),r1,6172924u);
ST(u32,4,(16u+r0),r1,6172927u);
if(zf)goto L5e311f;
L5e3104:steps+=11;
ST(u32,4,(12u+r0),r1,6172932u);
r1=LD(u32,4,(8u+r2),6172935u);
ST(u32,4,(0u+r0),r2,6172938u);
ST(u32,4,(4u+r0),r2,6172940u);
ST(u32,4,(16u+r0),r1,6172943u);
r1=LD(u32,4,(0u+r2),6172946u);
r2=LD(u32,4,(4u+r2),6172948u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6172951u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,6172953u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6172958u);r4+=4;goto out;}
L5e311f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6172962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6172976u:goto L5e3130;
case 6172993u:goto L5e3141;
case 6172996u:goto L5e3144;
case 6173001u:goto L5e3149;
case 6173022u:goto L5e315e;
default:goto out_flags;}
L5e3130:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6172976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6172977u);r4=p;}
r3=r1;
r6=22u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6172985u);r4=p;}
r1=r6;
{u32 t=6172800u,p=r4-4;ST(u32,4,p,6172993u,6172988u);r4=p;pc=t;goto out;}
L5e3141:steps+=1;
r7=(4294967278u+r6);
L5e3144:steps+=1;
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173001u,6172996u);r4=p;pc=t;goto out;}
L5e3149:steps+=7;
r1=LD(u32,4,(8u+r0),6173001u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6173004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967295u+r1+(r6<<0)),((r3>>0)&255u),6173010u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6172996u;goto out_flags;}goto L5e3144;}
L5e315e:steps+=4;
{u32 x=LD(u32,4,r4,6173022u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6173024u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6173025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173040u:goto L5e3170;
case 6173048u:goto L5e3178;
case 6173053u:goto L5e317d;
default:goto out_flags;}
L5e3170:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173040u);r4=p;}
r6=r1;
{u32 t=6172800u,p=r4-4;ST(u32,4,p,6173048u,6173043u);r4=p;pc=t;goto out;}
L5e3178:steps+=1;
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173053u,6173048u);r4=p;pc=t;goto out;}
L5e317d:steps+=5;
r1=LD(u32,4,(8u+r0),6173053u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6173056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6173059u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6173062u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173072u:goto L5e3190;
case 6173081u:goto L5e3199;
case 6173086u:goto L5e319e;
case 6173105u:goto L5e31b1;
case 6173126u:goto L5e31c6;
case 6173150u:goto L5e31de;
default:goto out_flags;}
L5e3190:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6173073u);r4=p;}
r6=r1;
{u32 t=6172800u,p=r4-4;ST(u32,4,p,6173081u,6173076u);r4=p;pc=t;goto out;}
L5e3199:steps+=1;
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173086u,6173081u);r4=p;pc=t;goto out;}
L5e319e:steps+=5;
r1=LD(u32,4,(8u+r0),6173086u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6173089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u8,1,(4294967295u+r1+(r6<<0)),6173095u);
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173105u,6173100u);r4=p;pc=t;goto out;}
L5e31b1:steps+=7;
r1=LD(u32,4,(8u+r0),6173105u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6173108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6173113u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173126u,6173121u);r4=p;pc=t;goto out;}
L5e31c6:steps+=7;
r2=LD(u32,4,(8u+r0),6173126u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6173129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(4294967295u+r2+(r6<<0)),6173135u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173150u,6173145u);r4=p;pc=t;goto out;}
L5e31de:steps+=8;
r2=LD(u32,4,(8u+r0),6173150u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6173153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(0u+r2+(r6<<0)),6173156u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6173165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e31f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173168u:goto L5e31f0;
case 6173199u:goto L5e320f;
case 6173200u:goto L5e3210;
case 6173205u:goto L5e3215;
case 6173228u:goto L5e322c;
case 6173233u:goto L5e3231;
case 6173383u:goto L5e32c7;
default:goto out_flags;}
L5e31f0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6173171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6173178u);
r0=LD(u32,4,(16u+r4),6173182u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173186u);r4=p;}
r6=6u;
r1=r6;
{u32 t=6172800u,p=r4-4;ST(u32,4,p,6173199u,6173194u);r4=p;pc=t;goto out;}
L5e320f:steps+=1;

L5e3210:steps+=1;
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173205u,6173200u);r4=p;pc=t;goto out;}
L5e3215:steps+=8;
r2=LD(u32,4,(8u+r0),6173205u);
r1=r6;
{u32 x=r1,y=(LD(u32,4,(12u+r0),6173210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6173219u)))<<0)&255u);
ST(u8,1,(4294967293u+r4+(r6<<0)),((r1>>0)&255u),6173222u);
if((sf^of)){if(steps>=X->end){pc=6173200u;goto out_flags;}goto L5e3210;}
L5e322c:steps+=1;
{u32 t=6172848u,p=r4-4;ST(u32,4,p,6173233u,6173228u);r4=p;pc=t;goto out;}
L5e3231:steps+=54;
{u32 x=r6,y=(LD(u32,4,(12u+r0),6173233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r0),6173236u);
r0=LD(u8,1,(0u+r6+(r2<<0)),6173239u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6173244u;if(X->exec(X->cpu,89,622770257920ull,73014444032ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173244u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u8,1,(10u+r4),6173253u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(9u+r4),6173263u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173270u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173270u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(8u+r4),6173280u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173287u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173287u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r4),6173297u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173304u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173304u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(6u+r4),6173314u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173321u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173321u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(5u+r4),6173331u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173338u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173338u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(4u+r4),6173348u);
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6173355u;if(X->exec(X->cpu,89,1722281885696ull,347892350976ull,17179869192ull)){X->fault=3;*X->steps=steps;return 6173355u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r1=LD(u32,4,(12u+r4),6173369u);
r2=r6;
{u32 x=LD(u32,4,r4,6173375u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6173383u,6173378u);r4=p;pc=t;goto out;}
L5e32c7:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e32d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173392u:goto L5e32d0;
case 6173405u:goto L5e32dd;
case 6173418u:goto L5e32ea;
default:goto out_flags;}
L5e32d0:steps+=4;
r2=LD(u32,4,(0u+r0),6173392u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173405u,6173400u);r4=p;pc=t;goto out;}
L5e32dd:steps+=3;
r1=4u;
r0=(0u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6173418u,6173413u);r4=p;pc=t;goto out;}
L5e32ea:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173440u:goto L5e3300;
case 6173453u:goto L5e330d;
case 6173466u:goto L5e331a;
default:goto out_flags;}
L5e3300:steps+=4;
r2=LD(u32,4,(0u+r0),6173440u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173453u,6173448u);r4=p;pc=t;goto out;}
L5e330d:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6173466u,6173461u);r4=p;pc=t;goto out;}
L5e331a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173488u:goto L5e3330;
case 6173501u:goto L5e333d;
case 6173514u:goto L5e334a;
default:goto out_flags;}
L5e3330:steps+=4;
r2=LD(u32,4,(0u+r0),6173488u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173501u,6173496u);r4=p;pc=t;goto out;}
L5e333d:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6173514u,6173509u);r4=p;pc=t;goto out;}
L5e334a:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173536u:goto L5e3360;
case 6173549u:goto L5e336d;
case 6173562u:goto L5e337a;
default:goto out_flags;}
L5e3360:steps+=4;
r2=LD(u32,4,(0u+r0),6173536u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173549u,6173544u);r4=p;pc=t;goto out;}
L5e336d:steps+=3;
r1=5u;
r0=(0u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6173562u,6173557u);r4=p;pc=t;goto out;}
L5e337a:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173584u:goto L5e3390;
case 6173597u:goto L5e339d;
case 6173606u:goto L5e33a6;
default:goto out_flags;}
L5e3390:steps+=4;
r2=LD(u32,4,(0u+r0),6173584u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173597u,6173592u);r4=p;pc=t;goto out;}
L5e339d:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6173600u);r4=p;}
{u32 t=6173168u,p=r4-4;ST(u32,4,p,6173606u,6173601u);r4=p;pc=t;goto out;}
L5e33a6:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e33b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173616u:goto L5e33b0;
case 6173629u:goto L5e33bd;
case 6173642u:goto L5e33ca;
default:goto out_flags;}
L5e33b0:steps+=4;
r2=LD(u32,4,(0u+r0),6173616u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173629u,6173624u);r4=p;pc=t;goto out;}
L5e33bd:steps+=3;
r1=14u;
r0=(0u+r4);
{u32 t=6173072u,p=r4-4;ST(u32,4,p,6173642u,6173637u);r4=p;pc=t;goto out;}
L5e33ca:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e33d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173648u:goto L5e33d0;
case 6173661u:goto L5e33dd;
case 6173674u:goto L5e33ea;
default:goto out_flags;}
L5e33d0:steps+=4;
r2=LD(u32,4,(0u+r0),6173648u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6173661u,6173656u);r4=p;pc=t;goto out;}
L5e33dd:steps+=3;
r1=18u;
r0=(0u+r4);
{u32 t=6173072u,p=r4-4;ST(u32,4,p,6173674u,6173669u);r4=p;pc=t;goto out;}
L5e33ea:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6173677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e33f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173680u:goto L5e33f0;
case 6173690u:goto L5e33fa;
case 6173720u:goto L5e3418;
default:goto out_flags;}
L5e33f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173680u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6173681u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6173683u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6173690u,6173685u);r4=p;pc=t;goto out;}
L5e33fa:steps+=10;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6173694u);
ST(u32,4,(8u+r6),r0,6173697u);
ST(u32,4,(12u+r6),r0,6173700u);
ST(u32,4,(16u+r6),r0,6173703u);
ST(u32,4,(20u+r6),r0,6173706u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6173712u);
{u32 t=6171872u,p=r4-4;ST(u32,4,p,6173720u,6173715u);r4=p;pc=t;goto out;}
L5e3418:steps+=4;
ST(u32,4,(0u+r6),r0,6173720u);
r0=r6;
{u32 x=LD(u32,4,r4,6173724u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173728u:goto L5e3420;
case 6173735u:goto L5e3427;
case 6173740u:goto L5e342c;
case 6173747u:goto L5e3433;
case 6173775u:goto L5e344f;
case 6173778u:goto L5e3452;
default:goto out_flags;}
L5e3420:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173728u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3452;
L5e3427:steps+=1;
{u32 t=6174608u,p=r4-4;ST(u32,4,p,6173740u,6173735u);r4=p;pc=t;goto out;}
L5e342c:steps+=2;
r0=LD(u32,4,(0u+r6),6173740u);
{u32 t=6172016u,p=r4-4;ST(u32,4,p,6173747u,6173742u);r4=p;pc=t;goto out;}
L5e3433:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6173749u);
ST(u32,4,(4u+r6),r0,6173751u);
ST(u32,4,(8u+r6),r0,6173754u);
ST(u32,4,(12u+r6),r0,6173757u);
ST(u32,4,(16u+r6),r0,6173760u);
ST(u32,4,(20u+r6),r0,6173763u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173766u);r4=p;}
ST(u32,4,(24u+r6),r0,6173767u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6173775u,6173770u);r4=p;pc=t;goto out;}
L5e344f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e3452:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6173780u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173792u:goto L5e3460;
case 6173805u:goto L5e346d;
case 6173812u:goto L5e3474;
case 6173825u:goto L5e3481;
case 6173846u:goto L5e3496;
case 6173857u:goto L5e34a1;
case 6173861u:goto L5e34a5;
case 6173866u:goto L5e34aa;
case 6173881u:goto L5e34b9;
case 6173888u:goto L5e34c0;
default:goto out_flags;}
L5e3460:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6173793u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(4u+r6),6173798u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3481;
L5e346d:steps+=2;
r0=LD(u32,4,(0u+r6),6173805u);
{u32 t=6172208u,p=r4-4;ST(u32,4,p,6173812u,6173807u);r4=p;pc=t;goto out;}
L5e3474:steps+=7;
ST(u32,4,(8u+r6),r0,6173812u);
ST(u32,4,(4u+r6),r0,6173815u);
r0=LD(u32,4,(0u+r0),6173818u);
r0=LD(u32,4,(0u+r0),6173820u);
{u32 x=LD(u32,4,r4,6173822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173823u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173824u);r4+=4;goto out;}
L5e3481:steps+=10;
r2=LD(u32,4,(0u+r0),6173825u);
r1=LD(u32,4,(8u+r0),6173827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173830u);r4=p;}
r3=LD(u32,4,(4u+r0),6173831u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6173834u);r4=p;}
r5=LD(u32,4,(4u+r2),6173835u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e34a1;
L5e3496:steps+=8;
r0=LD(u32,4,(0u+r2),6173846u);
{u32 x=LD(u32,4,r4,6173848u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6173851u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6173852u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6173855u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173856u);r4+=4;goto out;}
L5e34a1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e34b9;
L5e34a5:steps+=1;
{u32 t=6172240u,p=r4-4;ST(u32,4,p,6173866u,6173861u);r4=p;pc=t;goto out;}
L5e34aa:steps+=9;
r6=LD(u32,4,(4u+r6),6173866u);
r1=LD(u32,4,(0u+r6),6173869u);
r0=LD(u32,4,(4u+r6),6173871u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6173874u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6173876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6173877u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6173878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173879u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173880u);r4+=4;goto out;}
L5e34b9:steps+=2;
r0=LD(u32,4,(0u+r6),6173881u);
{u32 t=6172208u,p=r4-4;ST(u32,4,p,6173888u,6173883u);r4=p;pc=t;goto out;}
L5e34c0:steps+=10;
r2=LD(u32,4,(4u+r6),6173888u);
{u32 x=LD(u32,4,r4,6173891u);r4+=4;r5=x;}
ST(u32,4,(12u+r2),r0,6173892u);
ST(u32,4,(4u+r6),r0,6173895u);
r0=LD(u32,4,(0u+r0),6173898u);
r0=LD(u32,4,(0u+r0),6173900u);
{u32 x=LD(u32,4,r4,6173902u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6173903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6173904u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6173905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e34e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173920u:goto L5e34e0;
case 6173927u:goto L5e34e7;
case 6173933u:goto L5e34ed;
case 6173950u:goto L5e34fe;
default:goto out_flags;}
L5e34e0:steps+=3;
r0=LD(u32,4,(4u+r2),6173920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e34ed;
L5e34e7:steps+=2;
r0=4294967282u;
{pc=LD(u32,4,r4,6173932u);r4+=4;goto out;}
L5e34ed:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173933u);r4=p;}
r6=LD(u32,4,(0u+r0),6173934u);
r6=LD(u32,4,(4u+r6),6173936u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),6173939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r0),6173942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6173947u);r4+=4;r6=x;}
if((sf^of)){if(steps>=X->end){pc=6173927u;goto out_flags;}goto L5e34e7;}
L5e34fe:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6173950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6173950u);}
{u32 x=LD(u32,4,(12u+r2),6173953u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r2),z,6173953u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6173958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6173968u:goto L5e3510;
case 6173982u:goto L5e351e;
case 6173984u:goto L5e3520;
case 6173998u:goto L5e352e;
case 6174000u:goto L5e3530;
case 6174006u:goto L5e3536;
case 6174034u:goto L5e3552;
case 6174038u:goto L5e3556;
case 6174051u:goto L5e3563;
case 6174053u:goto L5e3565;
default:goto out_flags;}
L5e3510:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6173968u);r4=p;}
r3=LD(u32,4,(8u+r4),6173969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6173973u);r4=p;}
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3565;
L5e351e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6173982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6173983u);r4=p;}
L5e3520:steps+=6;
r1=LD(u32,4,(0u+r6),6173984u);
r2=LD(u32,4,(4u+r6),6173986u);
r7=LD(u32,4,(8u+r6),6173989u);
{u32 x=r2,y=(LD(u32,4,(0u+r1),6173992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e3530;
L5e352e:steps+=1;
r7=r3;
L5e3530:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3556;
L5e3536:steps+=9;
r3=LD(u8,1,(0u+r1+(r2<<0)),6174006u);
r5=r0;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7730736u+(r3<<2)),6174020u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6174006u;goto out_flags;}goto L5e3536;}
L5e3552:steps+=1;
r3=LD(u32,4,(20u+r4),6174034u);
L5e3556:steps+=5;
r6=LD(u32,4,(12u+r6),6174038u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6174045u);
if(!zf){if(steps>=X->end){pc=6173984u;goto out_flags;}goto L5e3520;}
L5e3563:steps+=2;
{u32 x=LD(u32,4,r4,6174051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6174052u);r4+=4;r5=x;}
L5e3565:steps+=3;
{u32 x=LD(u32,4,r4,6174053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6174054u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6174055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174064u:goto L5e3570;
case 6174089u:goto L5e3589;
case 6174107u:goto L5e359b;
case 6174113u:goto L5e35a1;
case 6174122u:goto L5e35aa;
case 6174133u:goto L5e35b5;
case 6174141u:goto L5e35bd;
case 6174155u:goto L5e35cb;
case 6174163u:goto L5e35d3;
case 6174177u:goto L5e35e1;
case 6174185u:goto L5e35e9;
case 6174199u:goto L5e35f7;
case 6174207u:goto L5e35ff;
case 6174221u:goto L5e360d;
case 6174230u:goto L5e3616;
case 6174241u:goto L5e3621;
case 6174247u:goto L5e3627;
case 6174256u:goto L5e3630;
case 6174268u:goto L5e363c;
case 6174287u:goto L5e364f;
case 6174302u:goto L5e365e;
case 6174316u:goto L5e366c;
case 6174329u:goto L5e3679;
case 6174343u:goto L5e3687;
case 6174360u:goto L5e3698;
case 6174365u:goto L5e369d;
case 6174383u:goto L5e36af;
case 6174392u:goto L5e36b8;
case 6174413u:goto L5e36cd;
case 6174420u:goto L5e36d4;
case 6174432u:goto L5e36e0;
case 6174438u:goto L5e36e6;
case 6174440u:goto L5e36e8;
case 6174453u:goto L5e36f5;
case 6174457u:goto L5e36f9;
case 6174462u:goto L5e36fe;
case 6174469u:goto L5e3705;
case 6174481u:goto L5e3711;
case 6174494u:goto L5e371e;
case 6174499u:goto L5e3723;
case 6174505u:goto L5e3729;
case 6174517u:goto L5e3735;
case 6174535u:goto L5e3747;
case 6174551u:goto L5e3757;
case 6174564u:goto L5e3764;
case 6174570u:goto L5e376a;
case 6174573u:goto L5e376d;
default:goto out_flags;}
L5e3570:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6174067u);r4=p;}
r5=LD(u32,4,(32u+r4),6174068u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174073u);r4=p;}
r6=r5;
ST(u32,4,(12u+r4),0u,6174076u);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6174089u,6174084u);r4=p;pc=t;goto out;}
L5e3589:steps+=5;
r2=LD(u32,4,(8u+r3),6174089u);
r6=LD(u32,4,(12u+r3),6174092u);
r7=(8u+r3);
r0=(16u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6174107u,6174102u);r4=p;pc=t;goto out;}
L5e359b:steps+=2;
{u32 x=LD(u32,4,(20u+r3),6174107u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3616;
L5e35a1:steps+=2;
{u32 x=r6,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e3711;
L5e35aa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174133u,6174128u);r4=p;pc=t;goto out;}
L5e35b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e369d;
L5e35bd:steps+=3;
r1=1u;
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174155u,6174150u);r4=p;pc=t;goto out;}
L5e35cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e369d;
L5e35d3:steps+=3;
r1=2u;
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174177u,6174172u);r4=p;pc=t;goto out;}
L5e35e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e369d;
L5e35e9:steps+=3;
r1=3u;
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174199u,6174194u);r4=p;pc=t;goto out;}
L5e35f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e369d;
L5e35ff:steps+=3;
r1=26u;
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174221u,6174216u);r4=p;pc=t;goto out;}
L5e360d:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(27u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r3),r0,6174227u);
L5e3616:steps+=3;
r0=LD(u32,4,(20u+r3),6174230u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e3711;
L5e3621:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6174241u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e364f;
L5e3627:steps+=4;
{u32 x=r0,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e364f;
L5e3630:steps+=3;
r1=(27u+r6);
r0=(16u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174268u,6174263u);r4=p;pc=t;goto out;}
L5e363c:steps+=7;
r1=((r0>>0)&255u);
{u32 x=LD(u32,4,(24u+r3),6174271u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6174271u);}
r2=LD(u32,4,(20u+r3),6174274u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6174256u;goto out_flags;}goto L5e3630;}
L5e364f:steps+=4;
r0=LD(u32,4,(24u+r3),6174287u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6174290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r3),6174293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e3711;
L5e365e:steps+=3;
r1=22u;
r0=(16u+r4);
{u32 t=6173072u,p=r4-4;ST(u32,4,p,6174316u,6174311u);r4=p;pc=t;goto out;}
L5e366c:steps+=4;
r6=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=6172976u,p=r4-4;ST(u32,4,p,6174329u,6174324u);r4=p;pc=t;goto out;}
L5e3679:steps+=5;
r1=LD(u32,4,(24u+r3),6174329u);
{u32 x=r1,y=(LD(u32,4,(20u+r3),6174332u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),6174335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6174337u);r4=p;}
{u32 t=6173968u,p=r4-4;ST(u32,4,p,6174343u,6174338u);r4=p;pc=t;goto out;}
L5e3687:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
r0=(16u+r4);
if(zf)goto L5e371e;
L5e3698:steps+=1;
{u32 t=6172976u,p=r4-4;ST(u32,4,p,6174365u,6174360u);r4=p;pc=t;goto out;}
L5e369d:steps+=6;
r0=LD(u32,4,(0u+r7),6174365u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
ST(u32,4,(20u+r3),r6,6174372u);
ST(u32,4,(24u+r3),r6,6174375u);
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174383u,6174378u);r4=p;pc=t;goto out;}
L5e36af:steps+=4;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6174388u);
if(zf)goto L5e36f9;
L5e36b8:steps+=9;
r0=LD(u32,4,(0u+r7),6174392u);
r2=LD(u32,4,(0u+r0),6174394u);
r6=LD(u32,4,(4u+r0),6174396u);
r0=LD(u32,4,(8u+r0),6174399u);
{u32 x=r6,y=(LD(u32,4,(0u+r2),6174402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6174404u);r4=p;}
{u32 x=79u,p=r4-4;ST(u32,4,p,x,6174405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174407u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,6174413u,6174408u);r4=p;pc=t;goto out;}
L5e36cd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e36e8;
L5e36d4:steps+=4;
r0=LD(u32,4,(0u+r7),6174420u);
r1=LD(u32,4,(8u+r0),6174422u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174432u,6174427u);r4=p;pc=t;goto out;}
L5e36e0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6174434u);
if(!zf){if(steps>=X->end){pc=6174392u;goto out_flags;}goto L5e36b8;}
L5e36e6:steps+=1;
goto L5e36f9;
L5e36e8:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(0u+r7),6174444u);
r1=r6;
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174453u,6174448u);r4=p;pc=t;goto out;}
L5e36f5:steps+=2;
ST(u32,4,(0u+r7),r0,6174453u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5e36f9:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6174457u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3705;
L5e36fe:steps+=1;
ST(u32,4,(4u+r3),0u,6174462u);
L5e3705:steps+=7;
{u32 x=LD(u32,4,(12u+r3),6174469u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r3),z,6174469u);}
{u32 x=LD(u32,4,r4,6174472u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6174473u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6174476u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6174480u);r4+=4;goto out;}
L5e3711:steps+=7;
r5=LD(u32,4,(12u+r4),6174481u);
{u32 x=LD(u32,4,r4,6174485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6174486u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6174489u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6174493u);r4+=4;goto out;}
L5e371e:steps+=1;
{u32 t=6172976u,p=r4-4;ST(u32,4,p,6174499u,6174494u);r4=p;pc=t;goto out;}
L5e3723:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3757;
L5e3729:steps+=4;
r0=LD(u32,4,(20u+r3),6174505u);
r6=(4u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174511u);r4=p;}
{u32 t=6172400u,p=r4-4;ST(u32,4,p,6174517u,6174512u);r4=p;pc=t;goto out;}
L5e3735:steps+=6;
ST(u32,4,(0u+r5),r0,6174517u);
r1=LD(u32,4,(20u+r3),6174520u);
ST(u32,4,(4u+r5),r1,6174523u);
r0=LD(u32,4,(24u+r3),6174526u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174529u);r4=p;}
{u32 t=6172400u,p=r4-4;ST(u32,4,p,6174535u,6174530u);r4=p;pc=t;goto out;}
L5e3747:steps+=6;
ST(u32,4,(8u+r5),r0,6174535u);
r2=LD(u32,4,(24u+r3),6174538u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r2,6174544u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5e376d;
L5e3757:steps+=4;
r1=LD(u32,4,(24u+r3),6174551u);
{u32 x=r1,y=(LD(u32,4,(20u+r3),6174554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),6174557u);
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174564u,6174559u);r4=p;pc=t;goto out;}
L5e3764:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6174566u);
if(!zf)goto L5e376d;
L5e376a:steps+=1;
ST(u32,4,(4u+r3),r6,6174570u);
L5e376d:steps+=11;
r0=LD(u32,4,(24u+r3),6174573u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6174576u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6174579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,(12u+r3),6174580u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r3),z,6174580u);}
ST(u32,4,(16u+r3),r6,6174583u);
ST(u32,4,(20u+r3),r6,6174586u);
ST(u32,4,(24u+r3),r6,6174589u);
{u32 x=LD(u32,4,r4,6174592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6174593u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6174597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174608u:goto L5e3790;
case 6174616u:goto L5e3798;
default:goto out_flags;}
L5e3790:steps+=2;
r2=LD(u32,4,(8u+r6),6174608u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6174616u,6174611u);r4=p;pc=t;goto out;}
L5e3798:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6174618u);
ST(u32,4,(4u+r6),r0,6174621u);
ST(u32,4,(12u+r6),r0,6174624u);
ST(u32,4,(16u+r6),r0,6174627u);
ST(u32,4,(20u+r6),r0,6174630u);
ST(u32,4,(24u+r6),r0,6174633u);
{pc=LD(u32,4,r4,6174636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e37b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174640u:goto L5e37b0;
case 6174649u:goto L5e37b9;
default:goto out_flags;}
L5e37b0:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6174640u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6174642u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6174649u,6174644u);r4=p;pc=t;goto out;}
L5e37b9:steps+=5;
r1=LD(u32,4,(12u+r4),6174649u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r0),r1,6174656u);
ST(u32,4,(28u+r0),4294967295u,6174659u);
{pc=LD(u32,4,r4,6174666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e37d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174672u:goto L5e37d0;
case 6174676u:goto L5e37d4;
case 6174684u:goto L5e37dc;
case 6174692u:goto L5e37e4;
case 6174702u:goto L5e37ee;
case 6174705u:goto L5e37f1;
default:goto out_flags;}
L5e37d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e37f1;
L5e37d4:steps+=2;
r2=LD(u32,4,(4u+r6),6174676u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6174684u,6174679u);r4=p;pc=t;goto out;}
L5e37dc:steps+=2;
r2=LD(u32,4,(12u+r6),6174684u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6174692u,6174687u);r4=p;pc=t;goto out;}
L5e37e4:steps+=4;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6174692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6174694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174696u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6174702u,6174697u);r4=p;pc=t;goto out;}
L5e37ee:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e37f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6174707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174720u:goto L5e3800;
case 6174735u:goto L5e380f;
case 6174736u:goto L5e3810;
case 6174755u:goto L5e3823;
case 6174771u:goto L5e3833;
case 6174779u:goto L5e383b;
case 6174780u:goto L5e383c;
case 6174796u:goto L5e384c;
default:goto out_flags;}
L5e3800:steps+=4;
r0=LD(u32,4,(68u+r6),6174720u);
{u32 x=r0,y=(LD(u32,4,(48u+r6),6174723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r6),0u,6174726u);
if(!(sf^of))goto L5e384c;
L5e380f:steps+=1;

L5e3810:steps+=6;
r0=LD(u32,4,(68u+r6),6174736u);
r1=(27u+r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r6),r0,6174745u);
r0=r7;
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174755u,6174750u);r4=p;pc=t;goto out;}
L5e3823:steps+=5;
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,(72u+r6),6174758u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,6174758u);}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(72u+r6),6174766u);
if((sf^of))goto L5e383c;
L5e3833:steps+=3;
r1=LD(u32,4,(68u+r6),6174771u);
{u32 x=r1,y=(LD(u32,4,(48u+r6),6174774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6174736u;goto out_flags;}goto L5e3810;}
L5e383b:steps+=1;
{pc=LD(u32,4,r4,6174779u);r4+=4;goto out;}
L5e383c:steps+=3;
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r6),r1,6174786u);
ST(u32,4,(64u+r6),1u,6174789u);
L5e384c:steps+=1;
{pc=LD(u32,4,r4,6174796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6174800u:goto L5e3850;
case 6174822u:goto L5e3866;
case 6174832u:goto L5e3870;
case 6174843u:goto L5e387b;
case 6174850u:goto L5e3882;
case 6174858u:goto L5e388a;
case 6174861u:goto L5e388d;
case 6174881u:goto L5e38a1;
case 6174894u:goto L5e38ae;
case 6174907u:goto L5e38bb;
case 6174921u:goto L5e38c9;
case 6174934u:goto L5e38d6;
case 6174959u:goto L5e38ef;
case 6174966u:goto L5e38f6;
case 6174969u:goto L5e38f9;
case 6174972u:goto L5e38fc;
case 6174981u:goto L5e3905;
case 6174985u:goto L5e3909;
case 6174990u:goto L5e390e;
case 6174999u:goto L5e3917;
case 6175016u:goto L5e3928;
case 6175023u:goto L5e392f;
case 6175028u:goto L5e3934;
case 6175035u:goto L5e393b;
case 6175043u:goto L5e3943;
case 6175050u:goto L5e394a;
case 6175053u:goto L5e394d;
case 6175056u:goto L5e3950;
case 6175061u:goto L5e3955;
case 6175066u:goto L5e395a;
case 6175073u:goto L5e3961;
case 6175081u:goto L5e3969;
case 6175090u:goto L5e3972;
case 6175105u:goto L5e3981;
case 6175116u:goto L5e398c;
case 6175131u:goto L5e399b;
case 6175143u:goto L5e39a7;
case 6175159u:goto L5e39b7;
case 6175167u:goto L5e39bf;
case 6175169u:goto L5e39c1;
default:goto out_flags;}
L5e3850:steps+=8;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6174803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6174804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6174805u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(52u+r6),6174808u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6174815u);r4=p;}
if(!zf)goto L5e39c1;
L5e3866:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5e3870;
L5e3870:steps+=3;
r0=LD(u32,4,(4u+r6),6174832u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e39c1;
L5e387b:steps+=3;
r1=LD(u32,4,(48u+r6),6174843u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e388d;
L5e3882:steps+=2;
{u32 x=r1,y=(27u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174858u,6174853u);r4=p;pc=t;goto out;}
L5e388a:steps+=1;
ST(u32,4,(4u+r6),r0,6174858u);
L5e388d:steps+=6;
r7=LD(u32,4,(4u+r6),6174861u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r3,6174866u);
ST(u32,4,(68u+r6),r3,6174869u);
ST(u32,4,(64u+r6),r3,6174872u);
if(zf)goto L5e39bf;
L5e38a1:steps+=3;
r0=(20u+r4);
ST(u32,4,(20u+r4),r7,6174885u);
{u32 t=6173648u,p=r4-4;ST(u32,4,p,6174894u,6174889u);r4=p;pc=t;goto out;}
L5e38ae:steps+=4;
r5=r0;
r2=r7;
r0=(36u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6174907u,6174902u);r4=p;pc=t;goto out;}
L5e38bb:steps+=3;
r1=26u;
r0=(36u+r4);
{u32 t=6173040u,p=r4-4;ST(u32,4,p,6174921u,6174916u);r4=p;pc=t;goto out;}
L5e38c9:steps+=5;
r0=((r0>>0)&255u);
ST(u32,4,(48u+r6),r0,6174924u);
r0=LD(u32,4,(28u+r6),6174927u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e38fc;
L5e38d6:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r6),6174939u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r6),r1,6174948u);
r1=LD(u32,4,(52u+r6),6174951u);
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6174959u,6174954u);r4=p;pc=t;goto out;}
L5e38ef:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6174961u);
if(!zf)goto L5e38f9;
L5e38f6:steps+=1;
ST(u32,4,(8u+r6),r3,6174966u);
L5e38f9:steps+=1;
ST(u32,4,(52u+r6),r3,6174969u);
L5e38fc:steps+=2;
r0=(20u+r4);
{u32 t=6173440u,p=r4-4;ST(u32,4,p,6174981u,6174976u);r4=p;pc=t;goto out;}
L5e3905:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3934;
L5e3909:steps+=2;
{u32 x=LD(u32,4,(52u+r6),6174985u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3961;
L5e390e:steps+=2;
r7=(36u+r4);
{u32 t=6174720u,p=r4-4;ST(u32,4,p,6174999u,6174994u);r4=p;pc=t;goto out;}
L5e3917:steps+=4;
r1=LD(u32,4,(72u+r6),6174999u);
r0=LD(u32,4,(12u+r6),6175002u);
{u32 x=r1,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6175016u,6175011u);r4=p;pc=t;goto out;}
L5e3928:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6175018u);
if(!zf)goto L5e3950;
L5e392f:steps+=2;
ST(u32,4,(8u+r6),r3,6175023u);
goto L5e3950;
L5e3934:steps+=3;
r1=LD(u32,4,(52u+r6),6175028u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e3961;
L5e393b:steps+=2;
r0=LD(u32,4,(12u+r6),6175035u);
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6175043u,6175038u);r4=p;pc=t;goto out;}
L5e3943:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6175045u);
if(!zf)goto L5e394d;
L5e394a:steps+=1;
ST(u32,4,(8u+r6),r3,6175050u);
L5e394d:steps+=1;
ST(u32,4,(52u+r6),r3,6175053u);
L5e3950:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6175056u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3961;
L5e3955:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6175061u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3961;
L5e395a:steps+=1;
ST(u32,4,(60u+r6),2u,6175066u);
L5e3961:steps+=3;
r2=LD(u32,4,(68u+r6),6175073u);
{u32 x=r2,y=(LD(u32,4,(48u+r6),6175076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e398c;
L5e3969:steps+=2;
r0=(20u+r4);
{u32 t=6173584u,p=r4-4;ST(u32,4,p,6175090u,6175085u);r4=p;pc=t;goto out;}
L5e3972:steps+=4;
r7=(36u+r4);
ST(u32,4,(40u+r6),r0,6175094u);
ST(u32,4,(44u+r6),r2,6175097u);
{u32 t=6174720u,p=r4-4;ST(u32,4,p,6175105u,6175100u);r4=p;pc=t;goto out;}
L5e3981:steps+=3;
r0=LD(u32,4,(72u+r6),6175105u);
{u32 x=LD(u32,4,(52u+r6),6175108u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r6),z,6175108u);}
{u32 t=6174720u,p=r4-4;ST(u32,4,p,6175116u,6175111u);r4=p;pc=t;goto out;}
L5e398c:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(20u+r4);
ST(u32,4,(28u+r6),r5,6175123u);
{u32 t=6173536u,p=r4-4;ST(u32,4,p,6175131u,6175126u);r4=p;pc=t;goto out;}
L5e399b:steps+=3;
ST(u32,4,(16u+r6),r0,6175131u);
r0=(20u+r4);
{u32 t=6173488u,p=r4-4;ST(u32,4,p,6175143u,6175138u);r4=p;pc=t;goto out;}
L5e39a7:steps+=3;
ST(u32,4,(20u+r6),r0,6175143u);
{u32 x=LD(u32,4,(52u+r6),6175146u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6174832u;goto out_flags;}goto L5e3870;}
L5e39b7:steps+=6;
{u32 x=LD(u32,4,r4,6175159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175161u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6175162u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175166u);r4+=4;goto out;}
L5e39bf:steps+=1;
ST(u32,4,(0u+r6),r3,6175167u);
L5e39c1:steps+=6;
{u32 x=LD(u32,4,r4,6175169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175171u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6175172u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e39d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175184u:goto L5e39d0;
case 6175193u:goto L5e39d9;
case 6175202u:goto L5e39e2;
case 6175207u:goto L5e39e7;
case 6175212u:goto L5e39ec;
case 6175220u:goto L5e39f4;
case 6175224u:goto L5e39f8;
case 6175229u:goto L5e39fd;
case 6175237u:goto L5e3a05;
case 6175246u:goto L5e3a0e;
case 6175257u:goto L5e3a19;
case 6175259u:goto L5e3a1b;
case 6175267u:goto L5e3a23;
case 6175276u:goto L5e3a2c;
case 6175288u:goto L5e3a38;
case 6175313u:goto L5e3a51;
case 6175322u:goto L5e3a5a;
default:goto out_flags;}
L5e39d0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175185u);r4=p;}
r6=r0;
{u32 t=6173392u,p=r4-4;ST(u32,4,p,6175193u,6175188u);r4=p;pc=t;goto out;}
L5e39d9:steps+=3;
r3=r0;
r0=r6;
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6175202u,6175197u);r4=p;pc=t;goto out;}
L5e39e2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r7),6175202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e39f4;
L5e39e7:steps+=1;
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6175212u,6175207u);r4=p;pc=t;goto out;}
L5e39ec:steps+=4;
{u32 x=LD(u32,4,r4,6175212u);r4+=4;r6=x;}
r0=4294967283u;
{u32 x=LD(u32,4,r4,6175218u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6175219u);r4+=4;goto out;}
L5e39f4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3a05;
L5e39f8:steps+=1;
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6175229u,6175224u);r4=p;pc=t;goto out;}
L5e39fd:steps+=4;
{u32 x=LD(u32,4,r4,6175229u);r4+=4;r6=x;}
r0=4294967284u;
{u32 x=LD(u32,4,r4,6175235u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6175236u);r4+=4;goto out;}
L5e3a05:steps+=3;
{u32 x=LD(u32,4,(12u+r7),6175237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6175241u);
if(!zf)goto L5e3a1b;
L5e3a0e:steps+=3;
ST(u32,4,(12u+r7),r0,6175246u);
r0=LD(u32,4,(8u+r6),6175249u);
{u32 t=6172720u,p=r4-4;ST(u32,4,p,6175257u,6175252u);r4=p;pc=t;goto out;}
L5e3a19:steps+=1;
goto L5e3a23;
L5e3a1b:steps+=2;
r1=LD(u32,4,(8u+r7),6175259u);
{u32 t=6172752u,p=r4-4;ST(u32,4,p,6175267u,6175262u);r4=p;pc=t;goto out;}
L5e3a23:steps+=3;
{u32 x=LD(u32,4,(4u+r7),6175267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6175271u);
if(!zf)goto L5e3a51;
L5e3a2c:steps+=4;
r1=LD(u32,4,(0u+r6),6175276u);
ST(u32,4,(4u+r7),r1,6175278u);
r0=LD(u32,4,(0u+r6),6175281u);
{u32 t=6172720u,p=r4-4;ST(u32,4,p,6175288u,6175283u);r4=p;pc=t;goto out;}
L5e3a38:steps+=10;
ST(u32,4,(0u+r7),r0,6175288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r7),4294967269u,6175292u);
ST(u32,4,(0u+r6),r0,6175299u);
ST(u32,4,(4u+r6),r0,6175301u);
ST(u32,4,(8u+r6),r0,6175304u);
ST(u32,4,(12u+r6),r0,6175307u);
{u32 x=LD(u32,4,r4,6175310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175311u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6175312u);r4+=4;goto out;}
L5e3a51:steps+=3;
r0=LD(u32,4,(0u+r6),6175313u);
r1=LD(u32,4,(0u+r7),6175315u);
{u32 t=6172752u,p=r4-4;ST(u32,4,p,6175322u,6175317u);r4=p;pc=t;goto out;}
L5e3a5a:steps+=9;
ST(u32,4,(0u+r7),r0,6175322u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6175326u);
ST(u32,4,(4u+r6),r0,6175328u);
ST(u32,4,(8u+r6),r0,6175331u);
ST(u32,4,(12u+r6),r0,6175334u);
{u32 x=LD(u32,4,r4,6175337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175338u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6175339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175344u:goto L5e3a70;
case 6175352u:goto L5e3a78;
case 6175360u:goto L5e3a80;
default:goto out_flags;}
L5e3a70:steps+=2;
r2=LD(u32,4,(4u+r6),6175344u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6175352u,6175347u);r4=p;pc=t;goto out;}
L5e3a78:steps+=2;
r2=LD(u32,4,(12u+r6),6175352u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6175360u,6175355u);r4=p;pc=t;goto out;}
L5e3a80:steps+=20;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6175362u);
ST(u32,4,(4u+r6),r0,6175364u);
ST(u32,4,(8u+r6),r0,6175367u);
ST(u32,4,(12u+r6),r0,6175370u);
ST(u32,4,(16u+r6),r0,6175373u);
ST(u32,4,(20u+r6),r0,6175376u);
ST(u32,4,(28u+r6),4294967295u,6175379u);
ST(u32,4,(32u+r6),r0,6175386u);
ST(u32,4,(36u+r6),r0,6175389u);
ST(u32,4,(40u+r6),r0,6175392u);
ST(u32,4,(44u+r6),r0,6175395u);
ST(u32,4,(52u+r6),r0,6175398u);
ST(u32,4,(48u+r6),r0,6175401u);
ST(u32,4,(56u+r6),r0,6175404u);
ST(u32,4,(60u+r6),r0,6175407u);
ST(u32,4,(64u+r6),r0,6175410u);
ST(u32,4,(68u+r6),r0,6175413u);
ST(u32,4,(72u+r6),r0,6175416u);
{pc=LD(u32,4,r4,6175419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175424u:goto L5e3ac0;
case 6175432u:goto L5e3ac8;
default:goto out_flags;}
L5e3ac0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175424u);r4=p;}
r6=r0;
{u32 t=6175344u,p=r4-4;ST(u32,4,p,6175432u,6175427u);r4=p;pc=t;goto out;}
L5e3ac8:steps+=5;
r0=LD(u32,4,(8u+r4),6175432u);
ST(u32,4,(24u+r6),r0,6175436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6175441u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6175442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175456u:goto L5e3ae0;
case 6175469u:goto L5e3aed;
case 6175476u:goto L5e3af4;
case 6175485u:goto L5e3afd;
case 6175501u:goto L5e3b0d;
case 6175518u:goto L5e3b1e;
case 6175525u:goto L5e3b25;
case 6175541u:goto L5e3b35;
case 6175560u:goto L5e3b48;
case 6175570u:goto L5e3b52;
case 6175579u:goto L5e3b5b;
case 6175583u:goto L5e3b5f;
case 6175596u:goto L5e3b6c;
case 6175601u:goto L5e3b71;
case 6175606u:goto L5e3b76;
case 6175609u:goto L5e3b79;
case 6175614u:goto L5e3b7e;
case 6175619u:goto L5e3b83;
case 6175633u:goto L5e3b91;
case 6175642u:goto L5e3b9a;
case 6175654u:goto L5e3ba6;
case 6175666u:goto L5e3bb2;
case 6175670u:goto L5e3bb6;
case 6175690u:goto L5e3bca;
case 6175708u:goto L5e3bdc;
case 6175725u:goto L5e3bed;
case 6175732u:goto L5e3bf4;
case 6175735u:goto L5e3bf7;
case 6175752u:goto L5e3c08;
default:goto out_flags;}
L5e3ae0:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6175459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6175461u);r4=p;}
r6=r0;
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6175469u,6175464u);r4=p;pc=t;goto out;}
L5e3aed:steps+=2;
r0=r3;
{u32 t=6174800u,p=r4-4;ST(u32,4,p,6175476u,6175471u);r4=p;pc=t;goto out;}
L5e3af4:steps+=4;
r0=LD(u32,4,(56u+r3),6175476u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3b1e;
L5e3afd:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(64u+r3),6175487u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r3),r1,6175496u);
if(!zf)goto L5e3b1e;
L5e3b0d:steps+=8;
{u32 x=LD(u32,4,(32u+r3),6175501u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6175501u);}
r0=(4294967286u+r5);
{u32 x=LD(u32,4,(36u+r3),6175508u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6175508u);}
{u32 x=LD(u32,4,r4,6175511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175513u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175517u);r4+=4;goto out;}
L5e3b1e:steps+=3;
r0=LD(u32,4,(60u+r3),6175518u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3b48;
L5e3b25:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(64u+r3),6175527u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r3),r2,6175536u);
if(!zf)goto L5e3b48;
L5e3b35:steps+=8;
{u32 x=LD(u32,4,(32u+r3),6175541u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6175541u);}
r0=4294967285u;
{u32 x=LD(u32,4,(36u+r3),6175550u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6175550u);}
{u32 x=LD(u32,4,r4,6175553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175555u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175559u);r4+=4;goto out;}
L5e3b48:steps+=3;
r1=2147483648u;
{u32 x=LD(u32,4,(52u+r3),6175565u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3b5b;
L5e3b52:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6175572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6175574u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175578u);r4+=4;goto out;}
L5e3b5b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3ba6;
L5e3b5f:steps+=5;
r0=LD(u32,4,(20u+r3),6175583u);
ST(u32,4,(8u+r6),r0,6175586u);
r0=LD(u32,4,(16u+r3),6175589u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3b76;
L5e3b6c:steps+=2;
{u32 x=LD(u32,4,(72u+r3),6175596u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3b76;
L5e3b71:steps+=2;
ST(u32,4,(12u+r6),r0,6175601u);
goto L5e3b79;
L5e3b76:steps+=1;
ST(u32,4,(12u+r6),r5,6175606u);
L5e3b79:steps+=2;
{u32 x=LD(u32,4,(52u+r3),6175609u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3b91;
L5e3b7e:steps+=2;
{u32 x=LD(u32,4,(72u+r3),6175614u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3b91;
L5e3b83:steps+=5;
r1=LD(u32,4,(40u+r3),6175619u);
ST(u32,4,(16u+r6),r1,6175622u);
r2=LD(u32,4,(44u+r3),6175625u);
ST(u32,4,(20u+r6),r2,6175628u);
goto L5e3b9a;
L5e3b91:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r0,6175636u);
ST(u32,4,(20u+r6),r0,6175639u);
L5e3b9a:steps+=4;
r0=LD(u32,4,(32u+r3),6175642u);
ST(u32,4,(24u+r6),r0,6175645u);
r1=LD(u32,4,(36u+r3),6175648u);
ST(u32,4,(28u+r6),r1,6175651u);
L5e3ba6:steps+=3;
r2=LD(u32,4,(4u+r3),6175654u);
r0=(16u+r4);
{u32 t=6172912u,p=r4-4;ST(u32,4,p,6175666u,6175661u);r4=p;pc=t;goto out;}
L5e3bb2:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3bdc;
L5e3bb6:steps+=6;
r0=LD(u32,4,(52u+r3),6175670u);
r2=(8u+r3);
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6175681u);r4=p;}
r7=(12u+r3);
{u32 t=6172400u,p=r4-4;ST(u32,4,p,6175690u,6175685u);r4=p;pc=t;goto out;}
L5e3bca:steps+=6;
ST(u32,4,(0u+r6),r0,6175690u);
r0=LD(u32,4,(52u+r3),6175692u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6175703u);
goto L5e3bf7;
L5e3bdc:steps+=4;
r1=LD(u32,4,(52u+r3),6175708u);
r0=LD(u32,4,(12u+r3),6175711u);
{u32 x=r1,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6172672u,p=r4-4;ST(u32,4,p,6175725u,6175720u);r4=p;pc=t;goto out;}
L5e3bed:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r3),r0,6175727u);
if(!zf)goto L5e3bf7;
L5e3bf4:steps+=1;
ST(u32,4,(8u+r3),r5,6175732u);
L5e3bf7:steps+=5;
r1=LD(u32,4,(72u+r3),6175735u);
r6=r3;
r7=(16u+r4);
ST(u32,4,(52u+r3),r1,6175744u);
{u32 t=6174720u,p=r4-4;ST(u32,4,p,6175752u,6175747u);r4=p;pc=t;goto out;}
L5e3c08:steps+=9;
r0=1u;
{u32 x=LD(u32,4,(32u+r3),6175757u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r3),z,6175757u);}
{u32 x=LD(u32,4,r4,6175760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,(36u+r3),6175762u),y=(r5)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6175762u);}
ST(u32,4,(20u+r3),r5,6175765u);
{u32 x=LD(u32,4,r4,6175768u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6175772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175776u:goto L5e3c20;
case 6175782u:goto L5e3c26;
default:goto out_flags;}
L5e3c20:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6175776u);r4=p;}
{u32 t=6175456u,p=r4-4;ST(u32,4,p,6175782u,6175777u);r4=p;pc=t;goto out;}
L5e3c26:steps+=2;
{u32 x=LD(u32,4,r4,6175782u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6175783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175792u:goto L5e3c30;
case 6175796u:goto L5e3c34;
case 6175803u:goto L5e3c3b;
case 6175828u:goto L5e3c54;
default:goto out_flags;}
L5e3c30:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3c54;
L5e3c34:steps+=2;
r2=LD(u32,4,(0u+r6),6175796u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6175803u,6175798u);r4=p;pc=t;goto out;}
L5e3c3b:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6175805u);
ST(u32,4,(4u+r6),r0,6175807u);
ST(u32,4,(8u+r6),r0,6175810u);
ST(u32,4,(12u+r6),r0,6175813u);
ST(u32,4,(16u+r6),r0,6175816u);
ST(u32,4,(20u+r6),r0,6175819u);
ST(u32,4,(24u+r6),r0,6175822u);
ST(u32,4,(28u+r6),r0,6175825u);
L5e3c54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6175830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175840u:goto L5e3c60;
case 6175844u:goto L5e3c64;
case 6175851u:goto L5e3c6b;
case 6175859u:goto L5e3c73;
case 6175872u:goto L5e3c80;
default:goto out_flags;}
L5e3c60:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3c80;
L5e3c64:steps+=2;
r2=LD(u32,4,(0u+r6),6175844u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6175851u,6175846u);r4=p;pc=t;goto out;}
L5e3c6b:steps+=2;
r2=LD(u32,4,(8u+r6),6175851u);
{u32 t=6172640u,p=r4-4;ST(u32,4,p,6175859u,6175854u);r4=p;pc=t;goto out;}
L5e3c73:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6175861u);
ST(u32,4,(4u+r6),r0,6175863u);
ST(u32,4,(8u+r6),r0,6175866u);
ST(u32,4,(12u+r6),r0,6175869u);
L5e3c80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6175874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175888u:goto L5e3c90;
case 6175907u:goto L5e3ca3;
case 6175917u:goto L5e3cad;
default:goto out_flags;}
L5e3c90:steps+=6;
r0=LD(u32,4,(4u+r6),6175888u);
r1=LD(u32,4,(12u+r6),6175891u);
ST(u32,4,(4u+r7),r0,6175894u);
r0=LD(u32,4,(0u+r6),6175897u);
ST(u32,4,(12u+r7),r1,6175899u);
{u32 t=6172320u,p=r4-4;ST(u32,4,p,6175907u,6175902u);r4=p;pc=t;goto out;}
L5e3ca3:steps+=3;
ST(u32,4,(0u+r7),r0,6175907u);
r0=LD(u32,4,(8u+r6),6175909u);
{u32 t=6172320u,p=r4-4;ST(u32,4,p,6175917u,6175912u);r4=p;pc=t;goto out;}
L5e3cad:steps+=2;
ST(u32,4,(8u+r7),r0,6175917u);
{pc=LD(u32,4,r4,6175920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6175936u:goto L5e3cc0;
case 6175975u:goto L5e3ce7;
case 6175984u:goto L5e3cf0;
case 6175994u:goto L5e3cfa;
case 6175998u:goto L5e3cfe;
case 6176011u:goto L5e3d0b;
case 6176023u:goto L5e3d17;
case 6176032u:goto L5e3d20;
case 6176054u:goto L5e3d36;
case 6176062u:goto L5e3d3e;
case 6176075u:goto L5e3d4b;
case 6176083u:goto L5e3d53;
case 6176096u:goto L5e3d60;
case 6176102u:goto L5e3d66;
case 6176165u:goto L5e3da5;
case 6176174u:goto L5e3dae;
case 6176176u:goto L5e3db0;
case 6176190u:goto L5e3dbe;
case 6176203u:goto L5e3dcb;
case 6176249u:goto L5e3df9;
default:goto out_flags;}
L5e3cc0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6175939u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6175940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6175941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6175942u);r4=p;}
r7=r1;
r3=r0;
r0=LD(u32,4,(72u+r7),6175947u);
r5=LD(u32,4,(4u+r0),6175950u);
r1=LD(u32,4,(72u+r0),6175953u);
r2=LD(u32,4,(28u+r5),6175956u);
ST(u32,4,(20u+r4),r1,6175959u);
ST(u32,4,(16u+r4),r2,6175963u);
r6=(4u+r7);
{u32 t=6169776u,p=r4-4;ST(u32,4,p,6175975u,6175970u);r4=p;pc=t;goto out;}
L5e3ce7:steps+=3;
r2=LD(u32,4,(0u+r3),6175975u);
r0=r6;
{u32 t=6215040u,p=r4-4;ST(u32,4,p,6175984u,6175979u);r4=p;pc=t;goto out;}
L5e3cf0:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6175994u,6175989u);r4=p;pc=t;goto out;}
L5e3cfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3d0b;
L5e3cfe:steps+=7;
{u32 x=LD(u32,4,r4,6175998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6175999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6176000u);r4+=4;r5=x;}
r0=4294967161u;
{u32 x=LD(u32,4,r4,6176006u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176010u);r4+=4;goto out;}
L5e3d0b:steps+=3;
r0=LD(u32,4,(20u+r4),6176011u);
r0=LD(u32,4,(8u+r0),6176015u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6176023u,6176018u);r4=p;pc=t;goto out;}
L5e3d17:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6176026u);
if(zf)goto L5e3d53;
L5e3d20:steps+=8;
r1=LD(u32,4,(16u+r4),6176032u);
ST(u32,4,(44u+r7),r0,6176036u);
r2=LD(u32,4,(32u+r1+(r0<<2)),6176039u);
r0=LD(u32,4,(0u+r2),6176043u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r0,6176049u);
if(zf)goto L5e3d60;
L5e3d36:steps+=2;
r0=(1u+r1);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6176062u,6176057u);r4=p;pc=t;goto out;}
L5e3d3e:steps+=3;
ST(u32,4,(28u+r7),r0,6176062u);
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6176075u,6176070u);r4=p;pc=t;goto out;}
L5e3d4b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r7),r0,6176078u);
if(!zf)goto L5e3d66;
L5e3d53:steps+=7;
{u32 x=LD(u32,4,r4,6176083u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6176084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6176085u);r4+=4;r5=x;}
r0=4294967160u;
{u32 x=LD(u32,4,r4,6176091u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176095u);r4+=4;goto out;}
L5e3d60:steps+=2;
ST(u32,4,(28u+r7),r1,6176096u);
ST(u32,4,(36u+r7),r1,6176099u);
L5e3d66:steps+=21;
r0=LD(u32,4,(16u+r3),6176102u);
r2=LD(u32,4,(24u+r3),6176105u);
r1=LD(u32,4,(20u+r3),6176108u);
ST(u32,4,(56u+r7),r0,6176111u);
r0=LD(u32,4,(28u+r3),6176114u);
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r7),r0,6176123u);
r0=LD(u32,4,(16u+r4),6176126u);
ST(u32,4,(60u+r7),r1,6176130u);
r1=LD(u32,4,(12u+r3),6176133u);
ST(u32,4,(64u+r7),r2,6176136u);
r2=LD(u32,4,(32u+r7),6176139u);
ST(u32,4,(48u+r7),r1,6176142u);
r1=LD(u32,4,(0u+r0+(r2<<2)),6176145u);
ST(u32,4,(40u+r7),r1,6176148u);
r0=LD(u32,4,(4u+r5),6176151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6176165u,6176160u);r4=p;pc=t;goto out;}
L5e3da5:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r0,6176167u);
{u32 x=LD(u32,4,(4u+r5),6176169u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3dcb;
L5e3dae:steps+=1;
r7=r7;
L5e3db0:steps+=5;
r0=LD(u32,4,(40u+r7),6176176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6176190u,6176185u);r4=p;pc=t;goto out;}
L5e3dbe:steps+=5;
r2=LD(u32,4,(0u+r7),6176190u);
ST(u32,4,(0u+r2+(r3<<2)),r0,6176192u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r5),6176198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6176176u;goto out_flags;}goto L5e3db0;}
L5e3dcb:steps+=13;
r0=LD(u32,4,(16u+r4),6176203u);
r1=LD(u32,4,(24u+r4),6176207u);
r2=LD(u32,4,(32u+r0+(r1<<2)),6176211u);
r2=LD(u32,4,(12u+r2),6176215u);
r0=LD(u32,4,(288u+r0+(r2<<2)),6176218u);
r2=LD(u32,4,(20u+r4),6176225u);
r2=LD(u32,4,(12u+r2),6176229u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6176232u);
r0=LD(u32,4,(7730688u+(r0<<2)),6176235u);
r2=LD(u32,4,(16u+r0),6176242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176246u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6176249u,6176247u);r4=p;pc=t;goto out;}
L5e3df9:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6176252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6176253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6176254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6176255u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176272u:goto L5e3e10;
case 6176291u:goto L5e3e23;
case 6176305u:goto L5e3e31;
case 6176309u:goto L5e3e35;
case 6176320u:goto L5e3e40;
case 6176330u:goto L5e3e4a;
case 6176336u:goto L5e3e50;
case 6176346u:goto L5e3e5a;
case 6176355u:goto L5e3e63;
case 6176360u:goto L5e3e68;
case 6176371u:goto L5e3e73;
default:goto out_flags;}
L5e3e10:steps+=7;
r2=LD(u32,4,(0u+r1),6176272u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176278u);r4=p;}
r7=LD(u32,4,(28u+r0),6176279u);
r0=(8u+r4);
{u32 t=6215040u,p=r4-4;ST(u32,4,p,6176291u,6176286u);r4=p;pc=t;goto out;}
L5e3e23:steps+=3;
r0=1u;
r6=(8u+r4);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6176305u,6176300u);r4=p;pc=t;goto out;}
L5e3e31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3e40;
L5e3e35:steps+=5;
r0=4294967161u;
{u32 x=LD(u32,4,r4,6176314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6176315u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176319u);r4+=4;goto out;}
L5e3e40:steps+=4;
r1=LD(u32,4,(8u+r7),6176320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e3e5a;
L5e3e4a:steps+=1;
r3=(0u+r3);
L5e3e50:steps+=4;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6176336u;goto out_flags;}goto L5e3e50;}
L5e3e5a:steps+=2;
r6=(8u+r4);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6176355u,6176350u);r4=p;pc=t;goto out;}
L5e3e63:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3e73;
L5e3e68:steps+=5;
r0=4294967160u;
{u32 x=LD(u32,4,r4,6176365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6176366u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176370u);r4+=4;goto out;}
L5e3e73:steps+=7;
r2=LD(u32,4,(32u+r7+(r0<<2)),6176371u);
r0=LD(u32,4,(0u+r2),6176375u);
r0=LD(u32,4,(0u+r7+(r0<<2)),6176377u);
{u32 x=LD(u32,4,r4,6176380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6176381u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176400u:goto L5e3e90;
case 6176406u:goto L5e3e96;
case 6176413u:goto L5e3e9d;
case 6176418u:goto L5e3ea2;
case 6176423u:goto L5e3ea7;
case 6176430u:goto L5e3eae;
case 6176439u:goto L5e3eb7;
case 6176448u:goto L5e3ec0;
case 6176451u:goto L5e3ec3;
case 6176456u:goto L5e3ec8;
default:goto out_flags;}
L5e3e90:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176403u);r4=p;}
if(!zf)goto L5e3e9d;
L5e3e96:steps+=2;
r7=184u;
goto L5e3ea7;
L5e3e9d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3ec8;
L5e3ea2:steps+=1;
r7=540u;
L5e3ea7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176424u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6176430u,6176425u);r4=p;pc=t;goto out;}
L5e3eae:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3ec3;
L5e3eb7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6176440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176442u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6176448u,6176443u);r4=p;pc=t;goto out;}
L5e3ec0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e3ec3:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,6176453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6176454u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6176455u);r4+=4;goto out;}
L5e3ec8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6176458u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6176459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176464u:goto L5e3ed0;
case 6176468u:goto L5e3ed4;
case 6176474u:goto L5e3eda;
case 6176475u:goto L5e3edb;
default:goto out_flags;}
L5e3ed0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3edb;
L5e3ed4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176468u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6176474u,6176469u);r4=p;pc=t;goto out;}
L5e3eda:steps+=1;
{u32 x=LD(u32,4,r4,6176474u);r4+=4;r1=x;}
L5e3edb:steps+=1;
{pc=LD(u32,4,r4,6176475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176480u:goto L5e3ee0;
case 6176487u:goto L5e3ee7;
case 6176491u:goto L5e3eeb;
case 6176497u:goto L5e3ef1;
case 6176504u:goto L5e3ef8;
case 6176515u:goto L5e3f03;
case 6176517u:goto L5e3f05;
default:goto out_flags;}
L5e3ee0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176480u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3f03;
L5e3ee7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3f03;
L5e3eeb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176491u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6176497u,6176492u);r4=p;pc=t;goto out;}
L5e3ef1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e3f05;
L5e3ef8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176504u);r4=p;}
r7=7395728u;
{pc=6166384u;goto out_flags;}
L5e3f03:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e3f05:steps+=2;
{u32 x=LD(u32,4,r4,6176517u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6176518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176528u:goto L5e3f10;
case 6176535u:goto L5e3f17;
case 6176539u:goto L5e3f1b;
case 6176548u:goto L5e3f24;
default:goto out_flags;}
L5e3f10:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6176528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3f24;
L5e3f17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e3f24;
L5e3f1b:steps+=2;
ST(u32,4,(4u+r4),r0,6176539u);
{pc=6902612u;goto out_flags;}
L5e3f24:steps+=1;
{pc=LD(u32,4,r4,6176548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176560u:goto L5e3f30;
case 6176568u:goto L5e3f38;
default:goto out_flags;}
L5e3f30:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176561u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6176562u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6176568u,6176563u);r4=p;pc=t;goto out;}
L5e3f38:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6176571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e3f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176576u:goto L5e3f40;
case 6176586u:goto L5e3f4a;
case 6176591u:goto L5e3f4f;
case 6176602u:goto L5e3f5a;
case 6176608u:goto L5e3f60;
case 6176822u:goto L5e4036;
case 6176823u:goto L5e4037;
case 6176827u:goto L5e403b;
case 6176832u:goto L5e4040;
case 6176860u:goto L5e405c;
default:goto out_flags;}
L5e3f40:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176579u);r4=p;}
r7=r0;
r6=r2;
if(!zf)goto L5e3f4f;
L5e3f4a:steps+=4;
{u32 x=LD(u32,4,r4,6176586u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6176589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6176590u);r4+=4;goto out;}
L5e3f4f:steps+=3;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=~(r6);
if(cf)goto L5e4037;
L5e3f5a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6176602u);r4=p;}
r5=r7;
{u32 k=(3u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L5e3f60:steps+=53;
r2=LD(u8,1,(0u+r1),6176608u);
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176627u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r1),6176634u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176648u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176655u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176673u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176680u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176698u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176705u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176723u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176730u);
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176748u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176755u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176773u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r1),6176780u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(7295008u+(r2<<2)),6176798u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=r0;
if(!zf){if(steps>=X->end){pc=6176608u;goto out_flags;}goto L5e3f60;}
L5e4036:steps+=1;
{u32 x=LD(u32,4,r4,6176822u);r4+=4;r5=x;}
L5e4037:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e405c;
L5e403b:steps+=1;
goto L5e4040;
L5e4040:steps+=8;
r0=LD(u8,1,(0u+r1),6176832u);
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(7295008u+(r0<<2)),6176845u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6176832u;goto out_flags;}goto L5e4040;}
L5e405c:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6176862u);r4+=4;r7=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,6176865u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6176866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176880u:goto L5e4070;
case 6176889u:goto L5e4079;
case 6176896u:goto L5e4080;
case 6176931u:goto L5e40a3;
case 6176936u:goto L5e40a8;
default:goto out_flags;}
L5e4070:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6176880u);r4=p;}
r7=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40a8;
L5e4079:steps+=3;
r0=LD(u32,4,(28u+r7),6176889u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40a8;
L5e4080:steps+=13;
ST(u32,4,(20u+r7),r1,6176896u);
ST(u32,4,(8u+r7),r1,6176899u);
ST(u32,4,(24u+r7),r1,6176902u);
r1=LD(u32,4,(12u+r0),6176905u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6176915u);
r2=LD(u32,4,(28u+r7),6176917u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6176920u);r4=p;}
r6=LD(u32,4,(20u+r2),6176921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6222048u,p=r4-4;ST(u32,4,p,6176931u,6176926u);r4=p;pc=t;goto out;}
L5e40a3:steps+=4;
{u32 x=LD(u32,4,r4,6176931u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6176934u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6176935u);r4+=4;goto out;}
L5e40a8:steps+=3;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6176941u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6176942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e40b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6176944u:goto L5e40b0;
case 6176948u:goto L5e40b4;
case 6176955u:goto L5e40bb;
case 6176961u:goto L5e40c1;
case 6176968u:goto L5e40c8;
case 6176975u:goto L5e40cf;
case 6176988u:goto L5e40dc;
case 6177001u:goto L5e40e9;
default:goto out_flags;}
L5e40b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40e9;
L5e40b4:steps+=3;
r0=LD(u32,4,(28u+r6),6176948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40e9;
L5e40bb:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6176955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40e9;
L5e40c1:steps+=3;
r1=LD(u32,4,(20u+r0),6176961u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e40cf;
L5e40c8:steps+=2;
r0=r6;
{u32 t=6225024u,p=r4-4;ST(u32,4,p,6176975u,6176970u);r4=p;pc=t;goto out;}
L5e40cf:steps+=6;
r0=LD(u32,4,(28u+r6),6176975u);
r1=LD(u32,4,(40u+r6),6176978u);
r2=LD(u32,4,(36u+r6),6176981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6176984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6176985u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6176988u,6176986u);r4=p;pc=t;goto out;}
L5e40dc:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),0u,6176991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6177000u);r4+=4;goto out;}
L5e40e9:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6177006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e40f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6177008u:goto L5e40f0;
case 6177018u:goto L5e40fa;
case 6177024u:goto L5e4100;
case 6177032u:goto L5e4108;
case 6177042u:goto L5e4112;
case 6177047u:goto L5e4117;
case 6177054u:goto L5e411e;
case 6177067u:goto L5e412b;
case 6177077u:goto L5e4135;
case 6177128u:goto L5e4168;
case 6177146u:goto L5e417a;
case 6177151u:goto L5e417f;
case 6177159u:goto L5e4187;
case 6177166u:goto L5e418e;
default:goto out_flags;}
L5e40f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6177008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6177009u);r4=p;}
r6=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4100;
L5e40fa:steps+=4;
r0=(4294967294u+r7);
{u32 x=LD(u32,4,r4,6177021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6177022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6177023u);r4+=4;goto out;}
L5e4100:steps+=3;
{u32 x=LD(u32,4,(32u+r6),6177024u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r7,6177027u);
if(!zf)goto L5e4112;
L5e4108:steps+=2;
ST(u32,4,(32u+r6),6222000u,6177032u);
ST(u32,4,(40u+r6),r7,6177039u);
L5e4112:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6177042u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e411e;
L5e4117:steps+=1;
ST(u32,4,(36u+r6),6222032u,6177047u);
L5e411e:steps+=6;
r0=LD(u32,4,(40u+r6),6177054u);
r1=LD(u32,4,(32u+r6),6177057u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6177060u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6177062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6177064u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6177067u,6177065u);r4=p;pc=t;goto out;}
L5e412b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,6177072u);
if(zf)goto L5e417f;
L5e4135:steps+=16;
ST(u32,4,(20u+r0),r7,6177077u);
r2=LD(u32,4,(28u+r6),6177080u);
ST(u32,4,(12u+r2),r7,6177083u);
r0=LD(u32,4,(28u+r6),6177086u);
ST(u32,4,(16u+r0),15u,6177089u);
r1=LD(u32,4,(28u+r6),6177096u);
r2=LD(u32,4,(12u+r1),6177099u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=~(r2);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177108u);r4=p;}
{u32 x=r2,y=(6225088u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6177115u);r4=p;}
r3=32768u;
r0=r6;
{u32 t=6222160u,p=r4-4;ST(u32,4,p,6177128u,6177123u);r4=p;pc=t;goto out;}
L5e4168:steps+=7;
r1=LD(u32,4,(28u+r6),6177128u);
ST(u32,4,(20u+r1),r0,6177131u);
r2=LD(u32,4,(28u+r6),6177134u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r2),6177140u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6177143u);r4+=4;r3=x;}
if(!zf)goto L5e4187;
L5e417a:steps+=1;
{u32 t=6176944u,p=r4-4;ST(u32,4,p,6177151u,6177146u);r4=p;pc=t;goto out;}
L5e417f:steps+=4;
{u32 x=LD(u32,4,r4,6177151u);r4+=4;r7=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6177157u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6177158u);r4+=4;goto out;}
L5e4187:steps+=2;
r0=r6;
{u32 t=6176880u,p=r4-4;ST(u32,4,p,6177166u,6177161u);r4=p;pc=t;goto out;}
L5e418e:steps+=4;
{u32 x=LD(u32,4,r4,6177166u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6177169u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6177170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e41a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6177184u:goto L5e41a0;
default:goto out_flags;}
L5e41a0:steps+=1;
{pc=6177008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e41b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6177200u:goto L5e41b0;
case 6177215u:goto L5e41bf;
case 6177226u:goto L5e41ca;
case 6177235u:goto L5e41d3;
case 6177251u:goto L5e41e3;
case 6177254u:goto L5e41e6;
case 6177261u:goto L5e41ed;
case 6177272u:goto L5e41f8;
case 6177310u:goto L5e421e;
case 6177328u:goto L5e4230;
case 6177342u:goto L5e423e;
case 6177360u:goto L5e4250;
case 6177362u:goto L5e4252;
case 6177373u:goto L5e425d;
case 6177421u:goto L5e428d;
case 6177449u:goto L5e42a9;
case 6177458u:goto L5e42b2;
case 6177469u:goto L5e42bd;
case 6177483u:goto L5e42cb;
case 6177493u:goto L5e42d5;
case 6177517u:goto L5e42ed;
case 6177525u:goto L5e42f5;
case 6177533u:goto L5e42fd;
case 6177549u:goto L5e430d;
case 6177557u:goto L5e4315;
case 6177568u:goto L5e4320;
case 6177574u:goto L5e4326;
case 6177585u:goto L5e4331;
case 6177621u:goto L5e4355;
case 6177632u:goto L5e4360;
case 6177668u:goto L5e4384;
case 6177679u:goto L5e438f;
case 6177715u:goto L5e43b3;
case 6177722u:goto L5e43ba;
case 6177761u:goto L5e43e1;
case 6177774u:goto L5e43ee;
case 6177784u:goto L5e43f8;
case 6177798u:goto L5e4406;
case 6177809u:goto L5e4411;
case 6177811u:goto L5e4413;
case 6177819u:goto L5e441b;
case 6177828u:goto L5e4424;
case 6177835u:goto L5e442b;
case 6177871u:goto L5e444f;
case 6177878u:goto L5e4456;
case 6177914u:goto L5e447a;
case 6177921u:goto L5e4481;
case 6177957u:goto L5e44a5;
case 6177968u:goto L5e44b0;
case 6178016u:goto L5e44e0;
case 6178053u:goto L5e4505;
case 6178062u:goto L5e450e;
case 6178070u:goto L5e4516;
default:goto out_flags;}
L5e41b0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6177200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6177202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6177203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6177204u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4406;
L5e41bf:steps+=3;
r0=LD(u32,4,(28u+r7),6177215u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4406;
L5e41ca:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6177226u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4406;
L5e41d3:steps+=4;
r0=LD(u32,4,(0u+r0),6177235u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4294967291u;
if(!(cf|zf))goto L5e4406;
L5e41e3:steps+=1;
r5=(6u+r3);
L5e41e6:steps+=1;
{pc=LD(u32,4,(6178084u+(r0<<2)),6177254u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e41ed:steps+=3;
r0=LD(u32,4,(4u+r7),6177261u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e41f8:steps+=14;
{u32 x=LD(u32,4,(8u+r7),6177272u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177272u);}
r2=LD(u32,4,(28u+r7),6177275u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177281u);
r0=LD(u32,4,(0u+r7),6177284u);
r1=LD(u8,1,(0u+r0),6177286u);
ST(u32,4,(4u+r2),r1,6177289u);
r0=LD(u32,4,(28u+r7),6177292u);
r1=LD(u32,4,(4u+r0),6177295u);
{u32 x=LD(u32,4,(0u+r7),6177298u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177298u);}
{u32 x=((r1>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4230;
L5e421e:steps+=3;
ST(u32,4,(0u+r0),13u,6177310u);
ST(u32,4,(24u+r7),7395744u,6177316u);
goto L5e43ee;
L5e4230:steps+=5;
r1=LD(u32,4,(4u+r0),6177328u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r0),6177337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e4250;
L5e423e:steps+=3;
ST(u32,4,(0u+r0),13u,6177342u);
ST(u32,4,(24u+r7),7395772u,6177348u);
goto L5e43ee;
L5e4250:steps+=1;
ST(u32,4,(0u+r0),r5,6177360u);
L5e4252:steps+=3;
r0=LD(u32,4,(4u+r7),6177362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e425d:steps+=18;
{u32 x=LD(u32,4,(8u+r7),6177373u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177373u);}
r6=LD(u32,4,(28u+r7),6177376u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177382u);
r0=LD(u32,4,(0u+r7),6177385u);
r1=LD(u8,1,(0u+r0),6177387u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6177393u);
r0=LD(u32,4,(4u+r6),6177395u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=31u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6177410u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6177410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(1u+r3);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e42a9;
L5e428d:steps+=5;
ST(u32,4,(0u+r6),13u,6177421u);
r0=LD(u32,4,(28u+r7),6177427u);
ST(u32,4,(24u+r7),7395792u,6177430u);
ST(u32,4,(4u+r0),5u,6177437u);
goto L5e43f8;
L5e42a9:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e441b;
L5e42b2:steps+=2;
ST(u32,4,(0u+r6),7u,6177458u);
goto L5e43f8;
L5e42bd:steps+=5;
r1=LD(u32,4,(28u+r7),6177469u);
r1=LD(u32,4,(20u+r1),6177472u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6177475u);r4=p;}
r0=r7;
{u32 t=6222320u,p=r4-4;ST(u32,4,p,6177483u,6177478u);r4=p;pc=t;goto out;}
L5e42cb:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e42ed;
L5e42d5:steps+=5;
r2=LD(u32,4,(28u+r7),6177493u);
ST(u32,4,(0u+r2),13u,6177496u);
r0=LD(u32,4,(28u+r7),6177502u);
ST(u32,4,(4u+r0),0u,6177505u);
goto L5e43f8;
L5e42ed:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4411;
L5e42f5:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4413;
L5e42fd:steps+=5;
r1=LD(u32,4,(28u+r7),6177533u);
r6=LD(u32,4,(20u+r1),6177536u);
r0=(4u+r1);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6222048u,p=r4-4;ST(u32,4,p,6177549u,6177544u);r4=p;pc=t;goto out;}
L5e430d:steps+=3;
r0=LD(u32,4,(28u+r7),6177549u);
{u32 x=LD(u32,4,(12u+r0),6177552u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4320;
L5e4315:steps+=2;
ST(u32,4,(0u+r0),12u,6177557u);
goto L5e43f8;
L5e4320:steps+=1;
ST(u32,4,(0u+r0),8u,6177568u);
L5e4326:steps+=3;
r0=LD(u32,4,(4u+r7),6177574u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e4331:steps+=12;
r1=LD(u32,4,(0u+r7),6177585u);
{u32 x=LD(u32,4,(8u+r7),6177587u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177587u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177593u);
r2=LD(u8,1,(0u+r1),6177596u);
r0=LD(u32,4,(28u+r7),6177599u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r0),r2,6177605u);
r1=LD(u32,4,(28u+r7),6177608u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177613u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177613u);}
ST(u32,4,(0u+r1),9u,6177615u);
L5e4355:steps+=3;
r0=LD(u32,4,(4u+r7),6177621u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e4360:steps+=12;
r2=LD(u32,4,(0u+r7),6177632u);
{u32 x=LD(u32,4,(8u+r7),6177634u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177634u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177640u);
r1=LD(u8,1,(0u+r2),6177643u);
r0=LD(u32,4,(28u+r7),6177646u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(8u+r0),6177652u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177652u);}
r2=LD(u32,4,(28u+r7),6177655u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177660u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177660u);}
ST(u32,4,(0u+r2),10u,6177662u);
L5e4384:steps+=3;
r0=LD(u32,4,(4u+r7),6177668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e438f:steps+=12;
r1=LD(u32,4,(0u+r7),6177679u);
{u32 x=LD(u32,4,(8u+r7),6177681u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177681u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177687u);
r2=LD(u8,1,(0u+r1),6177690u);
r0=LD(u32,4,(28u+r7),6177693u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6177699u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177699u);}
r0=LD(u32,4,(28u+r7),6177702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177707u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177707u);}
ST(u32,4,(0u+r0),11u,6177709u);
L5e43b3:steps+=3;
r0=LD(u32,4,(4u+r7),6177715u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4413;
L5e43ba:steps+=13;
r1=LD(u32,4,(0u+r7),6177722u);
{u32 x=LD(u32,4,(8u+r7),6177724u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177724u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177730u);
r2=LD(u8,1,(0u+r1),6177733u);
r0=LD(u32,4,(28u+r7),6177736u);
{u32 x=LD(u32,4,(8u+r0),6177739u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177739u);}
r0=LD(u32,4,(28u+r7),6177742u);
{u32 x=LD(u32,4,(0u+r7),6177745u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177745u);}
r1=LD(u32,4,(4u+r0),6177747u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6177752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4505;
L5e43e1:steps+=2;
ST(u32,4,(0u+r0),13u,6177761u);
ST(u32,4,(24u+r7),7395832u,6177767u);
L5e43ee:steps+=2;
r2=LD(u32,4,(28u+r7),6177774u);
ST(u32,4,(4u+r2),5u,6177777u);
L5e43f8:steps+=4;
r0=LD(u32,4,(28u+r7),6177784u);
r0=LD(u32,4,(0u+r0),6177787u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6177254u;goto out_flags;}goto L5e41e6;}
L5e4406:steps+=7;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6177803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6177804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6177805u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6177806u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6177807u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6177808u);r4+=4;goto out;}
L5e4411:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5e4413:steps+=7;
r0=r3;
{u32 x=LD(u32,4,r4,6177813u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6177814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6177815u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6177816u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6177817u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6177818u);r4+=4;goto out;}
L5e441b:steps+=2;
r1=LD(u32,4,(28u+r7),6177819u);
ST(u32,4,(0u+r1),2u,6177822u);
L5e4424:steps+=3;
r0=LD(u32,4,(4u+r7),6177828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6177811u;goto out_flags;}goto L5e4413;}
L5e442b:steps+=12;
r2=LD(u32,4,(0u+r7),6177835u);
{u32 x=LD(u32,4,(8u+r7),6177837u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177837u);}
r1=LD(u32,4,(28u+r7),6177840u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177846u);
r0=LD(u8,1,(0u+r2),6177849u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r1),r0,6177855u);
r2=LD(u32,4,(28u+r7),6177858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177863u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177863u);}
ST(u32,4,(0u+r2),3u,6177865u);
L5e444f:steps+=3;
r0=LD(u32,4,(4u+r7),6177871u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6177811u;goto out_flags;}goto L5e4413;}
L5e4456:steps+=12;
r1=LD(u32,4,(0u+r7),6177878u);
{u32 x=LD(u32,4,(8u+r7),6177880u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177880u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177886u);
r2=LD(u8,1,(0u+r1),6177889u);
r0=LD(u32,4,(28u+r7),6177892u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6177898u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177898u);}
r0=LD(u32,4,(28u+r7),6177901u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177906u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177906u);}
ST(u32,4,(0u+r0),4u,6177908u);
L5e447a:steps+=3;
r0=LD(u32,4,(4u+r7),6177914u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6177811u;goto out_flags;}goto L5e4413;}
L5e4481:steps+=12;
r1=LD(u32,4,(0u+r7),6177921u);
{u32 x=LD(u32,4,(8u+r7),6177923u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177923u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177929u);
r2=LD(u8,1,(0u+r1),6177932u);
r0=LD(u32,4,(28u+r7),6177935u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6177941u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177941u);}
r0=LD(u32,4,(28u+r7),6177944u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6177949u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177949u);}
ST(u32,4,(0u+r0),5u,6177951u);
L5e44a5:steps+=3;
r0=LD(u32,4,(4u+r7),6177957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6177811u;goto out_flags;}goto L5e4413;}
L5e44b0:steps+=19;
r1=LD(u32,4,(0u+r7),6177968u);
{u32 x=LD(u32,4,(8u+r7),6177970u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6177970u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6177976u);
r2=LD(u8,1,(0u+r1),6177979u);
r0=LD(u32,4,(28u+r7),6177982u);
{u32 x=LD(u32,4,(8u+r0),6177985u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6177985u);}
r0=LD(u32,4,(28u+r7),6177988u);
{u32 x=LD(u32,4,(0u+r7),6177991u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6177991u);}
r1=LD(u32,4,(8u+r0),6177993u);
ST(u32,4,(48u+r7),r1,6177996u);
ST(u32,4,(0u+r0),6u,6177999u);
r0=2u;
{u32 x=LD(u32,4,r4,6178010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178012u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6178013u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6178014u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178015u);r4+=4;goto out;}
L5e44e0:steps+=12;
r2=LD(u32,4,(28u+r7),6178016u);
ST(u32,4,(0u+r2),13u,6178019u);
r0=LD(u32,4,(28u+r7),6178025u);
ST(u32,4,(24u+r7),7395816u,6178028u);
ST(u32,4,(4u+r0),0u,6178035u);
r0=4294967294u;
{u32 x=LD(u32,4,r4,6178047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6178050u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6178051u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178052u);r4+=4;goto out;}
L5e4505:steps+=2;
r1=LD(u32,4,(28u+r7),6178053u);
ST(u32,4,(0u+r1),12u,6178056u);
L5e450e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6178064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178066u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6178067u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6178068u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178069u);r4+=4;goto out;}
L5e4516:steps+=7;
{u32 x=LD(u32,4,r4,6178070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178072u);r4+=4;r5=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6178078u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6178079u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178144u:goto L5e4560;
default:goto out_flags;}
L5e4560:steps+=11;
r0=LD(u8,1,(0u+r1),6178144u);
r2=LD(u8,1,(1u+r1),6178147u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(2u+r1),6178156u);
r1=LD(u8,1,(3u+r1),6178160u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6178174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178176u:goto L5e4580;
default:goto out_flags;}
L5e4580:steps+=5;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6178176u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r1),6178180u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,6178192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e45a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178208u:goto L5e45a0;
case 6178220u:goto L5e45ac;
case 6178228u:goto L5e45b4;
default:goto out_flags;}
L5e45a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178208u);r4=p;}
r1=r7;
r2=r3;
r6=r0;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6178220u,6178215u);r4=p;pc=t;goto out;}
L5e45ac:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178220u);r4=p;}
r1=r3;
{u32 t=6141360u,p=r4-4;ST(u32,4,p,6178228u,6178223u);r4=p;pc=t;goto out;}
L5e45b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6178231u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6178232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e45c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178240u:goto L5e45c0;
case 6178264u:goto L5e45d8;
case 6178272u:goto L5e45e0;
case 6178291u:goto L5e45f3;
case 6178301u:goto L5e45fd;
case 6178305u:goto L5e4601;
case 6178320u:goto L5e4610;
case 6178327u:goto L5e4617;
case 6178331u:goto L5e461b;
case 6178341u:goto L5e4625;
case 6178350u:goto L5e462e;
case 6178354u:goto L5e4632;
case 6178363u:goto L5e463b;
case 6178373u:goto L5e4645;
case 6178383u:goto L5e464f;
case 6178395u:goto L5e465b;
default:goto out_flags;}
L5e45c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178241u);r4=p;}
r5=LD(u32,4,(12u+r4),6178242u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178246u);r4=p;}
r6=r0;
r0=LD(u32,4,(176u+r6),6178249u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178257u);r4=p;}
ST(u32,4,(20u+r4),r0,6178258u);
if((cf|zf))goto L5e45fd;
L5e45d8:steps+=1;
goto L5e45e0;
L5e45e0:steps+=4;
r7=LD(u32,4,(176u+r6),6178272u);
r3=LD(u32,4,(172u+r6),6178278u);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6178291u,6178286u);r4=p;pc=t;goto out;}
L5e45f3:steps+=4;
r0=LD(u32,4,(20u+r4),6178291u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6178272u;goto out_flags;}goto L5e45e0;}
L5e45fd:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4610;
L5e4601:steps+=4;
r3=LD(u32,4,(172u+r6),6178305u);
r7=r5;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6178320u,6178315u);r4=p;pc=t;goto out;}
L5e4610:steps+=2;
r7=r6;
{u32 t=6178416u,p=r4-4;ST(u32,4,p,6178327u,6178322u);r4=p;pc=t;goto out;}
L5e4617:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e465b;
L5e461b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(284u+r6),6178331u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L5e462e;
L5e4625:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6178341u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e463b;
L5e462e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e464f;
L5e4632:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6178354u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e464f;
L5e463b:steps+=2;
r2=7395856u;
{u32 t=6166656u,p=r4-4;ST(u32,4,p,6178373u,6178368u);r4=p;pc=t;goto out;}
L5e4645:steps+=6;
{u32 x=LD(u32,4,r4,6178373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178375u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6178381u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6178382u);r4+=4;goto out;}
L5e464f:steps+=3;
r2=7395856u;
r1=r6;
{pc=6166608u;goto out_flags;}
L5e465b:steps+=6;
{u32 x=LD(u32,4,r4,6178395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6178397u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6178400u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6178401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178416u:goto L5e4670;
case 6178432u:goto L5e4680;
case 6178447u:goto L5e468f;
case 6178449u:goto L5e4691;
case 6178458u:goto L5e469a;
case 6178460u:goto L5e469c;
case 6178476u:goto L5e46ac;
case 6178481u:goto L5e46b1;
case 6178489u:goto L5e46b9;
case 6178504u:goto L5e46c8;
default:goto out_flags;}
L5e4670:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178416u);r4=p;}
{u32 x=LD(u8,1,(284u+r7),6178417u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178424u);r4=p;}
r6=1u;
if(zf)goto L5e4691;
L5e4680:steps+=4;
r0=LD(u32,4,(108u+r7),6178432u);
{u32 x=r0,y=(768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e469c;
L5e468f:steps+=1;
goto L5e469a;
L5e4691:steps+=2;
{u32 x=LD(u32,4,(108u+r7),6178449u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e469c;
L5e469a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e469c:steps+=4;
r1=4u;
r2=(4u+r4);
r0=r7;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6178476u,6178471u);r4=p;pc=t;goto out;}
L5e46ac:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6178478u);r4+=4;r6=x;}
if(zf)goto L5e46c8;
L5e46b1:steps+=2;
r1=(0u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6178489u,6178484u);r4=p;pc=t;goto out;}
L5e46b9:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r7),6178491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
{u32 x=LD(u32,4,r4,6178502u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178503u);r4+=4;goto out;}
L5e46c8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6178506u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6178507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e46d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6178512u:goto L5e46d0;
case 6178544u:goto L5e46f0;
case 6178554u:goto L5e46fa;
case 6178565u:goto L5e4705;
case 6178575u:goto L5e470f;
case 6178595u:goto L5e4723;
case 6178604u:goto L5e472c;
case 6178614u:goto L5e4736;
case 6178625u:goto L5e4741;
case 6178655u:goto L5e475f;
case 6178667u:goto L5e476b;
case 6178675u:goto L5e4773;
case 6178687u:goto L5e477f;
case 6178692u:goto L5e4784;
case 6178697u:goto L5e4789;
case 6178702u:goto L5e478e;
case 6178707u:goto L5e4793;
case 6178712u:goto L5e4798;
case 6178722u:goto L5e47a2;
case 6178730u:goto L5e47aa;
case 6178739u:goto L5e47b3;
case 6178748u:goto L5e47bc;
case 6178757u:goto L5e47c5;
case 6178762u:goto L5e47ca;
case 6178767u:goto L5e47cf;
case 6178772u:goto L5e47d4;
case 6178782u:goto L5e47de;
case 6178787u:goto L5e47e3;
case 6178792u:goto L5e47e8;
case 6178797u:goto L5e47ed;
case 6178802u:goto L5e47f2;
case 6178812u:goto L5e47fc;
case 6178816u:goto L5e4800;
case 6178826u:goto L5e480a;
case 6178835u:goto L5e4813;
case 6178845u:goto L5e481d;
case 6178883u:goto L5e4843;
case 6178890u:goto L5e484a;
case 6178899u:goto L5e4853;
case 6178908u:goto L5e485c;
case 6178917u:goto L5e4865;
case 6178924u:goto L5e486c;
case 6178975u:goto L5e489f;
case 6178993u:goto L5e48b1;
case 6178997u:goto L5e48b5;
case 6179007u:goto L5e48bf;
default:goto out_flags;}
L5e46d0:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6178515u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6178522u);
r0=LD(u32,4,(28u+r4),6178526u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178530u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(104u+r6),6178533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6178537u);r4=p;}
ST(u32,4,(8u+r4),r0,6178538u);
if(zf)goto L5e46fa;
L5e46f0:steps+=2;
r7=7395868u;
{pc=6166384u;goto out_flags;}
L5e46fa:steps+=3;
r7=13u;
{u32 x=LD(u32,4,(40u+r4),6178559u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e470f;
L5e4705:steps+=2;
r7=7395888u;
{pc=6166384u;goto out_flags;}
L5e470f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178575u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6178576u);r4=p;}
r3=(20u+r4);
r0=r6;
ST(u32,4,(104u+r6),1u,6178583u);
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6178595u,6178590u);r4=p;pc=t;goto out;}
L5e4723:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178595u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6178604u,6178599u);r4=p;pc=t;goto out;}
L5e472c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6178614u,6178609u);r4=p;pc=t;goto out;}
L5e4736:steps+=3;
r1=(24u+r4);
r7=r0;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6178625u,6178620u);r4=p;pc=t;goto out;}
L5e4741:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u8,1,(28u+r4),6178627u);
r3=LD(u8,1,(29u+r4),6178632u);
r2=LD(u8,1,(32u+r4),6178637u);
r5=r0;
r0=LD(u8,1,(30u+r4),6178644u);
if(zf)goto L5e48bf;
L5e475f:steps+=2;
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e48bf;
L5e476b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e48bf;
L5e4773:steps+=2;
{u32 x=r5,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e48bf;
L5e477f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47a2;
L5e4784:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47a2;
L5e4789:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47a2;
L5e478e:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47a2;
L5e4793:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47a2;
L5e4798:steps+=2;
r7=7395936u;
{pc=6166384u;goto out_flags;}
L5e47a2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e48b5;
L5e47aa:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e48b5;
L5e47b3:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e48b5;
L5e47bc:steps+=2;
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e48b5;
L5e47c5:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e47de;
L5e47ca:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e47f2;
L5e47cf:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e47fc;
L5e47d4:steps+=2;
r7=7396044u;
{pc=6166384u;goto out_flags;}
L5e47de:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47ed;
L5e47e3:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e47ed;
L5e47e8:steps+=2;
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6178767u;goto out_flags;}goto L5e47cf;}
L5e47ed:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6178767u;goto out_flags;}goto L5e47cf;}
L5e47f2:steps+=2;
r7=7395992u;
{pc=6166384u;goto out_flags;}
L5e47fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e480a;
L5e4800:steps+=2;
r7=7396080u;
{pc=6166384u;goto out_flags;}
L5e480a:steps+=3;
r0=LD(u8,1,(31u+r4),6178826u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e481d;
L5e4813:steps+=2;
r7=7396116u;
{pc=6166384u;goto out_flags;}
L5e481d:steps+=8;
r0=((r3>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r6),r7,6178851u);
ST(u32,4,(204u+r6),r5,6178857u);
ST(u8,1,(295u+r6),((r1>>0)&255u),6178863u);
ST(u8,1,(291u+r6),((r2>>0)&255u),6178869u);
ST(u8,1,(294u+r6),((r3>>0)&255u),6178875u);
if(!(cf|zf))goto L5e486c;
L5e4843:steps+=1;
{pc=LD(u32,4,(6179020u+(r0<<2)),6178883u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e484a:steps+=2;
ST(u8,1,(298u+r6),1u,6178890u);
goto L5e486c;
L5e4853:steps+=2;
ST(u8,1,(298u+r6),3u,6178899u);
goto L5e486c;
L5e485c:steps+=2;
ST(u8,1,(298u+r6),2u,6178908u);
goto L5e486c;
L5e4865:steps+=1;
ST(u8,1,(298u+r6),4u,6178917u);
L5e486c:steps+=17;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(298u+r6),6178924u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6178930u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6178930u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(297u+r6),((r0>>0)&255u),6178932u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6178946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6178948u);r4=p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6178952u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6178956u);r4=p;}
ST(u32,4,(216u+r6),r0,6178957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6178963u);r4=p;}
r6=LD(u32,4,(40u+r4),6178964u);
r2=r5;
{u32 t=6151040u,p=r4-4;ST(u32,4,p,6178975u,6178970u);r4=p;pc=t;goto out;}
L5e489f:steps+=8;
r1=LD(u32,4,(60u+r4),6178975u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6178982u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6178983u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6178984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6178985u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6178993u,6178988u);r4=p;pc=t;goto out;}
L5e48b1:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6178996u);r4+=4;goto out;}
L5e48b5:steps+=2;
r7=7395964u;
{pc=6166384u;goto out_flags;}
L5e48bf:steps+=2;
r7=7395908u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e48f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6179056u:goto L5e48f0;
case 6179072u:goto L5e4900;
case 6179082u:goto L5e490a;
case 6179086u:goto L5e490e;
case 6179091u:goto L5e4913;
case 6179098u:goto L5e491a;
case 6179106u:goto L5e4922;
case 6179115u:goto L5e492b;
case 6179119u:goto L5e492f;
case 6179129u:goto L5e4939;
case 6179153u:goto L5e4951;
case 6179162u:goto L5e495a;
case 6179169u:goto L5e4961;
case 6179179u:goto L5e496b;
case 6179203u:goto L5e4983;
case 6179223u:goto L5e4997;
case 6179235u:goto L5e49a3;
case 6179251u:goto L5e49b3;
case 6179290u:goto L5e49da;
case 6179295u:goto L5e49df;
case 6179304u:goto L5e49e8;
case 6179330u:goto L5e4a02;
case 6179343u:goto L5e4a0f;
case 6179347u:goto L5e4a13;
case 6179353u:goto L5e4a19;
case 6179369u:goto L5e4a29;
case 6179381u:goto L5e4a35;
case 6179395u:goto L5e4a43;
default:goto out_flags;}
L5e48f0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179060u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6179065u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e490a;
L5e4900:steps+=2;
r7=7396148u;
{pc=6166384u;goto out_flags;}
L5e490a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e492b;
L5e490e:steps+=1;
r0=7396176u;
L5e4913:steps+=2;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179098u,6179093u);r4=p;pc=t;goto out;}
L5e491a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179098u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179106u,6179101u);r4=p;pc=t;goto out;}
L5e4922:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179110u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6179114u);r4+=4;goto out;}
L5e492b:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4939;
L5e492f:steps+=2;
r7=7396200u;
{pc=6166384u;goto out_flags;}
L5e4939:steps+=9;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6179132u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179140u;if(X->exec(X->cpu,0,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179140u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(0u+r2+(r2<<1));
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5e496b;
L5e4951:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6179153u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4961;
L5e495a:steps+=2;
r0=7396224u;
{if(steps>=X->end){pc=6179091u;goto out_flags;}goto L5e4913;}
L5e4961:steps+=2;
r7=7396224u;
{pc=6166384u;goto out_flags;}
L5e496b:steps+=10;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179184u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179186u);r4=p;}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6179194u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179197u);r4=p;}
{u32 t=6141216u,p=r4-4;ST(u32,4,p,6179203u,6179198u);r4=p;pc=t;goto out;}
L5e4983:steps+=6;
{u32 x=LD(u32,4,(108u+r6),6179203u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6179203u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(24u+r4),r7,6179217u);
if(((sf^of)|zf))goto L5e49df;
L5e4997:steps+=4;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,6179226u);
ST(u32,4,(20u+r4),r5,6179230u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179234u);r4=p;}
L5e49a3:steps+=4;
r7=3u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6179251u,6179246u);r4=p;pc=t;goto out;}
L5e49b3:steps+=11;
r0=LD(u32,4,(20u+r4),6179251u);
r2=LD(u8,1,(16u+r4),6179255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(17u+r4),6179260u)))<<0)&255u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6179264u);
r2=LD(u8,1,(18u+r4),6179267u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6179272u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6179275u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6179279u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6179279u);}
ST(u32,4,(20u+r4),r0,6179284u);
if(!zf){if(steps>=X->end){pc=6179235u;goto out_flags;}goto L5e49a3;}
L5e49da:steps+=2;
r7=LD(u32,4,(28u+r4),6179290u);
{u32 x=LD(u32,4,r4,6179294u);r4+=4;r3=x;}
L5e49df:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6179295u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179304u,6179299u);r4=p;pc=t;goto out;}
L5e49e8:steps+=7;
r0=LD(u32,4,(36u+r4),6179304u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179309u);r4=p;}
r1=r7;
ST(u32,4,(276u+r6),r7,6179312u);
ST(u16,2,(280u+r6),((r5>>0)&65535u),6179318u);
{u32 t=6151552u,p=r4-4;ST(u32,4,p,6179330u,6179325u);r4=p;pc=t;goto out;}
L5e4a02:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(294u+r6),6179333u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6179340u);r4+=4;r5=x;}
if(!zf)goto L5e4a43;
L5e4a0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4a43;
L5e4a13:steps+=2;
{u32 x=LD(u8,1,(8u+r0),6179347u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4a43;
L5e4a19:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(282u+r6),6179353u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(280u+r6),6179360u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e4a43;
L5e4a29:steps+=3;
r0=7396248u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179381u,6179376u);r4=p;pc=t;goto out;}
L5e4a35:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(280u+r6),6179381u)))<<0)&65535u);
ST(u16,2,(282u+r6),((r1>>0)&65535u),6179388u);
L5e4a43:steps+=4;
{u32 x=LD(u32,4,r4,6179395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179396u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6179400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6179408u:goto L5e4a50;
case 6179421u:goto L5e4a5d;
case 6179425u:goto L5e4a61;
case 6179435u:goto L5e4a6b;
case 6179447u:goto L5e4a77;
case 6179455u:goto L5e4a7f;
case 6179461u:goto L5e4a85;
default:goto out_flags;}
L5e4a50:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179409u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6179414u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4a85;
L5e4a5d:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4a85;
L5e4a61:steps+=4;
{u32 x=r0,y=(24u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r6),r0,6179430u);
if(zf)goto L5e4a77;
L5e4a6b:steps+=3;
r0=7396308u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179447u,6179442u);r4=p;pc=t;goto out;}
L5e4a77:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179447u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179455u,6179450u);r4=p;pc=t;goto out;}
L5e4a7f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179459u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6179460u);r4+=4;goto out;}
L5e4a85:steps+=2;
r7=7396288u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6179472u:goto L5e4a90;
case 6179494u:goto L5e4aa6;
case 6179504u:goto L5e4ab0;
case 6179508u:goto L5e4ab4;
case 6179513u:goto L5e4ab9;
case 6179520u:goto L5e4ac0;
case 6179528u:goto L5e4ac8;
case 6179539u:goto L5e4ad3;
case 6179543u:goto L5e4ad7;
case 6179555u:goto L5e4ae3;
case 6179560u:goto L5e4ae8;
case 6179567u:goto L5e4aef;
case 6179571u:goto L5e4af3;
case 6179578u:goto L5e4afa;
case 6179585u:goto L5e4b01;
case 6179592u:goto L5e4b08;
case 6179608u:goto L5e4b18;
case 6179617u:goto L5e4b21;
case 6179628u:goto L5e4b2c;
case 6179635u:goto L5e4b33;
case 6179645u:goto L5e4b3d;
case 6179654u:goto L5e4b46;
case 6179666u:goto L5e4b52;
case 6179672u:goto L5e4b58;
case 6179693u:goto L5e4b6d;
case 6179705u:goto L5e4b79;
case 6179716u:goto L5e4b84;
case 6179725u:goto L5e4b8d;
case 6179736u:goto L5e4b98;
case 6179748u:goto L5e4ba4;
case 6179754u:goto L5e4baa;
case 6179788u:goto L5e4bcc;
case 6179791u:goto L5e4bcf;
default:goto out_flags;}
L5e4a90:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179475u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179476u);r4=p;}
r5=LD(u32,4,(20u+r4),6179477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179482u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6179487u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4ab0;
L5e4aa6:steps+=2;
r7=7396336u;
{pc=6166384u;goto out_flags;}
L5e4ab0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4ad3;
L5e4ab4:steps+=1;
r0=7396364u;
L5e4ab9:steps+=2;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179520u,6179515u);r4=p;pc=t;goto out;}
L5e4ac0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179520u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179528u,6179523u);r4=p;pc=t;goto out;}
L5e4ac8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179531u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179533u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179534u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6179538u);r4+=4;goto out;}
L5e4ad3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4aef;
L5e4ad7:steps+=3;
r0=7396388u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179555u,6179550u);r4=p;pc=t;goto out;}
L5e4ae3:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4b08;
L5e4ae8:steps+=2;
r0=7396436u;
{if(steps>=X->end){pc=6179513u;goto out_flags;}goto L5e4ab9;}
L5e4aef:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6179555u;goto out_flags;}goto L5e4ae3;}
L5e4af3:steps+=3;
r0=LD(u32,4,(8u+r5),6179571u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6179555u;goto out_flags;}goto L5e4ae3;}
L5e4afa:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6179555u;goto out_flags;}goto L5e4ae3;}
L5e4b01:steps+=2;
r0=7396412u;
{if(steps>=X->end){pc=6179513u;goto out_flags;}goto L5e4ab9;}
L5e4b08:steps+=4;
r7=4u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6179608u,6179603u);r4=p;pc=t;goto out;}
L5e4b18:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6179608u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179617u,6179612u);r4=p;pc=t;goto out;}
L5e4b21:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4bcf;
L5e4b2c:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6179635u,6179630u);r4=p;pc=t;goto out;}
L5e4b33:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4bcf;
L5e4b3d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6179645u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4b98;
L5e4b46:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6179656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6179660u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179660u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4b58;
L5e4b52:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179666u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179666u;}LOAD_REGS;LOAD_FLAGS;
L5e4b58:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179672u;if(X->exec(X->cpu,22,70239902588072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179678u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179678u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179680u;if(X->exec(X->cpu,14,70239902588064ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179686u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179686u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4b98;
L5e4b6d:steps+=3;
r0=7396464u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179705u,6179700u);r4=p;pc=t;goto out;}
L5e4b79:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179705u);r4=p;}
{u32 x=7396520u,p=r4-4;ST(u32,4,p,x,6179706u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6179716u,6179711u);r4=p;pc=t;goto out;}
L5e4b84:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6179719u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6179725u,6179720u);r4=p;pc=t;goto out;}
L5e4b8d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179730u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179731u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6179735u);r4+=4;goto out;}
L5e4b98:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6179738u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6179742u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179742u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4baa;
L5e4ba4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179748u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179748u;}LOAD_REGS;LOAD_FLAGS;
L5e4baa:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179754u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179765u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179769u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179773u;if(X->exec(X->cpu,20,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6179779u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6179779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179782u);r4=p;}
{u32 t=6150976u,p=r4-4;ST(u32,4,p,6179788u,6179783u);r4=p;pc=t;goto out;}
L5e4bcc:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e4bcf:steps+=6;
{u32 x=LD(u32,4,r4,6179791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179794u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6179798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6179808u:goto L5e4be0;
case 6179846u:goto L5e4c06;
case 6179856u:goto L5e4c10;
case 6179860u:goto L5e4c14;
case 6179872u:goto L5e4c20;
case 6179880u:goto L5e4c28;
case 6179889u:goto L5e4c31;
case 6179893u:goto L5e4c35;
case 6179905u:goto L5e4c41;
case 6179919u:goto L5e4c4f;
case 6179926u:goto L5e4c56;
case 6179930u:goto L5e4c5a;
case 6179942u:goto L5e4c66;
case 6179950u:goto L5e4c6e;
case 6179959u:goto L5e4c77;
case 6179963u:goto L5e4c7b;
case 6179969u:goto L5e4c81;
case 6179981u:goto L5e4c8d;
case 6179989u:goto L5e4c95;
case 6179998u:goto L5e4c9e;
case 6180009u:goto L5e4ca9;
case 6180018u:goto L5e4cb2;
case 6180025u:goto L5e4cb9;
case 6180040u:goto L5e4cc8;
case 6180088u:goto L5e4cf8;
case 6180097u:goto L5e4d01;
case 6180140u:goto L5e4d2c;
case 6180143u:goto L5e4d2f;
default:goto out_flags;}
L5e4be0:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6179808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6179810u);r4=p;}
r5=LD(u32,4,(16u+r4),6179811u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6179815u);r4=p;}
r6=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
r0=LD(u32,4,(104u+r6),6179822u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6179827u);r4=p;}
ST(u8,1,(19u+r4),((r1>>0)&255u),6179828u);
ST(u8,1,(18u+r4),((r1>>0)&255u),6179832u);
ST(u8,1,(17u+r4),((r1>>0)&255u),6179836u);
ST(u8,1,(16u+r4),((r1>>0)&255u),6179840u);
if(!zf)goto L5e4c10;
L5e4c06:steps+=2;
r7=7396536u;
{pc=6166384u;goto out_flags;}
L5e4c10:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4c31;
L5e4c14:steps+=3;
r0=7396564u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179872u,6179867u);r4=p;pc=t;goto out;}
L5e4c20:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179872u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179880u,6179875u);r4=p;pc=t;goto out;}
L5e4c28:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179885u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179886u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6179887u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6179888u);r4+=4;goto out;}
L5e4c31:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4c77;
L5e4c35:steps+=3;
r0=7396588u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179905u,6179900u);r4=p;pc=t;goto out;}
L5e4c41:steps+=3;
{u32 x=LD(u8,1,(294u+r6),6179905u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=3u;
if(zf)goto L5e4c56;
L5e4c4f:steps+=1;
r7=LD(u8,1,(298u+r6),6179919u);
L5e4c56:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4c9e;
L5e4c5a:steps+=3;
r0=7396636u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179942u,6179937u);r4=p;pc=t;goto out;}
L5e4c66:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179942u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179950u,6179945u);r4=p;pc=t;goto out;}
L5e4c6e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179956u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6179957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6179958u);r4+=4;goto out;}
L5e4c77:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6179905u;goto out_flags;}goto L5e4c41;}
L5e4c7b:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6179963u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6179905u;goto out_flags;}goto L5e4c41;}
L5e4c81:steps+=3;
r0=7396612u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6179981u,6179976u);r4=p;pc=t;goto out;}
L5e4c8d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6179981u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6179989u,6179984u);r4=p;pc=t;goto out;}
L5e4c95:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6179992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6179993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6179994u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6179995u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6179996u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6179997u);r4+=4;goto out;}
L5e4c9e:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180009u,6180004u);r4=p;pc=t;goto out;}
L5e4ca9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6180009u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6180018u,6180013u);r4=p;pc=t;goto out;}
L5e4cb2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4d2f;
L5e4cb9:steps+=3;
{u32 x=LD(u8,1,(294u+r6),6180025u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(380u+r6);
if(zf)goto L5e4d01;
L5e4cc8:steps+=11;
r0=LD(u8,1,(16u+r4),6180040u);
r2=LD(u8,1,(17u+r4),6180045u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6180050u);
r0=LD(u8,1,(18u+r4),6180052u);
ST(u8,1,(381u+r6),((r2>>0)&255u),6180057u);
r2=LD(u8,1,(19u+r4),6180063u);
ST(u8,1,(382u+r6),((r0>>0)&255u),6180068u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180074u);r4=p;}
r0=r5;
ST(u8,1,(384u+r6),((r2>>0)&255u),6180077u);
{u32 t=6151584u,p=r4-4;ST(u32,4,p,6180088u,6180083u);r4=p;pc=t;goto out;}
L5e4cf8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6180091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6180092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6180093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6180094u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6180095u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6180096u);r4+=4;goto out;}
L5e4d01:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6180097u)))<<0)&255u);
ST(u8,1,(383u+r6),((r0>>0)&255u),6180101u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6180107u);
ST(u8,1,(381u+r6),((r0>>0)&255u),6180109u);
ST(u8,1,(382u+r6),((r0>>0)&255u),6180115u);
r0=LD(u8,1,(17u+r4),6180121u);
ST(u8,1,(384u+r6),((r0>>0)&255u),6180126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180132u);r4=p;}
r0=r5;
{u32 t=6151584u,p=r4-4;ST(u32,4,p,6180140u,6180135u);r4=p;pc=t;goto out;}
L5e4d2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e4d2f:steps+=6;
{u32 x=LD(u32,4,r4,6180143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6180144u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6180145u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6180146u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6180147u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6180148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e4d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6180160u:goto L5e4d40;
case 6180182u:goto L5e4d56;
case 6180192u:goto L5e4d60;
case 6180196u:goto L5e4d64;
case 6180208u:goto L5e4d70;
case 6180216u:goto L5e4d78;
case 6180227u:goto L5e4d83;
case 6180231u:goto L5e4d87;
case 6180243u:goto L5e4d93;
case 6180248u:goto L5e4d98;
case 6180260u:goto L5e4da4;
case 6180268u:goto L5e4dac;
case 6180279u:goto L5e4db7;
case 6180283u:goto L5e4dbb;
case 6180290u:goto L5e4dc2;
case 6180297u:goto L5e4dc9;
case 6180309u:goto L5e4dd5;
case 6180317u:goto L5e4ddd;
case 6180328u:goto L5e4de8;
case 6180344u:goto L5e4df8;
case 6180351u:goto L5e4dff;
case 6180356u:goto L5e4e04;
case 6180364u:goto L5e4e0c;
case 6180376u:goto L5e4e18;
case 6180382u:goto L5e4e1e;
case 6180388u:goto L5e4e24;
case 6180403u:goto L5e4e33;
case 6180410u:goto L5e4e3a;
case 6180415u:goto L5e4e3f;
case 6180423u:goto L5e4e47;
case 6180435u:goto L5e4e53;
case 6180441u:goto L5e4e59;
case 6180447u:goto L5e4e5f;
case 6180470u:goto L5e4e76;
case 6180489u:goto L5e4e89;
case 6180508u:goto L5e4e9c;
case 6180521u:goto L5e4ea9;
case 6180540u:goto L5e4ebc;
case 6180551u:goto L5e4ec7;
case 6180558u:goto L5e4ece;
case 6180563u:goto L5e4ed3;
case 6180571u:goto L5e4edb;
case 6180583u:goto L5e4ee7;
case 6180589u:goto L5e4eed;
case 6180595u:goto L5e4ef3;
case 6180610u:goto L5e4f02;
case 6180617u:goto L5e4f09;
case 6180622u:goto L5e4f0e;
case 6180630u:goto L5e4f16;
case 6180642u:goto L5e4f22;
case 6180648u:goto L5e4f28;
case 6180654u:goto L5e4f2e;
case 6180677u:goto L5e4f45;
case 6180696u:goto L5e4f58;
case 6180715u:goto L5e4f6b;
case 6180728u:goto L5e4f78;
case 6180747u:goto L5e4f8b;
case 6180758u:goto L5e4f96;
case 6180765u:goto L5e4f9d;
case 6180770u:goto L5e4fa2;
case 6180778u:goto L5e4faa;
case 6180790u:goto L5e4fb6;
case 6180796u:goto L5e4fbc;
case 6180802u:goto L5e4fc2;
case 6180817u:goto L5e4fd1;
case 6180824u:goto L5e4fd8;
case 6180829u:goto L5e4fdd;
case 6180837u:goto L5e4fe5;
case 6180849u:goto L5e4ff1;
case 6180855u:goto L5e4ff7;
case 6180861u:goto L5e4ffd;
case 6180884u:goto L5e5014;
case 6180903u:goto L5e5027;
case 6180922u:goto L5e503a;
case 6180935u:goto L5e5047;
case 6180954u:goto L5e505a;
case 6180965u:goto L5e5065;
case 6180972u:goto L5e506c;
case 6180977u:goto L5e5071;
case 6180985u:goto L5e5079;
case 6180997u:goto L5e5085;
case 6181003u:goto L5e508b;
case 6181009u:goto L5e5091;
case 6181024u:goto L5e50a0;
case 6181031u:goto L5e50a7;
case 6181036u:goto L5e50ac;
case 6181044u:goto L5e50b4;
case 6181056u:goto L5e50c0;
case 6181062u:goto L5e50c6;
case 6181068u:goto L5e50cc;
case 6181091u:goto L5e50e3;
case 6181110u:goto L5e50f6;
case 6181129u:goto L5e5109;
case 6181142u:goto L5e5116;
case 6181161u:goto L5e5129;
case 6181170u:goto L5e5132;
case 6181181u:goto L5e513d;
case 6181194u:goto L5e514a;
case 6181227u:goto L5e516b;
case 6181252u:goto L5e5184;
case 6181273u:goto L5e5199;
case 6181294u:goto L5e51ae;
case 6181315u:goto L5e51c3;
case 6181336u:goto L5e51d8;
case 6181357u:goto L5e51ed;
case 6181382u:goto L5e5206;
case 6181384u:goto L5e5208;
case 6181386u:goto L5e520a;
case 6181398u:goto L5e5216;
case 6181442u:goto L5e5242;
case 6181451u:goto L5e524b;
case 6181495u:goto L5e5277;
case 6181504u:goto L5e5280;
case 6181515u:goto L5e528b;
case 6181589u:goto L5e52d5;
case 6181600u:goto L5e52e0;
case 6181606u:goto L5e52e6;
case 6181608u:goto L5e52e8;
case 6181610u:goto L5e52ea;
case 6181622u:goto L5e52f6;
case 6181631u:goto L5e52ff;
case 6181642u:goto L5e530a;
case 6181648u:goto L5e5310;
case 6181650u:goto L5e5312;
case 6181652u:goto L5e5314;
case 6181664u:goto L5e5320;
case 6181673u:goto L5e5329;
case 6181684u:goto L5e5334;
case 6181690u:goto L5e533a;
case 6181692u:goto L5e533c;
case 6181694u:goto L5e533e;
case 6181706u:goto L5e534a;
case 6181715u:goto L5e5353;
case 6181726u:goto L5e535e;
case 6181732u:goto L5e5364;
case 6181734u:goto L5e5366;
case 6181736u:goto L5e5368;
case 6181748u:goto L5e5374;
case 6181757u:goto L5e537d;
case 6181760u:goto L5e5380;
default:goto out_flags;}
L5e4d40:steps+=11;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6180163u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6180164u);r4=p;}
r5=LD(u32,4,(48u+r4),6180165u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6180169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6180170u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6180175u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4d60;
L5e4d56:steps+=2;
r7=7396536u;
{pc=6166384u;goto out_flags;}
L5e4d60:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4d83;
L5e4d64:steps+=3;
r0=7396664u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6180208u,6180203u);r4=p;pc=t;goto out;}
L5e4d70:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6180208u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6180216u,6180211u);r4=p;pc=t;goto out;}
L5e4d78:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6180219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6180220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6180221u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6180222u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6180226u);r4+=4;goto out;}
L5e4d83:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4db7;
L5e4d87:steps+=3;
r0=7396688u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6180243u,6180238u);r4=p;pc=t;goto out;}
L5e4d93:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e4de8;
L5e4d98:steps+=3;
r0=7396740u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6180260u,6180255u);r4=p;pc=t;goto out;}
L5e4da4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6180260u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6180268u,6180263u);r4=p;pc=t;goto out;}
L5e4dac:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6180271u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6180272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6180273u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6180274u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6180278u);r4+=4;goto out;}
L5e4db7:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6180243u;goto out_flags;}goto L5e4d93;}
L5e4dbb:steps+=3;
r0=LD(u32,4,(8u+r5),6180283u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6180243u;goto out_flags;}goto L5e4d93;}
L5e4dc2:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6180243u;goto out_flags;}goto L5e4d93;}
L5e4dc9:steps+=3;
r0=7396716u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6180309u,6180304u);r4=p;pc=t;goto out;}
L5e4dd5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6180309u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6180317u,6180312u);r4=p;pc=t;goto out;}
L5e4ddd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6180320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6180321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6180322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6180323u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6180327u);r4+=4;goto out;}
L5e4de8:steps+=4;
r7=4u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180344u,6180339u);r4=p;pc=t;goto out;}
L5e4df8:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180351u,6180346u);r4=p;pc=t;goto out;}
L5e4dff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4e0c;
L5e4e04:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180356u;if(X->exec(X->cpu,3,70171183111380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180356u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4e24;
L5e4e0c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6180366u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180370u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180370u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4e1e;
L5e4e18:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180376u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180376u;}LOAD_REGS;LOAD_FLAGS;
L5e4e1e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180382u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180382u;}LOAD_REGS;LOAD_FLAGS;
L5e4e24:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180392u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180392u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180403u,6180398u);r4=p;pc=t;goto out;}
L5e4e33:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180410u,6180405u);r4=p;pc=t;goto out;}
L5e4e3a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4e47;
L5e4e3f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180415u;if(X->exec(X->cpu,3,70171183111376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180415u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4e5f;
L5e4e47:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6180425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180429u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180429u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4e59;
L5e4e53:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180435u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180435u;}LOAD_REGS;LOAD_FLAGS;
L5e4e59:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180441u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180441u;}LOAD_REGS;LOAD_FLAGS;
L5e4e5f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180447u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180451u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180453u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180457u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180459u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180459u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5364;
L5e4e76:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180470u;if(X->exec(X->cpu,3,70239902587984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180476u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180478u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e535e;
L5e4e89:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180489u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180493u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180495u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180497u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180497u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e535e;
L5e4e9c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180508u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180510u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180510u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5364;
L5e4ea9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180521u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180523u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180529u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5368;
L5e4ebc:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180551u,6180546u);r4=p;pc=t;goto out;}
L5e4ec7:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180558u,6180553u);r4=p;pc=t;goto out;}
L5e4ece:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4edb;
L5e4ed3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180563u;if(X->exec(X->cpu,3,70171183111372ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180563u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4ef3;
L5e4edb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6180573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180577u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180577u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4eed;
L5e4ee7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180583u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180583u;}LOAD_REGS;LOAD_FLAGS;
L5e4eed:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180589u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180589u;}LOAD_REGS;LOAD_FLAGS;
L5e4ef3:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180599u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180599u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180610u,6180605u);r4=p;pc=t;goto out;}
L5e4f02:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180617u,6180612u);r4=p;pc=t;goto out;}
L5e4f09:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4f16;
L5e4f0e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180622u;if(X->exec(X->cpu,3,70171183111368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180622u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4f2e;
L5e4f16:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6180632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180636u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180636u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4f28;
L5e4f22:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180642u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180642u;}LOAD_REGS;LOAD_FLAGS;
L5e4f28:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180648u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180648u;}LOAD_REGS;LOAD_FLAGS;
L5e4f2e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180654u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180658u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180660u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180664u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180666u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e533a;
L5e4f45:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180677u;if(X->exec(X->cpu,3,70239902587984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180683u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180685u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180685u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5334;
L5e4f58:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180696u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180700u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180702u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180704u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5334;
L5e4f6b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180715u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180717u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180717u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e533a;
L5e4f78:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180728u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180728u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180730u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180736u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180736u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e533e;
L5e4f8b:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180758u,6180753u);r4=p;pc=t;goto out;}
L5e4f96:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180765u,6180760u);r4=p;pc=t;goto out;}
L5e4f9d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4faa;
L5e4fa2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180770u;if(X->exec(X->cpu,3,70171183111364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180770u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4fc2;
L5e4faa:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6180780u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180784u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180784u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4fbc;
L5e4fb6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180790u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180790u;}LOAD_REGS;LOAD_FLAGS;
L5e4fbc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180796u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180796u;}LOAD_REGS;LOAD_FLAGS;
L5e4fc2:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180806u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180806u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180817u,6180812u);r4=p;pc=t;goto out;}
L5e4fd1:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180824u,6180819u);r4=p;pc=t;goto out;}
L5e4fd8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e4fe5;
L5e4fdd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180829u;if(X->exec(X->cpu,3,70171183111360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180829u;}LOAD_REGS;LOAD_FLAGS;
goto L5e4ffd;
L5e4fe5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6180839u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180843u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180843u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e4ff7;
L5e4ff1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180849u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180849u;}LOAD_REGS;LOAD_FLAGS;
L5e4ff7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180855u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180855u;}LOAD_REGS;LOAD_FLAGS;
L5e4ffd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180861u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180865u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180867u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180871u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180873u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5310;
L5e5014:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180884u;if(X->exec(X->cpu,3,70239902587984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180890u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180892u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180892u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e530a;
L5e5027:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180903u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180907u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180909u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180911u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e530a;
L5e503a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180922u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180924u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5310;
L5e5047:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180935u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180937u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180943u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5314;
L5e505a:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6180965u,6180960u);r4=p;pc=t;goto out;}
L5e5065:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6180972u,6180967u);r4=p;pc=t;goto out;}
L5e506c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5079;
L5e5071:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180977u;if(X->exec(X->cpu,3,70171183111356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180977u;}LOAD_REGS;LOAD_FLAGS;
goto L5e5091;
L5e5079:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6180987u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6180991u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180991u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e508b;
L5e5085:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6180997u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6180997u;}LOAD_REGS;LOAD_FLAGS;
L5e508b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181003u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181003u;}LOAD_REGS;LOAD_FLAGS;
L5e5091:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6181013u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181013u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6181024u,6181019u);r4=p;pc=t;goto out;}
L5e50a0:steps+=2;
r1=r3;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6181031u,6181026u);r4=p;pc=t;goto out;}
L5e50a7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e50b4;
L5e50ac:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181036u;if(X->exec(X->cpu,3,70171183111352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181036u;}LOAD_REGS;LOAD_FLAGS;
goto L5e50cc;
L5e50b4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6181046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6181050u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181050u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5e50c6;
L5e50c0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181056u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181056u;}LOAD_REGS;LOAD_FLAGS;
L5e50c6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181062u;if(X->exec(X->cpu,10,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181062u;}LOAD_REGS;LOAD_FLAGS;
L5e50cc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181068u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181072u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181072u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181074u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181078u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181080u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181080u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e52e6;
L5e50e3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181091u;if(X->exec(X->cpu,3,70239902588080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181097u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181099u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e52e0;
L5e50f6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181110u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181110u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181114u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181116u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181118u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e52e0;
L5e5109:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181129u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181131u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e52e6;
L5e5116:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181142u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181144u;if(X->exec(X->cpu,14,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181150u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181150u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e52ea;
L5e5129:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6181161u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181170u,6181165u);r4=p;pc=t;goto out;}
L5e5132:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5380;
L5e513d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6181181u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e528b;
L5e514a:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181194u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181198u;if(X->exec(X->cpu,22,70239902587832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181204u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181206u;if(X->exec(X->cpu,3,70239902588056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181212u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181214u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181216u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181216u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5208;
L5e516b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181227u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181231u;if(X->exec(X->cpu,22,70239902587840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181237u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181239u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181241u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181241u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e5184:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181252u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181256u;if(X->exec(X->cpu,22,70239902587848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181262u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181264u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181266u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181266u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e5199:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181273u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181277u;if(X->exec(X->cpu,22,70239902587856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181283u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181285u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181287u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e51ae:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181294u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181298u;if(X->exec(X->cpu,22,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181304u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181306u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181308u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181308u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e51c3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181315u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181319u;if(X->exec(X->cpu,22,70239902587864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181325u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181327u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181329u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e51d8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181336u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181340u;if(X->exec(X->cpu,22,70239902587872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181346u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181348u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181350u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181350u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5208;
L5e51ed:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181357u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181361u;if(X->exec(X->cpu,22,70239902587880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181367u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181369u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181371u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181371u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5380;
L5e5206:steps+=1;
goto L5e520a;
L5e5208:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181384u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181384u;}LOAD_REGS;LOAD_FLAGS;
L5e520a:steps+=3;
r0=7396872u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181398u,6181393u);r4=p;pc=t;goto out;}
L5e5216:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181398u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6181405u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181409u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181409u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181413u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181417u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181421u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181421u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181425u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181425u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181429u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7396928u,p=r4-4;ST(u32,4,p,x,6181432u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6181442u,6181437u);r4=p;pc=t;goto out;}
L5e5242:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181445u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6181451u,6181446u);r4=p;pc=t;goto out;}
L5e524b:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181451u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181455u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6181462u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181462u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181466u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181470u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181474u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181478u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181478u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181482u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7396956u,p=r4-4;ST(u32,4,p,x,6181485u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6181495u,6181490u);r4=p;pc=t;goto out;}
L5e5277:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6181498u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6181504u,6181499u);r4=p;pc=t;goto out;}
L5e5280:steps+=7;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6181507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181509u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181510u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181514u);r4+=4;goto out;}
L5e528b:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181515u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6181522u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181522u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181528u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181532u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181532u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181536u;if(X->exec(X->cpu,3,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181540u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181544u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181548u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181552u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181556u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181560u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181564u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181568u;if(X->exec(X->cpu,3,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181572u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181576u;if(X->exec(X->cpu,3,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181580u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6181583u);r4=p;}
{u32 t=6150880u,p=r4-4;ST(u32,4,p,6181589u,6181584u);r4=p;pc=t;goto out;}
L5e52d5:steps+=7;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6181592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181595u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181599u);r4+=4;goto out;}
L5e52e0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181600u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181602u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181602u;}LOAD_REGS;LOAD_FLAGS;
goto L5e52e8;
L5e52e6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181606u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181606u;}LOAD_REGS;LOAD_FLAGS;
L5e52e8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181608u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181608u;}LOAD_REGS;LOAD_FLAGS;
L5e52ea:steps+=3;
r0=7396848u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181622u,6181617u);r4=p;pc=t;goto out;}
L5e52f6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6181622u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181631u,6181626u);r4=p;pc=t;goto out;}
L5e52ff:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6181634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181637u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181641u);r4+=4;goto out;}
L5e530a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181642u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181644u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181644u;}LOAD_REGS;LOAD_FLAGS;
goto L5e5312;
L5e5310:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181648u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181648u;}LOAD_REGS;LOAD_FLAGS;
L5e5312:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181650u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181650u;}LOAD_REGS;LOAD_FLAGS;
L5e5314:steps+=3;
r0=7396820u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181664u,6181659u);r4=p;pc=t;goto out;}
L5e5320:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6181664u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181673u,6181668u);r4=p;pc=t;goto out;}
L5e5329:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6181676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181678u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181679u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181683u);r4+=4;goto out;}
L5e5334:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181684u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181686u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181686u;}LOAD_REGS;LOAD_FLAGS;
goto L5e533c;
L5e533a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181690u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181690u;}LOAD_REGS;LOAD_FLAGS;
L5e533c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181692u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181692u;}LOAD_REGS;LOAD_FLAGS;
L5e533e:steps+=3;
r0=7396796u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181706u,6181701u);r4=p;pc=t;goto out;}
L5e534a:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6181706u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181715u,6181710u);r4=p;pc=t;goto out;}
L5e5353:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6181718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181720u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181721u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181725u);r4+=4;goto out;}
L5e535e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181726u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181728u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181728u;}LOAD_REGS;LOAD_FLAGS;
goto L5e5366;
L5e5364:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181732u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181732u;}LOAD_REGS;LOAD_FLAGS;
L5e5366:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181734u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181734u;}LOAD_REGS;LOAD_FLAGS;
L5e5368:steps+=3;
r0=7396768u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181748u,6181743u);r4=p;pc=t;goto out;}
L5e5374:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6181748u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181757u,6181752u);r4=p;pc=t;goto out;}
L5e537d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5380:steps+=6;
{u32 x=LD(u32,4,r4,6181760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181762u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181763u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6181776u:goto L5e5390;
case 6181798u:goto L5e53a6;
case 6181808u:goto L5e53b0;
case 6181812u:goto L5e53b4;
case 6181817u:goto L5e53b9;
case 6181824u:goto L5e53c0;
case 6181832u:goto L5e53c8;
case 6181835u:goto L5e53cb;
case 6181843u:goto L5e53d3;
case 6181847u:goto L5e53d7;
case 6181859u:goto L5e53e3;
case 6181864u:goto L5e53e8;
case 6181871u:goto L5e53ef;
case 6181875u:goto L5e53f3;
case 6181884u:goto L5e53fc;
case 6181891u:goto L5e5403;
case 6181907u:goto L5e5413;
case 6181916u:goto L5e541c;
case 6181923u:goto L5e5423;
case 6181933u:goto L5e542d;
case 6181945u:goto L5e5439;
case 6181953u:goto L5e5441;
case 6181959u:goto L5e5447;
case 6181998u:goto L5e546e;
case 6182010u:goto L5e547a;
case 6182032u:goto L5e5490;
case 6182041u:goto L5e5499;
case 6182044u:goto L5e549c;
case 6182054u:goto L5e54a6;
case 6182089u:goto L5e54c9;
case 6182116u:goto L5e54e4;
case 6182139u:goto L5e54fb;
case 6182162u:goto L5e5512;
case 6182185u:goto L5e5529;
case 6182208u:goto L5e5540;
case 6182231u:goto L5e5557;
case 6182254u:goto L5e556e;
case 6182256u:goto L5e5570;
case 6182258u:goto L5e5572;
case 6182270u:goto L5e557e;
default:goto out_flags;}
L5e5390:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6181779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6181780u);r4=p;}
r5=LD(u32,4,(20u+r4),6181781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6181785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6181786u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6181791u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e53b0;
L5e53a6:steps+=2;
r7=7396984u;
{pc=6166384u;goto out_flags;}
L5e53b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e53d3;
L5e53b4:steps+=1;
r0=7397012u;
L5e53b9:steps+=2;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181824u,6181819u);r4=p;pc=t;goto out;}
L5e53c0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6181824u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181832u,6181827u);r4=p;pc=t;goto out;}
L5e53c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e53cb:steps+=6;
{u32 x=LD(u32,4,r4,6181835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181837u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181838u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181842u);r4+=4;goto out;}
L5e53d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e53ef;
L5e53d7:steps+=3;
r0=7397036u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181859u,6181854u);r4=p;pc=t;goto out;}
L5e53e3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5403;
L5e53e8:steps+=2;
r0=7397084u;
{if(steps>=X->end){pc=6181817u;goto out_flags;}goto L5e53b9;}
L5e53ef:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6181859u;goto out_flags;}goto L5e53e3;}
L5e53f3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6181875u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6181859u;goto out_flags;}goto L5e53e3;}
L5e53fc:steps+=2;
r0=7397060u;
{if(steps>=X->end){pc=6181817u;goto out_flags;}goto L5e53b9;}
L5e5403:steps+=4;
r7=1u;
r3=(23u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6181907u,6181902u);r4=p;pc=t;goto out;}
L5e5413:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6181907u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6181916u,6181911u);r4=p;pc=t;goto out;}
L5e541c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6181835u;goto out_flags;}goto L5e53cb;}
L5e5423:steps+=3;
r7=LD(u8,1,(23u+r4),6181923u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e5441;
L5e542d:steps+=3;
r0=7397112u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6181945u,6181940u);r4=p;pc=t;goto out;}
L5e5439:steps+=6;
{u32 x=LD(u32,4,r4,6181945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6181946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6181947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6181948u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6181952u);r4+=4;goto out;}
L5e5441:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6181953u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e549c;
L5e5447:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181959u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181965u;if(X->exec(X->cpu,17,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181971u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181977u;if(X->exec(X->cpu,22,70239902588072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181983u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181985u;if(X->exec(X->cpu,14,70239902588064ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6181991u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6181991u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e549c;
L5e546e:steps+=3;
r0=7396464u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182010u,6182005u);r4=p;pc=t;goto out;}
L5e547a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182010u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182010u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6182019u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7397132u,p=r4-4;ST(u32,4,p,x,6182022u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6182032u,6182027u);r4=p;pc=t;goto out;}
L5e5490:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182035u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6182041u,6182036u);r4=p;pc=t;goto out;}
L5e5499:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e549c:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6182044u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e557e;
L5e54a6:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182054u;if(X->exec(X->cpu,3,67422396612736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182060u;if(X->exec(X->cpu,22,70239902587832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182066u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182068u;if(X->exec(X->cpu,3,70239902588056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182074u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182076u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182078u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5e5570;
L5e54c9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182089u;if(X->exec(X->cpu,3,67422396612740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182095u;if(X->exec(X->cpu,22,70239902587840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182101u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182103u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182105u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182105u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e54e4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182116u;if(X->exec(X->cpu,3,67422396612744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182122u;if(X->exec(X->cpu,22,70239902587848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182128u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182130u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182132u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e54fb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182139u;if(X->exec(X->cpu,3,67422396612748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182145u;if(X->exec(X->cpu,22,70239902587856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182151u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182153u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182155u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182155u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e5512:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182162u;if(X->exec(X->cpu,3,67422396612752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182168u;if(X->exec(X->cpu,22,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182174u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182176u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182178u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e5529:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182185u;if(X->exec(X->cpu,3,67422396612756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182191u;if(X->exec(X->cpu,22,70239902587864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182197u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182199u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182201u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e5540:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182208u;if(X->exec(X->cpu,3,67422396612760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182214u;if(X->exec(X->cpu,22,70239902587872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182220u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182222u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182224u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5570;
L5e5557:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182231u;if(X->exec(X->cpu,3,67422396612764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182237u;if(X->exec(X->cpu,22,70239902587880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182243u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182245u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182247u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182247u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e557e;
L5e556e:steps+=1;
goto L5e5572;
L5e5570:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6182256u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6182256u;}LOAD_REGS;LOAD_FLAGS;
L5e5572:steps+=3;
r0=7396872u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182270u,6182265u);r4=p;pc=t;goto out;}
L5e557e:steps+=9;
r1=r7;
{u32 x=LD(u32,4,r4,6182272u);r4+=4;r7=x;}
r2=r6;
{u32 x=LD(u32,4,r4,6182275u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6182278u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6182279u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6151648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6182288u:goto L5e5590;
case 6182320u:goto L5e55b0;
case 6182330u:goto L5e55ba;
case 6182334u:goto L5e55be;
case 6182339u:goto L5e55c3;
case 6182344u:goto L5e55c8;
case 6182352u:goto L5e55d0;
case 6182369u:goto L5e55e1;
case 6182373u:goto L5e55e5;
case 6182377u:goto L5e55e9;
case 6182383u:goto L5e55ef;
case 6182390u:goto L5e55f6;
case 6182402u:goto L5e5602;
case 6182406u:goto L5e5606;
case 6182416u:goto L5e5610;
case 6182420u:goto L5e5614;
case 6182432u:goto L5e5620;
case 6182438u:goto L5e5626;
case 6182449u:goto L5e5631;
case 6182459u:goto L5e563b;
case 6182468u:goto L5e5644;
case 6182490u:goto L5e565a;
case 6182499u:goto L5e5663;
case 6182504u:goto L5e5668;
case 6182509u:goto L5e566d;
case 6182520u:goto L5e5678;
case 6182536u:goto L5e5688;
case 6182552u:goto L5e5698;
case 6182568u:goto L5e56a8;
case 6182577u:goto L5e56b1;
case 6182581u:goto L5e56b5;
case 6182590u:goto L5e56be;
case 6182601u:goto L5e56c9;
case 6182617u:goto L5e56d9;
case 6182624u:goto L5e56e0;
case 6182633u:goto L5e56e9;
case 6182640u:goto L5e56f0;
case 6182668u:goto L5e570c;
case 6182686u:goto L5e571e;
case 6182690u:goto L5e5722;
case 6182695u:goto L5e5727;
case 6182700u:goto L5e572c;
case 6182701u:goto L5e572d;
case 6182708u:goto L5e5734;
case 6182711u:goto L5e5737;
case 6182726u:goto L5e5746;
default:goto out_flags;}
L5e5590:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6182291u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6182298u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6182302u);r4=p;}
r5=LD(u32,4,(20u+r4),6182303u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6182307u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6182310u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6182315u);r4=p;}
r7=r1;
if(!zf)goto L5e55ba;
L5e55b0:steps+=2;
r7=7397144u;
{pc=6166384u;goto out_flags;}
L5e55ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e55e5;
L5e55be:steps+=1;
r0=7397172u;
L5e55c3:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182344u,6182339u);r4=p;pc=t;goto out;}
L5e55c8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6182344u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182352u,6182347u);r4=p;pc=t;goto out;}
L5e55d0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6182355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182357u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6182358u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182369u,6182364u);r4=p;pc=t;goto out;}
L5e55e1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182372u);r4+=4;goto out;}
L5e55e5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e55f6;
L5e55e9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6182377u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e55f6;
L5e55ef:steps+=2;
r0=7397196u;
{if(steps>=X->end){pc=6182339u;goto out_flags;}goto L5e55c3;}
L5e55f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6182390u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182399u);r4=p;}
if(!zf)goto L5e5663;
L5e5602:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5626;
L5e5606:steps+=2;
r0=7397220u;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182416u,6182411u);r4=p;pc=t;goto out;}
L5e5610:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e563b;
L5e5614:steps+=3;
r0=7397276u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182432u,6182427u);r4=p;pc=t;goto out;}
L5e5620:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6182432u);r4=p;}
goto L5e572d;
L5e5626:steps+=3;
r0=LD(u16,2,(280u+r6),6182438u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6182416u;goto out_flags;}goto L5e5610;}
L5e5631:steps+=2;
r0=7397248u;
goto L5e5727;
L5e563b:steps+=3;
r0=r7;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6182468u,6182463u);r4=p;pc=t;goto out;}
L5e5644:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6182468u),y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6182468u);}
ST(u32,4,(392u+r6),r0,6182475u);
r3=r0;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6182490u,6182485u);r4=p;pc=t;goto out;}
L5e565a:steps+=2;
ST(u16,2,(282u+r6),((r7>>0)&65535u),6182490u);
goto L5e56e0;
L5e5663:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e56b1;
L5e5668:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6182449u;goto out_flags;}goto L5e5631;}
L5e566d:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6182520u,6182515u);r4=p;pc=t;goto out;}
L5e5678:steps+=3;
r1=r3;
ST(u16,2,(282u+r6),1u,6182522u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6182536u,6182531u);r4=p;pc=t;goto out;}
L5e5688:steps+=3;
r1=(18u+r4);
ST(u16,2,(398u+r6),((r0>>0)&65535u),6182540u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6182552u,6182547u);r4=p;pc=t;goto out;}
L5e5698:steps+=3;
r1=(20u+r4);
ST(u16,2,(400u+r6),((r0>>0)&65535u),6182556u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6182568u,6182563u);r4=p;pc=t;goto out;}
L5e56a8:steps+=2;
ST(u16,2,(402u+r6),((r0>>0)&65535u),6182568u);
goto L5e56e0;
L5e56b1:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5722;
L5e56b5:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6182449u;goto out_flags;}goto L5e5631;}
L5e56be:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6182601u,6182596u);r4=p;pc=t;goto out;}
L5e56c9:steps+=3;
r1=r3;
ST(u16,2,(282u+r6),1u,6182603u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6182617u,6182612u);r4=p;pc=t;goto out;}
L5e56d9:steps+=1;
ST(u16,2,(404u+r6),((r0>>0)&65535u),6182617u);
L5e56e0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6182624u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182633u,6182628u);r4=p;pc=t;goto out;}
L5e56e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5737;
L5e56f0:steps+=7;
r0=LD(u32,4,(392u+r6),6182640u);
r2=LD(u16,2,(282u+r6),6182646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182653u);r4=p;}
r1=(396u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6182660u);r4=p;}
r0=r5;
{u32 t=6152048u,p=r4-4;ST(u32,4,p,6182668u,6182663u);r4=p;pc=t;goto out;}
L5e570c:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6182671u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6182672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182674u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6182675u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182686u,6182681u);r4=p;pc=t;goto out;}
L5e571e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182689u);r4+=4;goto out;}
L5e5722:steps+=1;
r0=7397300u;
L5e5727:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182700u,6182695u);r4=p;pc=t;goto out;}
L5e572c:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6182700u);r4=p;}
L5e572d:steps+=2;
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182708u,6182703u);r4=p;pc=t;goto out;}
L5e5734:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5737:steps+=7;
r1=LD(u32,4,(24u+r4),6182711u);
{u32 x=LD(u32,4,r4,6182715u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6182716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182718u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182726u,6182721u);r4=p;pc=t;goto out;}
L5e5746:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6182736u:goto L5e5750;
case 6182766u:goto L5e576e;
case 6182776u:goto L5e5778;
case 6182780u:goto L5e577c;
case 6182792u:goto L5e5788;
case 6182804u:goto L5e5794;
case 6182821u:goto L5e57a5;
case 6182825u:goto L5e57a9;
case 6182836u:goto L5e57b4;
case 6182840u:goto L5e57b8;
case 6182852u:goto L5e57c4;
case 6182864u:goto L5e57d0;
case 6182881u:goto L5e57e1;
case 6182885u:goto L5e57e5;
case 6182889u:goto L5e57e9;
case 6182895u:goto L5e57ef;
case 6182907u:goto L5e57fb;
case 6182919u:goto L5e5807;
case 6182936u:goto L5e5818;
case 6182940u:goto L5e581c;
case 6182945u:goto L5e5821;
case 6182952u:goto L5e5828;
case 6182963u:goto L5e5833;
case 6182972u:goto L5e583c;
case 6182984u:goto L5e5848;
case 6182992u:goto L5e5850;
case 6182997u:goto L5e5855;
case 6183008u:goto L5e5860;
case 6183017u:goto L5e5869;
case 6183028u:goto L5e5874;
case 6183038u:goto L5e587e;
case 6183061u:goto L5e5895;
case 6183070u:goto L5e589e;
case 6183082u:goto L5e58aa;
case 6183094u:goto L5e58b6;
case 6183099u:goto L5e58bb;
case 6183144u:goto L5e58e8;
case 6183152u:goto L5e58f0;
case 6183157u:goto L5e58f5;
case 6183180u:goto L5e590c;
case 6183185u:goto L5e5911;
case 6183201u:goto L5e5921;
case 6183217u:goto L5e5931;
case 6183224u:goto L5e5938;
case 6183238u:goto L5e5946;
case 6183241u:goto L5e5949;
case 6183256u:goto L5e5958;
default:goto out_flags;}
L5e5750:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6182739u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6182746u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6182750u);r4=p;}
r5=LD(u32,4,(20u+r4),6182751u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6182755u);r4=p;}
r6=r1;
r0=LD(u32,4,(104u+r6),6182758u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6182763u);r4=p;}
if(!zf)goto L5e5778;
L5e576e:steps+=2;
r7=7397344u;
{pc=6166384u;goto out_flags;}
L5e5778:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e57a9;
L5e577c:steps+=3;
r0=7397372u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182792u,6182787u);r4=p;pc=t;goto out;}
L5e5788:steps+=4;
r0=LD(u32,4,(32u+r4),6182792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6182796u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182804u,6182799u);r4=p;pc=t;goto out;}
L5e5794:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6182807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182809u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6182810u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182821u,6182816u);r4=p;pc=t;goto out;}
L5e57a5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182824u);r4+=4;goto out;}
L5e57a9:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6182825u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e57e5;
L5e57b4:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e57e5;
L5e57b8:steps+=3;
r0=7397396u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182852u,6182847u);r4=p;pc=t;goto out;}
L5e57c4:steps+=4;
r1=LD(u32,4,(32u+r4),6182852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6182856u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182864u,6182859u);r4=p;pc=t;goto out;}
L5e57d0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6182867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182869u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6182870u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182881u,6182876u);r4=p;pc=t;goto out;}
L5e57e1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182884u);r4+=4;goto out;}
L5e57e5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e581c;
L5e57e9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6182889u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e581c;
L5e57ef:steps+=3;
r0=7397424u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182907u,6182902u);r4=p;pc=t;goto out;}
L5e57fb:steps+=4;
r2=LD(u32,4,(32u+r4),6182907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6182911u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182919u,6182914u);r4=p;pc=t;goto out;}
L5e5807:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6182922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6182923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6182924u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6182925u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6182936u,6182931u);r4=p;pc=t;goto out;}
L5e5818:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6182939u);r4+=4;goto out;}
L5e581c:steps+=2;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5828;
L5e5821:steps+=2;
r7=1u;
goto L5e5833;
L5e5828:steps+=4;
r7=((r1>>0)&255u);
{u32 x=r7,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5e5833:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182963u);r4=p;}
r3=LD(u32,4,(36u+r4),6182964u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5855;
L5e583c:steps+=3;
r0=7397448u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6182984u,6182979u);r4=p;pc=t;goto out;}
L5e5848:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6182984u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6182992u,6182987u);r4=p;pc=t;goto out;}
L5e5850:steps+=1;
goto L5e5946;
L5e5855:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6183008u,6183003u);r4=p;pc=t;goto out;}
L5e5860:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6183008u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183017u,6183012u);r4=p;pc=t;goto out;}
L5e5869:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5949;
L5e5874:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6183028u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e58e8;
L5e587e:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6183038u)))<<0)&255u);
ST(u8,1,(312u+r6),((r1>>0)&255u),6183042u);
r0=LD(u16,2,(20u+r5),6183048u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5938;
L5e5895:steps+=3;
r2=(r2&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e58bb;
L5e589e:steps+=3;
r0=7397476u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183082u,6183077u);r4=p;pc=t;goto out;}
L5e58aa:steps+=4;
r0=LD(u32,4,(36u+r4),6183082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183086u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183094u,6183089u);r4=p;pc=t;goto out;}
L5e58b6:steps+=1;
goto L5e5946;
L5e58bb:steps+=10;
r2=LD(u32,4,(276u+r6),6183099u);
r0=((r1>>0)&255u);
r1=(0u+r0+(r0<<1));
r0=(0u+r1+(r2<<0));
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6183114u)))<<0)&65535u);
ST(u16,2,(314u+r6),((r1>>0)&65535u),6183118u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(1u+r0),6183125u)))<<0)&65535u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6183130u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(2u+r0),6183137u)))<<0)&65535u);
goto L5e5931;
L5e58e8:steps+=3;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(16u+r4);
if(!zf)goto L5e590c;
L5e58f0:steps+=1;
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6183157u,6183152u);r4=p;pc=t;goto out;}
L5e58f5:steps+=4;
ST(u16,2,(320u+r6),((r0>>0)&65535u),6183157u);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6183164u);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6183171u);
goto L5e5931;
L5e590c:steps+=1;
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6183185u,6183180u);r4=p;pc=t;goto out;}
L5e5911:steps+=3;
r1=(18u+r4);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6183189u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6183201u,6183196u);r4=p;pc=t;goto out;}
L5e5921:steps+=3;
r1=(20u+r4);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6183205u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6183217u,6183212u);r4=p;pc=t;goto out;}
L5e5931:steps+=1;
ST(u16,2,(318u+r6),((r0>>0)&65535u),6183217u);
L5e5938:steps+=4;
r1=(312u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183230u);r4=p;}
r0=r5;
{u32 t=6150832u,p=r4-4;ST(u32,4,p,6183238u,6183233u);r4=p;pc=t;goto out;}
L5e5946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5949:steps+=7;
r1=LD(u32,4,(24u+r4),6183241u);
{u32 x=LD(u32,4,r4,6183245u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6183246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183248u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6183256u,6183251u);r4=p;pc=t;goto out;}
L5e5958:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6183264u:goto L5e5960;
case 6183280u:goto L5e5970;
case 6183290u:goto L5e597a;
case 6183294u:goto L5e597e;
case 6183299u:goto L5e5983;
case 6183306u:goto L5e598a;
case 6183314u:goto L5e5992;
case 6183323u:goto L5e599b;
case 6183327u:goto L5e599f;
case 6183334u:goto L5e59a6;
case 6183343u:goto L5e59af;
case 6183349u:goto L5e59b5;
case 6183361u:goto L5e59c1;
case 6183369u:goto L5e59c9;
case 6183379u:goto L5e59d3;
case 6183392u:goto L5e59e0;
case 6183404u:goto L5e59ec;
case 6183412u:goto L5e59f4;
case 6183422u:goto L5e59fe;
case 6183444u:goto L5e5a14;
case 6183463u:goto L5e5a27;
case 6183472u:goto L5e5a30;
case 6183488u:goto L5e5a40;
case 6183495u:goto L5e5a47;
case 6183514u:goto L5e5a5a;
case 6183518u:goto L5e5a5e;
case 6183527u:goto L5e5a67;
case 6183535u:goto L5e5a6f;
case 6183549u:goto L5e5a7d;
case 6183552u:goto L5e5a80;
default:goto out_flags;}
L5e5960:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183268u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6183273u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e597a;
L5e5970:steps+=2;
r7=7397512u;
{pc=6166384u;goto out_flags;}
L5e597a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e599b;
L5e597e:steps+=1;
r0=7397540u;
L5e5983:steps+=2;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183306u,6183301u);r4=p;pc=t;goto out;}
L5e598a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183306u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183314u,6183309u);r4=p;pc=t;goto out;}
L5e5992:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6183317u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183318u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183322u);r4+=4;goto out;}
L5e599b:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e59a6;
L5e599f:steps+=2;
r0=7397564u;
{if(steps>=X->end){pc=6183299u;goto out_flags;}goto L5e5983;}
L5e59a6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183334u);r4=p;}
r3=LD(u32,4,(24u+r4),6183335u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e59d3;
L5e59af:steps+=2;
{u32 x=LD(u8,1,(8u+r3),6183343u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e59d3;
L5e59b5:steps+=3;
r0=7397592u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183361u,6183356u);r4=p;pc=t;goto out;}
L5e59c1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183361u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183369u,6183364u);r4=p;pc=t;goto out;}
L5e59c9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6183372u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6183373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183374u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183378u);r4+=4;goto out;}
L5e59d3:steps+=4;
r0=LD(u16,2,(280u+r6),6183379u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e59fe;
L5e59e0:steps+=3;
r0=7397616u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183404u,6183399u);r4=p;pc=t;goto out;}
L5e59ec:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183404u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183412u,6183407u);r4=p;pc=t;goto out;}
L5e59f4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6183415u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6183416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183417u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183421u);r4+=4;goto out;}
L5e59fe:steps+=9;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6183431u);r4=p;}
r0=(0u+r7+(r7<<0));
ST(u32,4,(20u+r4),r7,6183435u);
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6183444u,6183439u);r4=p;pc=t;goto out;}
L5e5a14:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6183444u),y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6183444u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(500u+r6),r0,6183455u);
if(((sf^of)|zf))goto L5e5a5e;
L5e5a27:steps+=1;
goto L5e5a30;
L5e5a30:steps+=4;
r7=2u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6183488u,6183483u);r4=p;pc=t;goto out;}
L5e5a40:steps+=2;
r1=r3;
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6183495u,6183490u);r4=p;pc=t;goto out;}
L5e5a47:steps+=5;
r1=LD(u32,4,(500u+r6),6183495u);
ST(u16,2,(0u+r1+(r5<<1)),((r0>>0)&65535u),6183501u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),6183508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6183472u;goto out_flags;}goto L5e5a30;}
L5e5a5a:steps+=1;
r3=LD(u32,4,(28u+r4),6183514u);
L5e5a5e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6183518u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183527u,6183522u);r4=p;pc=t;goto out;}
L5e5a67:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6183532u);r4+=4;r5=x;}
if(!zf)goto L5e5a80;
L5e5a6f:steps+=4;
r1=LD(u32,4,(500u+r6),6183535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183541u);r4=p;}
r0=r3;
{u32 t=6151008u,p=r4-4;ST(u32,4,p,6183549u,6183544u);r4=p;pc=t;goto out;}
L5e5a7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5a80:steps+=5;
{u32 x=LD(u32,4,r4,6183552u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6183553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183554u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6183568u:goto L5e5a90;
case 6183600u:goto L5e5ab0;
case 6183610u:goto L5e5aba;
case 6183614u:goto L5e5abe;
case 6183619u:goto L5e5ac3;
case 6183624u:goto L5e5ac8;
case 6183632u:goto L5e5ad0;
case 6183649u:goto L5e5ae1;
case 6183653u:goto L5e5ae5;
case 6183657u:goto L5e5ae9;
case 6183663u:goto L5e5aef;
case 6183670u:goto L5e5af6;
case 6183675u:goto L5e5afb;
case 6183682u:goto L5e5b02;
case 6183699u:goto L5e5b13;
case 6183708u:goto L5e5b1c;
case 6183716u:goto L5e5b24;
case 6183731u:goto L5e5b33;
case 6183742u:goto L5e5b3e;
case 6183754u:goto L5e5b4a;
case 6183757u:goto L5e5b4d;
case 6183771u:goto L5e5b5b;
default:goto out_flags;}
L5e5a90:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6183571u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6183578u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6183582u);r4=p;}
r5=LD(u32,4,(24u+r4),6183583u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183587u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6183590u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183595u);r4=p;}
r7=r1;
if(!zf)goto L5e5aba;
L5e5ab0:steps+=2;
r7=7397644u;
{pc=6166384u;goto out_flags;}
L5e5aba:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5ae5;
L5e5abe:steps+=1;
r0=7397672u;
L5e5ac3:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183624u,6183619u);r4=p;pc=t;goto out;}
L5e5ac8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183624u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183632u,6183627u);r4=p;pc=t;goto out;}
L5e5ad0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6183635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183637u);r4+=4;r5=x;}
r1=LD(u32,4,(12u+r4),6183638u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6183649u,6183644u);r4=p;pc=t;goto out;}
L5e5ae1:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183652u);r4+=4;goto out;}
L5e5ae5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5af6;
L5e5ae9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6183657u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5af6;
L5e5aef:steps+=2;
r0=7397696u;
{if(steps>=X->end){pc=6183619u;goto out_flags;}goto L5e5ac3;}
L5e5af6:steps+=2;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5b02;
L5e5afb:steps+=2;
r0=7397720u;
{if(steps>=X->end){pc=6183619u;goto out_flags;}goto L5e5ac3;}
L5e5b02:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183682u);r4=p;}
r7=9u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6183699u,6183694u);r4=p;pc=t;goto out;}
L5e5b13:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6183699u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183708u,6183703u);r4=p;pc=t;goto out;}
L5e5b1c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6183713u);r4+=4;r3=x;}
if(!zf)goto L5e5b4d;
L5e5b24:steps+=4;
r0=LD(u8,1,(20u+r4),6183716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183721u);r4=p;}
r1=(20u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6183731u,6183726u);r4=p;pc=t;goto out;}
L5e5b33:steps+=3;
r1=(16u+r4);
r7=r0;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6183742u,6183737u);r4=p;pc=t;goto out;}
L5e5b3e:steps+=5;
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183744u);r4=p;}
r2=r7;
r0=r5;
{u32 t=6151520u,p=r4-4;ST(u32,4,p,6183754u,6183749u);r4=p;pc=t;goto out;}
L5e5b4a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5b4d:steps+=6;
r1=LD(u32,4,(24u+r4),6183757u);
{u32 x=LD(u32,4,r4,6183761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183763u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6183771u,6183766u);r4=p;pc=t;goto out;}
L5e5b5b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6183776u:goto L5e5b60;
case 6183808u:goto L5e5b80;
case 6183818u:goto L5e5b8a;
case 6183822u:goto L5e5b8e;
case 6183827u:goto L5e5b93;
case 6183832u:goto L5e5b98;
case 6183840u:goto L5e5ba0;
case 6183857u:goto L5e5bb1;
case 6183861u:goto L5e5bb5;
case 6183865u:goto L5e5bb9;
case 6183874u:goto L5e5bc2;
case 6183881u:goto L5e5bc9;
case 6183886u:goto L5e5bce;
case 6183893u:goto L5e5bd5;
case 6183910u:goto L5e5be6;
case 6183919u:goto L5e5bef;
case 6183927u:goto L5e5bf7;
case 6183942u:goto L5e5c06;
case 6183953u:goto L5e5c11;
case 6183965u:goto L5e5c1d;
case 6183968u:goto L5e5c20;
case 6183982u:goto L5e5c2e;
default:goto out_flags;}
L5e5b60:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6183779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6183786u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6183790u);r4=p;}
r5=LD(u32,4,(24u+r4),6183791u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183795u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6183798u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183803u);r4=p;}
r7=r1;
if(!zf)goto L5e5b8a;
L5e5b80:steps+=2;
r7=7397748u;
{pc=6166384u;goto out_flags;}
L5e5b8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5bb5;
L5e5b8e:steps+=1;
r0=7397776u;
L5e5b93:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6183832u,6183827u);r4=p;pc=t;goto out;}
L5e5b98:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6183832u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183840u,6183835u);r4=p;pc=t;goto out;}
L5e5ba0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6183843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183845u);r4+=4;r5=x;}
r1=LD(u32,4,(12u+r4),6183846u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6183857u,6183852u);r4=p;pc=t;goto out;}
L5e5bb1:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183860u);r4+=4;goto out;}
L5e5bb5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5bc9;
L5e5bb9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6183865u),y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5bc9;
L5e5bc2:steps+=2;
r0=7397800u;
{if(steps>=X->end){pc=6183827u;goto out_flags;}goto L5e5b93;}
L5e5bc9:steps+=2;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5bd5;
L5e5bce:steps+=2;
r0=7397824u;
{if(steps>=X->end){pc=6183827u;goto out_flags;}goto L5e5b93;}
L5e5bd5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6183893u);r4=p;}
r7=9u;
r3=(16u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6183910u,6183905u);r4=p;pc=t;goto out;}
L5e5be6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6183910u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6183919u,6183914u);r4=p;pc=t;goto out;}
L5e5bef:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6183924u);r4+=4;r3=x;}
if(!zf)goto L5e5c20;
L5e5bf7:steps+=4;
r0=LD(u8,1,(20u+r4),6183927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6183932u);r4=p;}
r1=(20u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6183942u,6183937u);r4=p;pc=t;goto out;}
L5e5c06:steps+=3;
r1=(16u+r4);
r7=r0;
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6183953u,6183948u);r4=p;pc=t;goto out;}
L5e5c11:steps+=5;
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6183955u);r4=p;}
r2=r7;
r0=r5;
{u32 t=6151200u,p=r4-4;ST(u32,4,p,6183965u,6183960u);r4=p;pc=t;goto out;}
L5e5c1d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e5c20:steps+=6;
r1=LD(u32,4,(24u+r4),6183968u);
{u32 x=LD(u32,4,r4,6183972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6183973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6183974u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6183982u,6183977u);r4=p;pc=t;goto out;}
L5e5c2e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6183985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6184000u:goto L5e5c40;
case 6184019u:goto L5e5c53;
case 6184031u:goto L5e5c5f;
case 6184035u:goto L5e5c63;
case 6184040u:goto L5e5c68;
case 6184047u:goto L5e5c6f;
case 6184055u:goto L5e5c77;
case 6184065u:goto L5e5c81;
case 6184073u:goto L5e5c89;
case 6184082u:goto L5e5c92;
case 6184089u:goto L5e5c99;
case 6184100u:goto L5e5ca4;
case 6184115u:goto L5e5cb3;
case 6184124u:goto L5e5cbc;
case 6184135u:goto L5e5cc7;
case 6184152u:goto L5e5cd8;
case 6184160u:goto L5e5ce0;
case 6184167u:goto L5e5ce7;
case 6184174u:goto L5e5cee;
case 6184182u:goto L5e5cf6;
case 6184194u:goto L5e5d02;
case 6184219u:goto L5e5d1b;
case 6184224u:goto L5e5d20;
case 6184226u:goto L5e5d22;
case 6184230u:goto L5e5d26;
case 6184235u:goto L5e5d2b;
case 6184237u:goto L5e5d2d;
case 6184241u:goto L5e5d31;
case 6184246u:goto L5e5d36;
case 6184248u:goto L5e5d38;
case 6184252u:goto L5e5d3c;
case 6184257u:goto L5e5d41;
case 6184262u:goto L5e5d46;
case 6184269u:goto L5e5d4d;
case 6184277u:goto L5e5d55;
case 6184288u:goto L5e5d60;
case 6184292u:goto L5e5d64;
case 6184304u:goto L5e5d70;
case 6184309u:goto L5e5d75;
case 6184317u:goto L5e5d7d;
case 6184334u:goto L5e5d8e;
case 6184346u:goto L5e5d9a;
case 6184352u:goto L5e5da0;
case 6184363u:goto L5e5dab;
case 6184368u:goto L5e5db0;
case 6184374u:goto L5e5db6;
case 6184382u:goto L5e5dbe;
case 6184388u:goto L5e5dc4;
case 6184395u:goto L5e5dcb;
case 6184434u:goto L5e5df2;
case 6184444u:goto L5e5dfc;
case 6184454u:goto L5e5e06;
case 6184465u:goto L5e5e11;
case 6184477u:goto L5e5e1d;
case 6184487u:goto L5e5e27;
case 6184495u:goto L5e5e2f;
default:goto out_flags;}
L5e5c40:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184003u);r4=p;}
r5=LD(u32,4,(32u+r4),6184004u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184009u);r4=p;}
r7=r0;
r0=LD(u32,4,(104u+r5),6184012u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5c5f;
L5e5c53:steps+=3;
r7=7397852u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5e5c5f:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5c81;
L5e5c63:steps+=1;
r0=7397880u;
L5e5c68:steps+=2;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6184047u,6184042u);r4=p;pc=t;goto out;}
L5e5c6f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184047u);r4=p;}
r0=r5;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6184055u,6184050u);r4=p;pc=t;goto out;}
L5e5c77:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184060u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184064u);r4+=4;goto out;}
L5e5c81:steps+=3;
r0=LD(u32,4,(44u+r4),6184065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5c99;
L5e5c89:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6184073u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5c99;
L5e5c92:steps+=2;
r0=7397904u;
{if(steps>=X->end){pc=6184040u;goto out_flags;}goto L5e5c68;}
L5e5c99:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184089u);r4=p;}
r0=(1u+r7);
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6184100u,6184095u);r4=p;pc=t;goto out;}
L5e5ca4:steps+=5;
r6=r0;
r3=r6;
r0=r5;
ST(u32,4,(16u+r4),r6,6184106u);
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6184115u,6184110u);r4=p;pc=t;goto out;}
L5e5cb3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6184115u);r4=p;}
r0=r5;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6184124u,6184119u);r4=p;pc=t;goto out;}
L5e5cbc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d4d;
L5e5cc7:steps+=6;
r0=(0u+r6+(r7<<0));
ST(u8,1,(0u+r0),0u,6184138u);
{u32 x=LD(u8,1,(0u+r6),6184141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6184144u);
r7=r6;
if(zf)goto L5e5ce0;
L5e5cd8:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6184155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6184152u;goto out_flags;}goto L5e5cd8;}
L5e5ce0:steps+=3;
r1=(12u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e5cee;
L5e5ce7:steps+=2;
r0=7397928u;
goto L5e5d46;
L5e5cee:steps+=2;
r1=(1u+r7);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6184182u,6184177u);r4=p;pc=t;goto out;}
L5e5cf6:steps+=3;
r1=(5u+r7);
ST(u32,4,(32u+r4),r0,6184185u);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6184194u,6184189u);r4=p;pc=t;goto out;}
L5e5d02:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(10u+r7),6184194u)))<<0)&255u);
ST(u32,4,(28u+r4),r0,6184197u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6184201u)))<<0)&255u);
{u32 x=r7,y=(11u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),((r0>>0)&255u),6184209u);
ST(u32,4,(24u+r4),r7,6184213u);
if(!zf)goto L5e5d22;
L5e5d1b:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d41;
L5e5d20:steps+=1;
goto L5e5d70;
L5e5d22:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d2d;
L5e5d26:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d41;
L5e5d2b:steps+=1;
goto L5e5d70;
L5e5d2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d38;
L5e5d31:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d41;
L5e5d36:steps+=1;
goto L5e5d70;
L5e5d38:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5d60;
L5e5d3c:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5d70;
L5e5d41:steps+=1;
r0=7397948u;
L5e5d46:steps+=2;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6184269u,6184264u);r4=p;pc=t;goto out;}
L5e5d4d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184269u);r4=p;}
r0=r6;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184277u,6184272u);r4=p;pc=t;goto out;}
L5e5d55:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184280u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6184281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184283u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184287u);r4+=4;goto out;}
L5e5d60:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e5d70;
L5e5d64:steps+=3;
r0=7397992u;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6184304u,6184299u);r4=p;pc=t;goto out;}
L5e5d70:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6184304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5d7d;
L5e5d75:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6184312u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6184309u;goto out_flags;}goto L5e5d75;}
L5e5d7d:steps+=4;
r6=((r3>>0)&255u);
r0=(0u+(r6<<2));
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6184334u,6184329u);r4=p;pc=t;goto out;}
L5e5d8e:steps+=5;
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6184340u);
if(((sf^of)|zf))goto L5e5dcb;
L5e5d9a:steps+=1;
r3=(0u+r3);
L5e5da0:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6184355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r0<<2)),r7,6184358u);
if(zf)goto L5e5dbe;
L5e5dab:steps+=1;
goto L5e5db0;
L5e5db0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6184368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e5e11;
L5e5db6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6184377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6184368u;goto out_flags;}goto L5e5db0;}
L5e5dbe:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6184382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e5e11;
L5e5dc4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6184352u;goto out_flags;}goto L5e5da0;}
L5e5dcb:steps+=15;
r2=LD(u32,4,(24u+r4),6184395u);
r0=LD(u8,1,(44u+r4),6184399u);
r1=LD(u32,4,(28u+r4),6184404u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184409u);r4=p;}
r2=LD(u32,4,(40u+r4),6184410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184414u);r4=p;}
r0=LD(u32,4,(28u+r4),6184415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6184419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6184420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6184421u);r4=p;}
r3=r6;
r6=LD(u32,4,(72u+r4),6184424u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184428u);r4=p;}
{u32 t=6151232u,p=r4-4;ST(u32,4,p,6184434u,6184429u);r4=p;pc=t;goto out;}
L5e5df2:steps+=3;
r0=LD(u32,4,(44u+r4),6184434u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184438u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184444u,6184439u);r4=p;pc=t;goto out;}
L5e5dfc:steps+=3;
r0=LD(u32,4,(68u+r4),6184444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184448u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184454u,6184449u);r4=p;pc=t;goto out;}
L5e5e06:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184457u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6184458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184460u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184464u);r4+=4;goto out;}
L5e5e11:steps+=3;
r0=7397928u;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6184477u,6184472u);r4=p;pc=t;goto out;}
L5e5e1d:steps+=3;
r0=LD(u32,4,(16u+r4),6184477u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184481u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184487u,6184482u);r4=p;pc=t;goto out;}
L5e5e27:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184487u);r4=p;}
r0=r3;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184495u,6184490u);r4=p;pc=t;goto out;}
L5e5e2f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184498u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6184499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184501u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6184512u:goto L5e5e40;
case 6184545u:goto L5e5e61;
case 6184555u:goto L5e5e6b;
case 6184559u:goto L5e5e6f;
case 6184568u:goto L5e5e78;
case 6184573u:goto L5e5e7d;
case 6184578u:goto L5e5e82;
case 6184586u:goto L5e5e8a;
case 6184604u:goto L5e5e9c;
case 6184608u:goto L5e5ea0;
case 6184612u:goto L5e5ea4;
case 6184618u:goto L5e5eaa;
case 6184623u:goto L5e5eaf;
case 6184630u:goto L5e5eb6;
case 6184646u:goto L5e5ec6;
case 6184655u:goto L5e5ecf;
case 6184662u:goto L5e5ed6;
case 6184713u:goto L5e5f09;
case 6184731u:goto L5e5f1b;
case 6184746u:goto L5e5f2a;
default:goto out_flags;}
L5e5e40:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6184515u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6184522u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184526u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184527u);r4=p;}
r5=LD(u32,4,(36u+r4),6184528u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184532u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6184535u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184540u);r4=p;}
r7=r1;
if(!zf)goto L5e5e6b;
L5e5e61:steps+=2;
r7=7398036u;
{pc=6166384u;goto out_flags;}
L5e5e6b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5ea0;
L5e5e6f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6184559u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5ea0;
L5e5e78:steps+=1;
r0=7398060u;
L5e5e7d:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6184578u,6184573u);r4=p;pc=t;goto out;}
L5e5e82:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184578u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6184586u,6184581u);r4=p;pc=t;goto out;}
L5e5e8a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184591u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6184592u);r4+=4;r3=x;}
r1=LD(u32,4,(20u+r4),6184593u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6184604u,6184599u);r4=p;pc=t;goto out;}
L5e5e9c:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184607u);r4+=4;goto out;}
L5e5ea0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5eaa;
L5e5ea4:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6184615u);
L5e5eaa:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5eb6;
L5e5eaf:steps+=2;
r0=7398084u;
{if(steps>=X->end){pc=6184573u;goto out_flags;}goto L5e5e7d;}
L5e5eb6:steps+=4;
r7=7u;
r3=(28u+r4);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6184646u,6184641u);r4=p;pc=t;goto out;}
L5e5ec6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6184646u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6184655u,6184650u);r4=p;pc=t;goto out;}
L5e5ecf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5f1b;
L5e5ed6:steps+=12;
r1=LD(u8,1,(33u+r4),6184662u);
r0=LD(u8,1,(34u+r4),6184667u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6184672u)))<<0)&255u);
ST(u8,1,(25u+r4),((r1>>0)&255u),6184676u);
r1=LD(u8,1,(30u+r4),6184680u);
ST(u8,1,(26u+r4),((r0>>0)&255u),6184685u);
r0=LD(u8,1,(31u+r4),6184689u);
ST(u8,1,(22u+r4),((r1>>0)&255u),6184694u);
r1=r3;
ST(u8,1,(24u+r4),((r2>>0)&255u),6184700u);
ST(u8,1,(23u+r4),((r0>>0)&255u),6184704u);
{u32 t=6178176u,p=r4-4;ST(u32,4,p,6184713u,6184708u);r4=p;pc=t;goto out;}
L5e5f09:steps+=5;
ST(u16,2,(20u+r4),((r0>>0)&65535u),6184713u);
r2=(20u+r4);
r0=r5;
r1=r6;
{u32 t=6152000u,p=r4-4;ST(u32,4,p,6184731u,6184726u);r4=p;pc=t;goto out;}
L5e5f1b:steps+=7;
r1=LD(u32,4,(36u+r4),6184731u);
{u32 x=LD(u32,4,r4,6184735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184737u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6184738u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6184746u,6184741u);r4=p;pc=t;goto out;}
L5e5f2a:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6184749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6184752u:goto L5e5f30;
case 6184768u:goto L5e5f40;
case 6184780u:goto L5e5f4c;
case 6184784u:goto L5e5f50;
case 6184790u:goto L5e5f56;
case 6184801u:goto L5e5f61;
case 6184810u:goto L5e5f6a;
case 6184819u:goto L5e5f73;
case 6184826u:goto L5e5f7a;
case 6184834u:goto L5e5f82;
case 6184842u:goto L5e5f8a;
case 6184855u:goto L5e5f97;
case 6184863u:goto L5e5f9f;
case 6184867u:goto L5e5fa3;
case 6184870u:goto L5e5fa6;
case 6184882u:goto L5e5fb2;
case 6184908u:goto L5e5fcc;
case 6184916u:goto L5e5fd4;
default:goto out_flags;}
L5e5f30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184752u);r4=p;}
r5=LD(u32,4,(8u+r4),6184753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184758u);r4=p;}
r7=r0;
r0=LD(u32,4,(104u+r5),6184761u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e5f4c;
L5e5f40:steps+=3;
r7=7398112u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5e5f4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5f56;
L5e5f50:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r5),r0,6184787u);
L5e5f56:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184790u);r4=p;}
r0=(1u+r7);
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6184801u,6184796u);r4=p;pc=t;goto out;}
L5e5f61:steps+=3;
r3=r0;
r0=r5;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6184810u,6184805u);r4=p;pc=t;goto out;}
L5e5f6a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6184810u);r4=p;}
r0=r5;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6184819u,6184814u);r4=p;pc=t;goto out;}
L5e5f73:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5f8a;
L5e5f7a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184826u);r4=p;}
r0=r3;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184834u,6184829u);r4=p;pc=t;goto out;}
L5e5f82:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184837u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6184838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6184841u);r4+=4;goto out;}
L5e5f8a:steps+=5;
r0=(0u+r3+(r7<<0));
ST(u8,1,(0u+r0),0u,6184845u);
{u32 x=LD(u8,1,(0u+r3),6184848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L5e5f9f;
L5e5f97:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6184858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6184855u;goto out_flags;}goto L5e5f97;}
L5e5f9f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e5fa6;
L5e5fa3:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e5fa6:steps+=3;
r0=16u;
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6184882u,6184877u);r4=p;pc=t;goto out;}
L5e5fb2:steps+=8;
r7=r0;
ST(u32,4,(8u+r7),r6,6184884u);
r6=LD(u32,4,(24u+r4),6184887u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184891u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),4294967295u,6184894u);
ST(u32,4,(4u+r7),r3,6184900u);
{u32 t=6151776u,p=r4-4;ST(u32,4,p,6184908u,6184903u);r4=p;pc=t;goto out;}
L5e5fcc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184908u);r4=p;}
r0=r7;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6184916u,6184911u);r4=p;pc=t;goto out;}
L5e5fd4:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6184919u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6184920u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6184921u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6184922u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6184923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e5fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6184928u:goto L5e5fe0;
case 6184973u:goto L5e600d;
case 6184985u:goto L5e6019;
case 6184989u:goto L5e601d;
case 6184995u:goto L5e6023;
case 6185009u:goto L5e6031;
case 6185024u:goto L5e6040;
case 6185033u:goto L5e6049;
case 6185040u:goto L5e6050;
case 6185047u:goto L5e6057;
case 6185062u:goto L5e6066;
case 6185070u:goto L5e606e;
case 6185074u:goto L5e6072;
case 6185086u:goto L5e607e;
case 6185091u:goto L5e6083;
case 6185110u:goto L5e6096;
case 6185164u:goto L5e60cc;
case 6185168u:goto L5e60d0;
case 6185176u:goto L5e60d8;
case 6185184u:goto L5e60e0;
case 6185193u:goto L5e60e9;
case 6185203u:goto L5e60f3;
case 6185212u:goto L5e60fc;
case 6185216u:goto L5e6100;
case 6185235u:goto L5e6113;
case 6185266u:goto L5e6132;
case 6185281u:goto L5e6141;
case 6185300u:goto L5e6154;
case 6185323u:goto L5e616b;
case 6185337u:goto L5e6179;
case 6185350u:goto L5e6186;
case 6185382u:goto L5e61a6;
case 6185399u:goto L5e61b7;
case 6185414u:goto L5e61c6;
case 6185438u:goto L5e61de;
case 6185448u:goto L5e61e8;
case 6185450u:goto L5e61ea;
case 6185462u:goto L5e61f6;
case 6185467u:goto L5e61fb;
case 6185472u:goto L5e6200;
case 6185480u:goto L5e6208;
case 6185491u:goto L5e6213;
case 6185503u:goto L5e621f;
case 6185517u:goto L5e622d;
case 6185520u:goto L5e6230;
case 6185544u:goto L5e6248;
case 6185549u:goto L5e624d;
case 6185567u:goto L5e625f;
case 6185570u:goto L5e6262;
case 6185578u:goto L5e626a;
case 6185595u:goto L5e627b;
case 6185610u:goto L5e628a;
case 6185626u:goto L5e629a;
case 6185640u:goto L5e62a8;
case 6185657u:goto L5e62b9;
case 6185662u:goto L5e62be;
case 6185677u:goto L5e62cd;
case 6185680u:goto L5e62d0;
case 6185692u:goto L5e62dc;
case 6185718u:goto L5e62f6;
case 6185723u:goto L5e62fb;
case 6185729u:goto L5e6301;
case 6185747u:goto L5e6313;
default:goto out_flags;}
L5e5fe0:steps+=15;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6184931u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6184938u);
r0=LD(u32,4,(88u+r4),6184942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6184946u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6184947u);r4=p;}
r5=LD(u32,4,(92u+r4),6184948u);
ST(u32,4,(28u+r4),r0,6184952u);
r0=LD(u32,4,(104u+r5),6184956u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6184961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6184962u);r4=p;}
ST(u32,4,(24u+r4),4294967295u,6184963u);
if(!zf)goto L5e6019;
L5e600d:steps+=3;
r7=7398140u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5e6019:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6023;
L5e601d:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r5),r0,6184992u);
L5e6023:steps+=4;
r7=LD(u32,4,(108u+r4),6184995u);
r0=(1u+r7);
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6185009u,6185004u);r4=p;pc=t;goto out;}
L5e6031:steps+=5;
r6=r0;
r3=r6;
r0=r5;
ST(u32,4,(20u+r4),r6,6185015u);
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6185024u,6185019u);r4=p;pc=t;goto out;}
L5e6040:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6185024u);r4=p;}
r0=r5;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6185033u,6185028u);r4=p;pc=t;goto out;}
L5e6049:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e6057;
L5e6050:steps+=2;
r0=r6;
goto L5e62fb;
L5e6057:steps+=6;
r1=r7;
r0=(0u+r6+(r1<<0));
ST(u8,1,(0u+r0),0u,6185052u);
{u32 x=LD(u8,1,(0u+r6),6185055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf)goto L5e606e;
L5e6066:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6185065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6185062u;goto out_flags;}goto L5e6066;}
L5e606e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6083;
L5e6072:steps+=3;
r0=7398168u;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6185086u,6185081u);r4=p;pc=t;goto out;}
L5e607e:steps+=1;
goto L5e62d0;
L5e6083:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r7),6185091u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6185100u);
if(!zf)goto L5e628a;
L5e6096:steps+=15;
r2=LD(u32,4,(176u+r5),6185110u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(172u+r5),6185123u);
ST(u32,4,(120u+r5),r6,6185129u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r5),r7,6185136u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(120u+r5),6185143u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r5),r1,6185146u);
ST(u32,4,(132u+r5),r2,6185152u);
if(zf)goto L5e6262;
L5e60cc:steps+=1;
r4=(0u+r4);
L5e60d0:steps+=2;
r0=(116u+r5);
{u32 t=6177200u,p=r4-4;ST(u32,4,p,6185176u,6185171u);r4=p;pc=t;goto out;}
L5e60d8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6185178u);
if(zf)goto L5e60e9;
L5e60e0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e61ea;
L5e60e9:steps+=3;
r1=LD(u32,4,(132u+r5),6185193u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e60fc;
L5e60f3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e61de;
L5e60fc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e6154;
L5e6100:steps+=5;
r0=LD(u32,4,(176u+r5),6185216u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r6<<0));
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6185235u,6185230u);r4=p;pc=t;goto out;}
L5e6113:steps+=9;
r1=LD(u32,4,(176u+r5),6185235u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6185241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(172u+r5),6185247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185253u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185256u);r4=p;}
r0=(0u+r6+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185260u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185266u,6185261u);r4=p;pc=t;goto out;}
L5e6132:steps+=6;
r1=LD(u32,4,(32u+r4),6185266u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185273u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185275u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185281u,6185276u);r4=p;pc=t;goto out;}
L5e6141:steps+=5;
r3=LD(u32,4,(176u+r5),6185281u);
{u32 x=r3,y=(LD(u32,4,(132u+r5),6185287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5e61b7;
L5e6154:steps+=6;
r2=LD(u32,4,(176u+r5),6185300u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(1u+r2+(r3<<0));
r1=r5;
ST(u32,4,(28u+r4),r7,6185314u);
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6185323u,6185318u);r4=p;pc=t;goto out;}
L5e616b:steps+=6;
r7=r0;
r0=LD(u32,4,(28u+r4),6185325u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185331u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185337u,6185332u);r4=p;pc=t;goto out;}
L5e6179:steps+=4;
r0=LD(u32,4,(40u+r4),6185337u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6185344u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6185350u,6185345u);r4=p;pc=t;goto out;}
L5e6186:steps+=9;
r1=LD(u32,4,(176u+r5),6185350u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6185356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(172u+r5),6185362u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185372u);r4=p;}
r0=(0u+r3+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185376u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185382u,6185377u);r4=p;pc=t;goto out;}
L5e61a6:steps+=4;
r1=LD(u32,4,(176u+r5),6185382u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6185388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5e61b7:steps+=3;
{u32 x=LD(u32,4,(32u+r4),6185399u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3+(r7<<0)),0u,6185404u);
if(zf)goto L5e6262;
L5e61c6:steps+=4;
r2=LD(u32,4,(172u+r5),6185414u);
r0=LD(u32,4,(176u+r5),6185420u);
ST(u32,4,(128u+r5),r2,6185426u);
ST(u32,4,(132u+r5),r0,6185432u);
L5e61de:steps+=2;
{u32 x=LD(u32,4,(120u+r5),6185438u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6185168u;goto out_flags;}goto L5e60d0;}
L5e61e8:steps+=1;
goto L5e6262;
L5e61ea:steps+=4;
r0=LD(u32,4,(140u+r5),6185450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(!zf)goto L5e61fb;
L5e61f6:steps+=1;
r0=7730696u;
L5e61fb:steps+=1;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6185472u,6185467u);r4=p;pc=t;goto out;}
L5e6200:steps+=2;
r0=(116u+r5);
{u32 t=6176880u,p=r4-4;ST(u32,4,p,6185480u,6185475u);r4=p;pc=t;goto out;}
L5e6208:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r5),0u,6185482u);
if(!zf)goto L5e6230;
L5e6213:steps+=4;
r3=(27u+r6);
r0=r3;
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6185503u,6185498u);r4=p;pc=t;goto out;}
L5e621f:steps+=6;
r1=LD(u32,4,(20u+r4),6185503u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6185507u);r4=p;}
r7=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185511u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185517u,6185512u);r4=p;pc=t;goto out;}
L5e622d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e6230:steps+=7;
r2=LD(u32,4,(20u+r4),6185520u);
r0=LD(u32,4,(108u+r4),6185524u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r3+(r7<<0)),0u,6185537u);
if(cf)goto L5e624d;
L5e6248:steps+=1;
r0=26u;
L5e624d:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185552u);r4=p;}
r1=(0u+r6+(r7<<0));
{u32 x=7730696u,p=r4-4;ST(u32,4,p,x,6185556u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6185561u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185567u,6185562u);r4=p;pc=t;goto out;}
L5e625f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e6262:steps+=2;
r0=(116u+r5);
{u32 t=6176880u,p=r4-4;ST(u32,4,p,6185578u,6185573u);r4=p;pc=t;goto out;}
L5e626a:steps+=4;
r0=LD(u32,4,(20u+r4),6185578u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6185582u);r4=p;}
ST(u32,4,(120u+r5),0u,6185583u);
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6185595u,6185590u);r4=p;pc=t;goto out;}
L5e627b:steps+=5;
ST(u32,4,(24u+r4),r7,6185595u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6185604u);
goto L5e62d0;
L5e628a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185610u);r4=p;}
r2=(44u+r4);
{u32 x=7398192u,p=r4-4;ST(u32,4,p,x,6185615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6185620u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6185626u,6185621u);r4=p;pc=t;goto out;}
L5e629a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6185640u,6185635u);r4=p;pc=t;goto out;}
L5e62a8:steps+=6;
r1=LD(u32,4,(108u+r4),6185640u);
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967295u+r0+(r1<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e62be;
L5e62b9:steps+=1;
r0=26u;
L5e62be:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6185665u);r4=p;}
{u32 x=7730696u,p=r4-4;ST(u32,4,p,x,6185666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6185671u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6185677u,6185672u);r4=p;pc=t;goto out;}
L5e62cd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e62d0:steps+=3;
r0=16u;
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6185692u,6185687u);r4=p;pc=t;goto out;}
L5e62dc:steps+=9;
r2=LD(u32,4,(24u+r4),6185692u);
r3=r0;
ST(u32,4,(4u+r3),r6,6185698u);
r6=LD(u32,4,(36u+r4),6185701u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6185705u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),r2,6185708u);
ST(u32,4,(8u+r3),r7,6185710u);
{u32 t=6151776u,p=r4-4;ST(u32,4,p,6185718u,6185713u);r4=p;pc=t;goto out;}
L5e62f6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
L5e62fb:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6185723u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6185729u,6185724u);r4=p;pc=t;goto out;}
L5e6301:steps+=8;
r1=LD(u32,4,(96u+r4),6185729u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6185736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6185737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6185738u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6185739u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6185747u,6185742u);r4=p;pc=t;goto out;}
L5e6313:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6185750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
