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
u32 a1_f47c5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4703648u:goto L47c5a0;
case 4703664u:goto L47c5b0;
case 4703673u:goto L47c5b9;
case 4703682u:goto L47c5c2;
case 4703689u:goto L47c5c9;
case 4703691u:goto L47c5cb;
case 4703700u:goto L47c5d4;
case 4703721u:goto L47c5e9;
default:goto out_flags;}
L47c5a0:steps+=4;
r0=LD(u32,4,(148u+r1),4703648u);
r0=LD(u32,4,(2088u+r0),4703654u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c5d4;
L47c5b0:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4703664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c5c9;
L47c5b9:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4703673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c5c9;
L47c5c2:steps+=2;
r0=1u;
goto L47c5cb;
L47c5c9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47c5cb:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c5e9;
L47c5d4:steps+=7;
r1=LD(u32,4,(244u+r1),4703700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4703706u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703706u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4703710u);
r2=LD(u32,4,(96u+r0),4703712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703715u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4703716u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703716u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4703721u,4703719u);r4=p;pc=t;goto out;}
L47c5e9:steps+=1;
{pc=LD(u32,4,r4,4703721u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47c5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4703728u:goto L47c5f0;
case 4703739u:goto L47c5fb;
case 4703754u:goto L47c60a;
case 4703767u:goto L47c617;
case 4703777u:goto L47c621;
case 4703790u:goto L47c62e;
case 4703810u:goto L47c642;
case 4703816u:goto L47c648;
case 4703826u:goto L47c652;
case 4703844u:goto L47c664;
case 4703850u:goto L47c66a;
case 4703856u:goto L47c670;
case 4703870u:goto L47c67e;
case 4703889u:goto L47c691;
case 4703893u:goto L47c695;
case 4703908u:goto L47c6a4;
case 4703913u:goto L47c6a9;
case 4703929u:goto L47c6b9;
case 4703934u:goto L47c6be;
case 4703941u:goto L47c6c5;
case 4703951u:goto L47c6cf;
case 4703958u:goto L47c6d6;
case 4703969u:goto L47c6e1;
case 4703971u:goto L47c6e3;
case 4703973u:goto L47c6e5;
case 4703980u:goto L47c6ec;
case 4703994u:goto L47c6fa;
case 4704001u:goto L47c701;
case 4704018u:goto L47c712;
case 4704022u:goto L47c716;
case 4704038u:goto L47c726;
case 4704040u:goto L47c728;
case 4704042u:goto L47c72a;
case 4704050u:goto L47c732;
case 4704062u:goto L47c73e;
case 4704070u:goto L47c746;
default:goto out_flags;}
L47c5f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4703729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4703730u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4703731u);r4=p;}
r7=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4703739u,4703734u);r4=p;pc=t;goto out;}
L47c5fb:steps+=4;
r0=LD(u32,4,(8546708u),4703739u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1464u+r0),4703746u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c617;
L47c60a:steps+=6;
r2=LD(u32,4,(0u+r7),4703754u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4703756u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703756u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4703758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703761u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4703762u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703762u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4703767u,4703765u);r4=p;pc=t;goto out;}
L47c617:steps+=3;
r0=LD(u32,4,(284u+r7),4703767u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47c648;
L47c621:steps+=4;
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r7),r0,4703782u);
if(!(sf^of))goto L47c66a;
L47c62e:steps+=4;
r1=LD(u32,4,(148u+r7),4703790u);
ST(u32,4,(284u+r7),r3,4703796u);
{u32 x=LD(u8,1,(1234u+r1),4703802u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c66a;
L47c642:steps+=2;
{u32 x=LD(u32,4,(72u+r7),4703810u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4703810u);}
goto L47c66a;
L47c648:steps+=3;
r0=LD(u32,4,(288u+r7),4703816u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47c66a;
L47c652:steps+=5;
r2=LD(u32,4,(292u+r7),4703826u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(288u+r7),r0,4703836u);
if(!(sf^of))goto L47c66a;
L47c664:steps+=1;
ST(u32,4,(288u+r7),r3,4703844u);
L47c66a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L47c670:steps+=3;
r1=LD(u32,4,(216u+r7),4703856u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c746;
L47c67e:steps+=5;
r0=LD(u32,4,(220u+r7),4703870u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c746;
L47c691:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c6a4;
L47c695:steps+=5;
r0=LD(u32,4,(220u+r7),4703893u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c6a9;
L47c6a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4703913u,4703908u);r4=p;pc=t;goto out;}
L47c6a9:steps+=5;
r0=LD(u32,4,(216u+r7),4703913u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4703919u);
r1=LD(u32,4,(56u+r6),4703922u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c6be;
L47c6b9:steps+=1;
{u32 t=4686672u,p=r4-4;ST(u32,4,p,4703934u,4703929u);r4=p;pc=t;goto out;}
L47c6be:steps+=3;
r0=LD(u32,4,(72u+r6),4703934u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c6fa;
L47c6c5:steps+=4;
{u32 x=LD(u32,4,(68u+r6),4703941u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,4703941u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(68u+r6),4703946u);
if(!(sf^of))goto L47c6e3;
L47c6cf:steps+=3;
r1=LD(u32,4,(76u+r6),4703951u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L47c6e1;
L47c6d6:steps+=4;
ST(u32,4,(68u+r6),r1,4703958u);
ST(u32,4,(72u+r6),r3,4703961u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4703856u;goto out_flags;}goto L47c670;}
L47c6e1:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47c6e3:steps+=1;
if(((sf^of)|zf))goto L47c73e;
L47c6e5:steps+=3;
r0=LD(u32,4,(76u+r6),4703973u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47c73e;
L47c6ec:steps+=4;
ST(u32,4,(68u+r6),r0,4703980u);
ST(u32,4,(72u+r6),r3,4703983u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4703856u;goto out_flags;}goto L47c670;}
L47c6fa:steps+=3;
r0=LD(u32,4,(80u+r6),4703994u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c73e;
L47c701:steps+=5;
r1=(0u+(r0<<2));
{u32 x=LD(u32,4,(68u+r6),4704008u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,4704008u);}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(68u+r6),4704013u);
if(!(sf^of))goto L47c728;
L47c712:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L47c726;
L47c716:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r6),r3,4704024u);
ST(u32,4,(80u+r6),r0,4704027u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4703856u;goto out_flags;}goto L47c670;}
L47c726:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47c728:steps+=1;
if(((sf^of)|zf))goto L47c73e;
L47c72a:steps+=2;
{u32 x=r1,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47c73e;
L47c732:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r6),200u,4704052u);
ST(u32,4,(80u+r6),r0,4704059u);
L47c73e:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4703856u;goto out_flags;}goto L47c670;}
L47c746:steps+=8;
r2=LD(u32,4,(0u+r7),4704070u);
r0=LD(u32,4,(68u+r2),4704072u);
r1=r7;
{u32 x=LD(u32,4,r4,4704077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4704078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4704079u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4704080u);r4+=4;r3=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47c760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4704096u:goto L47c760;
case 4704111u:goto L47c76f;
case 4704124u:goto L47c77c;
case 4704133u:goto L47c785;
case 4704142u:goto L47c78e;
case 4704149u:goto L47c795;
case 4704151u:goto L47c797;
case 4704160u:goto L47c7a0;
case 4704172u:goto L47c7ac;
case 4704173u:goto L47c7ad;
default:goto out_flags;}
L47c760:steps+=4;
r0=LD(u32,4,(16u+r1),4704096u);
r2=LD(u32,4,(4u+r4),4704099u);
{u32 x=r2,y=(LD(u32,4,(136u+r0),4704103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c7ad;
L47c76f:steps+=4;
r0=LD(u32,4,(12u+r1),4704111u);
r0=LD(u32,4,(2088u+r0),4704114u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c7a0;
L47c77c:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4704124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c795;
L47c785:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4704133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c795;
L47c78e:steps+=2;
r0=1u;
goto L47c797;
L47c795:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47c797:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c7ad;
L47c7a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704160u);r4=p;}
r6=(4294967160u+r1);
{u32 t=4704176u,p=r4-4;ST(u32,4,p,4704172u,4704167u);r4=p;pc=t;goto out;}
L47c7ac:steps+=1;
{u32 x=LD(u32,4,r4,4704172u);r4+=4;r6=x;}
L47c7ad:steps+=1;
{pc=LD(u32,4,r4,4704173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4704176u:goto L47c7b0;
case 4704229u:goto L47c7e5;
case 4704246u:goto L47c7f6;
case 4704252u:goto L47c7fc;
case 4704254u:goto L47c7fe;
case 4704256u:goto L47c800;
case 4704301u:goto L47c82d;
case 4704327u:goto L47c847;
case 4704350u:goto L47c85e;
case 4704360u:goto L47c868;
case 4704363u:goto L47c86b;
case 4704436u:goto L47c8b4;
case 4704497u:goto L47c8f1;
case 4704509u:goto L47c8fd;
case 4704532u:goto L47c914;
case 4704546u:goto L47c922;
case 4704565u:goto L47c935;
case 4704588u:goto L47c94c;
case 4704617u:goto L47c969;
case 4704630u:goto L47c976;
case 4704651u:goto L47c98b;
case 4704703u:goto L47c9bf;
case 4704744u:goto L47c9e8;
case 4704773u:goto L47ca05;
case 4704814u:goto L47ca2e;
case 4704831u:goto L47ca3f;
case 4704837u:goto L47ca45;
default:goto out_flags;}
L47c7b0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4704176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4704182u);r4=p;}
{u32 x=7872003u,p=r4-4;ST(u32,4,p,x,4704184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4704189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704195u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4704199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4704200u);r4=p;}
r0=LD(u32,4,(8474856u),4704201u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704208u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4704213u);
{u32 x=444u,p=r4-4;ST(u32,4,p,x,4704219u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4704229u,4704224u);r4=p;pc=t;goto out;}
L47c7e5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4704232u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,4704240u);
if(zf)goto L47c7fe;
L47c7f6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704246u);r4=p;}
{u32 t=7101968u,p=r4-4;ST(u32,4,p,4704252u,4704247u);r4=p;pc=t;goto out;}
L47c7fc:steps+=1;
goto L47c800;
L47c7fe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47c800:steps+=10;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4704256u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r7,4704261u);
{u32 x=8060324u,p=r4-4;ST(u32,4,p,x,4704265u);r4=p;}
r1=(24u+r4);
ST(u32,4,(228u+r6),r0,4704274u);
ST(u32,4,(48u+r4),15u,4704280u);
ST(u32,4,(44u+r4),r3,4704288u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4704292u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4704301u,4704296u);r4=p;pc=t;goto out;}
L47c82d:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4704301u);r4=p;}
r0=(20u+r4);
ST(u32,4,(76u+r4),1u,4704307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704315u);r4=p;}
r0=LD(u32,4,(148u+r6),4704316u);
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4704327u,4704322u);r4=p;pc=t;goto out;}
L47c847:steps+=5;
r1=LD(u32,4,(228u+r6),4704327u);
ST(u32,4,(432u+r1),r0,4704333u);
ST(u32,4,(72u+r4),r7,4704339u);
{u32 x=LD(u32,4,(40u+r4),4704343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c86b;
L47c85e:steps+=3;
r1=LD(u32,4,(20u+r4),4704350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4704354u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4704360u,4704355u);r4=p;pc=t;goto out;}
L47c868:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c86b:steps+=13;
r0=LD(u32,4,(228u+r6),4704363u);
{u32 x=LD(u32,4,(300u+r0),4704369u),y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r0),z,4704369u);}
r2=LD(u32,4,(228u+r6),4704376u);
ST(u32,4,(76u+r2),2u,4704382u);
r0=LD(u32,4,(228u+r6),4704389u);
{u32 x=LD(u32,4,(288u+r0),4704395u),y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r0),z,4704395u);}
r0=LD(u32,4,(228u+r6),4704402u);
ST(u8,1,(428u+r0),0u,4704408u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4704415u);r4=p;}
r2=70u;
r1=89u;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4704436u,4704431u);r4=p;pc=t;goto out;}
L47c8b4:steps+=17;
r1=LD(u32,4,(0u+r0),4704436u);
r2=LD(u32,4,(4u+r0),4704438u);
r7=LD(u32,4,(8u+r0),4704441u);
r3=LD(u32,4,(12u+r0),4704444u);
r0=LD(u32,4,(228u+r6),4704447u);
r0=LD(u32,4,(340u+r0),4704453u);
{u32 x=r0,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4704464u);
ST(u32,4,(4u+r0),r2,4704466u);
ST(u32,4,(8u+r0),r7,4704469u);
ST(u32,4,(12u+r0),r3,4704472u);
r1=LD(u32,4,(228u+r6),4704475u);
r2=LD(u32,4,(0u+r1),4704481u);
r0=LD(u32,4,(8539220u),4704483u);
r2=LD(u32,4,(280u+r2),4704488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704494u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4704497u,4704495u);r4=p;pc=t;goto out;}
L47c8f1:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4704509u,4704504u);r4=p;pc=t;goto out;}
L47c8fd:steps+=7;
r1=LD(u32,4,(228u+r6),4704509u);
r0=LD(u32,4,(0u+r1),4704515u);
r0=LD(u32,4,(136u+r0),4704517u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704527u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4704528u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4704532u,4704530u);r4=p;pc=t;goto out;}
L47c914:steps+=3;
r1=4294967040u;
r0=(16u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,4704546u,4704541u);r4=p;pc=t;goto out;}
L47c922:steps+=6;
r1=LD(u32,4,(228u+r6),4704546u);
r2=LD(u32,4,(0u+r1),4704552u);
r2=LD(u32,4,(136u+r2),4704554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704560u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4704561u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4704565u,4704563u);r4=p;pc=t;goto out;}
L47c935:steps+=6;
r1=LD(u32,4,(228u+r6),4704565u);
r0=LD(u32,4,(0u+r1),4704571u);
r2=LD(u32,4,(8539220u),4704573u);
r0=LD(u32,4,(284u+r0),4704579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704585u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4704588u,4704586u);r4=p;pc=t;goto out;}
L47c94c:steps+=7;
r7=LD(u32,4,(228u+r6),4704588u);
r3=LD(u32,4,(0u+r7),4704594u);
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4704601u);r4=p;}
r1=r2;
r0=(48u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4704617u,4704612u);r4=p;pc=t;goto out;}
L47c969:steps+=5;
r2=LD(u32,4,(136u+r3),4704617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704624u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4704630u,4704628u);r4=p;pc=t;goto out;}
L47c976:steps+=5;
r1=LD(u32,4,(228u+r6),4704630u);
r0=LD(u32,4,(0u+r1),4704636u);
r2=LD(u32,4,(292u+r0),4704638u);
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4704644u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4704651u,4704649u);r4=p;pc=t;goto out;}
L47c98b:steps+=20;
r1=LD(u32,4,(228u+r6),4704651u);
r7=LD(u32,4,(0u+r1),4704657u);
r2=r0;
r0=LD(u32,4,(60u+r6),4704661u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704667u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4704670u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704680u);r4=p;}
r0=LD(u32,4,(56u+r6),4704681u);
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704694u);r4=p;}
r0=LD(u32,4,(160u+r7),4704695u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4704703u,4704701u);r4=p;pc=t;goto out;}
L47c9bf:steps+=14;
r3=LD(u32,4,(228u+r6),4704703u);
r1=LD(u32,4,(352u+r3),4704709u);
r7=LD(u32,4,(60u+r1),4704715u);
r0=LD(u32,4,(56u+r1),4704718u);
r2=LD(u32,4,(0u+r1),4704721u);
r2=LD(u32,4,(160u+r2),4704723u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4704732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704733u);r4=p;}
r0=LD(u32,4,(52u+r1),4704734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704737u);r4=p;}
r0=LD(u32,4,(48u+r1),4704738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704741u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4704744u,4704742u);r4=p;pc=t;goto out;}
L47c9e8:steps+=11;
r1=LD(u32,4,(340u+r3),4704744u);
r2=LD(u32,4,(56u+r1),4704750u);
r0=LD(u32,4,(0u+r1),4704753u);
r0=LD(u32,4,(300u+r0),4704755u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4704761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704762u);r4=p;}
r2=LD(u32,4,(52u+r1),4704763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704766u);r4=p;}
r2=LD(u32,4,(48u+r1),4704767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704770u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4704773u,4704771u);r4=p;pc=t;goto out;}
L47ca05:steps+=9;
r2=LD(u32,4,(228u+r6),4704773u);
r1=(140u+r6);
ST(u32,4,(140u+r2),r1,4704785u);
r1=LD(u32,4,(148u+r6),4704791u);
r0=LD(u32,4,(0u+r1),4704797u);
r2=LD(u32,4,(228u+r6),4704799u);
r0=LD(u32,4,(296u+r0),4704805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704811u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4704814u,4704812u);r4=p;pc=t;goto out;}
L47ca2e:steps+=6;
r1=LD(u32,4,(16u+r6),4704814u);
r2=LD(u32,4,(0u+r1),4704817u);
r0=LD(u32,4,(228u+r6),4704819u);
r2=LD(u32,4,(32u+r2),4704825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704828u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4704831u,4704829u);r4=p;pc=t;goto out;}
L47ca3f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704831u);r4=p;}
{u32 t=4704864u,p=r4-4;ST(u32,4,p,4704837u,4704832u);r4=p;pc=t;goto out;}
L47ca45:steps+=8;
r1=LD(u32,4,(64u+r4),4704837u);
ST(u32,4,(0u+X->fs),r1,4704841u);
{u32 x=LD(u32,4,r4,4704848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4704849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4704850u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4704853u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4704854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ca60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4704864u:goto L47ca60;
case 4704931u:goto L47caa3;
case 4704965u:goto L47cac5;
case 4704981u:goto L47cad5;
case 4705009u:goto L47caf1;
case 4705021u:goto L47cafd;
case 4705035u:goto L47cb0b;
case 4705045u:goto L47cb15;
case 4705048u:goto L47cb18;
case 4705075u:goto L47cb33;
case 4705085u:goto L47cb3d;
case 4705088u:goto L47cb40;
case 4705109u:goto L47cb55;
case 4705117u:goto L47cb5d;
case 4705146u:goto L47cb7a;
case 4705179u:goto L47cb9b;
case 4705210u:goto L47cbba;
case 4705214u:goto L47cbbe;
case 4705218u:goto L47cbc2;
case 4705220u:goto L47cbc4;
case 4705238u:goto L47cbd6;
case 4705249u:goto L47cbe1;
case 4705259u:goto L47cbeb;
case 4705262u:goto L47cbee;
case 4705270u:goto L47cbf6;
case 4705278u:goto L47cbfe;
case 4705307u:goto L47cc1b;
case 4705312u:goto L47cc20;
case 4705337u:goto L47cc39;
case 4705347u:goto L47cc43;
case 4705376u:goto L47cc60;
case 4705381u:goto L47cc65;
case 4705385u:goto L47cc69;
case 4705403u:goto L47cc7b;
case 4705430u:goto L47cc96;
case 4705445u:goto L47cca5;
case 4705455u:goto L47ccaf;
case 4705458u:goto L47ccb2;
case 4705488u:goto L47ccd0;
case 4705507u:goto L47cce3;
case 4705523u:goto L47ccf3;
case 4705562u:goto L47cd1a;
case 4705574u:goto L47cd26;
case 4705614u:goto L47cd4e;
case 4705620u:goto L47cd54;
case 4705627u:goto L47cd5b;
case 4705637u:goto L47cd65;
case 4705640u:goto L47cd68;
case 4705648u:goto L47cd70;
case 4705665u:goto L47cd81;
case 4705678u:goto L47cd8e;
case 4705681u:goto L47cd91;
default:goto out_flags;}
L47ca60:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4704864u);r4=p;}
{u32 x=7862913u,p=r4-4;ST(u32,4,p,x,4704866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4704871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704877u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4704881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4704882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4704884u);r4=p;}
r0=LD(u32,4,(8474856u),4704885u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704892u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,4704900u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,4704908u);
r7=LD(u32,4,(148u+r4),4704912u);
r0=LD(u32,4,(228u+r7),4704919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704925u);r4=p;}
{u32 t=4685536u,p=r4-4;ST(u32,4,p,4704931u,4704926u);r4=p;pc=t;goto out;}
L47caa3:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4704931u);r4=p;}
r3=15u;
{u32 x=8050136u,p=r4-4;ST(u32,4,p,x,4704938u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r3,4704947u);
ST(u32,4,(72u+r4),r5,4704951u);
ST(u8,1,(56u+r4),0u,4704955u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4704965u,4704960u);r4=p;pc=t;goto out;}
L47cac5:steps+=3;
r6=(100u+r4);
ST(u32,4,(140u+r4),r5,4704969u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4704981u,4704976u);r4=p;pc=t;goto out;}
L47cad5:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r1=(72u+r4);
ST(u32,4,(52u+r4),r4,4704990u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4704994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704995u);r4=p;}
ST(u8,1,(176u+r4),1u,4704996u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4705009u,4705004u);r4=p;pc=t;goto out;}
L47caf1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(56u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4705021u,4705016u);r4=p;pc=t;goto out;}
L47cafd:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(124u+r4),4705029u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cb18;
L47cb0b:steps+=3;
r2=LD(u32,4,(104u+r4),4705035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705045u,4705040u);r4=p;pc=t;goto out;}
L47cb15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cb18:steps+=6;
ST(u32,4,(124u+r4),r3,4705048u);
ST(u32,4,(120u+r4),r5,4705052u);
ST(u8,1,(104u+r4),0u,4705056u);
ST(u8,1,(140u+r4),4u,4705061u);
{u32 x=LD(u32,4,(68u+r4),4705069u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cb40;
L47cb33:steps+=3;
r0=LD(u32,4,(48u+r4),4705075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705079u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705085u,4705080u);r4=p;pc=t;goto out;}
L47cb3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cb40:steps+=4;
ST(u32,4,(68u+r4),r3,4705088u);
ST(u32,4,(64u+r4),r5,4705092u);
ST(u8,1,(48u+r4),0u,4705096u);
ST(u32,4,(24u+r4),0u,4705101u);
L47cb55:steps+=3;
r0=LD(u32,4,(32u+r4),4705109u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cbc2;
L47cb5d:steps+=11;
r1=LD(u32,4,(36u+r4),4705117u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4705128u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4705128u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47cbc2;
L47cb7a:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4705146u);r4=p;}
{u32 x=8060324u,p=r4-4;ST(u32,4,p,x,4705148u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r3,4705157u);
ST(u32,4,(100u+r4),0u,4705161u);
ST(u8,1,(84u+r4),0u,4705169u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4705179u,4705174u);r4=p;pc=t;goto out;}
L47cb9b:steps+=7;
ST(u8,1,(140u+r4),5u,4705179u);
r0=LD(u32,4,(148u+r7),4705187u);
{u32 x=LD(u32,4,(20u+r4),4705193u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4705193u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4705198u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705204u);r4=p;}
{u32 t=5549008u,p=r4-4;ST(u32,4,p,4705210u,4705205u);r4=p;pc=t;goto out;}
L47cbba:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47cbc2;
L47cbbe:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L47cbc4;
L47cbc2:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L47cbc4:steps+=3;
ST(u32,4,(140u+r4),4u,4705220u);
{u32 x=LD(u8,1,(20u+r4),4705231u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cbee;
L47cbd6:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4705238u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4705238u);}
{u32 x=LD(u32,4,(96u+r4),4705243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cbee;
L47cbe1:steps+=3;
r2=LD(u32,4,(76u+r4),4705249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705253u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705259u,4705254u);r4=p;pc=t;goto out;}
L47cbeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cbee:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ccd0;
L47cbf6:steps+=3;
r0=LD(u32,4,(32u+r4),4705270u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cc1b;
L47cbfe:steps+=11;
r1=LD(u32,4,(36u+r4),4705278u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4705289u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4705289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cc20;
L47cc1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4705312u,4705307u);r4=p;pc=t;goto out;}
L47cc20:steps+=8;
r1=LD(u32,4,(32u+r4),4705312u);
r0=LD(u32,4,(24u+r4),4705316u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4705320u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8050148u,p=r4-4;ST(u32,4,p,x,4705324u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705329u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4705337u,4705332u);r4=p;pc=t;goto out;}
L47cc39:steps+=4;
r6=LD(u32,4,(32u+r4),4705337u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L47cc60;
L47cc43:steps+=11;
r1=LD(u32,4,(36u+r4),4705347u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4705358u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4705358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cc69;
L47cc60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4705381u,4705376u);r4=p;pc=t;goto out;}
L47cc65:steps+=1;
r6=LD(u32,4,(32u+r4),4705381u);
L47cc69:steps+=6;
r2=LD(u32,4,(24u+r4),4705385u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705391u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(76u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4705403u,4705398u);r4=p;pc=t;goto out;}
L47cc7b:steps+=5;
ST(u8,1,(140u+r4),6u,4705403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705411u);r4=p;}
r0=LD(u32,4,(152u+r4),4705412u);
r7=LD(u32,4,(228u+r0),4705419u);
{u32 t=7105088u,p=r4-4;ST(u32,4,p,4705430u,4705425u);r4=p;pc=t;goto out;}
L47cc96:steps+=3;
ST(u8,1,(140u+r4),4u,4705430u);
{u32 x=LD(u32,4,(96u+r4),4705438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ccb2;
L47cca5:steps+=3;
r1=LD(u32,4,(76u+r4),4705445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705455u,4705450u);r4=p;pc=t;goto out;}
L47ccaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ccb2:steps+=6;
r7=LD(u32,4,(148u+r4),4705458u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),4705468u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4705468u);}
r6=16u;
r3=15u;
{if(steps>=X->end){pc=4705109u;goto out_flags;}goto L47cb55;}
L47ccd0:steps+=3;
r0=LD(u32,4,(148u+r7),4705488u);
{u32 x=LD(u32,4,(2384u+r0),4705494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cd68;
L47cce3:steps+=4;
r2=LD(u32,4,(2384u+r0),4705507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705513u);r4=p;}
r6=(76u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4705523u,4705518u);r4=p;pc=t;goto out;}
L47ccf3:steps+=9;
r7=r0;
ST(u8,1,(140u+r4),7u,4705525u);
r0=LD(u32,4,(148u+r4),4705533u);
r6=LD(u32,4,(228u+r0),4705540u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4705546u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4705548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705550u);r4=p;}
r1=(400u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4705562u,4705557u);r4=p;pc=t;goto out;}
L47cd1a:steps+=4;
r2=LD(u32,4,(0u+r6),4705562u);
r0=LD(u32,4,(304u+r2),4705564u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4705574u,4705572u);r4=p;pc=t;goto out;}
L47cd26:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4705579u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4705586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4705588u);r4=p;}
ST(u32,4,(24u+r1),15u,4705590u);
ST(u32,4,(20u+r1),0u,4705597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705604u);r4=p;}
ST(u8,1,(4u+r1),0u,4705605u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4705614u,4705609u);r4=p;pc=t;goto out;}
L47cd4e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4705614u);r4=p;}
{u32 t=7104544u,p=r4-4;ST(u32,4,p,4705620u,4705615u);r4=p;pc=t;goto out;}
L47cd54:steps+=2;
{u32 x=LD(u32,4,(96u+r4),4705620u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cd68;
L47cd5b:steps+=3;
r1=LD(u32,4,(76u+r4),4705627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705637u,4705632u);r4=p;pc=t;goto out;}
L47cd65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cd68:steps+=3;
r0=LD(u32,4,(32u+r4),4705640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cd91;
L47cd70:steps+=4;
r2=LD(u32,4,(148u+r4),4705648u);
r7=LD(u32,4,(36u+r4),4705655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705659u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4705665u,4705660u);r4=p;pc=t;goto out;}
L47cd81:steps+=4;
r0=LD(u32,4,(36u+r4),4705665u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4705678u,4705673u);r4=p;pc=t;goto out;}
L47cd8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cd91:steps+=9;
r1=LD(u32,4,(132u+r4),4705681u);
ST(u32,4,(0u+X->fs),r1,4705688u);
{u32 x=LD(u32,4,r4,4705695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4705696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4705697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4705698u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4705699u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4705703u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47cdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4705712u:goto L47cdb0;
case 4705782u:goto L47cdf6;
case 4705806u:goto L47ce0e;
case 4705817u:goto L47ce19;
case 4705835u:goto L47ce2b;
case 4705846u:goto L47ce36;
case 4705860u:goto L47ce44;
case 4705865u:goto L47ce49;
case 4705882u:goto L47ce5a;
case 4705906u:goto L47ce72;
case 4705924u:goto L47ce84;
case 4705938u:goto L47ce92;
case 4705959u:goto L47cea7;
case 4705981u:goto L47cebd;
case 4705986u:goto L47cec2;
case 4705989u:goto L47cec5;
case 4706004u:goto L47ced4;
case 4706039u:goto L47cef7;
case 4706046u:goto L47cefe;
case 4706055u:goto L47cf07;
case 4706075u:goto L47cf1b;
case 4706090u:goto L47cf2a;
case 4706132u:goto L47cf54;
case 4706147u:goto L47cf63;
case 4706161u:goto L47cf71;
case 4706185u:goto L47cf89;
case 4706200u:goto L47cf98;
case 4706208u:goto L47cfa0;
case 4706219u:goto L47cfab;
case 4706234u:goto L47cfba;
case 4706245u:goto L47cfc5;
case 4706252u:goto L47cfcc;
case 4706276u:goto L47cfe4;
case 4706285u:goto L47cfed;
case 4706299u:goto L47cffb;
case 4706312u:goto L47d008;
case 4706330u:goto L47d01a;
case 4706340u:goto L47d024;
case 4706374u:goto L47d046;
case 4706385u:goto L47d051;
case 4706390u:goto L47d056;
case 4706407u:goto L47d067;
case 4706416u:goto L47d070;
case 4706423u:goto L47d077;
case 4706436u:goto L47d084;
case 4706443u:goto L47d08b;
case 4706445u:goto L47d08d;
case 4706468u:goto L47d0a4;
case 4706492u:goto L47d0bc;
case 4706508u:goto L47d0cc;
case 4706513u:goto L47d0d1;
case 4706527u:goto L47d0df;
case 4706532u:goto L47d0e4;
case 4706535u:goto L47d0e7;
case 4706550u:goto L47d0f6;
case 4706572u:goto L47d10c;
case 4706591u:goto L47d11f;
case 4706602u:goto L47d12a;
case 4706609u:goto L47d131;
case 4706618u:goto L47d13a;
case 4706638u:goto L47d14e;
case 4706650u:goto L47d15a;
case 4706665u:goto L47d169;
case 4706675u:goto L47d173;
case 4706679u:goto L47d177;
case 4706690u:goto L47d182;
case 4706714u:goto L47d19a;
case 4706721u:goto L47d1a1;
case 4706733u:goto L47d1ad;
case 4706753u:goto L47d1c1;
case 4706773u:goto L47d1d5;
case 4706791u:goto L47d1e7;
case 4706800u:goto L47d1f0;
case 4706824u:goto L47d208;
case 4706841u:goto L47d219;
default:goto out_flags;}
L47cdb0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4705718u);r4=p;}
{u32 x=7949367u,p=r4-4;ST(u32,4,p,x,4705720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4705725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705731u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4705738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4705739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705740u);r4=p;}
r0=LD(u32,4,(8474856u),4705741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705748u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,4705756u);
r3=r1;
r0=LD(u32,4,(8u+r5),4705764u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4705772u);
if(!zf)goto L47cfe4;
L47cdf6:steps+=5;
r1=LD(u32,4,(88u+r3),4705782u);
r2=LD(u32,4,(148u+r1),4705785u);
r0=LD(u32,4,(12u+r5),4705791u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4705794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cf89;
L47ce0e:steps+=2;
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cf89;
L47ce19:steps+=3;
r2=LD(u32,4,(152u+r1),4705817u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4705823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cf54;
L47ce2b:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cf54;
L47ce36:steps+=3;
r2=LD(u32,4,(436u+r1),4705846u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4705852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ce72;
L47ce44:steps+=1;
{u32 t=4685632u,p=r4-4;ST(u32,4,p,4705865u,4705860u);r4=p;pc=t;goto out;}
L47ce49:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705872u);r4=p;}
r0=LD(u32,4,(8u+r3),4705873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705876u);r4=p;}
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4705882u,4705877u);r4=p;pc=t;goto out;}
L47ce5a:steps+=9;
r1=LD(u32,4,(144u+r4),4705882u);
ST(u32,4,(0u+X->fs),r1,4705889u);
{u32 x=LD(u32,4,r4,4705896u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4705897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4705898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4705899u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4705902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4705903u);r4+=12;goto out;}
L47ce72:steps+=3;
r1=LD(u32,4,(440u+r1),4705906u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4705912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d219;
L47ce84:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4705924u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4705938u,4705933u);r4=p;pc=t;goto out;}
L47ce92:steps+=4;
{u32 x=8060440u,p=r4-4;ST(u32,4,p,x,4705938u);r4=p;}
r1=(32u+r4);
ST(u32,4,(156u+r4),r6,4705947u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4705959u,4705954u);r4=p;pc=t;goto out;}
L47cea7:steps+=5;
ST(u8,1,(152u+r4),1u,4705959u);
r0=LD(u32,4,(88u+r3),4705967u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4705975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cec2;
L47cebd:steps+=2;
r0=LD(u32,4,(4u+r0),4705981u);
goto L47cec5;
L47cec2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47cec5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705989u);r4=p;}
{u32 x=8060336u,p=r4-4;ST(u32,4,p,x,4705990u);r4=p;}
r6=(92u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4706004u,4705999u);r4=p;pc=t;goto out;}
L47ced4:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4706011u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4706012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706014u);r4=p;}
r0=(40u+r4);
ST(u8,1,(164u+r4),2u,4706019u);
r7=LD(u32,4,(8u+r3),4706027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706030u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4706039u,4706034u);r4=p;pc=t;goto out;}
L47cef7:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706046u,4706041u);r4=p;pc=t;goto out;}
L47cefe:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706055u,4706050u);r4=p;pc=t;goto out;}
L47cf07:steps+=3;
r1=(56u+r4);
ST(u32,4,(152u+r4),4294967295u,4706059u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706075u,4706070u);r4=p;pc=t;goto out;}
L47cf1b:steps+=5;
r1=LD(u32,4,(8u+r3),4706075u);
r2=LD(u32,4,(0u+r1),4706078u);
r0=LD(u32,4,(292u+r2),4706080u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706086u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4706090u,4706088u);r4=p;pc=t;goto out;}
L47cf2a:steps+=14;
r1=(4294967156u+r3);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r0),r1,4706102u);
r1=LD(u32,4,(144u+r4),4706108u);
ST(u32,4,(0u+X->fs),r1,4706115u);
{u32 x=LD(u32,4,r4,4706122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706125u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706129u);r4+=12;goto out;}
L47cf54:steps+=5;
r1=LD(u32,4,(8u+r3),4706132u);
r2=LD(u32,4,(0u+r1),4706135u);
r0=LD(u32,4,(308u+r2),4706137u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4706143u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4706147u,4706145u);r4=p;pc=t;goto out;}
L47cf63:steps+=3;
r0=(4294967156u+r3);
ST(u32,4,(88u+r3),r6,4706153u);
{u32 t=4707664u,p=r4-4;ST(u32,4,p,4706161u,4706156u);r4=p;pc=t;goto out;}
L47cf71:steps+=9;
r1=LD(u32,4,(144u+r4),4706161u);
ST(u32,4,(0u+X->fs),r1,4706168u);
{u32 x=LD(u32,4,r4,4706175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706182u);r4+=12;goto out;}
L47cf89:steps+=4;
{u32 x=r1,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4706191u);r4=p;}
r1=LD(u32,4,(8u+r3),4706192u);
{u32 t=4491520u,p=r4-4;ST(u32,4,p,4706200u,4706195u);r4=p;pc=t;goto out;}
L47cf98:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d219;
L47cfa0:steps+=2;
r7=(4294967156u+r3);
{u32 t=4693696u,p=r4-4;ST(u32,4,p,4706219u,4706214u);r4=p;pc=t;goto out;}
L47cfab:steps+=5;
r1=LD(u32,4,(8u+r3),4706219u);
r2=LD(u32,4,(0u+r1),4706222u);
r0=LD(u32,4,(308u+r2),4706224u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4706230u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4706234u,4706232u);r4=p;pc=t;goto out;}
L47cfba:steps+=3;
r0=LD(u32,4,(8u+r3),4706234u);
ST(u32,4,(88u+r3),r6,4706237u);
{u32 t=4495008u,p=r4-4;ST(u32,4,p,4706245u,4706240u);r4=p;pc=t;goto out;}
L47cfc5:steps+=2;
r0=r7;
{u32 t=4707664u,p=r4-4;ST(u32,4,p,4706252u,4706247u);r4=p;pc=t;goto out;}
L47cfcc:steps+=9;
r1=LD(u32,4,(144u+r4),4706252u);
ST(u32,4,(0u+X->fs),r1,4706259u);
{u32 x=LD(u32,4,r4,4706266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706273u);r4+=12;goto out;}
L47cfe4:steps+=2;
{u32 x=r0,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d219;
L47cfed:steps+=5;
r1=LD(u32,4,(8u+r3),4706285u);
r2=LD(u32,4,(0u+r1),4706288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706290u);r4=p;}
r0=LD(u32,4,(292u+r2),4706291u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4706299u,4706297u);r4=p;pc=t;goto out;}
L47cffb:steps+=2;
{u32 x=LD(u32,4,(12u+r5),4706299u),y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d208;
L47d008:steps+=5;
r1=LD(u32,4,(8u+r3),4706312u);
r0=LD(u32,4,(2384u+r1),4706315u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,4706323u);
if(zf)goto L47d051;
L47d01a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706330u);r4=p;}
r6=(88u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4706340u,4706335u);r4=p;pc=t;goto out;}
L47d024:steps+=6;
r1=r0;
ST(u32,4,(152u+r4),3u,4706342u);
r0=LD(u32,4,(88u+r3),4706353u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),1u,4706361u);
{u32 t=4345712u,p=r4-4;ST(u32,4,p,4706374u,4706369u);r4=p;pc=t;goto out;}
L47d046:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),1u,4706378u);
if(!zf)goto L47d056;
L47d051:steps+=1;
ST(u8,1,(22u+r4),0u,4706385u);
L47d056:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(152u+r4),r7,4706393u);
{u32 x=LD(u8,1,(24u+r4),4706400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d070;
L47d067:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706416u,4706411u);r4=p;pc=t;goto out;}
L47d070:steps+=2;
{u32 x=LD(u8,1,(22u+r4),4706416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d0d1;
L47d077:steps+=4;
r2=LD(u32,4,(8u+r3),4706423u);
r0=LD(u32,4,(2384u+r2),4706426u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d08d;
L47d084:steps+=2;
r6=r0;
{u32 t=4472432u,p=r4-4;ST(u32,4,p,4706443u,4706438u);r4=p;pc=t;goto out;}
L47d08b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47d08d:steps+=5;
r0=LD(u32,4,(8u+r3),4706445u);
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4706448u);r4=p;}
r1=(60u+r4);
ST(u32,4,(2384u+r0),r6,4706457u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4706468u,4706463u);r4=p;pc=t;goto out;}
L47d0a4:steps+=5;
r1=(56u+r4);
ST(u32,4,(152u+r4),4u,4706472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4706483u);r4=p;}
r1=LD(u32,4,(8u+r3),4706484u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,4706492u,4706487u);r4=p;pc=t;goto out;}
L47d0bc:steps+=3;
r1=(56u+r4);
ST(u32,4,(152u+r4),r7,4706496u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706508u,4706503u);r4=p;pc=t;goto out;}
L47d0cc:steps+=1;
ST(u8,1,(23u+r4),1u,4706508u);
L47d0d1:steps+=4;
r0=LD(u32,4,(88u+r3),4706513u);
{u32 x=r0,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4706521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d0e4;
L47d0df:steps+=2;
r0=LD(u32,4,(4u+r0),4706527u);
goto L47d0e7;
L47d0e4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47d0e7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706535u);r4=p;}
{u32 x=8052100u,p=r4-4;ST(u32,4,p,x,4706536u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4706550u,4706545u);r4=p;pc=t;goto out;}
L47d0f6:steps+=4;
r7=r0;
r6=(64u+r4);
ST(u32,4,(160u+r4),5u,4706556u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4706572u,4706567u);r4=p;pc=t;goto out;}
L47d10c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4706572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706573u);r4=p;}
r6=(100u+r4);
ST(u8,1,(168u+r4),6u,4706578u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4706591u,4706586u);r4=p;pc=t;goto out;}
L47d11f:steps+=3;
r1=LD(u32,4,(8u+r3),4706591u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4706602u,4706597u);r4=p;pc=t;goto out;}
L47d12a:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706609u,4706604u);r4=p;pc=t;goto out;}
L47d131:steps+=2;
r1=(56u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706618u,4706613u);r4=p;pc=t;goto out;}
L47d13a:steps+=3;
r1=(28u+r4);
ST(u32,4,(152u+r4),4294967295u,4706622u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706638u,4706633u);r4=p;pc=t;goto out;}
L47d14e:steps+=3;
r2=(4294967156u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4706644u);r4=p;}
{u32 t=4704864u,p=r4-4;ST(u32,4,p,4706650u,4706645u);r4=p;pc=t;goto out;}
L47d15a:steps+=5;
r1=LD(u32,4,(8u+r3),4706650u);
r0=LD(u32,4,(0u+r1),4706653u);
r2=LD(u32,4,(308u+r0),4706655u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706661u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4706665u,4706663u);r4=p;pc=t;goto out;}
L47d169:steps+=3;
r6=LD(u32,4,(88u+r3),4706665u);
r1=r6;
{u32 t=4685632u,p=r4-4;ST(u32,4,p,4706675u,4706670u);r4=p;pc=t;goto out;}
L47d173:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d19a;
L47d177:steps+=4;
r0=LD(u32,4,(8u+r3),4706679u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4706682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706684u);r4=p;}
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4706690u,4706685u);r4=p;pc=t;goto out;}
L47d182:steps+=9;
r1=LD(u32,4,(144u+r4),4706690u);
ST(u32,4,(0u+X->fs),r1,4706697u);
{u32 x=LD(u32,4,r4,4706704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706707u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706710u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706711u);r4+=12;goto out;}
L47d19a:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4706714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d219;
L47d1a1:steps+=4;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4706725u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4685680u,p=r4-4;ST(u32,4,p,4706733u,4706728u);r4=p;pc=t;goto out;}
L47d1ad:steps+=4;
ST(u32,4,(152u+r4),7u,4706733u);
r1=LD(u32,4,(8u+r3),4706744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706747u);r4=p;}
{u32 t=4491520u,p=r4-4;ST(u32,4,p,4706753u,4706748u);r4=p;pc=t;goto out;}
L47d1c1:steps+=3;
r1=(112u+r4);
ST(u32,4,(152u+r4),4294967295u,4706757u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4706773u,4706768u);r4=p;pc=t;goto out;}
L47d1d5:steps+=6;
r6=LD(u32,4,(88u+r3),4706773u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r4;
ST(u32,4,(52u+r4),r4,4706781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4706785u);r4=p;}
{u32 t=4685680u,p=r4-4;ST(u32,4,p,4706791u,4706786u);r4=p;pc=t;goto out;}
L47d1e7:steps+=3;
r0=LD(u32,4,(88u+r3),4706791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706794u);r4=p;}
{u32 t=7104544u,p=r4-4;ST(u32,4,p,4706800u,4706795u);r4=p;pc=t;goto out;}
L47d1f0:steps+=9;
r1=LD(u32,4,(144u+r4),4706800u);
ST(u32,4,(0u+X->fs),r1,4706807u);
{u32 x=LD(u32,4,r4,4706814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706817u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706821u);r4+=12;goto out;}
L47d208:steps+=6;
r3=LD(u32,4,(8u+r3),4706824u);
r2=LD(u32,4,(0u+r3),4706827u);
r0=LD(u32,4,(308u+r2),4706829u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706835u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4706841u,4706839u);r4=p;pc=t;goto out;}
L47d219:steps+=9;
r1=LD(u32,4,(144u+r4),4706841u);
ST(u32,4,(0u+X->fs),r1,4706848u);
{u32 x=LD(u32,4,r4,4706855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4706858u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4706861u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4706862u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4706880u:goto L47d240;
case 4706949u:goto L47d285;
case 4706958u:goto L47d28e;
case 4706985u:goto L47d2a9;
case 4706991u:goto L47d2af;
case 4707019u:goto L47d2cb;
case 4707025u:goto L47d2d1;
case 4707030u:goto L47d2d6;
case 4707036u:goto L47d2dc;
case 4707046u:goto L47d2e6;
case 4707049u:goto L47d2e9;
case 4707056u:goto L47d2f0;
case 4707060u:goto L47d2f4;
case 4707078u:goto L47d306;
case 4707094u:goto L47d316;
case 4707114u:goto L47d32a;
case 4707118u:goto L47d32e;
case 4707137u:goto L47d341;
case 4707148u:goto L47d34c;
case 4707158u:goto L47d356;
case 4707161u:goto L47d359;
case 4707193u:goto L47d379;
case 4707203u:goto L47d383;
case 4707206u:goto L47d386;
case 4707210u:goto L47d38a;
case 4707223u:goto L47d397;
case 4707228u:goto L47d39c;
case 4707234u:goto L47d3a2;
case 4707244u:goto L47d3ac;
case 4707247u:goto L47d3af;
case 4707249u:goto L47d3b1;
case 4707276u:goto L47d3cc;
default:goto out_flags;}
L47d240:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4706880u);r4=p;}
{u32 x=7834056u,p=r4-4;ST(u32,4,p,x,4706882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4706887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706893u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4706897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,4706904u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706908u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4706909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4706911u);r4=p;}
r0=LD(u32,4,(8474856u),4706912u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706919u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,4706924u);
r3=r2;
r0=LD(u32,4,(20u+r3),4706932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(24u+r4),r6,4706939u);
if((cf|zf))goto L47d3af;
L47d285:steps+=2;
r7=(84u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4706958u,4706953u);r4=p;pc=t;goto out;}
L47d28e:steps+=7;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(124u+r4),r5,4706960u);
r0=LD(u32,4,(228u+r6),4706964u);
r2=LD(u32,4,(388u+r0),4706970u);
{u32 x=r0,y=(384u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d2af;
L47d2a9:steps+=2;
ST(u32,4,(20u+r4),r5,4706985u);
goto L47d2cb;
L47d2af:steps+=10;
r1=LD(u32,4,(8u+r0),4706991u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4707001u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4707001u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4707015u);
L47d2cb:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4707019u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L47d2f4;
L47d2d1:steps+=1;
r6=16u;
L47d2d6:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4707030u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d2e9;
L47d2dc:steps+=3;
r2=LD(u32,4,(88u+r4),4707036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707046u,4707041u);r4=p;pc=t;goto out;}
L47d2e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d2e9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L47d3b1;
L47d2f0:steps+=1;
r6=LD(u32,4,(24u+r4),4707056u);
L47d2f4:steps+=5;
r6=LD(u32,4,(228u+r6),4707060u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707070u);r4=p;}
r7=r5;
{u32 t=4685680u,p=r4-4;ST(u32,4,p,4707078u,4707073u);r4=p;pc=t;goto out;}
L47d306:steps+=4;
r3=r0;
r7=(28u+r4);
ST(u8,1,(124u+r4),1u,4707084u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4707094u,4707089u);r4=p;pc=t;goto out;}
L47d316:steps+=5;
ST(u8,1,(124u+r4),2u,4707094u);
r1=LD(u32,4,(88u+r4),4707099u);
r6=16u;
{u32 x=LD(u32,4,(108u+r4),4707108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47d32e;
L47d32a:steps+=1;
r1=(88u+r4);
L47d32e:steps+=8;
r2=LD(u32,4,(104u+r4),4707118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707123u);r4=p;}
r1=LD(u32,4,(20u+r0),4707124u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707127u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4707128u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4707137u,4707132u);r4=p;pc=t;goto out;}
L47d341:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(52u+r4),4707142u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d359;
L47d34c:steps+=3;
r2=LD(u32,4,(32u+r4),4707148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707158u,4707153u);r4=p;pc=t;goto out;}
L47d356:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d359:steps+=6;
ST(u8,1,(124u+r4),0u,4707161u);
{u32 x=LD(u32,4,(80u+r4),4707166u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4707170u);
ST(u32,4,(48u+r4),0u,4707178u);
ST(u8,1,(32u+r4),0u,4707186u);
if(cf)goto L47d386;
L47d379:steps+=3;
r0=LD(u32,4,(60u+r4),4707193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707197u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707203u,4707198u);r4=p;pc=t;goto out;}
L47d383:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d386:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d39c;
L47d38a:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),4707213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4707056u;goto out_flags;}goto L47d2f0;}
L47d397:steps+=1;
{if(steps>=X->end){pc=4707030u;goto out_flags;}goto L47d2d6;}
L47d39c:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4707228u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d3af;
L47d3a2:steps+=3;
r1=LD(u32,4,(88u+r4),4707234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707238u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707244u,4707239u);r4=p;pc=t;goto out;}
L47d3ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d3af:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L47d3b1:steps+=10;
r1=LD(u32,4,(116u+r4),4707249u);
ST(u32,4,(0u+X->fs),r1,4707253u);
{u32 x=LD(u32,4,r4,4707260u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4707261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4707262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4707263u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4707264u);r4+=4;r3=x;}
r1=LD(u32,4,(92u+r4),4707265u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4707276u,4707271u);r4=p;pc=t;goto out;}
L47d3cc:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4707279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4707280u:goto L47d3d0;
case 4707336u:goto L47d408;
case 4707345u:goto L47d411;
case 4707353u:goto L47d419;
case 4707367u:goto L47d427;
case 4707385u:goto L47d439;
case 4707400u:goto L47d448;
case 4707405u:goto L47d44d;
case 4707408u:goto L47d450;
case 4707423u:goto L47d45f;
case 4707454u:goto L47d47e;
case 4707460u:goto L47d484;
case 4707470u:goto L47d48e;
case 4707473u:goto L47d491;
case 4707496u:goto L47d4a8;
case 4707506u:goto L47d4b2;
case 4707509u:goto L47d4b5;
case 4707527u:goto L47d4c7;
case 4707537u:goto L47d4d1;
case 4707540u:goto L47d4d4;
case 4707562u:goto L47d4ea;
case 4707568u:goto L47d4f0;
case 4707586u:goto L47d502;
case 4707597u:goto L47d50d;
case 4707601u:goto L47d511;
case 4707620u:goto L47d524;
case 4707632u:goto L47d530;
default:goto out_flags;}
L47d3d0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4707280u);r4=p;}
{u32 x=7949240u,p=r4-4;ST(u32,4,p,x,4707282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4707287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707293u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4707298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4707300u);r4=p;}
r0=LD(u32,4,(8474856u),4707301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707308u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4707313u);
r6=r1;
r7=r2;
r0=LD(u32,4,(20u+r6),4707323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47d530;
L47d408:steps+=3;
r2=r6;
r1=r7;
{u32 t=4706880u,p=r4-4;ST(u32,4,p,4707345u,4707340u);r4=p;pc=t;goto out;}
L47d411:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d4ea;
L47d419:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4707353u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4707367u,4707362u);r4=p;pc=t;goto out;}
L47d427:steps+=4;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4707367u);r4=p;}
r1=(24u+r4);
ST(u32,4,(116u+r4),r3,4707376u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4707385u,4707380u);r4=p;pc=t;goto out;}
L47d439:steps+=4;
r5=16u;
ST(u8,1,(112u+r4),1u,4707390u);
{u32 x=LD(u32,4,(24u+r6),4707395u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d44d;
L47d448:steps+=2;
r6=LD(u32,4,(4u+r6),4707400u);
goto L47d450;
L47d44d:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47d450:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707408u);r4=p;}
{u32 x=8060456u,p=r4-4;ST(u32,4,p,x,4707409u);r4=p;}
r6=(56u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4707423u,4707418u);r4=p;pc=t;goto out;}
L47d45f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707426u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707432u);r4=p;}
r2=(32u+r4);
ST(u8,1,(124u+r4),2u,4707437u);
r7=LD(u32,4,(148u+r7),4707442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707448u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4707454u,4707449u);r4=p;pc=t;goto out;}
L47d47e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4707454u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d491;
L47d484:steps+=3;
r0=LD(u32,4,(52u+r4),4707460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707470u,4707465u);r4=p;pc=t;goto out;}
L47d48e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d491:steps+=6;
{u32 x=LD(u32,4,(44u+r4),4707473u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(72u+r4),r6,4707482u);
ST(u32,4,(68u+r4),r3,4707486u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4707490u);
if(cf)goto L47d4b5;
L47d4a8:steps+=3;
r1=LD(u32,4,(24u+r4),4707496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707500u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707506u,4707501u);r4=p;pc=t;goto out;}
L47d4b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d4b5:steps+=5;
{u32 x=LD(u32,4,(100u+r4),4707509u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,4707513u);
ST(u32,4,(40u+r4),r3,4707517u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4707521u);
if(cf)goto L47d4d4;
L47d4c7:steps+=3;
r2=LD(u32,4,(80u+r4),4707527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707531u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707537u,4707532u);r4=p;pc=t;goto out;}
L47d4d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d4d4:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(104u+r4),4707542u);
ST(u32,4,(0u+X->fs),r1,4707546u);
{u32 x=LD(u32,4,r4,4707553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4707554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4707555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4707556u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4707557u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4707561u);r4+=4;goto out;}
L47d4ea:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4707562u);r4=p;}
{u32 t=4704864u,p=r4-4;ST(u32,4,p,4707568u,4707563u);r4=p;pc=t;goto out;}
L47d4f0:steps+=5;
r1=LD(u32,4,(148u+r7),4707568u);
r0=LD(u32,4,(0u+r1),4707574u);
r2=LD(u32,4,(308u+r0),4707576u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4707582u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4707586u,4707584u);r4=p;pc=t;goto out;}
L47d502:steps+=2;
r1=LD(u32,4,(148u+r7),4707586u);
{u32 t=4493136u,p=r4-4;ST(u32,4,p,4707597u,4707592u);r4=p;pc=t;goto out;}
L47d50d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d524;
L47d511:steps+=4;
r6=LD(u32,4,(148u+r7),4707601u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4707607u);r4=p;}
ST(u8,1,(296u+r7),((r3>>0)&255u),4707609u);
{u32 t=4493728u,p=r4-4;ST(u32,4,p,4707620u,4707615u);r4=p;pc=t;goto out;}
L47d524:steps+=3;
r6=LD(u32,4,(148u+r7),4707620u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707626u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4707632u,4707627u);r4=p;pc=t;goto out;}
L47d530:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(104u+r4),4707634u);
ST(u32,4,(0u+X->fs),r1,4707638u);
{u32 x=LD(u32,4,r4,4707645u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4707646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4707647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4707648u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4707649u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4707653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4707664u:goto L47d550;
case 4707678u:goto L47d55e;
case 4707682u:goto L47d562;
case 4707701u:goto L47d575;
case 4707705u:goto L47d579;
default:goto out_flags;}
L47d550:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707664u);r4=p;}
r6=r0;
r1=LD(u32,4,(148u+r6),4707667u);
{u32 t=4493136u,p=r4-4;ST(u32,4,p,4707678u,4707673u);r4=p;pc=t;goto out;}
L47d55e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d579;
L47d562:steps+=4;
ST(u8,1,(296u+r6),((r0>>0)&255u),4707682u);
r6=LD(u32,4,(148u+r6),4707688u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4707694u);r4=p;}
{u32 t=4493728u,p=r4-4;ST(u32,4,p,4707701u,4707696u);r4=p;pc=t;goto out;}
L47d575:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4707703u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4707704u);r4+=4;goto out;}
L47d579:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4707707u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4707708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4707712u:goto L47d580;
default:goto out_flags;}
L47d580:steps+=6;
r1=LD(u32,4,(12u+r1),4707712u);
r0=LD(u32,4,(0u+r1),4707715u);
r2=LD(u32,4,(8539132u),4707717u);
r0=LD(u32,4,(216u+r0),4707723u);
ST(u32,4,(4u+r4),r2,4707729u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4707744u:goto L47d5a0;
case 4707829u:goto L47d5f5;
case 4707845u:goto L47d605;
case 4707860u:goto L47d614;
case 4707870u:goto L47d61e;
case 4707873u:goto L47d621;
case 4707915u:goto L47d64b;
case 4707955u:goto L47d673;
case 4707968u:goto L47d680;
case 4707978u:goto L47d68a;
case 4707981u:goto L47d68d;
default:goto out_flags;}
L47d5a0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4707744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4707750u);r4=p;}
{u32 x=7948480u,p=r4-4;ST(u32,4,p,x,4707752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4707757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707763u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707768u);r4=p;}
r0=LD(u32,4,(8474856u),4707769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707776u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4707781u);
r0=LD(u32,4,(8u+r5),4707787u);
r6=LD(u32,4,(148u+r0),4707790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707798u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4707799u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4707808u);
ST(u32,4,(40u+r4),r3,4707816u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4707820u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4707829u,4707824u);r4=p;pc=t;goto out;}
L47d5f5:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707833u);r4=p;}
r1=r6;
ST(u32,4,(84u+r4),r3,4707836u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4707845u,4707840u);r4=p;pc=t;goto out;}
L47d605:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4707845u);
{u32 x=LD(u32,4,(36u+r4),4707853u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d621;
L47d614:steps+=3;
r2=LD(u32,4,(16u+r4),4707860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4707864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707870u,4707865u);r4=p;pc=t;goto out;}
L47d61e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d621:steps+=7;
ST(u32,4,(2200u+r6),4473600u,4707873u);
ST(u32,4,(2196u+r6),r6,4707883u);
r0=LD(u32,4,(1988u+r6),4707889u);
{u32 x=8050108u,p=r4-4;ST(u32,4,p,x,4707895u);r4=p;}
r1=(44u+r4);
ST(u8,1,(296u+r0),((r3>>0)&255u),4707904u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4707915u,4707910u);r4=p;pc=t;goto out;}
L47d64b:steps+=10;
r0=1u;
ST(u32,4,(80u+r4),r0,4707920u);
r6=LD(u32,4,(2088u+r6),4707924u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4707930u);r4=p;}
ST(u8,1,(152u+r6),((r0>>0)&255u),4707932u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4707938u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4707943u);r4=p;}
r1=(156u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4707955u,4707950u);r4=p;pc=t;goto out;}
L47d673:steps+=3;
ST(u8,1,(153u+r6),((r3>>0)&255u),4707955u);
{u32 x=LD(u32,4,(64u+r4),4707961u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d68d;
L47d680:steps+=3;
r1=LD(u32,4,(44u+r4),4707968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4707972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4707978u,4707973u);r4=p;pc=t;goto out;}
L47d68a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d68d:steps+=8;
r1=LD(u32,4,(72u+r4),4707981u);
ST(u32,4,(0u+X->fs),r1,4707985u);
{u32 x=LD(u32,4,r4,4707992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4707993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4707994u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4707997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4707998u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4708016u:goto L47d6b0;
case 4708091u:goto L47d6fb;
case 4708105u:goto L47d709;
case 4708149u:goto L47d735;
case 4708190u:goto L47d75e;
case 4708225u:goto L47d781;
case 4708268u:goto L47d7ac;
case 4708279u:goto L47d7b7;
case 4708289u:goto L47d7c1;
case 4708292u:goto L47d7c4;
case 4708313u:goto L47d7d9;
case 4708323u:goto L47d7e3;
case 4708326u:goto L47d7e6;
case 4708361u:goto L47d809;
case 4708374u:goto L47d816;
case 4708377u:goto L47d819;
case 4708395u:goto L47d82b;
case 4708416u:goto L47d840;
case 4708434u:goto L47d852;
case 4708470u:goto L47d876;
case 4708502u:goto L47d896;
case 4708545u:goto L47d8c1;
case 4708575u:goto L47d8df;
case 4708581u:goto L47d8e5;
case 4708591u:goto L47d8ef;
case 4708594u:goto L47d8f2;
case 4708627u:goto L47d913;
case 4708637u:goto L47d91d;
case 4708640u:goto L47d920;
case 4708676u:goto L47d944;
case 4708686u:goto L47d94e;
default:goto out_flags;}
L47d6b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4708016u);r4=p;}
{u32 x=7862811u,p=r4-4;ST(u32,4,p,x,4708018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4708023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708029u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4708037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708039u);r4=p;}
r0=LD(u32,4,(8474856u),4708040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708047u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4708055u);
r5=LD(u32,4,(176u+r4),4708061u);
r1=LD(u32,4,(148u+r5),4708068u);
r0=LD(u32,4,(0u+r1),4708074u);
r2=LD(u32,4,(8539240u),4708076u);
r0=LD(u32,4,(216u+r0),4708082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708088u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4708091u,4708089u);r4=p;pc=t;goto out;}
L47d6fb:steps+=4;
r1=LD(u32,4,(148u+r5),4708091u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708099u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4708105u,4708100u);r4=p;pc=t;goto out;}
L47d709:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708105u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4708111u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r6,4708123u);
ST(u32,4,(160u+r4),r3,4708130u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4708137u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708149u,4708144u);r4=p;pc=t;goto out;}
L47d735:steps+=8;
ST(u32,4,(168u+r4),r3,4708149u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4708156u);r4=p;}
{u32 x=8060536u,p=r4-4;ST(u32,4,p,x,4708158u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r6,4708167u);
ST(u32,4,(132u+r4),r3,4708174u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4708181u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708190u,4708185u);r4=p;pc=t;goto out;}
L47d75e:steps+=8;
ST(u8,1,(168u+r4),1u,4708190u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708198u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4708199u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4708208u);
ST(u32,4,(76u+r4),r3,4708212u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4708216u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708225u,4708220u);r4=p;pc=t;goto out;}
L47d781:steps+=11;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708233u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708238u);r4=p;}
r0=(60u+r4);
ST(u8,1,(180u+r4),2u,4708243u);
r7=LD(u32,4,(148u+r5),4708251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708257u);r4=p;}
r1=2u;
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4708268u,4708263u);r4=p;pc=t;goto out;}
L47d7ac:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(72u+r4),4708273u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d7c4;
L47d7b7:steps+=3;
r1=LD(u32,4,(52u+r4),4708279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708283u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708289u,4708284u);r4=p;pc=t;goto out;}
L47d7c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d7c4:steps+=5;
{u32 x=LD(u32,4,(128u+r4),4708292u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,4708299u);
ST(u32,4,(68u+r4),r3,4708303u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4708307u);
if(cf)goto L47d7e6;
L47d7d9:steps+=3;
r2=LD(u32,4,(108u+r4),4708313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708317u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708323u,4708318u);r4=p;pc=t;goto out;}
L47d7e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d7e6:steps+=6;
ST(u32,4,(168u+r4),4294967295u,4708326u);
{u32 x=LD(u32,4,(156u+r4),4708337u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r6,4708344u);
ST(u32,4,(124u+r4),r3,4708351u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4708355u);
if(cf)goto L47d819;
L47d809:steps+=3;
r0=LD(u32,4,(136u+r4),4708361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708374u,4708369u);r4=p;pc=t;goto out;}
L47d816:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d819:steps+=5;
r1=LD(u32,4,(148u+r5),4708377u);
r2=LD(u32,4,(0u+r1),4708383u);
r0=LD(u32,4,(292u+r2),4708385u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4708391u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4708395u,4708393u);r4=p;pc=t;goto out;}
L47d82b:steps+=8;
r6=r0;
r2=LD(u32,4,(0u+r6),4708397u);
r0=LD(u32,4,(8540376u),4708399u);
r2=LD(u32,4,(328u+r2),4708404u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708411u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4708416u,4708414u);r4=p;pc=t;goto out;}
L47d840:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4708416u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,4708418u);r4=p;}
r1=(160u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708434u,4708429u);r4=p;pc=t;goto out;}
L47d852:steps+=12;
r1=LD(u32,4,(60u+r6),4708434u);
r0=LD(u32,4,(56u+r6),4708437u);
r2=LD(u32,4,(0u+r6),4708440u);
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708445u);r4=p;}
{u32 x=r0,y=(75u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708449u);r4=p;}
r0=LD(u32,4,(160u+r2),4708450u);
{u32 x=305u,p=r4-4;ST(u32,4,p,x,4708456u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4708461u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4708470u,4708468u);r4=p;pc=t;goto out;}
L47d876:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4708470u);r4=p;}
{u32 x=8060592u,p=r4-4;ST(u32,4,p,x,4708472u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,4708481u);
ST(u32,4,(104u+r4),r3,4708489u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4708493u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708502u,4708497u);r4=p;pc=t;goto out;}
L47d896:steps+=8;
ST(u32,4,(168u+r4),3u,4708502u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4708513u);r4=p;}
{u32 x=8060600u,p=r4-4;ST(u32,4,p,x,4708515u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4708524u);
ST(u32,4,(48u+r4),r3,4708532u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4708536u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708545u,4708540u);r4=p;pc=t;goto out;}
L47d8c1:steps+=9;
r0=(76u+r4);
ST(u8,1,(168u+r4),4u,4708549u);
r2=LD(u32,4,(0u+r6),4708557u);
r2=LD(u32,4,(324u+r2),4708559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708565u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708570u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4708575u,4708573u);r4=p;pc=t;goto out;}
L47d8df:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4708575u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d8f2;
L47d8e5:steps+=3;
r0=LD(u32,4,(24u+r4),4708581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708591u,4708586u);r4=p;pc=t;goto out;}
L47d8ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d8f2:steps+=6;
ST(u32,4,(168u+r4),4294967295u,4708594u);
{u32 x=LD(u32,4,(100u+r4),4708605u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4708609u);
ST(u32,4,(40u+r4),r3,4708617u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4708621u);
if(cf)goto L47d920;
L47d913:steps+=3;
r1=LD(u32,4,(80u+r4),4708627u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708631u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708637u,4708632u);r4=p;pc=t;goto out;}
L47d91d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d920:steps+=9;
r2=LD(u32,4,(0u+r6),4708640u);
r0=LD(u32,4,(332u+r2),4708642u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708648u);r4=p;}
r1=r6;
ST(u32,4,(104u+r4),15u,4708651u);
ST(u32,4,(100u+r4),r3,4708659u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4708663u);
ST(u32,4,(76u+r6),10u,4708667u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4708676u,4708674u);r4=p;pc=t;goto out;}
L47d944:steps+=4;
r2=LD(u32,4,(0u+r5),4708676u);
r0=LD(u32,4,(68u+r2),4708679u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4708686u,4708684u);r4=p;pc=t;goto out;}
L47d94e:steps+=10;
ST(u8,1,(301u+r5),1u,4708686u);
r1=LD(u32,4,(160u+r4),4708693u);
ST(u32,4,(0u+X->fs),r1,4708700u);
{u32 x=LD(u32,4,r4,4708707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4708708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4708709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4708710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4708711u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4708718u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4708736u:goto L47d980;
case 4708789u:goto L47d9b5;
case 4708800u:goto L47d9c0;
case 4708804u:goto L47d9c4;
case 4708823u:goto L47d9d7;
case 4708827u:goto L47d9db;
case 4708829u:goto L47d9dd;
case 4708840u:goto L47d9e8;
case 4708844u:goto L47d9ec;
case 4708879u:goto L47da0f;
case 4708898u:goto L47da22;
case 4708905u:goto L47da29;
case 4708915u:goto L47da33;
case 4708918u:goto L47da36;
default:goto out_flags;}
L47d980:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4708736u);r4=p;}
{u32 x=7833992u,p=r4-4;ST(u32,4,p,x,4708738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4708743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708749u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4708754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708756u);r4=p;}
r0=LD(u32,4,(8474856u),4708757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708764u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4708769u);
r5=LD(u32,4,(64u+r4),4708775u);
r0=LD(u32,4,(0u+r5),4708779u);
r2=LD(u32,4,(68u+r0),4708782u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4708789u,4708787u);r4=p;pc=t;goto out;}
L47d9b5:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r6=8492640u;
r4=(0u+r4);
L47d9c0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47da36;
L47d9c4:steps+=4;
r7=LD(u32,4,(244u+r5),4708804u);
r2=LD(u32,4,(0u+r6),4708810u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4708823u,4708818u);r4=p;pc=t;goto out;}
L47d9d7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d9dd;
L47d9db:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L47d9dd:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8492668u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4708800u;goto out_flags;}goto L47d9c0;}
L47d9e8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47da36;
L47d9ec:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4708844u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4708848u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4708857u);
ST(u32,4,(48u+r4),r6,4708865u);
ST(u8,1,(32u+r4),0u,4708869u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4708879u,4708874u);r4=p;pc=t;goto out;}
L47da0f:steps+=4;
ST(u32,4,(56u+r4),r6,4708879u);
r6=LD(u32,4,(244u+r5),4708883u);
r3=(20u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4708898u,4708893u);r4=p;pc=t;goto out;}
L47da22:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4708898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47da36;
L47da29:steps+=3;
r0=LD(u32,4,(24u+r4),4708905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4708915u,4708910u);r4=p;pc=t;goto out;}
L47da33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47da36:steps+=9;
r1=LD(u32,4,(48u+r4),4708918u);
ST(u32,4,(0u+X->fs),r1,4708922u);
{u32 x=LD(u32,4,r4,4708929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4708930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4708931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4708932u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4708933u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4708937u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47da50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4708944u:goto L47da50;
case 4708962u:goto L47da62;
case 4708977u:goto L47da71;
case 4708982u:goto L47da76;
case 4708992u:goto L47da80;
case 4708997u:goto L47da85;
case 4709000u:goto L47da88;
case 4709006u:goto L47da8e;
case 4709032u:goto L47daa8;
default:goto out_flags;}
L47da50:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708944u);r4=p;}
r6=r1;
r0=LD(u32,4,(100u+r6),4708947u);
r1=LD(u32,4,(8u+r4),4708950u);
{u32 x=r1,y=(LD(u32,4,(136u+r0),4708954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47daa8;
L47da62:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708962u);r4=p;}
r7=LD(u32,4,(16u+r4),4708963u);
r2=8060608u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4708977u,4708972u);r4=p;pc=t;goto out;}
L47da71:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4708979u);r4+=4;r7=x;}
if(zf)goto L47daa8;
L47da76:steps+=3;
r0=LD(u32,4,(16u+r4),4708982u);
{u32 x=LD(u32,4,(24u+r0),4708986u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47da85;
L47da80:steps+=2;
r0=LD(u32,4,(4u+r0),4708992u);
goto L47da88;
L47da85:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47da88:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709000u);r4=p;}
{u32 t=4910112u,p=r4-4;ST(u32,4,p,4709006u,4709001u);r4=p;pc=t;goto out;}
L47da8e:steps+=8;
r1=LD(u32,4,(4u+r6),4709006u);
r0=LD(u32,4,(8490432u+(r0<<2)),4709009u);
r2=LD(u32,4,(0u+r1),4709016u);
r0=LD(u32,4,(0u+r0),4709018u);
r2=LD(u32,4,(216u+r2),4709020u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709029u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4709032u,4709030u);r4=p;pc=t;goto out;}
L47daa8:steps+=2;
{u32 x=LD(u32,4,r4,4709032u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4709033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47dab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4709040u:goto L47dab0;
case 4709115u:goto L47dafb;
case 4709128u:goto L47db08;
case 4709133u:goto L47db0d;
case 4709137u:goto L47db11;
case 4709156u:goto L47db24;
case 4709166u:goto L47db2e;
case 4709188u:goto L47db44;
case 4709196u:goto L47db4c;
case 4709215u:goto L47db5f;
case 4709228u:goto L47db6c;
case 4709241u:goto L47db79;
case 4709254u:goto L47db86;
case 4709259u:goto L47db8b;
case 4709267u:goto L47db93;
case 4709290u:goto L47dbaa;
case 4709302u:goto L47dbb6;
case 4709326u:goto L47dbce;
case 4709345u:goto L47dbe1;
case 4709376u:goto L47dc00;
case 4709380u:goto L47dc04;
case 4709393u:goto L47dc11;
case 4709408u:goto L47dc20;
case 4709417u:goto L47dc29;
case 4709429u:goto L47dc35;
case 4709440u:goto L47dc40;
case 4709449u:goto L47dc49;
case 4709455u:goto L47dc4f;
case 4709457u:goto L47dc51;
case 4709463u:goto L47dc57;
case 4709470u:goto L47dc5e;
case 4709480u:goto L47dc68;
case 4709489u:goto L47dc71;
case 4709494u:goto L47dc76;
case 4709501u:goto L47dc7d;
case 4709508u:goto L47dc84;
case 4709520u:goto L47dc90;
case 4709529u:goto L47dc99;
case 4709543u:goto L47dca7;
case 4709551u:goto L47dcaf;
case 4709571u:goto L47dcc3;
case 4709574u:goto L47dcc6;
case 4709581u:goto L47dccd;
case 4709588u:goto L47dcd4;
case 4709597u:goto L47dcdd;
case 4709621u:goto L47dcf5;
case 4709631u:goto L47dcff;
case 4709640u:goto L47dd08;
case 4709653u:goto L47dd15;
case 4709660u:goto L47dd1c;
case 4709677u:goto L47dd2d;
case 4709710u:goto L47dd4e;
case 4709717u:goto L47dd55;
case 4709731u:goto L47dd63;
case 4709758u:goto L47dd7e;
case 4709774u:goto L47dd8e;
case 4709795u:goto L47dda3;
case 4709819u:goto L47ddbb;
case 4709833u:goto L47ddc9;
case 4709863u:goto L47dde7;
case 4709870u:goto L47ddee;
case 4709887u:goto L47ddff;
case 4709920u:goto L47de20;
case 4709927u:goto L47de27;
case 4709941u:goto L47de35;
case 4709971u:goto L47de53;
case 4709975u:goto L47de57;
case 4709989u:goto L47de65;
case 4710019u:goto L47de83;
case 4710023u:goto L47de87;
case 4710040u:goto L47de98;
case 4710073u:goto L47deb9;
case 4710075u:goto L47debb;
case 4710080u:goto L47dec0;
default:goto out_flags;}
L47dab0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4709040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4709046u);r4=p;}
{u32 x=7906536u,p=r4-4;ST(u32,4,p,x,4709048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4709053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709059u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4709066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4709067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4709068u);r4=p;}
r0=LD(u32,4,(8474856u),4709069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709076u);r4=p;}
r0=(400u+r4);
ST(u32,4,(0u+X->fs),r0,4709084u);
r6=r1;
ST(u32,4,(20u+r4),r6,4709092u);
r0=LD(u32,4,(148u+r6),4709096u);
{u32 x=LD(u32,4,(2204u+r0),4709102u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47dafb:steps+=2;
{u32 x=LD(u32,4,(2208u+r0),4709115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db08:steps+=1;
{u32 t=4521456u,p=r4-4;ST(u32,4,p,4709133u,4709128u);r4=p;pc=t;goto out;}
L47db0d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47db24;
L47db11:steps+=3;
r0=LD(u32,4,(148u+r6),4709137u);
{u32 x=LD(u32,4,(2432u+r0),4709143u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db24:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4709156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db2e:steps+=4;
r7=LD(u32,4,(244u+r6),4709166u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4709188u,4709183u);r4=p;pc=t;goto out;}
L47db44:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dec0;
L47db4c:steps+=3;
r1=LD(u32,4,(148u+r6),4709196u);
{u32 x=LD(u32,4,(812u+r1),4709202u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47dec0;
L47db5f:steps+=2;
{u32 x=LD(u32,4,(2092u+r1),4709215u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db6c:steps+=2;
{u32 x=LD(u32,4,(2376u+r1),4709228u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db79:steps+=2;
{u32 x=LD(u32,4,(8546544u),4709241u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db86:steps+=1;
{u32 t=4523168u,p=r4-4;ST(u32,4,p,4709259u,4709254u);r4=p;pc=t;goto out;}
L47db8b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dec0;
L47db93:steps+=7;
r1=LD(u32,4,(8u+r5),4709267u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4709270u);r4=p;}
r3=(184u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4709277u);r4=p;}
r1=r3;
ST(u32,4,(36u+r4),r3,4709281u);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,4709290u,4709285u);r4=p;pc=t;goto out;}
L47dbaa:steps+=2;
r7=(232u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4709302u,4709297u);r4=p;pc=t;goto out;}
L47dbb6:steps+=8;
r1=LD(u32,4,(28u+r4),4709302u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4709309u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4709312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709313u);r4=p;}
ST(u32,4,(420u+r4),r7,4709314u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4709326u,4709321u);r4=p;pc=t;goto out;}
L47dbce:steps+=3;
r1=(232u+r4);
ST(u32,4,(408u+r4),r3,4709333u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4709345u,4709340u);r4=p;pc=t;goto out;}
L47dbe1:steps+=6;
ST(u32,4,(24u+r4),r3,4709345u);
ST(u8,1,(18u+r4),1u,4709349u);
ST(u8,1,(19u+r4),0u,4709354u);
ST(u32,4,(32u+r4),r7,4709359u);
r3=8492640u;
goto L47dc04;
L47dc00:steps+=1;
r6=LD(u32,4,(20u+r4),4709376u);
L47dc04:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r4),4709383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcc6;
L47dc11:steps+=5;
r2=LD(u32,4,(0u+r3),4709393u);
r0=r2;
ST(u8,1,(18u+r4),1u,4709397u);
r7=(1u+r0);
r1=(0u+r1);
L47dc20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4709408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4709408u;goto out_flags;}goto L47dc20;}
L47dc29:steps+=4;
r1=LD(u32,4,(204u+r6),4709417u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47dc4f;
L47dc35:steps+=3;
r0=r2;
r2=(1u+r0);
r3=(0u+r3);
L47dc40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4709440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4709440u;goto out_flags;}goto L47dc40;}
L47dc49:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
goto L47dc51;
L47dc4f:steps+=1;
r6=r1;
L47dc51:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47dc84;
L47dc57:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4709463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dcaf;
L47dc5e:steps+=3;
r1=LD(u32,4,(28u+r4),4709470u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4709474u);r4=p;}
{u32 t=4214208u,p=r4-4;ST(u32,4,p,4709480u,4709475u);r4=p;pc=t;goto out;}
L47dc68:steps+=4;
r2=LD(u32,4,(0u+r3),4709480u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4709482u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r7+(r2<<0)),4709484u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dc76;
L47dc71:steps+=1;
ST(u8,1,(18u+r4),0u,4709489u);
L47dc76:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4709463u;goto out_flags;}goto L47dc57;}
L47dc7d:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4709501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dcaf;
L47dc84:steps+=4;
r0=LD(u32,4,(0u+r3),4709508u);
ST(u8,1,(19u+r4),1u,4709510u);
r2=(1u+r0);
r7=r7;
L47dc90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4709520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4709520u;goto out_flags;}goto L47dc90;}
L47dc99:steps+=4;
r1=LD(u32,4,(20u+r4),4709529u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(204u+r1),4709535u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcaf;
L47dca7:steps+=2;
r2=LD(u32,4,(32u+r4),4709543u);
ST(u32,4,(24u+r4),r2,4709547u);
L47dcaf:steps+=4;
{u32 x=LD(u32,4,(32u+r4),4709551u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4709551u);}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(8492668u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4709376u;goto out_flags;}goto L47dc00;}
L47dcc3:steps+=1;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47dcc6:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4709574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcf5;
L47dccd:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4709581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcf5;
L47dcd4:steps+=2;
r6=LD(u32,4,(28u+r4),4709588u);
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4709597u,4709592u);r4=p;pc=t;goto out;}
L47dcdd:steps+=9;
r1=LD(u32,4,(400u+r4),4709597u);
ST(u32,4,(0u+X->fs),r1,4709604u);
{u32 x=LD(u32,4,r4,4709611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4709612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4709613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4709614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4709617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4709618u);r4+=8;goto out;}
L47dcf5:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4709621u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dec0;
L47dcff:steps+=2;
r6=LD(u32,4,(28u+r4),4709631u);
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4709640u,4709635u);r4=p;pc=t;goto out;}
L47dd08:steps+=3;
r0=LD(u32,4,(24u+r4),4709640u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47dec0;
L47dd15:steps+=1;
{pc=LD(u32,4,(4710104u+(r0<<2)),4709653u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47dd1c:steps+=3;
{u32 x=8060620u,p=r4-4;ST(u32,4,p,x,4709660u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709677u,4709672u);r4=p;pc=t;goto out;}
L47dd2d:steps+=5;
r0=LD(u32,4,(20u+r4),4709677u);
ST(u32,4,(408u+r4),1u,4709681u);
r6=LD(u32,4,(244u+r0),4709692u);
r3=(176u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4709710u,4709705u);r4=p;pc=t;goto out;}
L47dd4e:steps+=2;
r1=r3;
goto L47debb;
L47dd55:steps+=3;
{u32 x=8054316u,p=r4-4;ST(u32,4,p,x,4709717u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709731u,4709726u);r4=p;pc=t;goto out;}
L47dd63:steps+=4;
r2=(36u+r4);
r6=(260u+r4);
ST(u32,4,(408u+r4),2u,4709742u);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4709758u,4709753u);r4=p;pc=t;goto out;}
L47dd7e:steps+=3;
r1=(36u+r4);
ST(u32,4,(408u+r4),r7,4709762u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4709774u,4709769u);r4=p;pc=t;goto out;}
L47dd8e:steps+=4;
r1=LD(u32,4,(20u+r4),4709774u);
r2=LD(u32,4,(148u+r1),4709778u);
r7=LD(u32,4,(1988u+r2),4709784u);
{u32 t=4693696u,p=r4-4;ST(u32,4,p,4709795u,4709790u);r4=p;pc=t;goto out;}
L47dda3:steps+=9;
r1=LD(u32,4,(400u+r4),4709795u);
ST(u32,4,(0u+X->fs),r1,4709802u);
{u32 x=LD(u32,4,r4,4709809u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4709810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4709811u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4709812u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4709815u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4709816u);r4+=8;goto out;}
L47ddbb:steps+=3;
{u32 x=8060628u,p=r4-4;ST(u32,4,p,x,4709819u);r4=p;}
r1=(124u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709833u,4709828u);r4=p;pc=t;goto out;}
L47ddc9:steps+=5;
r0=LD(u32,4,(20u+r4),4709833u);
ST(u32,4,(408u+r4),3u,4709837u);
r6=LD(u32,4,(244u+r0),4709848u);
r3=(120u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4709863u,4709858u);r4=p;pc=t;goto out;}
L47dde7:steps+=2;
r1=r3;
goto L47debb;
L47ddee:steps+=3;
{u32 x=8060636u,p=r4-4;ST(u32,4,p,x,4709870u);r4=p;}
r1=(208u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709887u,4709882u);r4=p;pc=t;goto out;}
L47ddff:steps+=5;
r1=LD(u32,4,(20u+r4),4709887u);
ST(u32,4,(408u+r4),4u,4709891u);
r6=LD(u32,4,(244u+r1),4709902u);
r3=(204u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4709920u,4709915u);r4=p;pc=t;goto out;}
L47de20:steps+=2;
r1=r3;
goto L47debb;
L47de27:steps+=3;
{u32 x=8060644u,p=r4-4;ST(u32,4,p,x,4709927u);r4=p;}
r1=(68u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709941u,4709936u);r4=p;pc=t;goto out;}
L47de35:steps+=5;
r2=LD(u32,4,(20u+r4),4709941u);
ST(u32,4,(408u+r4),5u,4709945u);
r6=LD(u32,4,(244u+r2),4709956u);
r3=(64u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4709971u,4709966u);r4=p;pc=t;goto out;}
L47de53:steps+=2;
r1=r3;
goto L47debb;
L47de57:steps+=3;
{u32 x=8060656u,p=r4-4;ST(u32,4,p,x,4709975u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4709989u,4709984u);r4=p;pc=t;goto out;}
L47de65:steps+=5;
r0=LD(u32,4,(20u+r4),4709989u);
ST(u32,4,(408u+r4),6u,4709993u);
r6=LD(u32,4,(244u+r0),4710004u);
r3=(92u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4710019u,4710014u);r4=p;pc=t;goto out;}
L47de83:steps+=2;
r1=r3;
goto L47debb;
L47de87:steps+=3;
{u32 x=8060664u,p=r4-4;ST(u32,4,p,x,4710023u);r4=p;}
r1=(152u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4710040u,4710035u);r4=p;pc=t;goto out;}
L47de98:steps+=5;
r1=LD(u32,4,(20u+r4),4710040u);
ST(u32,4,(408u+r4),7u,4710044u);
r6=LD(u32,4,(244u+r1),4710055u);
r3=(148u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4710073u,4710068u);r4=p;pc=t;goto out;}
L47deb9:steps+=1;
r1=r3;
L47debb:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4710080u,4710075u);r4=p;pc=t;goto out;}
L47dec0:steps+=9;
r1=LD(u32,4,(400u+r4),4710080u);
ST(u32,4,(0u+X->fs),r1,4710087u);
{u32 x=LD(u32,4,r4,4710094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4710095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710097u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4710100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4710101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47df00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710144u:goto L47df00;
case 4710160u:goto L47df10;
case 4710167u:goto L47df17;
case 4710173u:goto L47df1d;
case 4710176u:goto L47df20;
case 4710218u:goto L47df4a;
case 4710259u:goto L47df73;
case 4710264u:goto L47df78;
default:goto out_flags;}
L47df00:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4710146u);
ST(u32,4,(8u+r0),r1,4710149u);
ST(u32,4,(12u+r0),r1,4710152u);
{pc=LD(u32,4,r4,4710155u);r4+=4;goto out;}
L47df10:steps+=3;
r0=LD(u32,4,(4u+r6),4710160u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47df20;
L47df17:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710167u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4710173u,4710168u);r4=p;pc=t;goto out;}
L47df1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47df20:steps+=4;
ST(u32,4,(4u+r6),0u,4710176u);
ST(u32,4,(8u+r6),0u,4710183u);
ST(u32,4,(12u+r6),0u,4710190u);
{pc=LD(u32,4,r4,4710197u);r4+=4;goto out;}
L47df4a:steps+=4;
r0=LD(u32,4,(8u+r0),4710218u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4710226u);r4+=4;goto out;}
L47df73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710264u,4710259u);r4=p;pc=t;goto out;}
L47df78:steps+=3;
r0=LD(u32,4,(4u+r6),4710264u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4710270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47df80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710272u:goto L47df80;
case 4710283u:goto L47df8b;
case 4710287u:goto L47df8f;
case 4710295u:goto L47df97;
case 4710299u:goto L47df9b;
case 4710311u:goto L47dfa7;
case 4710329u:goto L47dfb9;
case 4710336u:goto L47dfc0;
case 4710341u:goto L47dfc5;
case 4710356u:goto L47dfd4;
default:goto out_flags;}
L47df80:steps+=5;
r1=LD(u32,4,(4u+r6),4710272u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710280u);r4=p;}
if(!zf)goto L47df8f;
L47df8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L47df97;
L47df8f:steps+=3;
r2=LD(u32,4,(8u+r6),4710287u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L47df97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dfb9;
L47df9b:steps+=5;
r0=LD(u32,4,(12u+r6),4710299u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47dfb9;
L47dfa7:steps+=8;
r0=LD(u32,4,(8u+r6),4710311u);
r1=LD(u32,4,(0u+r3),4710314u);
ST(u32,4,(0u+r0),r1,4710316u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4710321u);
{u32 x=LD(u32,4,r4,4710324u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710328u);r4+=4;goto out;}
L47dfb9:steps+=3;
r7=LD(u32,4,(8u+r6),4710329u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47dfc5;
L47dfc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710341u,4710336u);r4=p;pc=t;goto out;}
L47dfc5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710343u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710348u);r4=p;}
r0=r6;
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4710356u,4710351u);r4=p;pc=t;goto out;}
L47dfd4:steps+=3;
{u32 x=LD(u32,4,r4,4710356u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710416u:goto L47e010;
case 4710469u:goto L47e045;
case 4710471u:goto L47e047;
case 4710476u:goto L47e04c;
case 4710481u:goto L47e051;
case 4710485u:goto L47e055;
case 4710490u:goto L47e05a;
case 4710497u:goto L47e061;
case 4710508u:goto L47e06c;
case 4710572u:goto L47e0ac;
case 4710596u:goto L47e0c4;
case 4710608u:goto L47e0d0;
case 4710618u:goto L47e0da;
case 4710621u:goto L47e0dd;
case 4710644u:goto L47e0f4;
case 4710654u:goto L47e0fe;
case 4710657u:goto L47e101;
case 4710673u:goto L47e111;
case 4710677u:goto L47e115;
case 4710682u:goto L47e11a;
case 4710687u:goto L47e11f;
case 4710692u:goto L47e124;
default:goto out_flags;}
L47e010:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4710416u);r4=p;}
{u32 x=7833952u,p=r4-4;ST(u32,4,p,x,4710418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4710423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710429u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710435u);r4=p;}
r0=LD(u32,4,(8474856u),4710436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710443u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4710448u);
r6=r1;
r1=LD(u32,4,(4u+r6),4710456u);
r0=LD(u32,4,(4u+r1),4710459u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r0),4710464u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e05a;
L47e045:steps+=1;
r7=LD(u32,4,(0u+r2),4710469u);
L47e047:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4710471u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e051;
L47e04c:steps+=2;
r0=LD(u32,4,(8u+r0),4710476u);
goto L47e055;
L47e051:steps+=2;
r1=r0;
r0=LD(u32,4,(0u+r0),4710483u);
L47e055:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4710485u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4710471u;goto out_flags;}goto L47e047;}
L47e05a:steps+=3;
{u32 x=r1,y=(LD(u32,4,(4u+r6),4710490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(zf)goto L47e06c;
L47e061:steps+=3;
r0=LD(u32,4,(0u+r2),4710497u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4710499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e111;
L47e06c:steps+=18;
r0=15u;
ST(u32,4,(28u+r4),r3,4710513u);
ST(u32,4,(56u+r4),r0,4710517u);
ST(u32,4,(52u+r4),r3,4710521u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4710525u);
ST(u32,4,(104u+r4),r3,4710529u);
r1=LD(u32,4,(0u+r2),4710533u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4710535u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710537u);r4=p;}
r2=(40u+r4);
ST(u32,4,(68u+r4),r1,4710542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710546u);r4=p;}
r1=(80u+r4);
ST(u32,4,(76u+r4),r3,4710551u);
ST(u32,4,(104u+r4),r0,4710555u);
ST(u32,4,(100u+r4),r3,4710559u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4710563u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4710572u,4710567u);r4=p;pc=t;goto out;}
L47e0ac:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710573u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710578u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710583u);r4=p;}
r0=r6;
ST(u8,1,(120u+r4),1u,4710586u);
{u32 t=4711536u,p=r4-4;ST(u32,4,p,4710596u,4710591u);r4=p;pc=t;goto out;}
L47e0c4:steps+=4;
{u32 x=LD(u32,4,(92u+r4),4710596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),4710601u);
r7=LD(u32,4,(4u+r0),4710603u);
if(cf)goto L47e0dd;
L47e0d0:steps+=3;
r2=LD(u32,4,(72u+r4),4710608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4710618u,4710613u);r4=p;pc=t;goto out;}
L47e0da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e0dd:steps+=5;
{u32 x=LD(u32,4,(56u+r4),4710621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4710626u);
ST(u32,4,(88u+r4),r3,4710634u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4710638u);
if(cf)goto L47e101;
L47e0f4:steps+=3;
r0=LD(u32,4,(36u+r4),4710644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4710654u,4710649u);r4=p;pc=t;goto out;}
L47e0fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e101:steps+=3;
ST(u32,4,(56u+r4),15u,4710657u);
ST(u32,4,(52u+r4),r3,4710665u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4710669u);
L47e111:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e11a;
L47e115:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710682u,4710677u);r4=p;pc=t;goto out;}
L47e11a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4710682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e124;
L47e11f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710692u,4710687u);r4=p;pc=t;goto out;}
L47e124:steps+=9;
r0=(16u+r7);
r1=LD(u32,4,(96u+r4),4710695u);
ST(u32,4,(0u+X->fs),r1,4710699u);
{u32 x=LD(u32,4,r4,4710706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4710707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710709u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710720u:goto L47e140;
default:goto out_flags;}
L47e140:steps+=1;
{pc=4712048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710736u:goto L47e150;
default:goto out_flags;}
L47e150:steps+=5;
r2=LD(u32,4,(4u+r1),4710736u);
r2=LD(u32,4,(0u+r2),4710739u);
ST(u32,4,(4u+r0),r2,4710741u);
ST(u32,4,(0u+r0),r1,4710744u);
{pc=LD(u32,4,r4,4710746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710752u:goto L47e160;
default:goto out_flags;}
L47e160:steps+=4;
r2=LD(u32,4,(4u+r1),4710752u);
ST(u32,4,(4u+r0),r2,4710755u);
ST(u32,4,(0u+r0),r1,4710758u);
{pc=LD(u32,4,r4,4710760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710768u:goto L47e170;
case 4710784u:goto L47e180;
case 4710786u:goto L47e182;
case 4710791u:goto L47e187;
case 4710796u:goto L47e18c;
case 4710800u:goto L47e190;
case 4710806u:goto L47e196;
case 4710821u:goto L47e1a5;
case 4710828u:goto L47e1ac;
case 4710847u:goto L47e1bf;
case 4710938u:goto L47e21a;
case 4710948u:goto L47e224;
case 4710953u:goto L47e229;
case 4710986u:goto L47e24a;
case 4710991u:goto L47e24f;
case 4711008u:goto L47e260;
case 4711014u:goto L47e266;
case 4711023u:goto L47e26f;
case 4711026u:goto L47e272;
case 4711066u:goto L47e29a;
default:goto out_flags;}
L47e170:steps+=6;
r2=LD(u32,4,(4u+r6),4710768u);
r1=LD(u32,4,(4u+r2),4710771u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r1),4710777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710781u);r4=p;}
if(!zf)goto L47e196;
L47e180:steps+=1;
r7=LD(u32,4,(0u+r3),4710784u);
L47e182:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4710786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e18c;
L47e187:steps+=2;
r1=LD(u32,4,(8u+r1),4710791u);
goto L47e190;
L47e18c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4710798u);
L47e190:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4710800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4710786u;goto out_flags;}goto L47e182;}
L47e196:steps+=5;
r1=LD(u32,4,(4u+r6),4710806u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4710811u);
ST(u32,4,(8u+r4),r6,4710815u);
if(zf)goto L47e1bf;
L47e1a5:steps+=3;
r7=LD(u32,4,(0u+r3),4710821u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4710823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47e1bf;
L47e1ac:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4710832u);
r1=LD(u32,4,(4u+r1),4710834u);
ST(u32,4,(0u+r0),r2,4710837u);
ST(u32,4,(4u+r0),r1,4710839u);
{u32 x=LD(u32,4,r4,4710842u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710846u);r4+=4;goto out;}
L47e1bf:steps+=10;
ST(u32,4,(20u+r4),r1,4710847u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4710855u);
r2=LD(u32,4,(0u+r1),4710859u);
r1=LD(u32,4,(4u+r1),4710861u);
ST(u32,4,(0u+r0),r2,4710864u);
ST(u32,4,(4u+r0),r1,4710866u);
{u32 x=LD(u32,4,r4,4710869u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710873u);r4+=4;goto out;}
L47e21a:steps+=4;
r0=LD(u32,4,(0u+r6),4710938u);
r1=LD(u32,4,(4u+r6),4710940u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4710943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e229;
L47e224:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710953u,4710948u);r4=p;pc=t;goto out;}
L47e229:steps+=3;
r0=LD(u32,4,(4u+r6),4710953u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4710959u);r4+=4;goto out;}
L47e24a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4710991u,4710986u);r4=p;pc=t;goto out;}
L47e24f:steps+=6;
r0=LD(u32,4,(4u+r7),4710991u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4710996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4711004u);r4+=4;goto out;}
L47e260:steps+=2;
{u32 x=LD(u32,4,(32u+r6),4711008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47e272;
L47e266:steps+=3;
r0=LD(u32,4,(12u+r6),4711014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4711023u,4711018u);r4=p;pc=t;goto out;}
L47e26f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e272:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,4711028u);
ST(u32,4,(28u+r6),r0,4711035u);
ST(u8,1,(12u+r6),((r0>>0)&255u),4711038u);
{pc=LD(u32,4,r4,4711041u);r4+=4;goto out;}
L47e29a:steps+=4;
r0=LD(u32,4,(12u+r0),4711066u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4711074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711088u:goto L47e2b0;
case 4711103u:goto L47e2bf;
case 4711108u:goto L47e2c4;
default:goto out_flags;}
L47e2b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711088u);r4=p;}
r3=LD(u32,4,(8u+r7),4711089u);
{u32 x=LD(u32,4,(4u+r7),4711092u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4711095u);
if((cf|zf))goto L47e2c4;
L47e2bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711108u,4711103u);r4=p;pc=t;goto out;}
L47e2c4:steps+=5;
ST(u32,4,(4u+r6),r3,4711108u);
ST(u32,4,(0u+r6),r7,4711111u);
r0=r6;
{u32 x=LD(u32,4,r4,4711115u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4711116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711120u:goto L47e2d0;
case 4711138u:goto L47e2e2;
case 4711150u:goto L47e2ee;
case 4711154u:goto L47e2f2;
case 4711158u:goto L47e2f6;
case 4711163u:goto L47e2fb;
case 4711167u:goto L47e2ff;
case 4711171u:goto L47e303;
case 4711176u:goto L47e308;
case 4711185u:goto L47e311;
case 4711201u:goto L47e321;
case 4711209u:goto L47e329;
case 4711214u:goto L47e32e;
case 4711226u:goto L47e33a;
case 4711231u:goto L47e33f;
case 4711236u:goto L47e344;
case 4711278u:goto L47e36e;
case 4711282u:goto L47e372;
case 4711289u:goto L47e379;
case 4711308u:goto L47e38c;
case 4711315u:goto L47e393;
case 4711360u:goto L47e3c0;
default:goto out_flags;}
L47e2d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711122u);r4=p;}
r5=LD(u32,4,(24u+r4),4711123u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711127u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711130u);r4=p;}
r7=LD(u32,4,(4u+r6),4711131u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e2ee;
L47e2e2:steps+=5;
r0=LD(u32,4,(8u+r6),4711138u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L47e2f2;
L47e2ee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L47e311;
L47e2f2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e2fb;
L47e2f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711163u,4711158u);r4=p;pc=t;goto out;}
L47e2fb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e303;
L47e2ff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e308;
L47e303:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711176u,4711171u);r4=p;pc=t;goto out;}
L47e308:steps+=3;
r3=LD(u32,4,(36u+r4),4711176u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L47e311:steps+=6;
r2=LD(u32,4,(36u+r4),4711185u);
r0=LD(u32,4,(28u+r4),4711189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711195u);r4=p;}
{u32 t=4712448u,p=r4-4;ST(u32,4,p,4711201u,4711196u);r4=p;pc=t;goto out;}
L47e321:steps+=3;
r7=LD(u32,4,(4u+r6),4711201u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4711204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e32e;
L47e329:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711214u,4711209u);r4=p;pc=t;goto out;}
L47e32e:steps+=4;
ST(u32,4,(36u+r4),r7,4711214u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4711221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47e33f;
L47e33a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4711226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e344;
L47e33f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711236u,4711231u);r4=p;pc=t;goto out;}
L47e344:steps+=9;
r0=LD(u32,4,(24u+r4),4711236u);
ST(u32,4,(4u+r0),r7,4711240u);
{u32 x=LD(u32,4,r4,4711243u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4711244u);
{u32 x=LD(u32,4,r4,4711246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711247u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711248u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4711249u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4711250u);r4+=20;goto out;}
L47e36e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47e38c;
L47e372:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4711282u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4711289u,4711284u);r4=p;pc=t;goto out;}
L47e379:steps+=8;
ST(u32,4,(4u+r7),r0,4711289u);
ST(u32,4,(8u+r7),r0,4711292u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4711298u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4711306u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4711307u);r4+=4;goto out;}
L47e38c:steps+=2;
r1=r6;
{u32 t=4717008u,p=r4-4;ST(u32,4,p,4711315u,4711310u);r4=p;pc=t;goto out;}
L47e393:steps+=7;
ST(u32,4,(4u+r7),r0,4711315u);
ST(u32,4,(8u+r7),r0,4711318u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4711324u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4711329u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4711330u);r4+=4;goto out;}
L47e3c0:steps+=4;
ST(u32,4,(4u+r6),0u,4711360u);
ST(u32,4,(8u+r6),0u,4711367u);
ST(u32,4,(12u+r6),0u,4711374u);
{pc=LD(u32,4,r4,4711381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711392u:goto L47e3e0;
case 4711400u:goto L47e3e8;
case 4711408u:goto L47e3f0;
case 4711422u:goto L47e3fe;
case 4711423u:goto L47e3ff;
default:goto out_flags;}
L47e3e0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L47e3ff;
L47e3e8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711400u);r4=p;}
r4=(0u+r4);
L47e3f0:steps+=6;
r3=LD(u32,4,(0u+r2),4711408u);
ST(u32,4,(0u+r1),r3,4711410u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4711408u;goto out_flags;}goto L47e3f0;}
L47e3fe:steps+=1;
{u32 x=LD(u32,4,r4,4711422u);r4+=4;r3=x;}
L47e3ff:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4711426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711472u:goto L47e430;
default:goto out_flags;}
L47e430:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4711475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711536u:goto L47e470;
case 4711558u:goto L47e486;
case 4711573u:goto L47e495;
case 4711585u:goto L47e4a1;
case 4711599u:goto L47e4af;
case 4711603u:goto L47e4b3;
case 4711608u:goto L47e4b8;
case 4711618u:goto L47e4c2;
case 4711633u:goto L47e4d1;
case 4711646u:goto L47e4de;
case 4711658u:goto L47e4ea;
case 4711669u:goto L47e4f5;
case 4711673u:goto L47e4f9;
case 4711678u:goto L47e4fe;
case 4711684u:goto L47e504;
case 4711705u:goto L47e519;
case 4711718u:goto L47e526;
case 4711730u:goto L47e532;
case 4711741u:goto L47e53d;
case 4711758u:goto L47e54e;
case 4711773u:goto L47e55d;
case 4711785u:goto L47e569;
case 4711797u:goto L47e575;
case 4711809u:goto L47e581;
case 4711816u:goto L47e588;
case 4711818u:goto L47e58a;
case 4711846u:goto L47e5a6;
case 4711859u:goto L47e5b3;
case 4711867u:goto L47e5bb;
case 4711878u:goto L47e5c6;
case 4711893u:goto L47e5d5;
case 4711898u:goto L47e5da;
case 4711906u:goto L47e5e2;
case 4711918u:goto L47e5ee;
case 4711933u:goto L47e5fd;
case 4711945u:goto L47e609;
case 4711949u:goto L47e60d;
case 4711960u:goto L47e618;
case 4712003u:goto L47e643;
case 4712008u:goto L47e648;
case 4712013u:goto L47e64d;
case 4712017u:goto L47e651;
case 4712023u:goto L47e657;
case 4712024u:goto L47e658;
default:goto out_flags;}
L47e470:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711539u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711540u);r4=p;}
r5=LD(u32,4,(40u+r4),4711541u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4711547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4711551u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711555u);r4=p;}
if(!zf)goto L47e4a1;
L47e486:steps+=6;
r0=LD(u32,4,(52u+r4),4711558u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711562u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4711563u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711565u);r4=p;}
r7=r3;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711573u,4711568u);r4=p;pc=t;goto out;}
L47e495:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711575u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711576u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711577u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711578u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711582u);r4+=20;goto out;}
L47e4a1:steps+=5;
r7=LD(u32,4,(56u+r4),4711585u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4711591u);
ST(u32,4,(32u+r4),r2,4711593u);
if(zf)goto L47e4b3;
L47e4af:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e4b8;
L47e4b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711608u,4711603u);r4=p;pc=t;goto out;}
L47e4b8:steps+=3;
r6=LD(u32,4,(60u+r4),4711608u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4711612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e4ea;
L47e4c2:steps+=4;
r0=LD(u32,4,(52u+r4),4711618u);
r1=LD(u32,4,(0u+r0),4711622u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4711624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e60d;
L47e4d1:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711633u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4711634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711636u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711646u,4711641u);r4=p;pc=t;goto out;}
L47e4de:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711651u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711655u);r4+=20;goto out;}
L47e4ea:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4711660u);
ST(u32,4,(32u+r4),r2,4711663u);
if(zf)goto L47e4f9;
L47e4f5:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e4fe;
L47e4f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4711678u,4711673u);r4=p;pc=t;goto out;}
L47e4fe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4711678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e532;
L47e504:steps+=6;
r0=LD(u32,4,(4u+r3),4711684u);
r1=LD(u32,4,(8u+r0),4711687u);
r2=LD(u32,4,(12u+r1),4711690u);
r0=LD(u32,4,(52u+r4),4711693u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4711697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e609;
L47e519:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4711708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711710u);r4=p;}
r7=r3;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711718u,4711713u);r4=p;pc=t;goto out;}
L47e526:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711723u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711727u);r4+=20;goto out;}
L47e532:steps+=4;
r0=LD(u32,4,(52u+r4),4711730u);
r0=LD(u32,4,(0u+r0),4711734u);
{u32 x=LD(u32,4,(12u+r6),4711736u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47e588;
L47e53d:steps+=4;
ST(u32,4,(24u+r4),r6,4711741u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4711749u);
{u32 t=4716512u,p=r4-4;ST(u32,4,p,4711758u,4711753u);r4=p;pc=t;goto out;}
L47e54e:steps+=5;
r2=LD(u32,4,(52u+r4),4711758u);
r0=LD(u32,4,(0u+r2),4711762u);
r1=LD(u32,4,(24u+r4),4711764u);
{u32 x=LD(u32,4,(12u+r1),4711768u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e581;
L47e55d:steps+=5;
r0=LD(u32,4,(8u+r1),4711773u);
{u32 x=LD(u8,1,(49u+r0),4711776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711780u);r4=p;}
r7=r3;
if(!zf)goto L47e5da;
L47e569:steps+=4;
r1=LD(u32,4,(64u+r4),4711785u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4711789u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711791u);r4=p;}
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711797u,4711792u);r4=p;pc=t;goto out;}
L47e575:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711801u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711802u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711806u);r4+=20;goto out;}
L47e581:steps+=2;
r6=LD(u32,4,(60u+r4),4711809u);
{u32 x=LD(u32,4,(12u+r6),4711813u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47e588:steps+=1;
if(!(sf^of))goto L47e609;
L47e58a:steps+=7;
r1=LD(u32,4,(4u+r3),4711818u);
ST(u32,4,(24u+r4),r6,4711821u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4711829u);
ST(u32,4,(32u+r4),r1,4711833u);
ST(u32,4,(28u+r4),r3,4711837u);
{u32 t=4714416u,p=r4-4;ST(u32,4,p,4711846u,4711841u);r4=p;pc=t;goto out;}
L47e5a6:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4712240u,p=r4-4;ST(u32,4,p,4711859u,4711854u);r4=p;pc=t;goto out;}
L47e5b3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4711861u);
if(!zf)goto L47e5c6;
L47e5bb:steps+=4;
r2=LD(u32,4,(52u+r4),4711867u);
r1=LD(u32,4,(0u+r2),4711871u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4711873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e609;
L47e5c6:steps+=5;
r1=LD(u32,4,(60u+r4),4711878u);
r2=LD(u32,4,(8u+r1),4711882u);
{u32 x=LD(u8,1,(49u+r2),4711885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L47e5ee;
L47e5d5:steps+=2;
r0=LD(u32,4,(52u+r4),4711893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711897u);r4=p;}
L47e5da:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4711898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711900u);r4=p;}
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711906u,4711901u);r4=p;pc=t;goto out;}
L47e5e2:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711910u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711911u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711915u);r4+=20;goto out;}
L47e5ee:steps+=6;
r1=LD(u32,4,(52u+r4),4711918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711922u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4711923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711925u);r4=p;}
r1=r0;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4711933u,4711928u);r4=p;pc=t;goto out;}
L47e5fd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4711935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711938u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711942u);r4+=20;goto out;}
L47e609:steps+=1;
r0=LD(u32,4,(52u+r4),4711945u);
L47e60d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711949u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711954u);r4=p;}
{u32 t=4713264u,p=r4-4;ST(u32,4,p,4711960u,4711955u);r4=p;pc=t;goto out;}
L47e618:steps+=11;
r1=LD(u32,4,(0u+r0),4711960u);
{u32 x=LD(u32,4,r4,4711962u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4711963u);
r2=LD(u32,4,(4u+r0),4711966u);
{u32 x=LD(u32,4,r4,4711969u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4711970u);
r0=r5;
{u32 x=LD(u32,4,r4,4711975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711976u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711980u);r4+=20;goto out;}
L47e643:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4712003u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e64d;
L47e648:steps+=2;
r1=LD(u32,4,(8u+r1),4712008u);
goto L47e651;
L47e64d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4712015u);
L47e651:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4712017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4712003u;goto out_flags;}goto L47e643;}
L47e657:steps+=1;
{u32 x=LD(u32,4,r4,4712023u);r4+=4;r7=x;}
L47e658:steps+=3;
ST(u32,4,(4u+r0),r2,4712024u);
ST(u32,4,(0u+r0),r6,4712027u);
{pc=LD(u32,4,r4,4712029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712032u:goto L47e660;
default:goto out_flags;}
L47e660:steps+=2;
r0=LD(u32,4,(4u+r0),4712032u);
{pc=LD(u32,4,r4,4712035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712048u:goto L47e670;
case 4712079u:goto L47e68f;
case 4712088u:goto L47e698;
default:goto out_flags;}
L47e670:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712057u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4712060u);
r1=LD(u32,4,(0u+r0),4712063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712068u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712073u);r4=p;}
{u32 t=4713488u,p=r4-4;ST(u32,4,p,4712079u,4712074u);r4=p;pc=t;goto out;}
L47e68f:steps+=3;
r1=LD(u32,4,(4u+r7),4712079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712082u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4712088u,4712083u);r4=p;pc=t;goto out;}
L47e698:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4712093u);
ST(u32,4,(8u+r7),r0,4712096u);
{u32 x=LD(u32,4,r4,4712099u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4712102u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4712103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712128u:goto L47e6c0;
case 4712178u:goto L47e6f2;
case 4712202u:goto L47e70a;
case 4712212u:goto L47e714;
case 4712217u:goto L47e719;
default:goto out_flags;}
L47e6c0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4712130u);
ST(u32,4,(28u+r0),15u,4712132u);
ST(u32,4,(24u+r0),r1,4712139u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4712142u);
{pc=LD(u32,4,r4,4712145u);r4+=4;goto out;}
L47e6f2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4712180u);
{pc=LD(u32,4,r4,4712182u);r4+=4;goto out;}
L47e70a:steps+=4;
r0=LD(u32,4,(0u+r6),4712202u);
r1=LD(u32,4,(4u+r6),4712204u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4712207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e719;
L47e714:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4712217u,4712212u);r4=p;pc=t;goto out;}
L47e719:steps+=3;
r0=LD(u32,4,(4u+r6),4712217u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4712223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712240u:goto L47e730;
case 4712246u:goto L47e736;
case 4712250u:goto L47e73a;
case 4712255u:goto L47e73f;
default:goto out_flags;}
L47e730:steps+=3;
r0=LD(u32,4,(0u+r7),4712240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e73a;
L47e736:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4712246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e73f;
L47e73a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4712255u,4712250u);r4=p;pc=t;goto out;}
L47e73f:steps+=6;
r0=LD(u32,4,(4u+r7),4712255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4712260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4712268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712272u:goto L47e750;
default:goto out_flags;}
L47e750:steps+=2;
r0=LD(u32,4,(4u+r0),4712272u);
{pc=LD(u32,4,r4,4712275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712384u:goto L47e7c0;
case 4712399u:goto L47e7cf;
case 4712404u:goto L47e7d4;
default:goto out_flags;}
L47e7c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712384u);r4=p;}
r3=LD(u32,4,(4u+r7),4712385u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4712388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4712391u);
if((cf|zf))goto L47e7d4;
L47e7cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4712404u,4712399u);r4=p;pc=t;goto out;}
L47e7d4:steps+=5;
ST(u32,4,(4u+r6),r3,4712404u);
ST(u32,4,(0u+r6),r7,4712407u);
r0=r6;
{u32 x=LD(u32,4,r4,4712411u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4712412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712416u:goto L47e7e0;
default:goto out_flags;}
L47e7e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4712421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47e800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712448u:goto L47e800;
case 4712472u:goto L47e818;
case 4712476u:goto L47e81c;
case 4712486u:goto L47e826;
case 4712490u:goto L47e82a;
case 4712494u:goto L47e82e;
case 4712502u:goto L47e836;
case 4712514u:goto L47e842;
case 4712519u:goto L47e847;
case 4712523u:goto L47e84b;
case 4712527u:goto L47e84f;
case 4712535u:goto L47e857;
case 4712546u:goto L47e862;
case 4712561u:goto L47e871;
case 4712575u:goto L47e87f;
case 4712581u:goto L47e885;
case 4712585u:goto L47e889;
case 4712589u:goto L47e88d;
case 4712597u:goto L47e895;
case 4712604u:goto L47e89c;
case 4712608u:goto L47e8a0;
case 4712612u:goto L47e8a4;
case 4712620u:goto L47e8ac;
case 4712629u:goto L47e8b5;
case 4712633u:goto L47e8b9;
case 4712640u:goto L47e8c0;
case 4712651u:goto L47e8cb;
case 4712658u:goto L47e8d2;
case 4712664u:goto L47e8d8;
case 4712690u:goto L47e8f2;
case 4712699u:goto L47e8fb;
case 4712702u:goto L47e8fe;
case 4712716u:goto L47e90c;
case 4712726u:goto L47e916;
case 4712739u:goto L47e923;
case 4712742u:goto L47e926;
case 4712749u:goto L47e92d;
case 4712753u:goto L47e931;
case 4712761u:goto L47e939;
case 4712765u:goto L47e93d;
case 4712771u:goto L47e943;
case 4712774u:goto L47e946;
case 4712808u:goto L47e968;
case 4712829u:goto L47e97d;
case 4712839u:goto L47e987;
case 4712865u:goto L47e9a1;
case 4712881u:goto L47e9b1;
case 4712894u:goto L47e9be;
case 4712904u:goto L47e9c8;
case 4712916u:goto L47e9d4;
case 4712930u:goto L47e9e2;
case 4712937u:goto L47e9e9;
case 4712944u:goto L47e9f0;
case 4712957u:goto L47e9fd;
default:goto out_flags;}
L47e800:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4712451u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712453u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712454u);r4=p;}
r5=LD(u32,4,(20u+r4),4712455u);
r0=LD(u32,4,(4u+r5),4712459u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712465u);r4=p;}
ST(u32,4,(16u+r4),r1,4712466u);
if(!zf)goto L47e81c;
L47e818:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L47e826;
L47e81c:steps+=4;
r1=LD(u32,4,(12u+r5),4712476u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L47e826:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e82e;
L47e82a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47e836;
L47e82e:steps+=3;
r1=LD(u32,4,(8u+r5),4712494u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L47e836:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e847;
L47e842:steps+=1;
{u32 t=4712976u,p=r4-4;ST(u32,4,p,4712519u,4712514u);r4=p;pc=t;goto out;}
L47e847:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e84f;
L47e84b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47e857;
L47e84f:steps+=3;
r1=LD(u32,4,(8u+r5),4712527u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L47e857:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e968;
L47e862:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e87f;
L47e871:steps+=3;
ST(u32,4,(28u+r4),0u,4712561u);
r2=LD(u32,4,(28u+r4),4712569u);
goto L47e885;
L47e87f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4712577u);
L47e885:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e88d;
L47e889:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47e895;
L47e88d:steps+=3;
r1=LD(u32,4,(8u+r5),4712589u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L47e895:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e8b5;
L47e89c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e8a4;
L47e8a0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47e8ac;
L47e8a4:steps+=3;
r1=LD(u32,4,(8u+r5),4712612u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L47e8ac:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4712623u);
r2=r1;
L47e8b5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47e8cb;
L47e8b9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4712633u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4712640u,4712635u);r4=p;pc=t;goto out;}
L47e8c0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4712645u);
goto L47e8d8;
L47e8cb:steps+=2;
r1=r2;
{u32 t=4717008u,p=r4-4;ST(u32,4,p,4712658u,4712653u);r4=p;pc=t;goto out;}
L47e8d2:steps+=2;
ST(u32,4,(20u+r4),r0,4712658u);
r2=r0;
L47e8d8:steps+=8;
r3=LD(u32,4,(36u+r4),4712664u);
r1=LD(u32,4,(4u+r5),4712668u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L47e8fe;
L47e8f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712693u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4712699u,4712694u);r4=p;pc=t;goto out;}
L47e8fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e8fe:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4711392u,p=r4-4;ST(u32,4,p,4712716u,4712711u);r4=p;pc=t;goto out;}
L47e90c:steps+=4;
r1=LD(u32,4,(8u+r5),4712716u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L47e926;
L47e916:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712733u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4712739u,4712734u);r4=p;pc=t;goto out;}
L47e923:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e926:steps+=3;
r0=LD(u32,4,(4u+r5),4712742u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e931;
L47e92d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47e939;
L47e931:steps+=3;
r6=LD(u32,4,(8u+r5),4712753u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L47e939:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e946;
L47e93d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712765u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4712771u,4712766u);r4=p;pc=t;goto out;}
L47e943:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e946:steps+=13;
r0=LD(u32,4,(20u+r4),4712774u);
r2=LD(u32,4,(28u+r4),4712778u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4712789u);
ST(u32,4,(8u+r5),r2,4712792u);
ST(u32,4,(4u+r5),r0,4712795u);
{u32 x=LD(u32,4,r4,4712798u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4712799u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4712800u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712801u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712805u);r4+=16;goto out;}
L47e968:steps+=8;
r7=LD(u32,4,(8u+r5),4712808u);
r3=LD(u32,4,(36u+r4),4712811u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L47e9c8;
L47e97d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4716896u,p=r4-4;ST(u32,4,p,4712839u,4712834u);r4=p;pc=t;goto out;}
L47e987:steps+=8;
r7=LD(u32,4,(8u+r5),4712839u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4711392u,p=r4-4;ST(u32,4,p,4712865u,4712860u);r4=p;pc=t;goto out;}
L47e9a1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4712865u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4712865u);}
r5=LD(u32,4,(8u+r5),4712869u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L47e9fd;
L47e9b1:steps+=5;
r2=LD(u32,4,(16u+r4),4712881u);
ST(u32,4,(0u+r0),r2,4712885u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4712881u;goto out_flags;}goto L47e9b1;}
L47e9be:steps+=6;
{u32 x=LD(u32,4,r4,4712894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4712895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4712896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712897u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712901u);r4+=16;goto out;}
L47e9c8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4716896u,p=r4-4;ST(u32,4,p,4712916u,4712911u);r4=p;pc=t;goto out;}
L47e9d4:steps+=5;
ST(u32,4,(8u+r5),r0,4712916u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4716960u,p=r4-4;ST(u32,4,p,4712930u,4712925u);r4=p;pc=t;goto out;}
L47e9e2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e9fd;
L47e9e9:steps+=1;
r4=(0u+r4);
L47e9f0:steps+=5;
r1=LD(u32,4,(16u+r4),4712944u);
ST(u32,4,(0u+r3),r1,4712948u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4712944u;goto out_flags;}goto L47e9f0;}
L47e9fd:steps+=6;
{u32 x=LD(u32,4,r4,4712957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4712958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4712959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712960u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712964u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712976u:goto L47ea10;
case 4713048u:goto L47ea58;
case 4713070u:goto L47ea6e;
case 4713093u:goto L47ea85;
case 4713151u:goto L47eabf;
default:goto out_flags;}
L47ea10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4712976u);r4=p;}
{u32 x=7833896u,p=r4-4;ST(u32,4,p,x,4712978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4712983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4712993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713000u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4713005u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4713011u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4713013u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4713022u);
ST(u32,4,(32u+r4),0u,4713030u);
ST(u8,1,(16u+r4),0u,4713038u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4713048u,4713043u);r4=p;pc=t;goto out;}
L47ea58:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713052u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4713057u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4713070u,4713065u);r4=p;pc=t;goto out;}
L47ea6e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4713070u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713079u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4713080u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4713093u,4713088u);r4=p;pc=t;goto out;}
L47ea85:steps+=1;
X->fpc=4713093u;X->fault=2;goto fault;
L47eabf:steps+=1;
{pc=4717008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713168u:goto L47ead0;
default:goto out_flags;}
L47ead0:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4713171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713200u:goto L47eaf0;
default:goto out_flags;}
L47eaf0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4713203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713216u:goto L47eb00;
default:goto out_flags;}
L47eb00:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4713219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713232u:goto L47eb10;
default:goto out_flags;}
L47eb10:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4713235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713248u:goto L47eb20;
default:goto out_flags;}
L47eb20:steps+=2;
r0=LD(u32,4,(8u+r0),4713248u);
{pc=LD(u32,4,r4,4713251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713264u:goto L47eb30;
case 4713296u:goto L47eb50;
case 4713298u:goto L47eb52;
case 4713314u:goto L47eb62;
case 4713318u:goto L47eb66;
case 4713321u:goto L47eb69;
case 4713327u:goto L47eb6f;
case 4713341u:goto L47eb7d;
case 4713348u:goto L47eb84;
case 4713365u:goto L47eb95;
case 4713391u:goto L47ebaf;
case 4713400u:goto L47ebb8;
case 4713408u:goto L47ebc0;
case 4713415u:goto L47ebc7;
case 4713435u:goto L47ebdb;
case 4713461u:goto L47ebf5;
default:goto out_flags;}
L47eb30:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713267u);r4=p;}
r5=LD(u32,4,(24u+r4),4713268u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713272u);r4=p;}
r6=LD(u32,4,(32u+r4),4713273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713277u);r4=p;}
r7=LD(u32,4,(4u+r3),4713278u);
r0=LD(u32,4,(4u+r7),4713281u);
{u32 x=LD(u8,1,(49u+r0),4713284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4713290u);
if(!zf)goto L47eb6f;
L47eb50:steps+=1;
r2=LD(u32,4,(0u+r6),4713296u);
L47eb52:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4713298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4713308u);
if(zf)goto L47eb66;
L47eb62:steps+=2;
r0=LD(u32,4,(0u+r0),4713314u);
goto L47eb69;
L47eb66:steps+=1;
r0=LD(u32,4,(8u+r0),4713318u);
L47eb69:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4713321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4713298u;goto out_flags;}goto L47eb52;}
L47eb6f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4713331u);
ST(u32,4,(16u+r4),r3,4713335u);
if(zf)goto L47ebc0;
L47eb7d:steps+=3;
r0=LD(u32,4,(4u+r3),4713341u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4713344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ebaf;
L47eb84:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713348u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4713349u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713355u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4713365u,4713360u);r4=p;pc=t;goto out;}
L47eb95:steps+=11;
r2=LD(u32,4,(0u+r0),4713365u);
r0=LD(u32,4,(4u+r0),4713367u);
ST(u32,4,(4u+r5),r0,4713370u);
ST(u32,4,(0u+r5),r2,4713373u);
ST(u8,1,(8u+r5),1u,4713376u);
r0=r5;
{u32 x=LD(u32,4,r4,4713382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4713383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4713384u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4713388u);r4+=12;goto out;}
L47ebaf:steps+=2;
r6=(16u+r4);
{u32 t=4716512u,p=r4-4;ST(u32,4,p,4713400u,4713395u);r4=p;pc=t;goto out;}
L47ebb8:steps+=2;
r0=LD(u32,4,(20u+r4),4713400u);
r6=LD(u32,4,(36u+r4),4713404u);
L47ebc0:steps+=3;
r1=LD(u32,4,(12u+r0),4713408u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4713411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47ebf5;
L47ebc7:steps+=8;
r2=LD(u32,4,(32u+r4),4713415u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713420u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713427u);r4=p;}
r7=r3;
{u32 t=4713744u,p=r4-4;ST(u32,4,p,4713435u,4713430u);r4=p;pc=t;goto out;}
L47ebdb:steps+=11;
r1=LD(u32,4,(0u+r0),4713435u);
r2=LD(u32,4,(4u+r0),4713437u);
ST(u32,4,(0u+r5),r1,4713440u);
ST(u32,4,(4u+r5),r2,4713443u);
ST(u8,1,(8u+r5),1u,4713446u);
r0=r5;
{u32 x=LD(u32,4,r4,4713452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4713453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4713454u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4713458u);r4+=12;goto out;}
L47ebf5:steps+=10;
r1=LD(u32,4,(16u+r4),4713461u);
{u32 x=LD(u32,4,r4,4713465u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4713466u);
{u32 x=LD(u32,4,r4,4713469u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4713470u);
ST(u8,1,(8u+r5),0u,4713473u);
r0=r5;
{u32 x=LD(u32,4,r4,4713479u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4713483u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713488u:goto L47ec10;
case 4713507u:goto L47ec23;
case 4713511u:goto L47ec27;
case 4713516u:goto L47ec2c;
case 4713524u:goto L47ec34;
case 4713535u:goto L47ec3f;
case 4713539u:goto L47ec43;
case 4713544u:goto L47ec48;
case 4713550u:goto L47ec4e;
case 4713564u:goto L47ec5c;
case 4713616u:goto L47ec90;
case 4713620u:goto L47ec94;
case 4713626u:goto L47ec9a;
case 4713631u:goto L47ec9f;
case 4713637u:goto L47eca5;
case 4713646u:goto L47ecae;
case 4713659u:goto L47ecbb;
case 4713669u:goto L47ecc5;
default:goto out_flags;}
L47ec10:steps+=9;
r0=LD(u32,4,(4u+r7),4713488u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4713494u);r4=p;}
r3=LD(u32,4,(24u+r4),4713495u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713502u);r4=p;}
r6=LD(u32,4,(0u+r0),4713503u);
if(zf)goto L47ec27;
L47ec23:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ec2c;
L47ec27:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4713516u,4713511u);r4=p;pc=t;goto out;}
L47ec2c:steps+=3;
r5=LD(u32,4,(36u+r4),4713516u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ec90;
L47ec34:steps+=4;
r0=LD(u32,4,(40u+r4),4713524u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4713530u);
if(zf)goto L47ec43;
L47ec3f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ec48;
L47ec43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4713544u,4713539u);r4=p;pc=t;goto out;}
L47ec48:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4713544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ec90;
L47ec4e:steps+=5;
r1=LD(u32,4,(4u+r7),4713550u);
r2=LD(u32,4,(4u+r1),4713553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713556u);r4=p;}
r1=r7;
{u32 t=4716272u,p=r4-4;ST(u32,4,p,4713564u,4713559u);r4=p;pc=t;goto out;}
L47ec5c:steps+=17;
r0=LD(u32,4,(4u+r7),4713564u);
ST(u32,4,(4u+r0),r0,4713567u);
r0=LD(u32,4,(4u+r7),4713570u);
ST(u32,4,(8u+r7),0u,4713573u);
ST(u32,4,(0u+r0),r0,4713580u);
r0=LD(u32,4,(4u+r7),4713582u);
ST(u32,4,(8u+r0),r0,4713585u);
r0=LD(u32,4,(4u+r7),4713588u);
r1=LD(u32,4,(0u+r0),4713591u);
r0=LD(u32,4,(28u+r4),4713593u);
ST(u32,4,(4u+r0),r1,4713597u);
ST(u32,4,(0u+r0),r7,4713600u);
{u32 x=LD(u32,4,r4,4713602u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4713603u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4713604u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4713608u);r4+=24;goto out;}
L47ec90:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ec9a;
L47ec94:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4713620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ec9f;
L47ec9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4713631u,4713626u);r4=p;pc=t;goto out;}
L47ec9f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4713631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ecc5;
L47eca5:steps+=2;
r6=(32u+r4);
{u32 t=4714416u,p=r4-4;ST(u32,4,p,4713646u,4713641u);r4=p;pc=t;goto out;}
L47ecae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713646u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4713647u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713653u);r4=p;}
{u32 t=4714736u,p=r4-4;ST(u32,4,p,4713659u,4713654u);r4=p;pc=t;goto out;}
L47ecbb:steps+=3;
r5=LD(u32,4,(36u+r4),4713659u);
r3=LD(u32,4,(32u+r4),4713663u);
{if(steps>=X->end){pc=4713616u;goto out_flags;}goto L47ec90;}
L47ecc5:steps+=8;
r0=LD(u32,4,(28u+r4),4713669u);
{u32 x=LD(u32,4,r4,4713673u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4713674u);
{u32 x=LD(u32,4,r4,4713677u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4713678u);
{u32 x=LD(u32,4,r4,4713680u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4713684u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713744u:goto L47ed10;
case 4713793u:goto L47ed41;
case 4713828u:goto L47ed64;
case 4713846u:goto L47ed76;
case 4713854u:goto L47ed7e;
case 4713869u:goto L47ed8d;
case 4713884u:goto L47ed9c;
case 4713901u:goto L47edad;
case 4713914u:goto L47edba;
case 4713921u:goto L47edc1;
case 4713930u:goto L47edca;
case 4713934u:goto L47edce;
case 4713945u:goto L47edd9;
case 4713948u:goto L47eddc;
case 4713966u:goto L47edee;
case 4713968u:goto L47edf0;
case 4713977u:goto L47edf9;
case 4713986u:goto L47ee02;
case 4714008u:goto L47ee18;
case 4714013u:goto L47ee1d;
case 4714021u:goto L47ee25;
case 4714049u:goto L47ee41;
case 4714051u:goto L47ee43;
case 4714059u:goto L47ee4b;
case 4714081u:goto L47ee61;
case 4714085u:goto L47ee65;
case 4714093u:goto L47ee6d;
case 4714121u:goto L47ee89;
case 4714137u:goto L47ee99;
case 4714192u:goto L47eed0;
case 4714197u:goto L47eed5;
case 4714202u:goto L47eeda;
case 4714206u:goto L47eede;
case 4714212u:goto L47eee4;
default:goto out_flags;}
L47ed10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4713744u);r4=p;}
{u32 x=7833848u,p=r4-4;ST(u32,4,p,x,4713746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4713751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713757u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4713761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713763u);r4=p;}
r0=LD(u32,4,(8474856u),4713764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713771u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4713776u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4713784u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ed8d;
L47ed41:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4713793u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4713797u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4713806u);
ST(u32,4,(48u+r4),r6,4713814u);
ST(u8,1,(32u+r4),0u,4713818u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4713828u,4713823u);r4=p;pc=t;goto out;}
L47ed64:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713832u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4713837u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4713846u,4713841u);r4=p;pc=t;goto out;}
L47ed76:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4713846u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713855u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4713856u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4713869u,4713864u);r4=p;pc=t;goto out;}
L47ed7e:steps+=3;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(56u+r4),7964372u,4713856u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4713869u,4713864u);r4=p;pc=t;goto out;}
L47ed8d:steps+=6;
r0=LD(u32,4,(4u+r7),4713869u);
r1=LD(u32,4,(116u+r4),4713872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713878u);r4=p;}
{u32 t=4715808u,p=r4-4;ST(u32,4,p,4713884u,4713879u);r4=p;pc=t;goto out;}
L47ed9c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4713886u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4713894u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4713894u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47edba;
L47edad:steps+=5;
ST(u32,4,(4u+r0),r5,4713901u);
r2=LD(u32,4,(4u+r7),4713904u);
ST(u32,4,(0u+r2),r5,4713907u);
r0=LD(u32,4,(4u+r7),4713909u);
goto L47edd9;
L47edba:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4713914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47edce;
L47edc1:steps+=4;
ST(u32,4,(0u+r6),r5,4713921u);
r0=LD(u32,4,(4u+r7),4713923u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4713926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47eddc;
L47edca:steps+=2;
ST(u32,4,(0u+r0),r5,4713930u);
goto L47eddc;
L47edce:steps+=4;
ST(u32,4,(8u+r6),r5,4713934u);
r0=LD(u32,4,(4u+r7),4713937u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4713940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47eddc;
L47edd9:steps+=1;
ST(u32,4,(8u+r0),r5,4713945u);
L47eddc:steps+=5;
r1=LD(u32,4,(4u+r5),4713948u);
{u32 x=LD(u8,1,(48u+r1),4713951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L47ee99;
L47edee:steps+=1;
r7=r7;
L47edf0:steps+=4;
r1=LD(u32,4,(0u+r0),4713968u);
r2=LD(u32,4,(4u+r1),4713970u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4713973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee43;
L47edf9:steps+=3;
r2=LD(u32,4,(8u+r2),4713977u);
{u32 x=LD(u8,1,(48u+r2),4713980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee18;
L47ee02:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4713986u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4713989u);
r2=LD(u32,4,(0u+r0),4713992u);
r1=LD(u32,4,(4u+r2),4713994u);
ST(u8,1,(48u+r1),0u,4713997u);
r2=LD(u32,4,(0u+r0),4714001u);
r6=LD(u32,4,(4u+r2),4714003u);
goto L47ee89;
L47ee18:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4714008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee25;
L47ee1d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714013u);r4=p;}
r6=r1;
{u32 t=4715536u,p=r4-4;ST(u32,4,p,4714021u,4714016u);r4=p;pc=t;goto out;}
L47ee25:steps+=9;
r0=LD(u32,4,(4u+r6),4714021u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4714024u);
r1=LD(u32,4,(4u+r6),4714027u);
r2=LD(u32,4,(4u+r1),4714030u);
ST(u8,1,(48u+r2),0u,4714033u);
r0=LD(u32,4,(4u+r6),4714037u);
r1=LD(u32,4,(4u+r0),4714040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714043u);r4=p;}
{u32 t=4715664u,p=r4-4;ST(u32,4,p,4714049u,4714044u);r4=p;pc=t;goto out;}
L47ee41:steps+=1;
goto L47ee89;
L47ee43:steps+=3;
r2=LD(u32,4,(0u+r2),4714051u);
{u32 x=LD(u8,1,(48u+r2),4714053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee61;
L47ee4b:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4714059u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4714062u);
r2=LD(u32,4,(0u+r0),4714065u);
r1=LD(u32,4,(4u+r2),4714067u);
ST(u8,1,(48u+r1),0u,4714070u);
r2=LD(u32,4,(0u+r0),4714074u);
r6=LD(u32,4,(4u+r2),4714076u);
goto L47ee89;
L47ee61:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4714081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee6d;
L47ee65:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714085u);r4=p;}
r6=r1;
{u32 t=4715664u,p=r4-4;ST(u32,4,p,4714093u,4714088u);r4=p;pc=t;goto out;}
L47ee6d:steps+=9;
r0=LD(u32,4,(4u+r6),4714093u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4714096u);
r1=LD(u32,4,(4u+r6),4714099u);
r2=LD(u32,4,(4u+r1),4714102u);
ST(u8,1,(48u+r2),0u,4714105u);
r0=LD(u32,4,(4u+r6),4714109u);
r1=LD(u32,4,(4u+r0),4714112u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714115u);r4=p;}
{u32 t=4715536u,p=r4-4;ST(u32,4,p,4714121u,4714116u);r4=p;pc=t;goto out;}
L47ee89:steps+=4;
r1=LD(u32,4,(4u+r6),4714121u);
{u32 x=LD(u8,1,(48u+r1),4714124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4713968u;goto out_flags;}goto L47edf0;}
L47ee99:steps+=14;
r2=LD(u32,4,(4u+r7),4714137u);
r0=LD(u32,4,(4u+r2),4714140u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4714143u);
r0=LD(u32,4,(108u+r4),4714146u);
ST(u32,4,(4u+r0),r5,4714150u);
ST(u32,4,(0u+r0),r7,4714153u);
r1=LD(u32,4,(92u+r4),4714155u);
ST(u32,4,(0u+X->fs),r1,4714159u);
{u32 x=LD(u32,4,r4,4714166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4714167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4714168u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4714169u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4714173u);r4+=16;goto out;}
L47eed0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4714192u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47eeda;
L47eed5:steps+=2;
r1=LD(u32,4,(8u+r1),4714197u);
goto L47eede;
L47eeda:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4714204u);
L47eede:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4714206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4714192u;goto out_flags;}goto L47eed0;}
L47eee4:steps+=1;
{pc=LD(u32,4,r4,4714212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47eef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714224u:goto L47eef0;
default:goto out_flags;}
L47eef0:steps+=3;
r0=LD(u32,4,(4u+r0),4714224u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4714230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714320u:goto L47ef50;
case 4714370u:goto L47ef82;
case 4714394u:goto L47ef9a;
case 4714404u:goto L47efa4;
case 4714409u:goto L47efa9;
default:goto out_flags;}
L47ef50:steps+=3;
ST(u32,4,(0u+r0),0u,4714320u);
ST(u32,4,(4u+r0),0u,4714326u);
{pc=LD(u32,4,r4,4714333u);r4+=4;goto out;}
L47ef82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4714372u);
{pc=LD(u32,4,r4,4714374u);r4+=4;goto out;}
L47ef9a:steps+=4;
r0=LD(u32,4,(0u+r6),4714394u);
r1=LD(u32,4,(4u+r6),4714396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4714399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47efa9;
L47efa4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4714409u,4714404u);r4=p;pc=t;goto out;}
L47efa9:steps+=3;
r0=LD(u32,4,(4u+r6),4714409u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4714415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714416u:goto L47efb0;
case 4714421u:goto L47efb5;
case 4714426u:goto L47efba;
case 4714435u:goto L47efc3;
case 4714440u:goto L47efc8;
case 4714449u:goto L47efd1;
case 4714457u:goto L47efd9;
case 4714464u:goto L47efe0;
case 4714474u:goto L47efea;
case 4714478u:goto L47efee;
case 4714487u:goto L47eff7;
case 4714495u:goto L47efff;
case 4714509u:goto L47f00d;
case 4714548u:goto L47f034;
case 4714553u:goto L47f039;
case 4714592u:goto L47f060;
case 4714604u:goto L47f06c;
case 4714609u:goto L47f071;
case 4714614u:goto L47f076;
case 4714650u:goto L47f09a;
case 4714655u:goto L47f09f;
default:goto out_flags;}
L47efb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4714416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47efba;
L47efb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4714426u,4714421u);r4=p;pc=t;goto out;}
L47efba:steps+=3;
r0=LD(u32,4,(4u+r6),4714426u);
{u32 x=LD(u8,1,(49u+r0),4714429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47efc8;
L47efc3:steps+=1;
{pc=7556434u;goto out_flags;}
L47efc8:steps+=3;
r1=LD(u32,4,(8u+r0),4714440u);
{u32 x=LD(u8,1,(49u+r1),4714443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47efee;
L47efd1:steps+=3;
r0=LD(u32,4,(0u+r1),4714449u);
{u32 x=LD(u8,1,(49u+r0),4714451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47efea;
L47efd9:steps+=1;
r4=(0u+r4);
L47efe0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4714466u);
{u32 x=LD(u8,1,(49u+r0),4714468u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4714464u;goto out_flags;}goto L47efe0;}
L47efea:steps+=2;
ST(u32,4,(4u+r6),r1,4714474u);
{pc=LD(u32,4,r4,4714477u);r4+=4;goto out;}
L47efee:steps+=3;
r0=LD(u32,4,(4u+r0),4714478u);
{u32 x=LD(u8,1,(49u+r0),4714481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f00d;
L47eff7:steps+=3;
r1=LD(u32,4,(4u+r6),4714487u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4714490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f00d;
L47efff:steps+=5;
ST(u32,4,(4u+r6),r0,4714495u);
r2=r0;
r0=LD(u32,4,(4u+r2),4714500u);
{u32 x=LD(u8,1,(49u+r0),4714503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4714487u;goto out_flags;}goto L47eff7;}
L47f00d:steps+=2;
ST(u32,4,(4u+r6),r0,4714509u);
{pc=LD(u32,4,r4,4714512u);r4+=4;goto out;}
L47f034:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4714553u,4714548u);r4=p;pc=t;goto out;}
L47f039:steps+=4;
ST(u32,4,(0u+r7),r6,4714553u);
ST(u32,4,(4u+r7),r3,4714555u);
r0=r7;
{pc=LD(u32,4,r4,4714560u);r4+=4;goto out;}
L47f060:steps+=4;
r0=LD(u32,4,(12u+r4),4714592u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4714599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47f071;
L47f06c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4714604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f076;
L47f071:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4714614u,4714609u);r4=p;pc=t;goto out;}
L47f076:steps+=6;
ST(u32,4,(4u+r3),r7,4714614u);
{u32 x=LD(u32,4,r4,4714617u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4714618u);
r0=r3;
{u32 x=LD(u32,4,r4,4714622u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4714623u);r4+=8;goto out;}
L47f09a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4714655u,4714650u);r4=p;pc=t;goto out;}
L47f09f:steps+=4;
r0=LD(u32,4,(4u+r7),4714655u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4714658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4714664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714672u:goto L47f0b0;
default:goto out_flags;}
L47f0b0:steps+=2;
ST(u32,4,(0u+r0),0u,4714672u);
{pc=LD(u32,4,r4,4714678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714688u:goto L47f0c0;
default:goto out_flags;}
L47f0c0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4714693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714704u:goto L47f0d0;
default:goto out_flags;}
L47f0d0:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4714707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714720u:goto L47f0e0;
default:goto out_flags;}
L47f0e0:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4714725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714736u:goto L47f0f0;
case 4714785u:goto L47f121;
case 4714820u:goto L47f144;
case 4714838u:goto L47f156;
case 4714861u:goto L47f16d;
case 4714872u:goto L47f178;
case 4714881u:goto L47f181;
case 4714886u:goto L47f186;
case 4714895u:goto L47f18f;
case 4714899u:goto L47f193;
case 4714910u:goto L47f19e;
case 4714919u:goto L47f1a7;
case 4714922u:goto L47f1aa;
case 4714934u:goto L47f1b6;
case 4714939u:goto L47f1bb;
case 4714943u:goto L47f1bf;
case 4714947u:goto L47f1c3;
case 4714950u:goto L47f1c6;
case 4714957u:goto L47f1cd;
case 4714963u:goto L47f1d3;
case 4714967u:goto L47f1d7;
case 4714974u:goto L47f1de;
case 4714978u:goto L47f1e2;
case 4714980u:goto L47f1e4;
case 4714988u:goto L47f1ec;
case 4714994u:goto L47f1f2;
case 4715001u:goto L47f1f9;
case 4715008u:goto L47f200;
case 4715017u:goto L47f209;
case 4715030u:goto L47f216;
case 4715034u:goto L47f21a;
case 4715043u:goto L47f223;
case 4715046u:goto L47f226;
case 4715060u:goto L47f234;
case 4715072u:goto L47f240;
case 4715077u:goto L47f245;
case 4715084u:goto L47f24c;
case 4715088u:goto L47f250;
case 4715091u:goto L47f253;
case 4715113u:goto L47f269;
case 4715124u:goto L47f274;
case 4715136u:goto L47f280;
case 4715145u:goto L47f289;
case 4715151u:goto L47f28f;
case 4715160u:goto L47f298;
case 4715175u:goto L47f2a7;
case 4715182u:goto L47f2ae;
case 4715188u:goto L47f2b4;
case 4715195u:goto L47f2bb;
case 4715203u:goto L47f2c3;
case 4715211u:goto L47f2cb;
case 4715226u:goto L47f2da;
case 4715233u:goto L47f2e1;
case 4715256u:goto L47f2f8;
case 4715258u:goto L47f2fa;
case 4715264u:goto L47f300;
case 4715279u:goto L47f30f;
case 4715285u:goto L47f315;
case 4715291u:goto L47f31b;
case 4715299u:goto L47f323;
case 4715306u:goto L47f32a;
case 4715310u:goto L47f32e;
case 4715327u:goto L47f33f;
case 4715329u:goto L47f341;
case 4715336u:goto L47f348;
case 4715352u:goto L47f358;
case 4715358u:goto L47f35e;
case 4715380u:goto L47f374;
case 4715383u:goto L47f377;
case 4715389u:goto L47f37d;
case 4715398u:goto L47f386;
case 4715401u:goto L47f389;
case 4715425u:goto L47f3a1;
case 4715439u:goto L47f3af;
case 4715445u:goto L47f3b5;
default:goto out_flags;}
L47f0f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4714736u);r4=p;}
{u32 x=7833800u,p=r4-4;ST(u32,4,p,x,4714738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4714743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4714753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4714754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714756u);r4=p;}
r0=LD(u32,4,(8474856u),4714757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714764u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4714769u);
r0=LD(u32,4,(116u+r4),4714775u);
{u32 x=LD(u8,1,(49u+r0),4714779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f16d;
L47f121:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4714785u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4714789u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4714798u);
ST(u32,4,(48u+r4),r6,4714806u);
ST(u8,1,(32u+r4),0u,4714810u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4714820u,4714815u);r4=p;pc=t;goto out;}
L47f144:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714824u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4714829u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4714838u,4714833u);r4=p;pc=t;goto out;}
L47f156:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4714838u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714847u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4714848u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4714861u,4714856u);r4=p;pc=t;goto out;}
L47f16d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4714416u,p=r4-4;ST(u32,4,p,4714872u,4714867u);r4=p;pc=t;goto out;}
L47f178:steps+=3;
r0=LD(u32,4,(0u+r5),4714872u);
{u32 x=LD(u8,1,(49u+r0),4714875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f186;
L47f181:steps+=2;
r7=LD(u32,4,(8u+r5),4714881u);
goto L47f19e;
L47f186:steps+=3;
r2=LD(u32,4,(8u+r5),4714886u);
{u32 x=LD(u8,1,(49u+r2),4714889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f193;
L47f18f:steps+=2;
r7=r0;
goto L47f19e;
L47f193:steps+=4;
r1=LD(u32,4,(116u+r4),4714899u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4714905u);
if(!zf)goto L47f209;
L47f19e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4714910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4714914u);
if(!zf)goto L47f1aa;
L47f1a7:steps+=1;
ST(u32,4,(4u+r7),r6,4714919u);
L47f1aa:steps+=4;
r2=LD(u32,4,(104u+r4),4714922u);
r0=LD(u32,4,(4u+r2),4714926u);
{u32 x=LD(u32,4,(4u+r0),4714929u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f1bb;
L47f1b6:steps+=2;
ST(u32,4,(4u+r0),r7,4714934u);
goto L47f1c6;
L47f1bb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4714939u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f1c3;
L47f1bf:steps+=2;
ST(u32,4,(0u+r6),r7,4714943u);
goto L47f1c6;
L47f1c3:steps+=1;
ST(u32,4,(8u+r6),r7,4714947u);
L47f1c6:steps+=3;
r3=LD(u32,4,(4u+r2),4714950u);
{u32 x=LD(u32,4,(0u+r3),4714953u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f1e4;
L47f1cd:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4714957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f1d7;
L47f1d3:steps+=2;
r0=r6;
goto L47f1e2;
L47f1d7:steps+=2;
r0=r7;
{u32 t=4715616u,p=r4-4;ST(u32,4,p,4714974u,4714969u);r4=p;pc=t;goto out;}
L47f1de:steps+=1;
r2=LD(u32,4,(104u+r4),4714974u);
L47f1e2:steps+=1;
ST(u32,4,(0u+r3),r0,4714978u);
L47f1e4:steps+=3;
r3=LD(u32,4,(4u+r2),4714980u);
{u32 x=LD(u32,4,(8u+r3),4714983u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f269;
L47f1ec:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4714988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f1f9;
L47f1f2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4714996u);
goto L47f269;
L47f1f9:steps+=2;
r0=r7;
{u32 t=4716368u,p=r4-4;ST(u32,4,p,4715008u,4715003u);r4=p;pc=t;goto out;}
L47f200:steps+=3;
r2=LD(u32,4,(104u+r4),4715008u);
ST(u32,4,(8u+r3),r0,4715012u);
goto L47f269;
L47f209:steps+=5;
ST(u32,4,(4u+r0),r1,4715017u);
r0=LD(u32,4,(0u+r5),4715020u);
ST(u32,4,(0u+r1),r0,4715023u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4715025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f21a;
L47f216:steps+=2;
r6=r1;
goto L47f234;
L47f21a:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4715034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4715038u);
if(!zf)goto L47f226;
L47f223:steps+=1;
ST(u32,4,(4u+r7),r6,4715043u);
L47f226:steps+=5;
ST(u32,4,(0u+r6),r7,4715046u);
r2=LD(u32,4,(8u+r5),4715048u);
ST(u32,4,(8u+r1),r2,4715051u);
r0=LD(u32,4,(8u+r5),4715054u);
ST(u32,4,(4u+r0),r1,4715057u);
L47f234:steps+=4;
r2=LD(u32,4,(104u+r4),4715060u);
r0=LD(u32,4,(4u+r2),4715064u);
{u32 x=LD(u32,4,(4u+r0),4715067u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f245;
L47f240:steps+=2;
ST(u32,4,(4u+r0),r1,4715072u);
goto L47f253;
L47f245:steps+=3;
r0=LD(u32,4,(4u+r5),4715077u);
{u32 x=LD(u32,4,(0u+r0),4715080u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f250;
L47f24c:steps+=2;
ST(u32,4,(0u+r0),r1,4715084u);
goto L47f253;
L47f250:steps+=1;
ST(u32,4,(8u+r0),r1,4715088u);
L47f253:steps+=7;
r0=LD(u32,4,(4u+r5),4715091u);
ST(u32,4,(4u+r1),r0,4715094u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4715097u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4715100u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4715103u);
r2=LD(u32,4,(104u+r4),4715106u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4715110u);
L47f269:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4715115u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f377;
L47f274:steps+=3;
r0=LD(u32,4,(4u+r2),4715124u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4715127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f374;
L47f280:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4715136u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f374;
L47f289:steps+=3;
r1=LD(u32,4,(0u+r6),4715145u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2fa;
L47f28f:steps+=3;
r1=LD(u32,4,(8u+r6),4715151u);
{u32 x=LD(u8,1,(48u+r1),4715154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2ae;
L47f298:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4715160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715163u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4715166u);
{u32 t=4715536u,p=r4-4;ST(u32,4,p,4715175u,4715170u);r4=p;pc=t;goto out;}
L47f2a7:steps+=2;
r1=LD(u32,4,(8u+r6),4715175u);
r2=LD(u32,4,(104u+r4),4715178u);
L47f2ae:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4715182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f32e;
L47f2b4:steps+=3;
r0=LD(u32,4,(0u+r1),4715188u);
{u32 x=LD(u8,1,(48u+r0),4715190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2c3;
L47f2bb:steps+=3;
r0=LD(u32,4,(8u+r1),4715195u);
{u32 x=LD(u8,1,(48u+r0),4715198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f32a;
L47f2c3:steps+=3;
r0=LD(u32,4,(8u+r1),4715203u);
{u32 x=LD(u8,1,(48u+r0),4715206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2e1;
L47f2cb:steps+=5;
r0=LD(u32,4,(0u+r1),4715211u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4715213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715216u);r4=p;}
ST(u8,1,(48u+r1),0u,4715217u);
{u32 t=4715664u,p=r4-4;ST(u32,4,p,4715226u,4715221u);r4=p;pc=t;goto out;}
L47f2da:steps+=2;
r1=LD(u32,4,(8u+r6),4715226u);
r2=LD(u32,4,(104u+r4),4715229u);
L47f2e1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4715233u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4715236u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4715239u);
r1=LD(u32,4,(8u+r1),4715242u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4715245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715248u);r4=p;}
r1=r6;
{u32 t=4715536u,p=r4-4;ST(u32,4,p,4715256u,4715251u);r4=p;pc=t;goto out;}
L47f2f8:steps+=1;
goto L47f374;
L47f2fa:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4715258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f315;
L47f300:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4715264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715267u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4715270u);
{u32 t=4715664u,p=r4-4;ST(u32,4,p,4715279u,4715274u);r4=p;pc=t;goto out;}
L47f30f:steps+=2;
r1=LD(u32,4,(0u+r6),4715279u);
r2=LD(u32,4,(104u+r4),4715281u);
L47f315:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4715285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f32e;
L47f31b:steps+=3;
r0=LD(u32,4,(8u+r1),4715291u);
{u32 x=LD(u8,1,(48u+r0),4715294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f341;
L47f323:steps+=3;
r0=LD(u32,4,(0u+r1),4715299u);
{u32 x=LD(u8,1,(48u+r0),4715301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f341;
L47f32a:steps+=1;
ST(u8,1,(48u+r1),0u,4715306u);
L47f32e:steps+=5;
r1=LD(u32,4,(4u+r2),4715310u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4715315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4715318u);
if(!zf){if(steps>=X->end){pc=4715136u;goto out_flags;}goto L47f280;}
L47f33f:steps+=1;
goto L47f374;
L47f341:steps+=3;
r0=LD(u32,4,(0u+r1),4715329u);
{u32 x=LD(u8,1,(48u+r0),4715331u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f35e;
L47f348:steps+=5;
r0=LD(u32,4,(8u+r1),4715336u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4715339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715342u);r4=p;}
ST(u8,1,(48u+r1),0u,4715343u);
{u32 t=4715536u,p=r4-4;ST(u32,4,p,4715352u,4715347u);r4=p;pc=t;goto out;}
L47f358:steps+=2;
r1=LD(u32,4,(0u+r6),4715352u);
r2=LD(u32,4,(104u+r4),4715354u);
L47f35e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4715358u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4715361u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4715364u);
r1=LD(u32,4,(0u+r1),4715367u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4715369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715372u);r4=p;}
r1=r6;
{u32 t=4715664u,p=r4-4;ST(u32,4,p,4715380u,4715375u);r4=p;pc=t;goto out;}
L47f374:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4715380u);
L47f377:steps+=2;
{u32 x=LD(u32,4,(44u+r5),4715383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47f389;
L47f37d:steps+=3;
r2=LD(u32,4,(24u+r5),4715389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4715398u,4715393u);r4=p;pc=t;goto out;}
L47f386:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f389:steps+=5;
ST(u32,4,(44u+r5),15u,4715401u);
ST(u32,4,(40u+r5),0u,4715408u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715415u);r4=p;}
ST(u8,1,(24u+r5),0u,4715416u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4715425u,4715420u);r4=p;pc=t;goto out;}
L47f3a1:steps+=5;
r1=LD(u32,4,(108u+r4),4715425u);
r0=LD(u32,4,(8u+r1),4715429u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47f3b5;
L47f3af:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4715442u);
L47f3b5:steps+=14;
r0=LD(u32,4,(108u+r4),4715445u);
r1=LD(u32,4,(112u+r4),4715449u);
r2=LD(u32,4,(116u+r4),4715453u);
ST(u32,4,(0u+r0),r1,4715457u);
ST(u32,4,(4u+r0),r2,4715459u);
r1=LD(u32,4,(88u+r4),4715462u);
ST(u32,4,(0u+X->fs),r1,4715466u);
{u32 x=LD(u32,4,r4,4715473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4715474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4715475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4715476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4715477u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4715481u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715536u:goto L47f410;
case 4715552u:goto L47f420;
case 4715555u:goto L47f423;
case 4715573u:goto L47f435;
case 4715584u:goto L47f440;
case 4715591u:goto L47f447;
case 4715601u:goto L47f451;
default:goto out_flags;}
L47f410:steps+=6;
r0=LD(u32,4,(8u+r1),4715536u);
r2=LD(u32,4,(0u+r0),4715539u);
ST(u32,4,(8u+r1),r2,4715541u);
r2=LD(u32,4,(0u+r0),4715544u);
{u32 x=LD(u8,1,(49u+r2),4715546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f423;
L47f420:steps+=1;
ST(u32,4,(4u+r2),r1,4715552u);
L47f423:steps+=6;
r2=LD(u32,4,(4u+r1),4715555u);
ST(u32,4,(4u+r0),r2,4715558u);
r2=LD(u32,4,(4u+r4),4715561u);
r2=LD(u32,4,(4u+r2),4715565u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4715568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f440;
L47f435:steps+=4;
ST(u32,4,(4u+r2),r0,4715573u);
ST(u32,4,(0u+r0),r1,4715576u);
ST(u32,4,(4u+r1),r0,4715578u);
{pc=LD(u32,4,r4,4715581u);r4+=8;goto out;}
L47f440:steps+=3;
r2=LD(u32,4,(4u+r1),4715584u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4715587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f451;
L47f447:steps+=4;
ST(u32,4,(0u+r2),r0,4715591u);
ST(u32,4,(0u+r0),r1,4715593u);
ST(u32,4,(4u+r1),r0,4715595u);
{pc=LD(u32,4,r4,4715598u);r4+=8;goto out;}
L47f451:steps+=4;
ST(u32,4,(8u+r2),r0,4715601u);
ST(u32,4,(0u+r0),r1,4715604u);
ST(u32,4,(4u+r1),r0,4715606u);
{pc=LD(u32,4,r4,4715609u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715616u:goto L47f460;
case 4715624u:goto L47f468;
case 4715634u:goto L47f472;
default:goto out_flags;}
L47f460:steps+=3;
r1=LD(u32,4,(0u+r0),4715616u);
{u32 x=LD(u8,1,(49u+r1),4715618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f472;
L47f468:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4715626u);
{u32 x=LD(u8,1,(49u+r1),4715628u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4715624u;goto out_flags;}goto L47f468;}
L47f472:steps+=1;
{pc=LD(u32,4,r4,4715634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715648u:goto L47f480;
default:goto out_flags;}
L47f480:steps+=3;
r0=LD(u32,4,(4u+r0),4715648u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4715654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715664u:goto L47f490;
case 4715680u:goto L47f4a0;
case 4715683u:goto L47f4a3;
case 4715701u:goto L47f4b5;
case 4715713u:goto L47f4c1;
case 4715721u:goto L47f4c9;
case 4715733u:goto L47f4d5;
default:goto out_flags;}
L47f490:steps+=6;
r0=LD(u32,4,(0u+r1),4715664u);
r2=LD(u32,4,(8u+r0),4715666u);
ST(u32,4,(0u+r1),r2,4715669u);
r2=LD(u32,4,(8u+r0),4715671u);
{u32 x=LD(u8,1,(49u+r2),4715674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f4a3;
L47f4a0:steps+=1;
ST(u32,4,(4u+r2),r1,4715680u);
L47f4a3:steps+=6;
r2=LD(u32,4,(4u+r1),4715683u);
ST(u32,4,(4u+r0),r2,4715686u);
r2=LD(u32,4,(4u+r4),4715689u);
r2=LD(u32,4,(4u+r2),4715693u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4715696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f4c1;
L47f4b5:steps+=4;
ST(u32,4,(4u+r2),r0,4715701u);
ST(u32,4,(8u+r0),r1,4715704u);
ST(u32,4,(4u+r1),r0,4715707u);
{pc=LD(u32,4,r4,4715710u);r4+=8;goto out;}
L47f4c1:steps+=3;
r2=LD(u32,4,(4u+r1),4715713u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4715716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f4d5;
L47f4c9:steps+=4;
ST(u32,4,(8u+r2),r0,4715721u);
ST(u32,4,(8u+r0),r1,4715724u);
ST(u32,4,(4u+r1),r0,4715727u);
{pc=LD(u32,4,r4,4715730u);r4+=8;goto out;}
L47f4d5:steps+=4;
ST(u32,4,(0u+r2),r0,4715733u);
ST(u32,4,(8u+r0),r1,4715735u);
ST(u32,4,(4u+r1),r0,4715738u);
{pc=LD(u32,4,r4,4715741u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715744u:goto L47f4e0;
case 4715754u:goto L47f4ea;
case 4715758u:goto L47f4ee;
case 4715764u:goto L47f4f4;
case 4715771u:goto L47f4fb;
case 4715777u:goto L47f501;
case 4715784u:goto L47f508;
case 4715790u:goto L47f50e;
default:goto out_flags;}
L47f4e0:steps+=2;
r1=1u;
{u32 t=4717136u,p=r4-4;ST(u32,4,p,4715754u,4715749u);r4=p;pc=t;goto out;}
L47f4ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f4f4;
L47f4ee:steps+=1;
ST(u32,4,(0u+r0),0u,4715758u);
L47f4f4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f501;
L47f4fb:steps+=1;
ST(u32,4,(0u+r1),0u,4715771u);
L47f501:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f50e;
L47f508:steps+=1;
ST(u32,4,(0u+r1),0u,4715784u);
L47f50e:steps+=3;
ST(u8,1,(48u+r0),1u,4715790u);
ST(u8,1,(49u+r0),0u,4715794u);
{pc=LD(u32,4,r4,4715798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715808u:goto L47f520;
case 4715863u:goto L47f557;
case 4715887u:goto L47f56f;
case 4715943u:goto L47f5a7;
case 4715949u:goto L47f5ad;
case 4715971u:goto L47f5c3;
case 4715980u:goto L47f5cc;
case 4715992u:goto L47f5d8;
default:goto out_flags;}
L47f520:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715811u);r4=p;}
{u32 x=7810065u,p=r4-4;ST(u32,4,p,x,4715813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4715818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715824u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4715829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715830u);r4=p;}
r0=LD(u32,4,(8474856u),4715831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4715842u);
ST(u32,4,(4294967280u+r5),r4,4715848u);
r7=r1;
r1=1u;
{u32 t=4717136u,p=r4-4;ST(u32,4,p,4715863u,4715858u);r4=p;pc=t;goto out;}
L47f557:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4715867u);
ST(u32,4,(4294967276u+r5),r6,4715870u);
ST(u32,4,(4294967272u+r5),r6,4715873u);
ST(u32,4,(4294967268u+r5),r6,4715876u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4715881u);
if(zf)goto L47f5ad;
L47f56f:steps+=19;
r0=LD(u32,4,(8u+r5),4715887u);
r1=LD(u32,4,(12u+r5),4715890u);
r2=LD(u32,4,(16u+r5),4715893u);
ST(u32,4,(4u+r6),r1,4715896u);
ST(u32,4,(0u+r6),r0,4715899u);
ST(u32,4,(8u+r6),r2,4715901u);
r0=LD(u32,4,(0u+r7),4715904u);
ST(u32,4,(12u+r6),r0,4715906u);
r1=LD(u32,4,(4u+r7),4715909u);
ST(u32,4,(16u+r6),r1,4715912u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715915u);r4=p;}
r1=(20u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715920u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4715924u);
ST(u32,4,(20u+r1),r3,4715931u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715934u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4715935u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4715943u,4715938u);r4=p;pc=t;goto out;}
L47f5a7:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),4715943u);
ST(u8,1,(49u+r6),((r3>>0)&255u),4715946u);
L47f5ad:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4715951u);
ST(u32,4,(0u+X->fs),r1,4715954u);
{u32 x=LD(u32,4,r4,4715961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4715962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4715963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4715964u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4715967u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4715968u);r4+=16;goto out;}
L47f5c3:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4715971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4715980u,4715975u);r4=p;pc=t;goto out;}
L47f5cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715986u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4715992u,4715987u);r4=p;pc=t;goto out;}
L47f5d8:steps+=1;
X->fpc=4715992u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716048u:goto L47f610;
case 4716090u:goto L47f63a;
case 4716111u:goto L47f64f;
case 4716116u:goto L47f654;
case 4716121u:goto L47f659;
case 4716164u:goto L47f684;
case 4716169u:goto L47f689;
case 4716202u:goto L47f6aa;
case 4716207u:goto L47f6af;
default:goto out_flags;}
L47f610:steps+=3;
ST(u32,4,(0u+r0),0u,4716048u);
ST(u32,4,(4u+r0),0u,4716054u);
{pc=LD(u32,4,r4,4716061u);r4+=4;goto out;}
L47f63a:steps+=9;
r0=LD(u32,4,(4u+r6),4716090u);
r1=LD(u32,4,(0u+r6),4716093u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716095u);r4=p;}
r7=LD(u32,4,(8u+r4),4716096u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4716106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47f654;
L47f64f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4716111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f659;
L47f654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4716121u,4716116u);r4=p;pc=t;goto out;}
L47f659:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4716121u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4716121u);}
r0=r6;
{u32 x=LD(u32,4,r4,4716126u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4716127u);r4+=8;goto out;}
L47f684:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4716169u,4716164u);r4=p;pc=t;goto out;}
L47f689:steps+=4;
ST(u32,4,(0u+r7),r6,4716169u);
ST(u32,4,(4u+r7),r3,4716171u);
r0=r7;
{pc=LD(u32,4,r4,4716176u);r4+=4;goto out;}
L47f6aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4716207u,4716202u);r4=p;pc=t;goto out;}
L47f6af:steps+=4;
r0=LD(u32,4,(4u+r7),4716207u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4716210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4716216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716224u:goto L47f6c0;
default:goto out_flags;}
L47f6c0:steps+=8;
r2=LD(u32,4,(0u+r1),4716224u);
ST(u32,4,(0u+r0),r2,4716226u);
r1=LD(u32,4,(4u+r1),4716228u);
r2=LD(u32,4,(4u+r4),4716231u);
ST(u32,4,(4u+r0),r1,4716235u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4716238u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4716240u);
{pc=LD(u32,4,r4,4716243u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716256u:goto L47f6e0;
default:goto out_flags;}
L47f6e0:steps+=2;
ST(u32,4,(0u+r0),0u,4716256u);
{pc=LD(u32,4,r4,4716262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716272u:goto L47f6f0;
case 4716291u:goto L47f703;
case 4716302u:goto L47f70e;
case 4716310u:goto L47f716;
case 4716319u:goto L47f71f;
case 4716322u:goto L47f722;
case 4716341u:goto L47f735;
case 4716351u:goto L47f73f;
default:goto out_flags;}
L47f6f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4716272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4716273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716274u);r4=p;}
r6=LD(u32,4,(16u+r4),4716275u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),4716281u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716284u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L47f73f;
L47f703:steps+=4;
r0=LD(u32,4,(8u+r7),4716291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716294u);r4=p;}
r1=r5;
{u32 t=4716272u,p=r4-4;ST(u32,4,p,4716302u,4716297u);r4=p;pc=t;goto out;}
L47f70e:steps+=3;
{u32 x=LD(u32,4,(44u+r6),4716302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4716306u);
if(cf)goto L47f722;
L47f716:steps+=3;
r1=LD(u32,4,(24u+r6),4716310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4716313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4716319u,4716314u);r4=p;pc=t;goto out;}
L47f71f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f722:steps+=5;
ST(u32,4,(44u+r6),15u,4716322u);
ST(u32,4,(40u+r6),r3,4716329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716332u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),4716333u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4716341u,4716336u);r4=p;pc=t;goto out;}
L47f735:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),4716344u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4716291u;goto out_flags;}goto L47f703;}
L47f73f:steps+=5;
{u32 x=LD(u32,4,r4,4716351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4716352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4716353u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4716354u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4716355u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716368u:goto L47f750;
case 4716377u:goto L47f759;
case 4716384u:goto L47f760;
case 4716395u:goto L47f76b;
default:goto out_flags;}
L47f750:steps+=3;
r1=LD(u32,4,(8u+r0),4716368u);
{u32 x=LD(u8,1,(49u+r1),4716371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f76b;
L47f759:steps+=1;
r4=(0u+r4);
L47f760:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4716386u);
{u32 x=LD(u8,1,(49u+r1),4716389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4716384u;goto out_flags;}goto L47f760;}
L47f76b:steps+=1;
{pc=LD(u32,4,r4,4716395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716416u:goto L47f780;
default:goto out_flags;}
L47f780:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4716421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716432u:goto L47f790;
case 4716466u:goto L47f7b2;
case 4716504u:goto L47f7d8;
default:goto out_flags;}
L47f790:steps+=2;
r1=1u;
{pc=4717136u;goto out_flags;}
L47f7b2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4716468u);
ST(u32,4,(40u+r6),r0,4716475u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4716478u);
{pc=LD(u32,4,r4,4716481u);r4+=4;goto out;}
L47f7d8:steps+=1;
{pc=LD(u32,4,r4,4716504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716512u:goto L47f7e0;
case 4716517u:goto L47f7e5;
case 4716522u:goto L47f7ea;
case 4716531u:goto L47f7f3;
case 4716543u:goto L47f7ff;
case 4716548u:goto L47f804;
case 4716556u:goto L47f80c;
case 4716565u:goto L47f815;
case 4716576u:goto L47f820;
case 4716580u:goto L47f824;
case 4716589u:goto L47f82d;
case 4716592u:goto L47f830;
case 4716599u:goto L47f837;
case 4716613u:goto L47f845;
case 4716622u:goto L47f84e;
case 4716627u:goto L47f853;
case 4716630u:goto L47f856;
case 4716650u:goto L47f86a;
case 4716671u:goto L47f87f;
case 4716676u:goto L47f884;
case 4716681u:goto L47f889;
case 4716853u:goto L47f935;
case 4716867u:goto L47f943;
case 4716868u:goto L47f944;
default:goto out_flags;}
L47f7e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4716512u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f7ea;
L47f7e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4716522u,4716517u);r4=p;pc=t;goto out;}
L47f7ea:steps+=3;
r0=LD(u32,4,(4u+r6),4716522u);
{u32 x=LD(u8,1,(49u+r0),4716525u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f804;
L47f7f3:steps+=4;
r0=LD(u32,4,(8u+r0),4716531u);
ST(u32,4,(4u+r6),r0,4716534u);
{u32 x=LD(u8,1,(49u+r0),4716537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f856;
L47f7ff:steps+=1;
{pc=7556434u;goto out_flags;}
L47f804:steps+=3;
r1=LD(u32,4,(0u+r0),4716548u);
{u32 x=LD(u8,1,(49u+r1),4716550u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f824;
L47f80c:steps+=3;
r0=LD(u32,4,(8u+r1),4716556u);
{u32 x=LD(u8,1,(49u+r0),4716559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f820;
L47f815:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4716567u);
{u32 x=LD(u8,1,(49u+r0),4716570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4716565u;goto out_flags;}goto L47f815;}
L47f820:steps+=2;
ST(u32,4,(4u+r6),r1,4716576u);
{pc=LD(u32,4,r4,4716579u);r4+=4;goto out;}
L47f824:steps+=3;
r0=LD(u32,4,(4u+r0),4716580u);
{u32 x=LD(u8,1,(49u+r0),4716583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f845;
L47f82d:steps+=1;
r1=(0u+r1);
L47f830:steps+=3;
r1=LD(u32,4,(4u+r6),4716592u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4716595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f845;
L47f837:steps+=5;
ST(u32,4,(4u+r6),r0,4716599u);
r2=r0;
r0=LD(u32,4,(4u+r2),4716604u);
{u32 x=LD(u8,1,(49u+r0),4716607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4716592u;goto out_flags;}goto L47f830;}
L47f845:steps+=3;
r1=LD(u32,4,(4u+r6),4716613u);
{u32 x=LD(u8,1,(49u+r1),4716616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f853;
L47f84e:steps+=1;
{pc=7556434u;goto out_flags;}
L47f853:steps+=1;
ST(u32,4,(4u+r6),r0,4716627u);
L47f856:steps+=1;
{pc=LD(u32,4,r4,4716630u);r4+=4;goto out;}
L47f86a:steps+=9;
r0=LD(u32,4,(4u+r6),4716650u);
r1=LD(u32,4,(0u+r6),4716653u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716655u);r4=p;}
r7=LD(u32,4,(8u+r4),4716656u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4716666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47f884;
L47f87f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4716671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f889;
L47f884:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4716681u,4716676u);r4=p;pc=t;goto out;}
L47f889:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4716681u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4716681u);}
r0=r6;
{u32 x=LD(u32,4,r4,4716686u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4716687u);r4+=8;goto out;}
L47f935:steps+=6;
r6=LD(u32,4,(0u+r2),4716853u);
ST(u32,4,(0u+r1),r6,4716855u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4716853u;goto out_flags;}goto L47f935;}
L47f943:steps+=1;
{u32 x=LD(u32,4,r4,4716867u);r4+=4;r6=x;}
L47f944:steps+=1;
{pc=LD(u32,4,r4,4716868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716896u:goto L47f960;
case 4716914u:goto L47f972;
case 4716923u:goto L47f97b;
case 4716926u:goto L47f97e;
case 4716950u:goto L47f996;
case 4716959u:goto L47f99f;
default:goto out_flags;}
L47f960:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716908u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L47f97e;
L47f972:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4716915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716916u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4716917u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4716923u,4716918u);r4=p;pc=t;goto out;}
L47f97b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f97e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4716928u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4716929u);r4+=4;goto out;}
L47f996:steps+=4;
ST(u32,4,(0u+r0),r2,4716950u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4716950u;goto out_flags;}goto L47f996;}
L47f99f:steps+=1;
{pc=LD(u32,4,r4,4716959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716960u:goto L47f9a0;
case 4716981u:goto L47f9b5;
case 4716990u:goto L47f9be;
case 4716993u:goto L47f9c1;
default:goto out_flags;}
L47f9a0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716976u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L47f9c1;
L47f9b5:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4716981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4716983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716984u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4716990u,4716985u);r4=p;pc=t;goto out;}
L47f9be:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f9c1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4716995u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4716996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47f9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717008u:goto L47f9d0;
case 4717023u:goto L47f9df;
case 4717044u:goto L47f9f4;
case 4717067u:goto L47fa0b;
case 4717080u:goto L47fa18;
default:goto out_flags;}
L47f9d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4717013u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4717013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47fa0b;
L47f9df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717026u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4717031u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4717044u,4717039u);r4=p;pc=t;goto out;}
L47f9f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4717044u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717053u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4717054u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4717067u,4717062u);r4=p;pc=t;goto out;}
L47fa0b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4717074u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4717080u,4717075u);r4=p;pc=t;goto out;}
L47fa18:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4717086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717136u:goto L47fa50;
case 4717151u:goto L47fa5f;
case 4717172u:goto L47fa74;
case 4717195u:goto L47fa8b;
case 4717204u:goto L47fa94;
case 4717234u:goto L47fab2;
case 4717272u:goto L47fad8;
case 4717298u:goto L47faf2;
case 4717346u:goto L47fb22;
default:goto out_flags;}
L47fa50:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4717141u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4717141u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47fa8b;
L47fa5f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717154u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4717159u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4717172u,4717167u);r4=p;pc=t;goto out;}
L47fa74:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4717172u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717181u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4717182u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4717195u,4717190u);r4=p;pc=t;goto out;}
L47fa8b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717198u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4717204u,4717199u);r4=p;pc=t;goto out;}
L47fa94:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4717210u);r4+=4;goto out;}
L47fab2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4717236u);
ST(u32,4,(40u+r6),r0,4717243u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4717246u);
{pc=LD(u32,4,r4,4717249u);r4+=4;goto out;}
L47fad8:steps+=1;
{pc=LD(u32,4,r4,4717272u);r4+=4;goto out;}
L47faf2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),r0,4717300u);
ST(u32,4,(44u+r6),15u,4717303u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4717310u);
r0=r6;
{pc=LD(u32,4,r4,4717315u);r4+=4;goto out;}
L47fb22:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4717348u);
ST(u32,4,(40u+r6),r0,4717355u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4717358u);
{pc=LD(u32,4,r4,4717361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717376u:goto L47fb40;
case 4717397u:goto L47fb55;
case 4717411u:goto L47fb63;
case 4717412u:goto L47fb64;
case 4717470u:goto L47fb9e;
default:goto out_flags;}
L47fb40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717376u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4717377u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4717381u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4717382u);r4+=4;goto out;}
L47fb55:steps+=6;
r6=LD(u32,4,(0u+r2),4717397u);
ST(u32,4,(0u+r1),r6,4717399u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4717397u;goto out_flags;}goto L47fb55;}
L47fb63:steps+=1;
{u32 x=LD(u32,4,r4,4717411u);r4+=4;r6=x;}
L47fb64:steps+=1;
{pc=LD(u32,4,r4,4717412u);r4+=4;goto out;}
L47fb9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4717472u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4717473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717488u:goto L47fbb0;
case 4717510u:goto L47fbc6;
case 4717519u:goto L47fbcf;
default:goto out_flags;}
L47fbb0:steps+=2;
r0=LD(u32,4,(0u+r0),4717488u);
{pc=LD(u32,4,r4,4717490u);r4+=4;goto out;}
L47fbc6:steps+=4;
ST(u32,4,(0u+r0),r1,4717510u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4717510u;goto out_flags;}goto L47fbc6;}
L47fbcf:steps+=1;
{pc=LD(u32,4,r4,4717519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717536u:goto L47fbe0;
case 4717585u:goto L47fc11;
case 4717605u:goto L47fc25;
case 4717619u:goto L47fc33;
case 4717620u:goto L47fc34;
case 4717662u:goto L47fc5e;
default:goto out_flags;}
L47fbe0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717536u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4717537u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4717541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4717542u);r4+=4;goto out;}
L47fc11:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4717587u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4717588u);r4+=4;goto out;}
L47fc25:steps+=6;
r6=LD(u32,4,(0u+r2),4717605u);
ST(u32,4,(0u+r1),r6,4717607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4717605u;goto out_flags;}goto L47fc25;}
L47fc33:steps+=1;
{u32 x=LD(u32,4,r4,4717619u);r4+=4;r6=x;}
L47fc34:steps+=1;
{pc=LD(u32,4,r4,4717620u);r4+=4;goto out;}
L47fc5e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4717664u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4717665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717680u:goto L47fc70;
case 4717749u:goto L47fcb5;
case 4717763u:goto L47fcc3;
case 4717764u:goto L47fcc4;
case 4717806u:goto L47fcee;
case 4717829u:goto L47fd05;
case 4717843u:goto L47fd13;
case 4717844u:goto L47fd14;
default:goto out_flags;}
L47fc70:steps+=2;
r0=LD(u32,4,(0u+r0),4717680u);
{pc=LD(u32,4,r4,4717682u);r4+=4;goto out;}
L47fcb5:steps+=6;
r6=LD(u32,4,(0u+r2),4717749u);
ST(u32,4,(0u+r1),r6,4717751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4717749u;goto out_flags;}goto L47fcb5;}
L47fcc3:steps+=1;
{u32 x=LD(u32,4,r4,4717763u);r4+=4;r6=x;}
L47fcc4:steps+=1;
{pc=LD(u32,4,r4,4717764u);r4+=4;goto out;}
L47fcee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4717808u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4717809u);r4+=4;goto out;}
L47fd05:steps+=6;
r6=LD(u32,4,(0u+r2),4717829u);
ST(u32,4,(0u+r1),r6,4717831u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4717829u;goto out_flags;}goto L47fd05;}
L47fd13:steps+=1;
{u32 x=LD(u32,4,r4,4717843u);r4+=4;r6=x;}
L47fd14:steps+=1;
{pc=LD(u32,4,r4,4717844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717888u:goto L47fd40;
case 4717984u:goto L47fda0;
case 4718018u:goto L47fdc2;
case 4718053u:goto L47fde5;
case 4718085u:goto L47fe05;
case 4718096u:goto L47fe10;
case 4718106u:goto L47fe1a;
case 4718109u:goto L47fe1d;
case 4718127u:goto L47fe2f;
case 4718137u:goto L47fe39;
case 4718140u:goto L47fe3c;
case 4718158u:goto L47fe4e;
case 4718168u:goto L47fe58;
case 4718171u:goto L47fe5b;
case 4718222u:goto L47fe8e;
case 4718231u:goto L47fe97;
case 4718240u:goto L47fea0;
case 4718249u:goto L47fea9;
case 4718258u:goto L47feb2;
case 4718265u:goto L47feb9;
case 4718277u:goto L47fec5;
case 4718317u:goto L47feed;
case 4718369u:goto L47ff21;
case 4718417u:goto L47ff51;
case 4718439u:goto L47ff67;
case 4718444u:goto L47ff6c;
case 4718470u:goto L47ff86;
case 4718479u:goto L47ff8f;
case 4718495u:goto L47ff9f;
case 4718563u:goto L47ffe3;
case 4718567u:goto L47ffe7;
case 4718575u:goto L47ffef;
case 4718583u:goto L47fff7;
case 4718588u:goto L47fffc;
case 4718599u:goto L480007;
case 4718624u:goto L480020;
case 4718629u:goto L480025;
case 4718712u:goto L480078;
case 4718750u:goto L48009e;
case 4718781u:goto L4800bd;
case 4718793u:goto L4800c9;
case 4718806u:goto L4800d6;
case 4718820u:goto L4800e4;
case 4718834u:goto L4800f2;
case 4718847u:goto L4800ff;
case 4718861u:goto L48010d;
case 4718939u:goto L48015b;
case 4718969u:goto L480179;
case 4718979u:goto L480183;
case 4718989u:goto L48018d;
case 4718992u:goto L480190;
case 4719026u:goto L4801b2;
default:goto out_flags;}
L47fd40:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4717888u);r4=p;}
{u32 x=7945096u,p=r4-4;ST(u32,4,p,x,4717890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4717895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717901u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4717908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(244u+r4),r0,4717915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4717922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4717923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4717924u);r4=p;}
r0=LD(u32,4,(8474856u),4717925u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717932u);r4=p;}
r0=(268u+r4);
ST(u32,4,(0u+X->fs),r0,4717940u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4717948u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4717954u);r4=p;}
r1=(96u+r4);
ST(u32,4,(124u+r4),r6,4717963u);
ST(u32,4,(120u+r4),r7,4717967u);
ST(u32,4,(116u+r4),r3,4717971u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4717975u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4717984u,4717979u);r4=p;pc=t;goto out;}
L47fda0:steps+=8;
ST(u32,4,(276u+r4),r3,4717984u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4717991u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4717992u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r7,4718001u);
ST(u32,4,(88u+r4),r3,4718005u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4718009u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718018u,4718013u);r4=p;pc=t;goto out;}
L47fdc2:steps+=8;
ST(u8,1,(276u+r4),1u,4718018u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718026u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4718027u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r7,4718036u);
ST(u32,4,(60u+r4),r3,4718040u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4718044u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718053u,4718048u);r4=p;pc=t;goto out;}
L47fde5:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718053u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718058u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718063u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718068u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4718069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4718071u);r4=p;}
ST(u8,1,(300u+r4),2u,4718072u);
{u32 t=4975984u,p=r4-4;ST(u32,4,p,4718085u,4718080u);r4=p;pc=t;goto out;}
L47fe05:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(56u+r4),4718090u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47fe1d;
L47fe10:steps+=3;
r0=LD(u32,4,(36u+r4),4718096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4718106u,4718101u);r4=p;pc=t;goto out;}
L47fe1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47fe1d:steps+=5;
ST(u32,4,(56u+r4),r7,4718109u);
ST(u32,4,(52u+r4),r3,4718113u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4718117u);
{u32 x=LD(u32,4,(84u+r4),4718121u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47fe3c;
L47fe2f:steps+=3;
r1=LD(u32,4,(64u+r4),4718127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4718137u,4718132u);r4=p;pc=t;goto out;}
L47fe39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47fe3c:steps+=5;
ST(u32,4,(84u+r4),r7,4718140u);
ST(u32,4,(80u+r4),r3,4718144u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4718148u);
{u32 x=LD(u32,4,(112u+r4),4718152u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47fe5b;
L47fe4e:steps+=3;
r2=LD(u32,4,(92u+r4),4718158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4718168u,4718163u);r4=p;pc=t;goto out;}
L47fe58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47fe5b:steps+=8;
ST(u32,4,(0u+r6),8061556u,4718171u);
ST(u32,4,(136u+r6),8061896u,4718177u);
ST(u32,4,(144u+r4),r7,4718187u);
ST(u32,4,(140u+r4),r3,4718194u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4718201u);
{u32 x=LD(u8,1,(292u+r4),4718205u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(276u+r4),7u,4718212u);
if(zf)goto L47fea0;
L47fe8e:steps+=2;
{u32 x=LD(u8,1,(284u+r4),4718222u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47feb2;
L47fe97:steps+=3;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4718231u);r4=p;}
{u32 x=8061028u,p=r4-4;ST(u32,4,p,x,4718233u);r4=p;}
goto L47feb9;
L47fea0:steps+=2;
{u32 x=LD(u8,1,(284u+r4),4718240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47feb2;
L47fea9:steps+=3;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4718249u);r4=p;}
{u32 x=8061044u,p=r4-4;ST(u32,4,p,x,4718251u);r4=p;}
goto L47feb9;
L47feb2:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4718258u);r4=p;}
{u32 x=8061064u,p=r4-4;ST(u32,4,p,x,4718260u);r4=p;}
L47feb9:steps+=2;
r1=(128u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718277u,4718272u);r4=p;pc=t;goto out;}
L47fec5:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4718277u);r4=p;}
{u32 x=8061076u,p=r4-4;ST(u32,4,p,x,4718279u);r4=p;}
r1=(156u+r4);
ST(u32,4,(180u+r4),r7,4718291u);
ST(u32,4,(176u+r4),r3,4718298u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4718305u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718317u,4718312u);r4=p;pc=t;goto out;}
L47feed:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4718317u);r4=p;}
ST(u8,1,(280u+r4),8u,4718319u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718327u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718335u);r4=p;}
r1=(188u+r4);
ST(u32,4,(212u+r4),r7,4718343u);
ST(u32,4,(208u+r4),r3,4718350u);
ST(u8,1,(192u+r4),((r3>>0)&255u),4718357u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4718369u,4718364u);r4=p;pc=t;goto out;}
L47ff21:steps+=8;
ST(u8,1,(276u+r4),9u,4718369u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4718377u);r4=p;}
{u32 x=8061084u,p=r4-4;ST(u32,4,p,x,4718379u);r4=p;}
r1=(212u+r4);
ST(u32,4,(236u+r4),r7,4718391u);
ST(u32,4,(232u+r4),r3,4718398u);
ST(u8,1,(216u+r4),((r3>>0)&255u),4718405u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718417u,4718412u);r4=p;pc=t;goto out;}
L47ff51:steps+=4;
{u32 x=LD(u8,1,(284u+r4),4718417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(276u+r4),10u,4718424u);
r5=8061100u;
if(!zf)goto L47ff6c;
L47ff67:steps+=1;
r5=8061116u;
L47ff6c:steps+=5;
r0=r5;
ST(u32,4,(256u+r4),r7,4718446u);
ST(u32,4,(252u+r4),r3,4718453u);
ST(u8,1,(236u+r4),((r3>>0)&255u),4718460u);
r7=(1u+r0);
L47ff86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4718470u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4718470u;goto out_flags;}goto L47ff86;}
L47ff8f:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4718482u);r4=p;}
r1=(240u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4718495u,4718490u);r4=p;pc=t;goto out;}
L47ff9f:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(284u+r4),4718495u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r4),4718502u)))<<0)&255u);
ST(u8,1,(276u+r4),11u,4718509u);
r0=LD(u32,4,(8546708u),4718517u);
ST(u8,1,(376u+r6),((r1>>0)&255u),4718522u);
ST(u8,1,(377u+r6),((r2>>0)&255u),4718528u);
r1=LD(u32,4,(2376u+r0),4718534u);
ST(u32,4,(24u+r4),r0,4718540u);
r5=140u;
ST(u32,4,(20u+r4),80u,4718549u);
ST(u32,4,(28u+r4),r1,4718557u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47ffe3:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47fff7;
L47ffe7:steps+=2;
{u32 x=LD(u8,1,(231u+r1),4718567u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47fff7;
L47ffef:steps+=2;
{u32 x=LD(u8,1,(2415u+r0),4718575u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480007;
L47fff7:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480007;
L47fffc:steps+=2;
ST(u32,4,(368u+r6),r3,4718588u);
goto L4800bd;
L480007:steps+=7;
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(148u+r4+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718615u);r4=p;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4718623u);r4=p;}
L480020:steps+=1;
{u32 t=4973616u,p=r4-4;ST(u32,4,p,4718629u,4718624u);r4=p;pc=t;goto out;}
L480025:steps+=15;
ST(u32,4,(360u+r6+(r7<<2)),r0,4718629u);
ST(u8,1,(380u+r0),((r3>>0)&255u),4718636u);
r2=LD(u32,4,(360u+r6+(r7<<2)),4718642u);
ST(u8,1,(382u+r2),((r3>>0)&255u),4718649u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4718655u);
ST(u8,1,(383u+r0),((r3>>0)&255u),4718662u);
r1=LD(u32,4,(360u+r6+(r7<<2)),4718668u);
ST(u8,1,(384u+r1),((r3>>0)&255u),4718675u);
r2=LD(u32,4,(360u+r6+(r7<<2)),4718681u);
ST(u8,1,(381u+r2),((r3>>0)&255u),4718688u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4718694u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718704u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4718712u,4718707u);r4=p;pc=t;goto out;}
L480078:steps+=11;
r0=LD(u32,4,(8540156u),4718712u);
r0=LD(u32,4,(40u+r0),4718717u);
r1=LD(u32,4,(360u+r6+(r7<<2)),4718720u);
r2=LD(u32,4,(0u+r1),4718727u);
r2=LD(u32,4,(160u+r2),4718729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718735u);r4=p;}
r0=LD(u32,4,(24u+r4),4718736u);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,4718740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718745u);r4=p;}
{u32 x=90u,p=r4-4;ST(u32,4,p,x,4718746u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4718750u,4718748u);r4=p;pc=t;goto out;}
L48009e:steps+=7;
r1=LD(u32,4,(8540156u),4718750u);
r0=LD(u32,4,(360u+r6+(r7<<2)),4718756u);
r2=LD(u32,4,(40u+r1),4718763u);
{u32 x=r5,y=(LD(u32,4,(60u+r0),4718766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),4718769u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4718769u);}
r1=LD(u32,4,(28u+r4),4718773u);
r0=LD(u32,4,(24u+r4),4718777u);
L4800bd:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4718563u;goto out_flags;}goto L47ffe3;}
L4800c9:steps+=4;
r0=LD(u32,4,(8539220u),4718793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718798u);r4=p;}
r1=r6;
{u32 t=5397936u,p=r4-4;ST(u32,4,p,4718806u,4718801u);r4=p;pc=t;goto out;}
L4800d6:steps+=4;
r1=LD(u32,4,(8539984u),4718806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718812u);r4=p;}
r1=r6;
{u32 t=5397856u,p=r4-4;ST(u32,4,p,4718820u,4718815u);r4=p;pc=t;goto out;}
L4800e4:steps+=4;
r2=LD(u32,4,(8540140u),4718820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718826u);r4=p;}
r1=r6;
{u32 t=5397984u,p=r4-4;ST(u32,4,p,4718834u,4718829u);r4=p;pc=t;goto out;}
L4800f2:steps+=4;
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,4718834u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718839u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,4718847u,4718842u);r4=p;pc=t;goto out;}
L4800ff:steps+=4;
{u32 x=8548032u,p=r4-4;ST(u32,4,p,x,4718847u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4718852u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,4718861u,4718856u);r4=p;pc=t;goto out;}
L48010d:steps+=25;
r0=LD(u32,4,(8539084u),4718861u);
r1=LD(u32,4,(24u+r4),4718866u);
ST(u32,4,(340u+r6),r0,4718870u);
ST(u32,4,(352u+r6),17u,4718876u);
r0=LD(u32,4,(196u+r1),4718886u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r1),4718908u);
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4718915u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=420u,p=r4-4;ST(u32,4,p,x,4718918u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4718925u);r4=p;}
{u32 x=r0,y=(210u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718931u);r4=p;}
r1=r6;
{u32 t=4977552u,p=r4-4;ST(u32,4,p,4718939u,4718934u);r4=p;pc=t;goto out;}
L48015b:steps+=7;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,4718939u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4718944u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4718946u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718955u);r4=p;}
ST(u8,1,(292u+r4),7u,4718956u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4718969u,4718964u);r4=p;pc=t;goto out;}
L480179:steps+=2;
{u32 x=LD(u32,4,(144u+r4),4718969u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480190;
L480183:steps+=3;
r2=LD(u32,4,(124u+r4),4718979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4718989u,4718984u);r4=p;pc=t;goto out;}
L48018d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480190:steps+=10;
r0=r6;
r1=LD(u32,4,(268u+r4),4718994u);
ST(u32,4,(0u+X->fs),r1,4719001u);
{u32 x=LD(u32,4,r4,4719008u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4719011u);r4+=4;r3=x;}
r1=LD(u32,4,(244u+r4),4719012u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4719026u,4719021u);r4=p;pc=t;goto out;}
L4801b2:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4719032u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4801c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719040u:goto L4801c0;
case 4719048u:goto L4801c8;
case 4719055u:goto L4801cf;
case 4719061u:goto L4801d5;
case 4719064u:goto L4801d8;
default:goto out_flags;}
L4801c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719040u);r4=p;}
r6=r1;
{u32 t=4719072u,p=r4-4;ST(u32,4,p,4719048u,4719043u);r4=p;pc=t;goto out;}
L4801c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4719048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4801d8;
L4801cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719055u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4719061u,4719056u);r4=p;pc=t;goto out;}
L4801d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4801d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4719066u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4719067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4801e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719072u:goto L4801e0;
case 4719145u:goto L480229;
case 4719160u:goto L480238;
default:goto out_flags;}
L4801e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4719072u);r4=p;}
{u32 x=7791400u,p=r4-4;ST(u32,4,p,x,4719074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4719079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719087u);r4=p;}
r0=LD(u32,4,(8474856u),4719088u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719095u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4719100u);
r6=r1;
ST(u32,4,(8u+r4),r6,4719108u);
ST(u32,4,(0u+r6),8061556u,4719112u);
ST(u32,4,(136u+r6),8061896u,4719118u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719128u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719130u);r4=p;}
ST(u32,4,(28u+r4),0u,4719132u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4719145u,4719140u);r4=p;pc=t;goto out;}
L480229:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,4719147u);
{u32 t=4976992u,p=r4-4;ST(u32,4,p,4719160u,4719155u);r4=p;pc=t;goto out;}
L480238:steps+=6;
r1=LD(u32,4,(12u+r4),4719160u);
ST(u32,4,(0u+X->fs),r1,4719164u);
{u32 x=LD(u32,4,r4,4719171u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719172u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4719176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f480250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719184u:goto L480250;
default:goto out_flags;}
L480250:steps+=6;
r1=LD(u32,4,(8546708u),4719184u);
r0=LD(u32,4,(0u+r1),4719190u);
r2=LD(u32,4,(8540016u),4719192u);
r0=LD(u32,4,(216u+r0),4719198u);
ST(u32,4,(4u+r4),r2,4719204u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f480270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719216u:goto L480270;
case 4719279u:goto L4802af;
case 4719284u:goto L4802b4;
case 4719288u:goto L4802b8;
case 4719307u:goto L4802cb;
case 4719330u:goto L4802e2;
case 4719346u:goto L4802f2;
case 4719355u:goto L4802fb;
case 4719359u:goto L4802ff;
case 4719377u:goto L480311;
case 4719388u:goto L48031c;
case 4719411u:goto L480333;
case 4719420u:goto L48033c;
case 4719430u:goto L480346;
case 4719438u:goto L48034e;
case 4719449u:goto L480359;
case 4719472u:goto L480370;
case 4719476u:goto L480374;
case 4719484u:goto L48037c;
case 4719495u:goto L480387;
case 4719518u:goto L48039e;
case 4719537u:goto L4803b1;
case 4719551u:goto L4803bf;
case 4719576u:goto L4803d8;
case 4719598u:goto L4803ee;
case 4719642u:goto L48041a;
case 4719651u:goto L480423;
case 4719660u:goto L48042c;
case 4719669u:goto L480435;
case 4719692u:goto L48044c;
case 4719706u:goto L48045a;
case 4719731u:goto L480473;
case 4719753u:goto L480489;
case 4719775u:goto L48049f;
case 4719784u:goto L4804a8;
case 4719798u:goto L4804b6;
case 4719823u:goto L4804cf;
case 4719845u:goto L4804e5;
case 4719860u:goto L4804f4;
case 4719884u:goto L48050c;
case 4719893u:goto L480515;
case 4719902u:goto L48051e;
case 4719911u:goto L480527;
case 4719934u:goto L48053e;
case 4719946u:goto L48054a;
case 4719961u:goto L480559;
case 4719970u:goto L480562;
case 4719984u:goto L480570;
case 4720011u:goto L48058b;
case 4720031u:goto L48059f;
case 4720042u:goto L4805aa;
case 4720065u:goto L4805c1;
case 4720076u:goto L4805cc;
case 4720103u:goto L4805e7;
case 4720116u:goto L4805f4;
case 4720144u:goto L480610;
default:goto out_flags;}
L480270:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4719216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4719222u);r4=p;}
{u32 x=7948430u,p=r4-4;ST(u32,4,p,x,4719224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4719229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719235u);r4=p;}
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4719243u);r4=p;}
r0=LD(u32,4,(8474856u),4719244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719251u);r4=p;}
r0=(272u+r4);
ST(u32,4,(0u+X->fs),r0,4719259u);
r7=r1;
{u32 x=LD(u8,1,(240u+r7),4719267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r5),4719274u);
if(zf)goto L4802b4;
L4802af:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4802fb;
L4802b4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4802cb;
L4802b8:steps+=4;
r0=LD(u32,4,(200u+r7),4719288u);
r0=LD(u32,4,(1972u+r0),4719294u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719300u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4719307u,4719302u);r4=p;pc=t;goto out;}
L4802cb:steps+=6;
r1=LD(u32,4,(200u+r7),4719307u);
r2=LD(u32,4,(0u+r1),4719313u);
r0=LD(u32,4,(180u+r7),4719315u);
r2=LD(u32,4,(308u+r2),4719321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719327u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4719330u,4719328u);r4=p;pc=t;goto out;}
L4802e2:steps+=4;
r0=LD(u32,4,(200u+r7),4719330u);
r1=LD(u32,4,(2376u+r0),4719336u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4802fb;
L4802f2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719348u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4719355u,4719350u);r4=p;pc=t;goto out;}
L4802fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480333;
L4802ff:steps+=4;
r0=LD(u32,4,(200u+r7),4719359u);
r0=LD(u32,4,(1972u+r0),4719365u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719371u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4719377u,4719372u);r4=p;pc=t;goto out;}
L480311:steps+=2;
r6=LD(u32,4,(200u+r7),4719377u);
{u32 t=4478400u,p=r4-4;ST(u32,4,p,4719388u,4719383u);r4=p;pc=t;goto out;}
L48031c:steps+=8;
r1=LD(u32,4,(272u+r4),4719388u);
ST(u32,4,(0u+X->fs),r1,4719395u);
{u32 x=LD(u32,4,r4,4719402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719404u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4719407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4719408u);r4+=8;goto out;}
L480333:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48049f;
L48033c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(240u+r7),4719420u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48039e;
L480346:steps+=2;
{u32 x=LD(u8,1,(241u+r7),4719430u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480370;
L48034e:steps+=2;
r6=LD(u32,4,(200u+r7),4719438u);
{u32 t=4513552u,p=r4-4;ST(u32,4,p,4719449u,4719444u);r4=p;pc=t;goto out;}
L480359:steps+=8;
r1=LD(u32,4,(272u+r4),4719449u);
ST(u32,4,(0u+X->fs),r1,4719456u);
{u32 x=LD(u32,4,r4,4719463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719465u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4719468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4719469u);r4+=8;goto out;}
L480370:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48039e;
L480374:steps+=2;
{u32 x=LD(u8,1,(241u+r7),4719476u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48039e;
L48037c:steps+=2;
r1=LD(u32,4,(200u+r7),4719484u);
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4719495u,4719490u);r4=p;pc=t;goto out;}
L480387:steps+=8;
r1=LD(u32,4,(272u+r4),4719495u);
ST(u32,4,(0u+X->fs),r1,4719502u);
{u32 x=LD(u32,4,r4,4719509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719511u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4719514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4719515u);r4+=8;goto out;}
L48039e:steps+=3;
r1=LD(u32,4,(200u+r7),4719518u);
{u32 x=LD(u8,1,(2415u+r1),4719524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48044c;
L4803b1:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4719537u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719551u,4719546u);r4=p;pc=t;goto out;}
L4803bf:steps+=4;
{u32 x=8061128u,p=r4-4;ST(u32,4,p,x,4719551u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),0u,4719560u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719576u,4719571u);r4=p;pc=t;goto out;}
L4803d8:steps+=4;
{u32 x=8061232u,p=r4-4;ST(u32,4,p,x,4719576u);r4=p;}
r1=(76u+r4);
ST(u8,1,(284u+r4),1u,4719585u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719598u,4719593u);r4=p;pc=t;goto out;}
L4803ee:steps+=12;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719602u);r4=p;}
r0=(4294967160u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719609u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719614u);r4=p;}
r2=(84u+r4);
ST(u8,1,(292u+r4),2u,4719619u);
r7=LD(u32,4,(200u+r7),4719627u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719633u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4719642u,4719637u);r4=p;pc=t;goto out;}
L48041a:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719651u,4719646u);r4=p;pc=t;goto out;}
L480423:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719660u,4719655u);r4=p;pc=t;goto out;}
L48042c:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719669u,4719664u);r4=p;pc=t;goto out;}
L480435:steps+=8;
r1=LD(u32,4,(272u+r4),4719669u);
ST(u32,4,(0u+X->fs),r1,4719676u);
{u32 x=LD(u32,4,r4,4719683u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719685u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4719688u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4719689u);r4+=8;goto out;}
L48044c:steps+=3;
{u32 x=8061240u,p=r4-4;ST(u32,4,p,x,4719692u);r4=p;}
r1=(76u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719706u,4719701u);r4=p;pc=t;goto out;}
L48045a:steps+=4;
{u32 x=8061272u,p=r4-4;ST(u32,4,p,x,4719706u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),3u,4719715u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719731u,4719726u);r4=p;pc=t;goto out;}
L480473:steps+=4;
{u32 x=8061232u,p=r4-4;ST(u32,4,p,x,4719731u);r4=p;}
r1=(48u+r4);
ST(u8,1,(284u+r4),4u,4719740u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719753u,4719748u);r4=p;pc=t;goto out;}
L480489:steps+=6;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719757u);r4=p;}
r1=(4294967160u+r7);
ST(u8,1,(284u+r4),5u,4719764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719772u);r4=p;}
goto L4804f4;
L48049f:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48053e;
L4804a8:steps+=3;
{u32 x=8061344u,p=r4-4;ST(u32,4,p,x,4719784u);r4=p;}
r1=(76u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719798u,4719793u);r4=p;pc=t;goto out;}
L4804b6:steps+=4;
{u32 x=8061376u,p=r4-4;ST(u32,4,p,x,4719798u);r4=p;}
r1=(20u+r4);
ST(u32,4,(284u+r4),6u,4719807u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719823u,4719818u);r4=p;pc=t;goto out;}
L4804cf:steps+=4;
{u32 x=8061512u,p=r4-4;ST(u32,4,p,x,4719823u);r4=p;}
r1=(48u+r4);
ST(u8,1,(284u+r4),7u,4719832u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719845u,4719840u);r4=p;pc=t;goto out;}
L4804e5:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719849u);r4=p;}
ST(u8,1,(284u+r4),8u,4719850u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719858u);r4=p;}
L4804f4:steps+=7;
r7=LD(u32,4,(200u+r7),4719860u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719870u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719875u);r4=p;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4719884u,4719879u);r4=p;pc=t;goto out;}
L48050c:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719893u,4719888u);r4=p;pc=t;goto out;}
L480515:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719902u,4719897u);r4=p;pc=t;goto out;}
L48051e:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4719911u,4719906u);r4=p;pc=t;goto out;}
L480527:steps+=8;
r1=LD(u32,4,(272u+r4),4719911u);
ST(u32,4,(0u+X->fs),r1,4719918u);
{u32 x=LD(u32,4,r4,4719925u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719927u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4719930u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4719931u);r4+=8;goto out;}
L48053e:steps+=2;
{u32 x=r6,y=(1018u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4805f4;
L48054a:steps+=3;
r0=LD(u32,4,(200u+r7),4719946u);
{u32 x=LD(u8,1,(2415u+r0),4719952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4805c1;
L480559:steps+=2;
{u32 x=LD(u32,4,(8546544u),4719961u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48059f;
L480562:steps+=3;
{u32 x=8061524u,p=r4-4;ST(u32,4,p,x,4719970u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4719984u,4719979u);r4=p;pc=t;goto out;}
L480570:steps+=4;
r2=(104u+r4);
r6=(132u+r4);
ST(u32,4,(280u+r4),9u,4719995u);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4720011u,4720006u);r4=p;pc=t;goto out;}
L48058b:steps+=3;
r1=(104u+r4);
ST(u32,4,(280u+r4),4294967295u,4720015u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4720031u,4720026u);r4=p;pc=t;goto out;}
L48059f:steps+=2;
r1=LD(u32,4,(200u+r7),4720031u);
{u32 t=4513776u,p=r4-4;ST(u32,4,p,4720042u,4720037u);r4=p;pc=t;goto out;}
L4805aa:steps+=8;
r1=LD(u32,4,(272u+r4),4720042u);
ST(u32,4,(0u+X->fs),r1,4720049u);
{u32 x=LD(u32,4,r4,4720056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4720057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4720058u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720062u);r4+=8;goto out;}
L4805c1:steps+=2;
r1=LD(u32,4,(2404u+r0),4720065u);
{u32 t=4243104u,p=r4-4;ST(u32,4,p,4720076u,4720071u);r4=p;pc=t;goto out;}
L4805cc:steps+=6;
{u32 x=999999u,p=r4-4;ST(u32,4,p,x,4720076u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(132u+r4),r4,4720086u);
{u32 x=8054660u,p=r4-4;ST(u32,4,p,x,4720093u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4720103u,4720098u);r4=p;pc=t;goto out;}
L4805e7:steps+=3;
r1=LD(u32,4,(200u+r7),4720103u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720109u);r4=p;}
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4720116u,4720111u);r4=p;pc=t;goto out;}
L4805f4:steps+=8;
r1=LD(u32,4,(272u+r4),4720116u);
ST(u32,4,(0u+X->fs),r1,4720123u);
{u32 x=LD(u32,4,r4,4720130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4720131u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4720132u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720135u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720136u);r4+=8;goto out;}
L480610:steps+=1;
{pc=LD(u32,4,r4,4720144u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f480620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720160u:goto L480620;
case 4720231u:goto L480667;
case 4720391u:goto L480707;
case 4720410u:goto L48071a;
case 4720416u:goto L480720;
case 4720418u:goto L480722;
case 4720420u:goto L480724;
case 4720511u:goto L48077f;
case 4720543u:goto L48079f;
case 4720565u:goto L4807b5;
case 4720575u:goto L4807bf;
case 4720578u:goto L4807c2;
case 4720584u:goto L4807c8;
case 4720596u:goto L4807d4;
case 4720613u:goto L4807e5;
case 4720617u:goto L4807e9;
case 4720629u:goto L4807f5;
case 4720669u:goto L48081d;
case 4720701u:goto L48083d;
case 4720719u:goto L48084f;
case 4720732u:goto L48085c;
case 4720735u:goto L48085f;
case 4720785u:goto L480891;
case 4720800u:goto L4808a0;
case 4720832u:goto L4808c0;
case 4720841u:goto L4808c9;
case 4720857u:goto L4808d9;
case 4720878u:goto L4808ee;
case 4720896u:goto L480900;
case 4720909u:goto L48090d;
case 4720912u:goto L480910;
case 4720967u:goto L480947;
case 4720977u:goto L480951;
case 4720990u:goto L48095e;
case 4720996u:goto L480964;
case 4721002u:goto L48096a;
case 4721017u:goto L480979;
case 4721049u:goto L480999;
case 4721056u:goto L4809a0;
case 4721084u:goto L4809bc;
case 4721089u:goto L4809c1;
case 4721116u:goto L4809dc;
case 4721120u:goto L4809e0;
case 4721139u:goto L4809f3;
case 4721143u:goto L4809f7;
case 4721160u:goto L480a08;
case 4721164u:goto L480a0c;
case 4721170u:goto L480a12;
case 4721187u:goto L480a23;
case 4721204u:goto L480a34;
case 4721236u:goto L480a54;
case 4721265u:goto L480a71;
case 4721280u:goto L480a80;
case 4721290u:goto L480a8a;
case 4721295u:goto L480a8f;
case 4721303u:goto L480a97;
case 4721315u:goto L480aa3;
case 4721321u:goto L480aa9;
case 4721336u:goto L480ab8;
case 4721346u:goto L480ac2;
case 4721349u:goto L480ac5;
case 4721361u:goto L480ad1;
case 4721376u:goto L480ae0;
case 4721378u:goto L480ae2;
case 4721406u:goto L480afe;
case 4721459u:goto L480b33;
case 4721474u:goto L480b42;
case 4721484u:goto L480b4c;
case 4721489u:goto L480b51;
case 4721491u:goto L480b53;
case 4721498u:goto L480b5a;
case 4721524u:goto L480b74;
case 4721533u:goto L480b7d;
case 4721549u:goto L480b8d;
case 4721564u:goto L480b9c;
case 4721574u:goto L480ba6;
case 4721577u:goto L480ba9;
case 4721617u:goto L480bd1;
case 4721670u:goto L480c06;
case 4721685u:goto L480c15;
case 4721695u:goto L480c1f;
case 4721700u:goto L480c24;
case 4721702u:goto L480c26;
case 4721709u:goto L480c2d;
case 4721735u:goto L480c47;
case 4721744u:goto L480c50;
case 4721760u:goto L480c60;
case 4721775u:goto L480c6f;
case 4721785u:goto L480c79;
case 4721788u:goto L480c7c;
case 4721810u:goto L480c92;
case 4721829u:goto L480ca5;
case 4721846u:goto L480cb6;
case 4721850u:goto L480cba;
case 4721852u:goto L480cbc;
case 4721897u:goto L480ce9;
case 4721904u:goto L480cf0;
case 4721922u:goto L480d02;
case 4721939u:goto L480d13;
case 4721970u:goto L480d32;
case 4721981u:goto L480d3d;
case 4721989u:goto L480d45;
case 4722004u:goto L480d54;
case 4722030u:goto L480d6e;
case 4722050u:goto L480d82;
case 4722061u:goto L480d8d;
case 4722071u:goto L480d97;
case 4722074u:goto L480d9a;
case 4722099u:goto L480db3;
case 4722109u:goto L480dbd;
case 4722112u:goto L480dc0;
case 4722121u:goto L480dc9;
case 4722134u:goto L480dd6;
case 4722137u:goto L480dd9;
case 4722175u:goto L480dff;
case 4722188u:goto L480e0c;
case 4722191u:goto L480e0f;
case 4722214u:goto L480e26;
case 4722224u:goto L480e30;
case 4722243u:goto L480e43;
case 4722261u:goto L480e55;
case 4722263u:goto L480e57;
case 4722265u:goto L480e59;
case 4722304u:goto L480e80;
case 4722341u:goto L480ea5;
case 4722352u:goto L480eb0;
case 4722366u:goto L480ebe;
case 4722394u:goto L480eda;
case 4722404u:goto L480ee4;
case 4722423u:goto L480ef7;
case 4722438u:goto L480f06;
case 4722440u:goto L480f08;
case 4722442u:goto L480f0a;
case 4722501u:goto L480f45;
case 4722527u:goto L480f5f;
case 4722549u:goto L480f75;
case 4722562u:goto L480f82;
case 4722565u:goto L480f85;
case 4722575u:goto L480f8f;
case 4722594u:goto L480fa2;
case 4722609u:goto L480fb1;
case 4722611u:goto L480fb3;
case 4722613u:goto L480fb5;
case 4722667u:goto L480feb;
case 4722693u:goto L481005;
case 4722710u:goto L481016;
case 4722723u:goto L481023;
case 4722726u:goto L481026;
case 4722739u:goto L481033;
case 4722779u:goto L48105b;
case 4722805u:goto L481075;
case 4722823u:goto L481087;
case 4722836u:goto L481094;
case 4722839u:goto L481097;
case 4722867u:goto L4810b3;
case 4722891u:goto L4810cb;
case 4722908u:goto L4810dc;
case 4722918u:goto L4810e6;
case 4722921u:goto L4810e9;
case 4722943u:goto L4810ff;
case 4722947u:goto L481103;
case 4722958u:goto L48110e;
case 4722974u:goto L48111e;
case 4722996u:goto L481134;
case 4723013u:goto L481145;
case 4723025u:goto L481151;
case 4723049u:goto L481169;
case 4723058u:goto L481172;
case 4723074u:goto L481182;
case 4723108u:goto L4811a4;
case 4723113u:goto L4811a9;
case 4723123u:goto L4811b3;
case 4723155u:goto L4811d3;
case 4723179u:goto L4811eb;
case 4723198u:goto L4811fe;
case 4723208u:goto L481208;
case 4723211u:goto L48120b;
case 4723246u:goto L48122e;
case 4723264u:goto L481240;
case 4723296u:goto L481260;
case 4723320u:goto L481278;
case 4723339u:goto L48128b;
case 4723349u:goto L481295;
case 4723352u:goto L481298;
case 4723383u:goto L4812b7;
case 4723401u:goto L4812c9;
case 4723433u:goto L4812e9;
case 4723457u:goto L481301;
case 4723476u:goto L481314;
case 4723486u:goto L48131e;
case 4723489u:goto L481321;
case 4723520u:goto L481340;
case 4723538u:goto L481352;
case 4723564u:goto L48136c;
case 4723588u:goto L481384;
case 4723599u:goto L48138f;
case 4723620u:goto L4813a4;
case 4723634u:goto L4813b2;
case 4723651u:goto L4813c3;
case 4723653u:goto L4813c5;
case 4723671u:goto L4813d7;
case 4723690u:goto L4813ea;
case 4723694u:goto L4813ee;
case 4723709u:goto L4813fd;
case 4723714u:goto L481402;
case 4723731u:goto L481413;
case 4723740u:goto L48141c;
case 4723765u:goto L481435;
case 4723770u:goto L48143a;
case 4723792u:goto L481450;
case 4723803u:goto L48145b;
case 4723821u:goto L48146d;
case 4723835u:goto L48147b;
case 4723850u:goto L48148a;
case 4723862u:goto L481496;
case 4723895u:goto L4814b7;
case 4723919u:goto L4814cf;
case 4723936u:goto L4814e0;
case 4723946u:goto L4814ea;
case 4723949u:goto L4814ed;
case 4723970u:goto L481502;
case 4723988u:goto L481514;
case 4724025u:goto L481539;
case 4724049u:goto L481551;
case 4724066u:goto L481562;
case 4724076u:goto L48156c;
case 4724079u:goto L48156f;
case 4724100u:goto L481584;
case 4724118u:goto L481596;
case 4724167u:goto L4815c7;
case 4724193u:goto L4815e1;
case 4724211u:goto L4815f3;
case 4724224u:goto L481600;
case 4724227u:goto L481603;
case 4724273u:goto L481631;
case 4724299u:goto L48164b;
case 4724309u:goto L481655;
case 4724322u:goto L481662;
case 4724325u:goto L481665;
case 4724359u:goto L481687;
default:goto out_flags;}
L480620:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4720160u);r4=p;}
{u32 x=7944937u,p=r4-4;ST(u32,4,p,x,4720162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4720167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720173u);r4=p;}
{u32 x=r4,y=(372u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4720180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(364u+r4),r0,4720187u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720194u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720196u);r4=p;}
r0=LD(u32,4,(8474856u),4720197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720204u);r4=p;}
r0=(388u+r4);
ST(u32,4,(0u+X->fs),r0,4720212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4720218u);r4=p;}
ST(u32,4,(160u+r4),r7,4720219u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4720231u,4720226u);r4=p;pc=t;goto out;}
L480667:steps+=26;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(396u+r4),r3,4720233u);
ST(u32,4,(136u+r7),8040076u,4720240u);
ST(u32,4,(140u+r7),8048648u,4720250u);
ST(u32,4,(0u+r7),8062156u,4720260u);
ST(u32,4,(136u+r7),8062440u,4720266u);
ST(u32,4,(140u+r7),8062472u,4720276u);
ST(u32,4,(156u+r7),r3,4720286u);
ST(u32,4,(160u+r7),r3,4720292u);
ST(u32,4,(164u+r7),r3,4720298u);
ST(u32,4,(172u+r7),r3,4720304u);
ST(u32,4,(176u+r7),r3,4720310u);
ST(u32,4,(180u+r7),r3,4720316u);
r6=(184u+r7);
ST(u32,4,(4u+r6),r3,4720328u);
ST(u32,4,(8u+r6),r3,4720331u);
ST(u32,4,(12u+r6),r3,4720334u);
r5=15u;
ST(u32,4,(236u+r7),r5,4720342u);
ST(u32,4,(232u+r7),r3,4720348u);
ST(u8,1,(216u+r7),((r3>>0)&255u),4720354u);
r0=LD(u32,4,(404u+r4),4720360u);
ST(u8,1,(396u+r4),4u,4720367u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4720375u);r4=p;}
ST(u32,4,(148u+r7),r0,4720380u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4720391u,4720386u);r4=p;pc=t;goto out;}
L480707:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4720394u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(396u+r4),5u,4720400u);
if(zf)goto L480722;
L48071a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720410u);r4=p;}
{u32 t=5015984u,p=r4-4;ST(u32,4,p,4720416u,4720411u);r4=p;pc=t;goto out;}
L480720:steps+=1;
goto L480724;
L480722:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480724:steps+=15;
ST(u8,1,(396u+r4),4u,4720420u);
ST(u32,4,(144u+r7),r0,4720428u);
ST(u32,4,(276u+r0),4910112u,4720434u);
r0=LD(u32,4,(144u+r7),4720444u);
ST(u32,4,(280u+r0),4946512u,4720450u);
r0=LD(u32,4,(144u+r7),4720460u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4720466u);r4=p;}
ST(u32,4,(284u+r0),4946528u,4720468u);
{u32 x=8061924u,p=r4-4;ST(u32,4,p,x,4720478u);r4=p;}
r1=(44u+r4);
ST(u32,4,(76u+r7),3u,4720487u);
ST(u32,4,(68u+r4),r5,4720494u);
ST(u32,4,(64u+r4),r3,4720498u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4720502u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4720511u,4720506u);r4=p;pc=t;goto out;}
L48077f:steps+=8;
ST(u8,1,(396u+r4),6u,4720511u);
r1=LD(u32,4,(148u+r7),4720519u);
r1=LD(u32,4,(1588u+r1),4720525u);
r2=LD(u32,4,(0u+r1),4720531u);
r2=LD(u32,4,(60u+r2),4720533u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720540u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720543u,4720541u);r4=p;pc=t;goto out;}
L48079f:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(35u+r4),zf,4720545u);
ST(u8,1,(396u+r4),4u,4720550u);
{u32 x=LD(u32,4,(60u+r4),4720558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4807c2;
L4807b5:steps+=3;
r0=LD(u32,4,(40u+r4),4720565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4720575u,4720570u);r4=p;pc=t;goto out;}
L4807bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4807c2:steps+=2;
{u32 x=LD(u8,1,(35u+r4),4720578u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4807d4;
L4807c8:steps+=3;
r1=LD(u32,4,(148u+r7),4720584u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720590u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4720596u,4720591u);r4=p;pc=t;goto out;}
L4807d4:steps+=3;
r1=LD(u32,4,(148u+r7),4720596u);
r1=LD(u32,4,(1588u+r1),4720602u);
{u32 t=4935008u,p=r4-4;ST(u32,4,p,4720613u,4720608u);r4=p;pc=t;goto out;}
L4807e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4807f5;
L4807e9:steps+=3;
r1=LD(u32,4,(148u+r7),4720617u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720623u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4720629u,4720624u);r4=p;pc=t;goto out;}
L4807f5:steps+=7;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4720629u);r4=p;}
{u32 x=8061940u,p=r4-4;ST(u32,4,p,x,4720631u);r4=p;}
r1=(360u+r4);
ST(u32,4,(384u+r4),r5,4720643u);
ST(u32,4,(380u+r4),r3,4720650u);
ST(u8,1,(364u+r4),((r3>>0)&255u),4720657u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4720669u,4720664u);r4=p;pc=t;goto out;}
L48081d:steps+=9;
ST(u8,1,(396u+r4),7u,4720669u);
r1=LD(u32,4,(8546584u),4720677u);
r2=LD(u32,4,(0u+r1),4720683u);
r2=LD(u32,4,(32u+r2),4720685u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720690u);r4=p;}
r0=(360u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720698u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720701u,4720699u);r4=p;pc=t;goto out;}
L48083d:steps+=3;
ST(u8,1,(396u+r4),4u,4720701u);
{u32 x=LD(u32,4,(376u+r4),4720709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48085f;
L48084f:steps+=3;
r0=LD(u32,4,(356u+r4),4720719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720726u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4720732u,4720727u);r4=p;pc=t;goto out;}
L48085c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48085f:steps+=10;
ST(u32,4,(376u+r4),r5,4720735u);
r5=LD(u32,4,(8546584u),4720742u);
ST(u32,4,(372u+r4),r3,4720748u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4720755u);
r1=LD(u32,4,(120u+r5),4720762u);
r2=LD(u32,4,(8u+r1),4720765u);
{u32 x=r2,y=(LD(u32,4,(12u+r1),4720768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L480947;
L480891:steps+=4;
r1=LD(u32,4,(120u+r5),4720785u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4720791u);
{u32 t=7272112u,p=r4-4;ST(u32,4,p,4720800u,4720795u);r4=p;pc=t;goto out;}
L4808a0:steps+=6;
r5=r0;
r1=r5;
ST(u32,4,(152u+r4),15u,4720804u);
ST(u32,4,(148u+r4),r3,4720815u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4720822u);
r0=(1u+r1);
L4808c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4720832u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4720832u;goto out_flags;}goto L4808c0;}
L4808c9:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4720843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720844u);r4=p;}
r1=(136u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4720857u,4720852u);r4=p;pc=t;goto out;}
L4808d9:steps+=4;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720864u);r4=p;}
ST(u8,1,(400u+r4),8u,4720865u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4720878u,4720873u);r4=p;pc=t;goto out;}
L4808ee:steps+=3;
ST(u8,1,(396u+r4),4u,4720878u);
{u32 x=LD(u32,4,(152u+r4),4720886u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480910;
L480900:steps+=3;
r1=LD(u32,4,(132u+r4),4720896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4720903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4720909u,4720904u);r4=p;pc=t;goto out;}
L48090d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480910:steps+=11;
r5=LD(u32,4,(8546584u),4720912u);
r0=LD(u32,4,(24u+r4),4720918u);
ST(u32,4,(152u+r4),15u,4720922u);
ST(u32,4,(148u+r4),r3,4720933u);
ST(u8,1,(132u+r4),((r3>>0)&255u),4720940u);
r1=LD(u32,4,(120u+r5),4720947u);
r2=LD(u32,4,(8u+r1),4720950u);
{u32 x=r2,y=(LD(u32,4,(12u+r1),4720953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4720785u;goto out_flags;}goto L480891;}
L480947:steps+=3;
r0=LD(u32,4,(332u+r5),4720967u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480964;
L480951:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r5),4720982u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,4720990u,4720985u);r4=p;pc=t;goto out;}
L48095e:steps+=1;
ST(u32,4,(332u+r5),r3,4720990u);
L480964:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r3,4720998u);
L48096a:steps+=4;
r0=LD(u32,4,(4u+r6),4721002u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r5,4721007u);
if(zf)goto L480a23;
L480979:steps+=11;
r1=LD(u32,4,(8u+r6),4721017u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4721027u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4721027u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L480a23;
L480999:steps+=3;
r0=LD(u32,4,(4u+r6),4721049u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4809bc;
L4809a0:steps+=11;
r1=LD(u32,4,(8u+r6),4721056u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4721066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4721066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4809c1;
L4809bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4721089u,4721084u);r4=p;pc=t;goto out;}
L4809c1:steps+=8;
r0=LD(u32,4,(148u+r7),4721089u);
r1=LD(u32,4,(1588u+r0),4721095u);
r0=LD(u32,4,(4u+r6),4721101u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4721104u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4721108u);
r2=LD(u32,4,(56u+r2),4721110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721113u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4721116u,4721114u);r4=p;pc=t;goto out;}
L4809dc:steps+=1;
r4=(0u+r4);
L4809e0:steps+=5;
r0=LD(u32,4,(148u+r7),4721120u);
r1=LD(u32,4,(1588u+r0),4721126u);
r2=LD(u32,4,(0u+r1),4721132u);
r0=LD(u32,4,(48u+r2),4721134u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4721139u,4721137u);r4=p;pc=t;goto out;}
L4809f3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4721120u;goto out_flags;}goto L4809e0;}
L4809f7:steps+=3;
r1=LD(u32,4,(148u+r7),4721143u);
r0=LD(u32,4,(1588u+r1),4721149u);
{u32 t=5723712u,p=r4-4;ST(u32,4,p,4721160u,4721155u);r4=p;pc=t;goto out;}
L480a08:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480a12;
L480a0c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4721164u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4721170u,4721165u);r4=p;pc=t;goto out;}
L480a12:steps+=4;
r5=LD(u32,4,(68u+r4),4721170u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),4721177u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4721177u);}
{if(steps>=X->end){pc=4721002u;goto out_flags;}goto L48096a;}
L480a23:steps+=3;
r1=LD(u32,4,(148u+r7),4721187u);
r0=LD(u32,4,(1588u+r1),4721193u);
{u32 t=6676896u,p=r4-4;ST(u32,4,p,4721204u,4721199u);r4=p;pc=t;goto out;}
L480a34:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4721204u);r4=p;}
{u32 x=8057124u,p=r4-4;ST(u32,4,p,x,4721206u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4721215u);
ST(u32,4,(64u+r4),r3,4721223u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4721227u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4721236u,4721231u);r4=p;pc=t;goto out;}
L480a54:steps+=9;
ST(u8,1,(396u+r4),9u,4721236u);
r1=LD(u32,4,(8547524u),4721244u);
r2=LD(u32,4,(0u+r1),4721250u);
r2=LD(u32,4,(32u+r2),4721252u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4721257u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721262u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4721265u,4721263u);r4=p;pc=t;goto out;}
L480a71:steps+=4;
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721272u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4721280u,4721275u);r4=p;pc=t;goto out;}
L480a80:steps+=2;
{u32 x=LD(u32,4,(188u+r4),4721280u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480a97;
L480a8a:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4721295u,4721290u);r4=p;pc=t;goto out;}
L480a8f:steps+=3;
r6=r0;
ST(u32,4,(68u+r4),r6,4721297u);
goto L480aa9;
L480a97:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4721303u;if(X->exec(X->cpu,4,67216238182596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4721303u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4721315u,4721310u);r4=p;pc=t;goto out;}
L480aa3:steps+=2;
r6=r0;
ST(u32,4,(68u+r4),r0,4721317u);
L480aa9:steps+=3;
ST(u8,1,(396u+r4),4u,4721321u);
{u32 x=LD(u32,4,(60u+r4),4721329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480ac5;
L480ab8:steps+=3;
r2=LD(u32,4,(40u+r4),4721336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721340u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4721346u,4721341u);r4=p;pc=t;goto out;}
L480ac2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480ac5:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4721351u);
if(((sf^of)|zf))goto L480e26;
L480ad1:steps+=2;
r6=15u;
goto L480ae2;
L480ae0:steps+=1;
r6=r5;
L480ae2:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4721378u);r4=p;}
{u32 x=8061980u,p=r4-4;ST(u32,4,p,x,4721380u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r6,4721389u);
ST(u32,4,(100u+r4),r3,4721393u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4721397u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4721406u,4721401u);r4=p;pc=t;goto out;}
L480afe:steps+=15;
r5=LD(u32,4,(20u+r4),4721406u);
ST(u8,1,(396u+r4),10u,4721410u);
r1=LD(u32,4,(8547524u),4721418u);
r0=LD(u32,4,(120u+r1),4721424u);
r2=LD(u32,4,(8u+r0),4721427u);
ST(u32,4,(0u+r2),4u,4721430u);
ST(u32,4,(8u+r2),r5,4721436u);
{u32 x=LD(u32,4,(8u+r0),4721439u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4721439u);}
r0=LD(u32,4,(0u+r1),4721443u);
r0=LD(u32,4,(32u+r0),4721445u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721450u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721456u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4721459u,4721457u);r4=p;pc=t;goto out;}
L480b33:steps+=4;
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721466u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4721474u,4721469u);r4=p;pc=t;goto out;}
L480b42:steps+=2;
{u32 x=LD(u32,4,(188u+r4),4721474u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480b53;
L480b4c:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4721489u,4721484u);r4=p;pc=t;goto out;}
L480b51:steps+=1;
goto L480b5a;
L480b53:steps+=1;
r0=LD(u32,4,(196u+r4),4721491u);
L480b5a:steps+=5;
r1=r0;
ST(u32,4,(348u+r4),r6,4721500u);
ST(u32,4,(344u+r4),r3,4721507u);
ST(u8,1,(328u+r4),((r3>>0)&255u),4721514u);
r5=(1u+r1);
L480b74:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4721524u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4721524u;goto out_flags;}goto L480b74;}
L480b7d:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721536u);r4=p;}
r1=(332u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4721549u,4721544u);r4=p;pc=t;goto out;}
L480b8d:steps+=3;
ST(u8,1,(396u+r4),12u,4721549u);
{u32 x=LD(u32,4,(96u+r4),4721557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480ba9;
L480b9c:steps+=3;
r2=LD(u32,4,(76u+r4),4721564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4721574u,4721569u);r4=p;pc=t;goto out;}
L480ba6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480ba9:steps+=10;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4721577u);r4=p;}
{u32 x=8062004u,p=r4-4;ST(u32,4,p,x,4721579u);r4=p;}
r1=(44u+r4);
ST(u32,4,(104u+r4),r6,4721588u);
ST(u32,4,(100u+r4),r3,4721592u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4721596u);
ST(u32,4,(68u+r4),r6,4721600u);
ST(u32,4,(64u+r4),r3,4721604u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4721608u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4721617u,4721612u);r4=p;pc=t;goto out;}
L480bd1:steps+=15;
r5=LD(u32,4,(20u+r4),4721617u);
ST(u8,1,(396u+r4),13u,4721621u);
r1=LD(u32,4,(8547524u),4721629u);
r0=LD(u32,4,(120u+r1),4721635u);
r2=LD(u32,4,(8u+r0),4721638u);
ST(u32,4,(0u+r2),4u,4721641u);
ST(u32,4,(8u+r2),r5,4721647u);
{u32 x=LD(u32,4,(8u+r0),4721650u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4721650u);}
r0=LD(u32,4,(0u+r1),4721654u);
r0=LD(u32,4,(32u+r0),4721656u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721659u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721661u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721667u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4721670u,4721668u);r4=p;pc=t;goto out;}
L480c06:steps+=4;
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721677u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4721685u,4721680u);r4=p;pc=t;goto out;}
L480c15:steps+=2;
{u32 x=LD(u32,4,(188u+r4),4721685u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480c26;
L480c1f:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4721700u,4721695u);r4=p;pc=t;goto out;}
L480c24:steps+=1;
goto L480c2d;
L480c26:steps+=1;
r0=LD(u32,4,(196u+r4),4721702u);
L480c2d:steps+=5;
r1=r0;
ST(u32,4,(376u+r4),r6,4721711u);
ST(u32,4,(372u+r4),r3,4721718u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4721725u);
r5=(1u+r1);
L480c47:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4721735u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4721735u;goto out_flags;}goto L480c47;}
L480c50:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721747u);r4=p;}
r1=(360u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4721760u,4721755u);r4=p;pc=t;goto out;}
L480c60:steps+=3;
ST(u8,1,(396u+r4),15u,4721760u);
{u32 x=LD(u32,4,(60u+r4),4721768u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480c7c;
L480c6f:steps+=3;
r2=LD(u32,4,(40u+r4),4721775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721779u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4721785u,4721780u);r4=p;pc=t;goto out;}
L480c79:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480c7c:steps+=5;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4721788u);r4=p;}
ST(u32,4,(64u+r4),r6,4721793u);
ST(u32,4,(60u+r4),r3,4721797u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4721801u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4721810u,4721805u);r4=p;pc=t;goto out;}
L480c92:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4721813u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(396u+r4),16u,4721819u);
if(zf)goto L480cba;
L480ca5:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721835u);r4=p;}
r1=LD(u32,4,(24u+r4),4721836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721840u);r4=p;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4721846u,4721841u);r4=p;pc=t;goto out;}
L480cb6:steps+=2;
r5=r0;
goto L480cbc;
L480cba:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L480cbc:steps+=9;
ST(u8,1,(396u+r4),15u,4721852u);
r2=LD(u32,4,(148u+r7),4721860u);
r0=(352u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721873u);r4=p;}
r0=LD(u32,4,(1588u+r2),4721874u);
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721887u);r4=p;}
ST(u32,4,(36u+r4),r5,4721888u);
{u32 t=5740816u,p=r4-4;ST(u32,4,p,4721897u,4721892u);r4=p;pc=t;goto out;}
L480ce9:steps+=2;
r1=r0;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4721904u,4721899u);r4=p;pc=t;goto out;}
L480cf0:steps+=3;
r6=(176u+r4);
ST(u32,4,(176u+r5),r0,4721911u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,4721922u,4721917u);r4=p;pc=t;goto out;}
L480d02:steps+=5;
ST(u8,1,(64u+r5),1u,4721922u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u8,1,(90u+r5),1u,4721930u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4721939u,4721934u);r4=p;pc=t;goto out;}
L480d13:steps+=7;
r0=LD(u32,4,(0u+r5),4721939u);
r1=LD(u32,4,(176u+r5),4721942u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4721953u);r4=p;}
r6=(132u+r4);
ST(u32,4,(28u+r4),r0,4721961u);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4721970u,4721965u);r4=p;pc=t;goto out;}
L480d32:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721970u);r4=p;}
r0=LD(u32,4,(28u+r4),4721971u);
r2=LD(u32,4,(0u+r0),4721975u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721981u,4721979u);r4=p;pc=t;goto out;}
L480d3d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4721981u);r4=p;}
r1=r7;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4721989u,4721984u);r4=p;pc=t;goto out;}
L480d45:steps+=3;
r3=(28u+r4);
r6=(152u+r7);
{u32 t=4372032u,p=r4-4;ST(u32,4,p,4722004u,4721999u);r4=p;pc=t;goto out;}
L480d54:steps+=7;
r0=(352u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722011u);r4=p;}
r1=(328u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722019u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722024u);r4=p;}
{u32 t=4533632u,p=r4-4;ST(u32,4,p,4722030u,4722025u);r4=p;pc=t;goto out;}
L480d6e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722030u);r4=p;}
r6=(168u+r7);
ST(u8,1,(400u+r4),17u,4722037u);
{u32 t=4532400u,p=r4-4;ST(u32,4,p,4722050u,4722045u);r4=p;pc=t;goto out;}
L480d82:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),4722055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480d9a;
L480d8d:steps+=3;
r0=LD(u32,4,(104u+r4),4722061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722065u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722071u,4722066u);r4=p;pc=t;goto out;}
L480d97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480d9a:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(96u+r4),4722076u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(124u+r4),r5,4722085u);
ST(u32,4,(120u+r4),r3,4722089u);
ST(u8,1,(104u+r4),((r3>>0)&255u),4722093u);
if(cf)goto L480dc0;
L480db3:steps+=3;
r1=LD(u32,4,(76u+r4),4722099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722109u,4722104u);r4=p;pc=t;goto out;}
L480dbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480dc0:steps+=2;
{u32 x=LD(u32,4,(376u+r4),4722112u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480dd9;
L480dc9:steps+=3;
r2=LD(u32,4,(356u+r4),4722121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722134u,4722129u);r4=p;pc=t;goto out;}
L480dd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480dd9:steps+=6;
ST(u8,1,(396u+r4),4u,4722137u);
{u32 x=LD(u32,4,(348u+r4),4722145u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(376u+r4),r5,4722152u);
ST(u32,4,(372u+r4),r3,4722159u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4722166u);
if(cf)goto L480e0f;
L480dff:steps+=3;
r0=LD(u32,4,(328u+r4),4722175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722188u,4722183u);r4=p;pc=t;goto out;}
L480e0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480e0f:steps+=6;
r0=LD(u32,4,(20u+r4),4722191u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(68u+r4),4722200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4722204u);
if((sf^of)){if(steps>=X->end){pc=4721376u;goto out_flags;}goto L480ae0;}
L480e26:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4722214u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4722224u,4722219u);r4=p;pc=t;goto out;}
L480e30:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4722227u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(396u+r4),18u,4722233u);
if(zf)goto L480e57;
L480e43:steps+=5;
r1=(136u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722250u);r4=p;}
r1=123u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4722261u,4722256u);r4=p;pc=t;goto out;}
L480e55:steps+=1;
goto L480e59;
L480e57:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480e59:steps+=7;
ST(u8,1,(396u+r4),4u,4722265u);
ST(u32,4,(208u+r7),r0,4722273u);
r1=LD(u32,4,(8538964u),4722279u);
ST(u32,4,(176u+r0),r1,4722285u);
r6=LD(u32,4,(208u+r7),4722291u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4722304u,4722299u);r4=p;pc=t;goto out;}
L480e80:steps+=8;
r5=LD(u32,4,(208u+r7),4722304u);
r0=LD(u32,4,(0u+r5),4722310u);
r1=LD(u32,4,(176u+r5),4722313u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4722324u);r4=p;}
r6=(132u+r4);
ST(u32,4,(28u+r4),r0,4722332u);
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4722341u,4722336u);r4=p;pc=t;goto out;}
L480ea5:steps+=5;
r2=LD(u32,4,(24u+r4),4722341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722345u);r4=p;}
r0=LD(u32,4,(0u+r2),4722346u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722352u,4722350u);r4=p;pc=t;goto out;}
L480eb0:steps+=4;
r1=LD(u32,4,(208u+r7),4722352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722358u);r4=p;}
r1=r7;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4722366u,4722361u);r4=p;pc=t;goto out;}
L480ebe:steps+=9;
r0=LD(u32,4,(8546708u),4722366u);
r2=LD(u32,4,(196u+r0),4722371u);
r0=LD(u32,4,(192u+r0),4722377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4722385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4722386u);r4=p;}
r1=r7;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4722394u,4722389u);r4=p;pc=t;goto out;}
L480eda:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4722394u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4722404u,4722399u);r4=p;pc=t;goto out;}
L480ee4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4722407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(396u+r4),19u,4722413u);
if(zf)goto L480f08;
L480ef7:steps+=5;
r1=(140u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722429u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4722430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722432u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4722438u,4722433u);r4=p;pc=t;goto out;}
L480f06:steps+=1;
goto L480f0a;
L480f08:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480f0a:steps+=10;
ST(u8,1,(396u+r4),4u,4722442u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4722450u);r4=p;}
r5=15u;
{u32 x=8048444u,p=r4-4;ST(u32,4,p,x,4722457u);r4=p;}
r1=(332u+r4);
ST(u32,4,(200u+r7),r0,4722469u);
ST(u32,4,(356u+r4),r5,4722475u);
ST(u32,4,(352u+r4),r3,4722482u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4722489u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4722501u,4722496u);r4=p;pc=t;goto out;}
L480f45:steps+=4;
ST(u8,1,(396u+r4),20u,4722501u);
r1=LD(u32,4,(200u+r7),4722509u);
r2=(324u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4722527u,4722522u);r4=p;pc=t;goto out;}
L480f5f:steps+=4;
r6=16u;
ST(u8,1,(396u+r4),4u,4722532u);
{u32 x=LD(u32,4,(348u+r4),4722540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L480f85;
L480f75:steps+=3;
r1=LD(u32,4,(328u+r4),4722549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722556u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722562u,4722557u);r4=p;pc=t;goto out;}
L480f82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480f85:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4722565u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4722575u,4722570u);r4=p;pc=t;goto out;}
L480f8f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4722578u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(396u+r4),21u,4722584u);
if(zf)goto L480fb3;
L480fa2:steps+=5;
r1=(140u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722600u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,4722601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722603u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4722609u,4722604u);r4=p;pc=t;goto out;}
L480fb1:steps+=1;
goto L480fb5;
L480fb3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480fb5:steps+=9;
ST(u8,1,(396u+r4),4u,4722613u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4722621u);r4=p;}
{u32 x=8062032u,p=r4-4;ST(u32,4,p,x,4722623u);r4=p;}
r1=(332u+r4);
ST(u32,4,(204u+r7),r0,4722635u);
ST(u32,4,(356u+r4),r5,4722641u);
ST(u32,4,(352u+r4),r3,4722648u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4722655u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4722667u,4722662u);r4=p;pc=t;goto out;}
L480feb:steps+=4;
ST(u8,1,(396u+r4),22u,4722667u);
r1=LD(u32,4,(204u+r7),4722675u);
r2=(324u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4722693u,4722688u);r4=p;pc=t;goto out;}
L481005:steps+=3;
ST(u8,1,(396u+r4),4u,4722693u);
{u32 x=LD(u32,4,(348u+r4),4722701u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481026;
L481016:steps+=3;
r2=LD(u32,4,(328u+r4),4722710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722717u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722723u,4722718u);r4=p;pc=t;goto out;}
L481023:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481026:steps+=3;
r6=LD(u32,4,(144u+r7),4722726u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4722732u);r4=p;}
{u32 t=5018288u,p=r4-4;ST(u32,4,p,4722739u,4722734u);r4=p;pc=t;goto out;}
L481033:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4722739u);r4=p;}
{u32 x=8062056u,p=r4-4;ST(u32,4,p,x,4722741u);r4=p;}
r1=(332u+r4);
ST(u32,4,(356u+r4),r5,4722753u);
ST(u32,4,(352u+r4),r3,4722760u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4722767u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4722779u,4722774u);r4=p;pc=t;goto out;}
L48105b:steps+=4;
ST(u8,1,(396u+r4),23u,4722779u);
r1=LD(u32,4,(144u+r7),4722787u);
r2=(324u+r4);
{u32 t=7029312u,p=r4-4;ST(u32,4,p,4722805u,4722800u);r4=p;pc=t;goto out;}
L481075:steps+=3;
ST(u8,1,(396u+r4),4u,4722805u);
{u32 x=LD(u32,4,(348u+r4),4722813u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481097;
L481087:steps+=3;
r0=LD(u32,4,(328u+r4),4722823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722836u,4722831u);r4=p;pc=t;goto out;}
L481094:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481097:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4722839u);r4=p;}
{u32 x=8062080u,p=r4-4;ST(u32,4,p,x,4722841u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4722850u);
ST(u32,4,(64u+r4),r3,4722854u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4722858u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4722867u,4722862u);r4=p;pc=t;goto out;}
L4810b3:steps+=5;
r1=(36u+r4);
ST(u8,1,(396u+r4),24u,4722871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722879u);r4=p;}
r1=LD(u32,4,(144u+r7),4722880u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4722891u,4722886u);r4=p;pc=t;goto out;}
L4810cb:steps+=4;
ST(u8,1,(396u+r4),4u,4722891u);
{u32 x=LD(u32,4,(60u+r4),4722899u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4810e9;
L4810dc:steps+=3;
r2=LD(u32,4,(40u+r4),4722908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4722918u,4722913u);r4=p;pc=t;goto out;}
L4810e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4810e9:steps+=6;
r0=LD(u32,4,(156u+r7),4722921u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4722929u);
ST(u32,4,(56u+r4),r3,4722933u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4722937u);
if(!zf)goto L481103;
L4810ff:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L48110e;
L481103:steps+=3;
r5=LD(u32,4,(160u+r7),4722947u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L48110e:steps+=5;
r0=LD(u32,4,(0u+r6),4722958u);
ST(u32,4,(24u+r4),r0,4722960u);
r0=LD(u32,4,(128u+r0),4722964u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722974u,4722972u);r4=p;pc=t;goto out;}
L48111e:steps+=9;
r1=r5;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<1));
r0=LD(u32,4,(24u+r4),4722984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722988u);r4=p;}
r2=LD(u32,4,(80u+r0),4722989u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4722996u,4722994u);r4=p;pc=t;goto out;}
L481134:steps+=6;
r0=LD(u32,4,(0u+r6),4722996u);
r2=LD(u32,4,(52u+r0),4722998u);
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723008u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723013u,4723011u);r4=p;pc=t;goto out;}
L481145:steps+=4;
r0=LD(u32,4,(0u+r6),4723013u);
r2=LD(u32,4,(128u+r0),4723015u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723025u,4723023u);r4=p;pc=t;goto out;}
L481151:steps+=7;
ST(u32,4,(172u+r4),r0,4723025u);
r0=LD(u32,4,(0u+r6),4723032u);
r2=LD(u32,4,(48u+r0),4723034u);
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723044u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723049u,4723047u);r4=p;pc=t;goto out;}
L481169:steps+=4;
r0=LD(u32,4,(0u+r6),4723049u);
r2=LD(u32,4,(120u+r0),4723051u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723058u,4723056u);r4=p;pc=t;goto out;}
L481172:steps+=5;
ST(u32,4,(24u+r4),r0,4723058u);
r0=LD(u32,4,(0u+r6),4723062u);
r2=LD(u32,4,(128u+r0),4723064u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723074u,4723072u);r4=p;pc=t;goto out;}
L481182:steps+=11;
r2=LD(u32,4,(148u+r7),4723074u);
r1=r0;
r0=LD(u32,4,(196u+r2),4723082u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(130u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4811a9;
L4811a4:steps+=1;
r5=130u;
L4811a9:steps+=5;
r0=LD(u32,4,(0u+r6),4723113u);
r2=LD(u32,4,(68u+r0),4723115u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4723118u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723123u,4723121u);r4=p;pc=t;goto out;}
L4811b3:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4723123u);r4=p;}
{u32 x=8051884u,p=r4-4;ST(u32,4,p,x,4723125u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,4723134u);
ST(u32,4,(100u+r4),r3,4723142u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4723146u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4723155u,4723150u);r4=p;pc=t;goto out;}
L4811d3:steps+=5;
r0=(72u+r4);
ST(u8,1,(396u+r4),25u,4723159u);
r1=LD(u32,4,(144u+r7),4723167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723173u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4723179u,4723174u);r4=p;pc=t;goto out;}
L4811eb:steps+=4;
ST(u8,1,(396u+r4),4u,4723179u);
{u32 x=LD(u32,4,(96u+r4),4723187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4723192u);
if(cf)goto L48120b;
L4811fe:steps+=3;
r1=LD(u32,4,(76u+r4),4723198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723202u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4723208u,4723203u);r4=p;pc=t;goto out;}
L481208:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48120b:steps+=9;
r1=LD(u32,4,(20u+r4),4723211u);
{u32 x=r5,y=(LD(u32,4,(24u+r4),4723215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(96u+r4),15u,4723219u);
ST(u32,4,(92u+r4),r3,4723227u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4723231u);
r0=LD(u32,4,(0u+r1),4723235u);
r2=LD(u32,4,(120u+r0),4723237u);
ST(u32,4,(28u+r4),r0,4723240u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4723246u,4723244u);r4=p;pc=t;goto out;}
L48122e:steps+=6;
r2=LD(u32,4,(28u+r4),4723246u);
r1=LD(u32,4,(20u+r4),4723250u);
r0=(5u+r0+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723258u);r4=p;}
r0=LD(u32,4,(68u+r2),4723259u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723264u,4723262u);r4=p;pc=t;goto out;}
L481240:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4723264u);r4=p;}
{u32 x=8062084u,p=r4-4;ST(u32,4,p,x,4723266u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,4723275u);
ST(u32,4,(100u+r4),r3,4723283u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4723287u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4723296u,4723291u);r4=p;pc=t;goto out;}
L481260:steps+=5;
r1=(72u+r4);
ST(u8,1,(396u+r4),26u,4723300u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723308u);r4=p;}
r1=LD(u32,4,(144u+r7),4723309u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4723320u,4723315u);r4=p;pc=t;goto out;}
L481278:steps+=4;
ST(u8,1,(396u+r4),4u,4723320u);
{u32 x=LD(u32,4,(96u+r4),4723328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4723333u);
if(cf)goto L481298;
L48128b:steps+=3;
r2=LD(u32,4,(76u+r4),4723339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4723343u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4723349u,4723344u);r4=p;pc=t;goto out;}
L481295:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481298:steps+=8;
r1=LD(u32,4,(20u+r4),4723352u);
ST(u32,4,(96u+r4),15u,4723356u);
ST(u32,4,(92u+r4),r3,4723364u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4723368u);
r0=LD(u32,4,(0u+r1),4723372u);
ST(u32,4,(24u+r4),r0,4723374u);
r0=LD(u32,4,(120u+r0),4723378u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723383u,4723381u);r4=p;pc=t;goto out;}
L4812b7:steps+=6;
r2=LD(u32,4,(24u+r4),4723383u);
r1=(13u+r0+(r5<<0));
r0=LD(u32,4,(68u+r2),4723391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723394u);r4=p;}
r1=LD(u32,4,(24u+r4),4723395u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723401u,4723399u);r4=p;pc=t;goto out;}
L4812c9:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4723401u);r4=p;}
{u32 x=8062092u,p=r4-4;ST(u32,4,p,x,4723403u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,4723412u);
ST(u32,4,(100u+r4),r3,4723420u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4723424u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4723433u,4723428u);r4=p;pc=t;goto out;}
L4812e9:steps+=5;
r1=(72u+r4);
ST(u8,1,(396u+r4),27u,4723437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723445u);r4=p;}
r1=LD(u32,4,(144u+r7),4723446u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4723457u,4723452u);r4=p;pc=t;goto out;}
L481301:steps+=4;
ST(u8,1,(396u+r4),4u,4723457u);
{u32 x=LD(u32,4,(96u+r4),4723465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4723470u);
if(cf)goto L481321;
L481314:steps+=3;
r2=LD(u32,4,(76u+r4),4723476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4723480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4723486u,4723481u);r4=p;pc=t;goto out;}
L48131e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481321:steps+=8;
r1=LD(u32,4,(20u+r4),4723489u);
ST(u32,4,(96u+r4),15u,4723493u);
ST(u32,4,(92u+r4),r3,4723501u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4723505u);
r0=LD(u32,4,(0u+r1),4723509u);
ST(u32,4,(24u+r4),r0,4723511u);
r0=LD(u32,4,(120u+r0),4723515u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723520u,4723518u);r4=p;pc=t;goto out;}
L481340:steps+=6;
r2=LD(u32,4,(24u+r4),4723520u);
r1=(13u+r0+(r5<<0));
r0=LD(u32,4,(68u+r2),4723528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723531u);r4=p;}
r1=LD(u32,4,(24u+r4),4723532u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723538u,4723536u);r4=p;pc=t;goto out;}
L481352:steps+=8;
r1=LD(u32,4,(208u+r7),4723538u);
r0=LD(u32,4,(0u+r1),4723544u);
r2=LD(u32,4,(0u+r6),4723546u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4723553u);
r0=LD(u32,4,(120u+r2),4723557u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723564u,4723562u);r4=p;pc=t;goto out;}
L48136c:steps+=5;
r1=LD(u32,4,(208u+r7),4723564u);
r1=LD(u32,4,(176u+r1),4723570u);
{u32 x=r0,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4723579u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4723588u,4723583u);r4=p;pc=t;goto out;}
L481384:steps+=5;
r2=LD(u32,4,(0u+r6),4723588u);
r5=r0;
r0=LD(u32,4,(124u+r2),4723592u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723599u,4723597u);r4=p;pc=t;goto out;}
L48138f:steps+=9;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4723604u);
r5=r0;
r0=LD(u32,4,(128u+r2),4723608u);
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,4723620u,4723618u);r4=p;pc=t;goto out;}
L4813a4:steps+=6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4723620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4723624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723626u);r4=p;}
r0=LD(u32,4,(116u+r2),4723627u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723634u,4723632u);r4=p;pc=t;goto out;}
L4813b2:steps+=6;
r2=LD(u32,4,(32u+r4),4723634u);
r1=LD(u32,4,(208u+r7),4723638u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723646u);r4=p;}
r0=LD(u32,4,(0u+r2),4723647u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723651u,4723649u);r4=p;pc=t;goto out;}
L4813c3:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4813c5:steps+=4;
r1=LD(u32,4,(156u+r7),4723653u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,4723661u);
if(zf)goto L481496;
L4813d7:steps+=5;
r0=LD(u32,4,(160u+r7),4723671u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L481496;
L4813ea:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4813fd;
L4813ee:steps+=5;
r0=LD(u32,4,(160u+r7),4723694u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481402;
L4813fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4723714u,4723709u);r4=p;pc=t;goto out;}
L481402:steps+=5;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(156u+r7),4723716u);
r1=LD(u32,4,(0u+r1+(r5<<2)),4723722u);
ST(u32,4,(28u+r4),r1,4723725u);
if(!zf)goto L481435;
L481413:steps+=4;
r2=LD(u32,4,(0u+r6),4723731u);
r0=LD(u32,4,(120u+r2),4723733u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723740u,4723738u);r4=p;pc=t;goto out;}
L48141c:steps+=8;
r1=LD(u32,4,(68u+r4),4723740u);
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r4),4723751u);
r0=(4294967246u+r0+(r2<<1));
ST(u32,4,(20u+r4),r0,4723759u);
goto L48143a;
L481435:steps+=1;
{u32 x=LD(u32,4,(20u+r4),4723765u),y=(66u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4723765u);}
L48143a:steps+=5;
r0=LD(u32,4,(0u+r1),4723770u);
r1=LD(u32,4,(176u+r1),4723772u);
{u32 x=r0,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4723783u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4723792u,4723787u);r4=p;pc=t;goto out;}
L481450:steps+=5;
r2=LD(u32,4,(0u+r6),4723792u);
r5=r0;
r0=LD(u32,4,(124u+r2),4723796u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723803u,4723801u);r4=p;pc=t;goto out;}
L48145b:steps+=9;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4723808u);
r5=r0;
r0=LD(u32,4,(120u+r2),4723812u);
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,4723821u,4723819u);r4=p;pc=t;goto out;}
L48146d:steps+=6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),4723821u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),4723825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723827u);r4=p;}
r0=LD(u32,4,(116u+r2),4723828u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723835u,4723833u);r4=p;pc=t;goto out;}
L48147b:steps+=6;
r2=LD(u32,4,(68u+r4),4723835u);
r1=LD(u32,4,(32u+r4),4723839u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723845u);r4=p;}
r0=LD(u32,4,(0u+r2),4723846u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723850u,4723848u);r4=p;pc=t;goto out;}
L48148a:steps+=3;
r5=LD(u32,4,(24u+r4),4723850u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4723653u;goto out_flags;}goto L4813c5;}
L481496:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4723862u);r4=p;}
r5=15u;
{u32 x=8050156u,p=r4-4;ST(u32,4,p,x,4723869u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4723878u);
ST(u32,4,(64u+r4),r3,4723882u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4723886u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4723895u,4723890u);r4=p;pc=t;goto out;}
L4814b7:steps+=5;
r1=(36u+r4);
ST(u8,1,(396u+r4),28u,4723899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723907u);r4=p;}
r1=LD(u32,4,(144u+r7),4723908u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4723919u,4723914u);r4=p;pc=t;goto out;}
L4814cf:steps+=4;
ST(u8,1,(396u+r4),4u,4723919u);
{u32 x=LD(u32,4,(60u+r4),4723927u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4814ed;
L4814e0:steps+=3;
r2=LD(u32,4,(40u+r4),4723936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4723940u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4723946u,4723941u);r4=p;pc=t;goto out;}
L4814ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4814ed:steps+=7;
ST(u32,4,(60u+r4),r5,4723949u);
ST(u32,4,(56u+r4),r3,4723953u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4723957u);
r0=LD(u32,4,(0u+r6),4723961u);
r2=LD(u32,4,(116u+r0),4723963u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723970u,4723968u);r4=p;pc=t;goto out;}
L481502:steps+=6;
r1=LD(u32,4,(200u+r7),4723970u);
ST(u32,4,(48u+r1),r0,4723976u);
r2=LD(u32,4,(0u+r6),4723979u);
r0=LD(u32,4,(120u+r2),4723981u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4723988u,4723986u);r4=p;pc=t;goto out;}
L481514:steps+=9;
r1=LD(u32,4,(200u+r7),4723988u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4723994u);r4=p;}
ST(u32,4,(52u+r1),r0,4723996u);
{u32 x=8062108u,p=r4-4;ST(u32,4,p,x,4723999u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r5,4724008u);
ST(u32,4,(64u+r4),r3,4724012u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4724016u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4724025u,4724020u);r4=p;pc=t;goto out;}
L481539:steps+=5;
r2=(36u+r4);
ST(u8,1,(396u+r4),29u,4724029u);
r1=LD(u32,4,(144u+r7),4724037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4724043u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,4724049u,4724044u);r4=p;pc=t;goto out;}
L481551:steps+=4;
ST(u8,1,(396u+r4),4u,4724049u);
{u32 x=LD(u32,4,(60u+r4),4724057u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L48156f;
L481562:steps+=3;
r0=LD(u32,4,(40u+r4),4724066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724070u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724076u,4724071u);r4=p;pc=t;goto out;}
L48156c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48156f:steps+=7;
ST(u32,4,(60u+r4),r5,4724079u);
ST(u32,4,(56u+r4),r3,4724083u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4724087u);
r2=LD(u32,4,(0u+r6),4724091u);
r0=LD(u32,4,(116u+r2),4724093u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724100u,4724098u);r4=p;pc=t;goto out;}
L481584:steps+=6;
r1=LD(u32,4,(204u+r7),4724100u);
ST(u32,4,(48u+r1),r0,4724106u);
r2=LD(u32,4,(0u+r6),4724109u);
r0=LD(u32,4,(120u+r2),4724111u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724118u,4724116u);r4=p;pc=t;goto out;}
L481596:steps+=9;
r1=LD(u32,4,(204u+r7),4724118u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4724124u);r4=p;}
ST(u32,4,(52u+r1),r0,4724126u);
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4724129u);r4=p;}
r1=(332u+r4);
ST(u32,4,(356u+r4),r5,4724141u);
ST(u32,4,(352u+r4),r3,4724148u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4724155u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4724167u,4724162u);r4=p;pc=t;goto out;}
L4815c7:steps+=4;
ST(u8,1,(396u+r4),30u,4724167u);
r6=LD(u32,4,(200u+r7),4724175u);
r3=(324u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4724193u,4724188u);r4=p;pc=t;goto out;}
L4815e1:steps+=3;
ST(u8,1,(396u+r4),4u,4724193u);
{u32 x=LD(u32,4,(348u+r4),4724201u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481603;
L4815f3:steps+=3;
r2=LD(u32,4,(328u+r4),4724211u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4724218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724224u,4724219u);r4=p;pc=t;goto out;}
L481600:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481603:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4724229u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4724231u);r4=p;}
r1=(332u+r4);
ST(u32,4,(356u+r4),15u,4724243u);
ST(u32,4,(352u+r4),r0,4724254u);
ST(u8,1,(336u+r4),((r0>>0)&255u),4724261u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4724273u,4724268u);r4=p;pc=t;goto out;}
L481631:steps+=4;
ST(u8,1,(396u+r4),31u,4724273u);
r6=LD(u32,4,(204u+r7),4724281u);
r3=(324u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4724299u,4724294u);r4=p;pc=t;goto out;}
L48164b:steps+=2;
{u32 x=LD(u32,4,(348u+r4),4724299u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481665;
L481655:steps+=3;
r0=LD(u32,4,(328u+r4),4724309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4724322u,4724317u);r4=p;pc=t;goto out;}
L481662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481665:steps+=10;
r0=r7;
r1=LD(u32,4,(388u+r4),4724327u);
ST(u32,4,(0u+X->fs),r1,4724334u);
{u32 x=LD(u32,4,r4,4724341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4724342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4724343u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4724344u);r4+=4;r3=x;}
r1=LD(u32,4,(364u+r4),4724345u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4724359u,4724354u);r4=p;pc=t;goto out;}
L481687:steps+=2;
{u32 x=r4,y=(384u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4724365u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
