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
u32 a2_f47c7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4704160u:goto L47c7a0;
case 4704220u:goto L47c7dc;
case 4704227u:goto L47c7e3;
case 4704246u:goto L47c7f6;
case 4704273u:goto L47c811;
case 4704282u:goto L47c81a;
case 4704311u:goto L47c837;
case 4704320u:goto L47c840;
case 4704333u:goto L47c84d;
case 4704348u:goto L47c85c;
case 4704355u:goto L47c863;
case 4704365u:goto L47c86d;
case 4704375u:goto L47c877;
case 4704382u:goto L47c87e;
case 4704393u:goto L47c889;
case 4704400u:goto L47c890;
case 4704409u:goto L47c899;
case 4704426u:goto L47c8aa;
case 4704431u:goto L47c8af;
case 4704455u:goto L47c8c7;
case 4704465u:goto L47c8d1;
case 4704484u:goto L47c8e4;
case 4704494u:goto L47c8ee;
case 4704499u:goto L47c8f3;
case 4704521u:goto L47c909;
case 4704536u:goto L47c918;
case 4704543u:goto L47c91f;
case 4704568u:goto L47c938;
case 4704579u:goto L47c943;
case 4704591u:goto L47c94f;
case 4704608u:goto L47c960;
case 4704642u:goto L47c982;
case 4704654u:goto L47c98e;
case 4704667u:goto L47c99b;
case 4704708u:goto L47c9c4;
case 4704716u:goto L47c9cc;
case 4704752u:goto L47c9f0;
case 4704761u:goto L47c9f9;
case 4704774u:goto L47ca06;
case 4704789u:goto L47ca15;
case 4704804u:goto L47ca24;
case 4704808u:goto L47ca28;
case 4704817u:goto L47ca31;
case 4704834u:goto L47ca42;
case 4704844u:goto L47ca4c;
case 4704847u:goto L47ca4f;
case 4704873u:goto L47ca69;
case 4704879u:goto L47ca6f;
case 4704894u:goto L47ca7e;
case 4704897u:goto L47ca81;
case 4704911u:goto L47ca8f;
case 4704918u:goto L47ca96;
case 4704939u:goto L47caab;
case 4704968u:goto L47cac8;
case 4704977u:goto L47cad1;
case 4704985u:goto L47cad9;
case 4705001u:goto L47cae9;
case 4705005u:goto L47caed;
default:goto out_flags;}
L47c7a0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4704160u);r4=p;}
{u32 x=7151696u,p=r4-4;ST(u32,4,p,x,4704162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4704167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704173u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4704177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4704178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4704180u);r4=p;}
r0=LD(u32,4,(7721152u),4704181u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704188u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4704193u);
r6=LD(u32,4,(108u+r4),4704199u);
r0=LD(u32,4,(16u+r6),4704203u);
r1=LD(u32,4,(60u+r0),4704206u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4704209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7893164u),4704212u);
if(cf)goto L47c7e3;
L47c7dc:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4704227u,4704222u);r4=p;pc=t;goto out;}
L47c7e3:steps+=6;
r3=LD(u32,4,(8u+r6),4704227u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704232u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,4704235u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,4704246u,4704241u);r4=p;pc=t;goto out;}
L47c7f6:steps+=8;
r7=LD(u32,4,(120u+r4),4704246u);
ST(u32,4,(8u+r3),r0,4704250u);
{u32 x=LD(u32,4,(8u+r6),4704253u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4704253u);}
r0=LD(u32,4,(8u+r6),4704257u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4704260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4704269u);
L47c811:steps+=2;
{u32 x=LD(u8,1,(0u+r7),4704273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c8f3;
L47c81a:steps+=6;
r1=(4u+r7);
r0=r1;
ST(u32,4,(84u+r4),15u,4704287u);
ST(u32,4,(80u+r4),0u,4704295u);
ST(u8,1,(64u+r4),0u,4704303u);
r3=(1u+r0);
L47c837:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4704311u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4704311u;goto out_flags;}goto L47c837;}
L47c840:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4704323u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4704333u,4704328u);r4=p;pc=t;goto out;}
L47c84d:steps+=3;
r1=r5;
ST(u32,4,(100u+r4),0u,4704335u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4704348u,4704343u);r4=p;pc=t;goto out;}
L47c85c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4704348u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c86d;
L47c863:steps+=3;
r0=LD(u32,4,(64u+r4),4704355u);
ST(u32,4,(112u+r4),r0,4704359u);
goto L47c877;
L47c86d:steps+=3;
r2=(64u+r4);
ST(u32,4,(112u+r4),r2,4704369u);
r0=r2;
L47c877:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(120u+r5),4704377u);
if(!zf)goto L47c889;
L47c87e:steps+=3;
r0=LD(u32,4,(8u+r3),4704382u);
ST(u32,4,(0u+r0),0u,4704385u);
goto L47c8d1;
L47c889:steps+=2;
r2=(1u+r0);
r4=(0u+r4);
L47c890:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4704400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4704400u;goto out_flags;}goto L47c890;}
L47c899:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4704411u);
r0=LD(u32,4,(16u+r3),4704415u);
r1=LD(u32,4,(60u+r0),4704418u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4704421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c8af;
L47c8aa:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4704431u,4704426u);r4=p;pc=t;goto out;}
L47c8af:steps+=7;
r2=LD(u32,4,(112u+r4),4704431u);
r6=LD(u32,4,(8u+r3),4704435u);
r0=LD(u32,4,(24u+r4),4704438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704442u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4704443u);r4=p;}
ST(u32,4,(0u+r6),5u,4704444u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4704455u,4704450u);r4=p;pc=t;goto out;}
L47c8c7:steps+=3;
ST(u32,4,(8u+r6),r0,4704455u);
r6=LD(u32,4,(116u+r4),4704458u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c8d1:steps+=4;
{u32 x=LD(u32,4,(8u+r3),4704465u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4704465u);}
ST(u32,4,(100u+r4),4294967295u,4704469u);
{u32 x=LD(u32,4,(84u+r4),4704477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c909;
L47c8e4:steps+=3;
r0=LD(u32,4,(64u+r4),4704484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4704494u,4704489u);r4=p;pc=t;goto out;}
L47c8ee:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47c909;
L47c8f3:steps+=6;
r0=LD(u32,4,(120u+r5),4704499u);
r2=LD(u32,4,(4u+r7),4704502u);
r1=LD(u32,4,(8u+r0),4704505u);
ST(u32,4,(0u+r1),4u,4704508u);
ST(u32,4,(8u+r1),r2,4704514u);
{u32 x=LD(u32,4,(8u+r0),4704517u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4704517u);}
L47c909:steps+=3;
r0=LD(u32,4,(1028u+r7),4704521u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47ca81;
L47c918:steps+=1;
{pc=LD(u32,4,(4705028u+(r0<<2)),4704536u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47c91f:steps+=6;
r0=LD(u32,4,(120u+r5),4704543u);
r2=LD(u32,4,(1032u+r7),4704546u);
r1=LD(u32,4,(8u+r0),4704552u);
ST(u32,4,(0u+r1),4u,4704555u);
ST(u32,4,(8u+r1),r2,4704561u);
{u32 x=LD(u32,4,(8u+r0),4704564u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4704564u);}
L47c938:steps+=3;
r0=LD(u32,4,(20u+r4),4704568u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704572u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4704579u,4704574u);r4=p;pc=t;goto out;}
L47c943:steps+=3;
r6=LD(u32,4,(112u+r4),4704579u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47ca81;
L47c94f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4704591u;if(X->exec(X->cpu,3,67972152427528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4704591u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4704599u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4704599u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4704608u,4704603u);r4=p;pc=t;goto out;}
L47c960:steps+=9;
r0=LD(u32,4,(120u+r5),4704608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4704611u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4704611u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r0),4704615u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4704618u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4704618u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4704621u);
{u32 x=LD(u32,4,(8u+r0),4704627u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4704627u);}
r0=LD(u32,4,(20u+r4),4704631u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704635u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4704642u,4704637u);r4=p;pc=t;goto out;}
L47c982:steps+=3;
r6=LD(u32,4,(112u+r4),4704642u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47ca81;
L47c98e:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1032u+r7),4704654u)))<<0)&255u);
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4704667u,4704662u);r4=p;pc=t;goto out;}
L47c99b:steps+=12;
r0=LD(u32,4,(120u+r5),4704667u);
r6=LD(u32,4,(8u+r0),4704670u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4704680u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704686u);r4=p;}
ST(u32,4,(8u+r6),r1,4704688u);
{u32 x=LD(u32,4,(8u+r0),4704691u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4704691u);}
r0=LD(u32,4,(24u+r4),4704695u);
r6=LD(u32,4,(112u+r4),4704699u);
{u32 t=6651232u,p=r4-4;ST(u32,4,p,4704708u,4704703u);r4=p;pc=t;goto out;}
L47c9c4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47ca81;
L47c9cc:steps+=7;
r1=(1032u+r7);
r0=r1;
ST(u32,4,(56u+r4),15u,4704724u);
ST(u32,4,(52u+r4),0u,4704732u);
ST(u8,1,(36u+r4),0u,4704740u);
r3=(1u+r0);
r4=(0u+r4);
L47c9f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4704752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4704752u;goto out_flags;}goto L47c9f0;}
L47c9f9:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4704764u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4704774u,4704769u);r4=p;pc=t;goto out;}
L47ca06:steps+=3;
r1=r5;
ST(u32,4,(100u+r4),1u,4704776u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4704789u,4704784u);r4=p;pc=t;goto out;}
L47ca15:steps+=4;
r0=LD(u32,4,(36u+r4),4704789u);
r3=16u;
{u32 x=LD(u32,4,(56u+r4),4704798u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ca28;
L47ca24:steps+=1;
r0=(36u+r4);
L47ca28:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704808u);r4=p;}
r0=LD(u32,4,(120u+r5),4704809u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4704817u,4704812u);r4=p;pc=t;goto out;}
L47ca31:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),4294967295u,4704820u);
{u32 x=LD(u32,4,(56u+r4),4704828u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ca4f;
L47ca42:steps+=3;
r2=LD(u32,4,(36u+r4),4704834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704838u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4704844u,4704839u);r4=p;pc=t;goto out;}
L47ca4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ca4f:steps+=4;
ST(u32,4,(56u+r4),15u,4704847u);
ST(u32,4,(52u+r4),0u,4704855u);
ST(u8,1,(36u+r4),0u,4704863u);
{if(steps>=X->end){pc=4704568u;goto out_flags;}goto L47c938;}
L47ca69:steps+=2;
{u32 x=LD(u32,4,(8u+r6),4704873u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4704873u);}
goto L47ca81;
L47ca6f:steps+=5;
r0=LD(u32,4,(1032u+r7),4704879u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4704885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704888u);r4=p;}
{u32 t=4704160u,p=r4-4;ST(u32,4,p,4704894u,4704889u);r4=p;pc=t;goto out;}
L47ca7e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ca81:steps+=3;
r7=LD(u32,4,(9224u+r7),4704897u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4704273u;goto out_flags;}goto L47c811;}
L47ca8f:steps+=2;
{u32 x=LD(u8,1,(116u+r4),4704911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47caed;
L47ca96:steps+=8;
r7=LD(u32,4,(8u+r6),4704918u);
r0=LD(u32,4,(4294967256u+r7),4704921u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4704924u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4704929u);r4=p;}
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4704933u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4704939u,4704934u);r4=p;pc=t;goto out;}
L47caab:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4704939u);
ST(u32,4,(0u+r0),r2,4704942u);
r1=LD(u32,4,(4294967288u+r7),4704944u);
ST(u32,4,(8u+r0),r1,4704947u);
r2=LD(u32,4,(4294967292u+r7),4704950u);
ST(u32,4,(12u+r0),r2,4704953u);
r0=LD(u32,4,(8u+r6),4704956u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4704962u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47cae9;
L47cac8:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4704968u);
{u32 x=LD(u8,1,(5u+r0),4704971u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cae9;
L47cad1:steps+=3;
r0=LD(u32,4,(0u+r3),4704977u);
{u32 x=LD(u8,1,(5u+r0),4704979u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cae9;
L47cad9:steps+=5;
r1=LD(u32,4,(16u+r6),4704985u);
{u32 x=LD(u8,1,(5u+r0),4704988u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4704988u);}
r2=LD(u32,4,(36u+r1),4704992u);
ST(u32,4,(28u+r0),r2,4704995u);
ST(u32,4,(36u+r1),r0,4704998u);
L47cae9:steps+=1;
{u32 x=LD(u32,4,(8u+r6),4705001u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4705001u);}
L47caed:steps+=9;
r1=LD(u32,4,(92u+r4),4705005u);
ST(u32,4,(0u+X->fs),r1,4705009u);
{u32 x=LD(u32,4,r4,4705016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4705017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4705018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4705019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4705020u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4705024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4705056u:goto L47cb20;
case 4705113u:goto L47cb59;
case 4705121u:goto L47cb61;
case 4705136u:goto L47cb70;
case 4705176u:goto L47cb98;
case 4705204u:goto L47cbb4;
case 4705214u:goto L47cbbe;
case 4705225u:goto L47cbc9;
case 4705235u:goto L47cbd3;
case 4705238u:goto L47cbd6;
case 4705260u:goto L47cbec;
case 4705270u:goto L47cbf6;
case 4705273u:goto L47cbf9;
default:goto out_flags;}
L47cb20:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4705056u);r4=p;}
{u32 x=7151648u,p=r4-4;ST(u32,4,p,x,4705058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4705063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705069u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4705073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4705075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705076u);r4=p;}
r0=LD(u32,4,(7721152u),4705077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705084u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4705089u);
r7=LD(u32,4,(7893224u),4705095u);
r0=LD(u32,4,(2444u+r7),4705101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705107u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4705113u,4705108u);r4=p;pc=t;goto out;}
L47cb59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47cbf9;
L47cb61:steps+=3;
r0=LD(u32,4,(2444u+r7),4705121u);
r6=(56u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4705136u,4705131u);r4=p;pc=t;goto out;}
L47cb70:steps+=10;
r5=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,4705140u);
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4705144u);r4=p;}
{u32 x=7334700u,p=r4-4;ST(u32,4,p,x,4705146u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4705155u);
ST(u32,4,(56u+r4),r3,4705163u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4705167u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705176u,4705171u);r4=p;pc=t;goto out;}
L47cb98:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(52u+r4),r4,4705181u);
r1=(56u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705190u);r4=p;}
ST(u8,1,(128u+r4),1u,4705191u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4705204u,4705199u);r4=p;pc=t;goto out;}
L47cbb4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=4463120u,p=r4-4;ST(u32,4,p,4705214u,4705209u);r4=p;pc=t;goto out;}
L47cbbe:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4705219u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cbd6;
L47cbc9:steps+=3;
r2=LD(u32,4,(32u+r4),4705225u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705229u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705235u,4705230u);r4=p;pc=t;goto out;}
L47cbd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cbd6:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4705238u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4705242u);
ST(u32,4,(48u+r4),r3,4705250u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4705254u);
if(cf)goto L47cbf9;
L47cbec:steps+=3;
r0=LD(u32,4,(60u+r4),4705260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705270u,4705265u);r4=p;pc=t;goto out;}
L47cbf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cbf9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4705275u);
ST(u32,4,(0u+X->fs),r1,4705279u);
{u32 x=LD(u32,4,r4,4705286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4705287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4705288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4705289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4705290u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4705294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47cc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4705296u:goto L47cc10;
case 4705341u:goto L47cc3d;
case 4705352u:goto L47cc48;
case 4705356u:goto L47cc4c;
case 4705362u:goto L47cc52;
case 4705367u:goto L47cc57;
case 4705373u:goto L47cc5d;
case 4705380u:goto L47cc64;
case 4705382u:goto L47cc66;
case 4705391u:goto L47cc6f;
case 4705404u:goto L47cc7c;
case 4705417u:goto L47cc89;
case 4705421u:goto L47cc8d;
case 4705425u:goto L47cc91;
case 4705430u:goto L47cc96;
case 4705438u:goto L47cc9e;
case 4705443u:goto L47cca3;
case 4705447u:goto L47cca7;
case 4705455u:goto L47ccaf;
case 4705457u:goto L47ccb1;
case 4705468u:goto L47ccbc;
case 4705475u:goto L47ccc3;
case 4705479u:goto L47ccc7;
case 4705511u:goto L47cce7;
case 4705520u:goto L47ccf0;
case 4705529u:goto L47ccf9;
case 4705540u:goto L47cd04;
case 4705544u:goto L47cd08;
case 4705551u:goto L47cd0f;
case 4705566u:goto L47cd1e;
case 4705573u:goto L47cd25;
case 4705586u:goto L47cd32;
default:goto out_flags;}
L47cc10:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4705299u);r4=p;}
r3=LD(u32,4,(7893224u),4705300u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705306u);r4=p;}
r5=LD(u32,4,(7893164u),4705307u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4705313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705314u);r4=p;}
r7=LD(u32,4,(120u+r5),4705315u);
r0=LD(u32,4,(8u+r7),4705318u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),4705321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,4705324u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),1u,4705334u);
if(((sf^of)|zf))goto L47cc6f;
L47cc3d:steps+=4;
r0=LD(u32,4,(12u+r7),4705341u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),4705347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47cc64;
L47cc48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cc64;
L47cc4c:steps+=3;
r1=LD(u32,4,(0u+r0),4705356u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cc64;
L47cc52:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47cc5d;
L47cc57:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4705367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cc64;
L47cc5d:steps+=2;
r0=1u;
goto L47cc66;
L47cc64:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47cc66:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r1>>0)&255u),4705387u);
L47cc6f:steps+=2;
{u32 x=LD(u32,4,(2444u+r3),4705391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cd1e;
L47cc7c:steps+=5;
r6=LD(u32,4,(12u+r7),4705404u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4705407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),4705410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705414u);r4=p;}
if(!cf)goto L47cc8d;
L47cc89:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47cc91;
L47cc8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ccc7;
L47cc91:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4705425u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47cc9e;
L47cc96:steps+=3;
r6=LD(u32,4,(8u+r6),4705430u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ccc7;
L47cc9e:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4705443u,4705438u);r4=p;pc=t;goto out;}
L47cca3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ccaf;
L47cca7:steps+=3;
r6=LD(u32,4,(8u+r6),4705447u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ccb1;
L47ccaf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47ccb1:steps+=4;
r0=LD(u32,4,(16u+r7),4705457u);
r1=LD(u32,4,(60u+r0),4705460u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4705463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ccc7;
L47ccbc:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4705475u,4705470u);r4=p;pc=t;goto out;}
L47ccc3:steps+=1;
r3=LD(u32,4,(24u+r4),4705475u);
L47ccc7:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4705486u);
ST(u32,4,(20u+r1),0u,4705493u);
ST(u32,4,(52u+r4),r4,4705500u);
ST(u8,1,(4u+r1),0u,4705504u);
r7=(1u+r0);
L47cce7:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4705511u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4705511u;goto out_flags;}goto L47cce7;}
L47ccf0:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4705523u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705529u,4705524u);r4=p;pc=t;goto out;}
L47ccf9:steps+=2;
r1=LD(u32,4,(2444u+r3),4705529u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4705540u,4705535u);r4=p;pc=t;goto out;}
L47cd04:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47cd1e;
L47cd08:steps+=2;
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4705551u,4705546u);r4=p;pc=t;goto out;}
L47cd0f:steps+=4;
r0=LD(u32,4,(120u+r5),4705551u);
r1=LD(u32,4,(8u+r0),4705554u);
ST(u32,4,(8u+r1),1u,4705557u);
goto L47cd32;
L47cd1e:steps+=2;
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4705573u,4705568u);r4=p;pc=t;goto out;}
L47cd25:steps+=3;
r0=LD(u32,4,(120u+r5),4705573u);
r1=LD(u32,4,(8u+r0),4705576u);
ST(u32,4,(8u+r1),0u,4705579u);
L47cd32:steps+=9;
{u32 x=LD(u32,4,r4,4705586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4705587u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),1u,4705588u);
{u32 x=LD(u32,4,(8u+r0),4705594u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4705594u);}
{u32 x=LD(u32,4,r4,4705598u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4705604u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4705608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47cd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4705616u:goto L47cd50;
case 4705688u:goto L47cd98;
case 4705709u:goto L47cdad;
case 4705728u:goto L47cdc0;
case 4705738u:goto L47cdca;
case 4705741u:goto L47cdcd;
case 4705769u:goto L47cde9;
case 4705794u:goto L47ce02;
case 4705808u:goto L47ce10;
case 4705818u:goto L47ce1a;
case 4705821u:goto L47ce1d;
case 4705849u:goto L47ce39;
case 4705874u:goto L47ce52;
case 4705888u:goto L47ce60;
case 4705898u:goto L47ce6a;
case 4705901u:goto L47ce6d;
case 4705929u:goto L47ce89;
case 4705954u:goto L47cea2;
case 4705968u:goto L47ceb0;
case 4705978u:goto L47ceba;
case 4705981u:goto L47cebd;
case 4706009u:goto L47ced9;
case 4706034u:goto L47cef2;
case 4706048u:goto L47cf00;
case 4706058u:goto L47cf0a;
case 4706061u:goto L47cf0d;
case 4706089u:goto L47cf29;
case 4706114u:goto L47cf42;
case 4706128u:goto L47cf50;
case 4706138u:goto L47cf5a;
case 4706141u:goto L47cf5d;
case 4706169u:goto L47cf79;
case 4706194u:goto L47cf92;
case 4706200u:goto L47cf98;
case 4706210u:goto L47cfa2;
case 4706213u:goto L47cfa5;
default:goto out_flags;}
L47cd50:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4705616u);r4=p;}
{u32 x=7207592u,p=r4-4;ST(u32,4,p,x,4705618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4705623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705629u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4705633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4705635u);r4=p;}
r0=LD(u32,4,(7721152u),4705636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705643u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4705648u);
r5=15u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4705659u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7334740u,p=r4-4;ST(u32,4,p,x,4705662u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4705671u);
ST(u32,4,(44u+r4),r3,4705675u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4705679u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705688u,4705683u);r4=p;pc=t;goto out;}
L47cd98:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705692u);r4=p;}
r1=4700032u;
r2=r6;
ST(u32,4,(84u+r4),r3,4705700u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4705709u,4705704u);r4=p;pc=t;goto out;}
L47cdad:steps+=4;
r7=16u;
ST(u32,4,(80u+r4),4294967295u,4705714u);
{u32 x=LD(u32,4,(40u+r4),4705722u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cdcd;
L47cdc0:steps+=3;
r1=LD(u32,4,(20u+r4),4705728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705732u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705738u,4705733u);r4=p;pc=t;goto out;}
L47cdca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cdcd:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4705741u);r4=p;}
{u32 x=7334756u,p=r4-4;ST(u32,4,p,x,4705743u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4705752u);
ST(u32,4,(44u+r4),r3,4705756u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4705760u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705769u,4705764u);r4=p;pc=t;goto out;}
L47cde9:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705773u);r4=p;}
r1=4700336u;
r2=r6;
ST(u32,4,(84u+r4),1u,4705781u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4705794u,4705789u);r4=p;pc=t;goto out;}
L47ce02:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4705794u);
{u32 x=LD(u32,4,(40u+r4),4705802u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ce1d;
L47ce10:steps+=3;
r0=LD(u32,4,(20u+r4),4705808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705812u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705818u,4705813u);r4=p;pc=t;goto out;}
L47ce1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ce1d:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4705821u);r4=p;}
{u32 x=7334768u,p=r4-4;ST(u32,4,p,x,4705823u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4705832u);
ST(u32,4,(44u+r4),r3,4705836u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4705840u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705849u,4705844u);r4=p;pc=t;goto out;}
L47ce39:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705853u);r4=p;}
r1=4703504u;
r2=r6;
ST(u32,4,(84u+r4),2u,4705861u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4705874u,4705869u);r4=p;pc=t;goto out;}
L47ce52:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4705874u);
{u32 x=LD(u32,4,(40u+r4),4705882u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ce6d;
L47ce60:steps+=3;
r2=LD(u32,4,(20u+r4),4705888u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4705892u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705898u,4705893u);r4=p;pc=t;goto out;}
L47ce6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ce6d:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4705901u);r4=p;}
{u32 x=7334792u,p=r4-4;ST(u32,4,p,x,4705903u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4705912u);
ST(u32,4,(44u+r4),r3,4705916u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4705920u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4705929u,4705924u);r4=p;pc=t;goto out;}
L47ce89:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4705933u);r4=p;}
r1=4705056u;
r2=r6;
ST(u32,4,(84u+r4),3u,4705941u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4705954u,4705949u);r4=p;pc=t;goto out;}
L47cea2:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4705954u);
{u32 x=LD(u32,4,(40u+r4),4705962u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cebd;
L47ceb0:steps+=3;
r1=LD(u32,4,(20u+r4),4705968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4705972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4705978u,4705973u);r4=p;pc=t;goto out;}
L47ceba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cebd:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4705981u);r4=p;}
{u32 x=7334808u,p=r4-4;ST(u32,4,p,x,4705983u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4705992u);
ST(u32,4,(44u+r4),r3,4705996u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4706000u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706009u,4706004u);r4=p;pc=t;goto out;}
L47ced9:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4706013u);r4=p;}
r1=4705296u;
r2=r6;
ST(u32,4,(84u+r4),4u,4706021u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4706034u,4706029u);r4=p;pc=t;goto out;}
L47cef2:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4706034u);
{u32 x=LD(u32,4,(40u+r4),4706042u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cf0d;
L47cf00:steps+=3;
r0=LD(u32,4,(20u+r4),4706048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706052u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4706058u,4706053u);r4=p;pc=t;goto out;}
L47cf0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cf0d:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4706061u);r4=p;}
{u32 x=7334828u,p=r4-4;ST(u32,4,p,x,4706063u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4706072u);
ST(u32,4,(44u+r4),r3,4706076u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4706080u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706089u,4706084u);r4=p;pc=t;goto out;}
L47cf29:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4706093u);r4=p;}
r1=4702320u;
r2=r6;
ST(u32,4,(84u+r4),5u,4706101u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4706114u,4706109u);r4=p;pc=t;goto out;}
L47cf42:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4706114u);
{u32 x=LD(u32,4,(40u+r4),4706122u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cf5d;
L47cf50:steps+=3;
r2=LD(u32,4,(20u+r4),4706128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4706132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4706138u,4706133u);r4=p;pc=t;goto out;}
L47cf5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cf5d:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4706141u);r4=p;}
{u32 x=7334840u,p=r4-4;ST(u32,4,p,x,4706143u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r5,4706152u);
ST(u32,4,(72u+r4),r3,4706156u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4706160u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706169u,4706164u);r4=p;pc=t;goto out;}
L47cf79:steps+=6;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706173u);r4=p;}
r1=4701824u;
r2=r6;
ST(u32,4,(84u+r4),6u,4706181u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4706194u,4706189u);r4=p;pc=t;goto out;}
L47cf92:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4706194u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47cfa5;
L47cf98:steps+=3;
r1=LD(u32,4,(48u+r4),4706200u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4706204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4706210u,4706205u);r4=p;pc=t;goto out;}
L47cfa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47cfa5:steps+=8;
r1=LD(u32,4,(72u+r4),4706213u);
ST(u32,4,(0u+X->fs),r1,4706217u);
{u32 x=LD(u32,4,r4,4706224u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4706225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4706226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4706227u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4706231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47cfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4706240u:goto L47cfc0;
case 4706339u:goto L47d023;
case 4706345u:goto L47d029;
case 4706376u:goto L47d048;
case 4706382u:goto L47d04e;
case 4706418u:goto L47d072;
case 4706424u:goto L47d078;
case 4706456u:goto L47d098;
case 4706462u:goto L47d09e;
case 4706494u:goto L47d0be;
case 4706500u:goto L47d0c4;
case 4706531u:goto L47d0e3;
case 4706537u:goto L47d0e9;
case 4706573u:goto L47d10d;
case 4706579u:goto L47d113;
case 4706610u:goto L47d132;
case 4706616u:goto L47d138;
case 4706648u:goto L47d158;
case 4706654u:goto L47d15e;
case 4706686u:goto L47d17e;
case 4706692u:goto L47d184;
case 4706723u:goto L47d1a3;
case 4706729u:goto L47d1a9;
case 4706760u:goto L47d1c8;
case 4706766u:goto L47d1ce;
case 4706797u:goto L47d1ed;
case 4706803u:goto L47d1f3;
case 4706834u:goto L47d212;
case 4706840u:goto L47d218;
case 4706871u:goto L47d237;
case 4706877u:goto L47d23d;
case 4706907u:goto L47d25b;
case 4706913u:goto L47d261;
case 4706942u:goto L47d27e;
case 4706948u:goto L47d284;
case 4706978u:goto L47d2a2;
case 4706984u:goto L47d2a8;
case 4707014u:goto L47d2c6;
case 4707020u:goto L47d2cc;
case 4707050u:goto L47d2ea;
case 4707056u:goto L47d2f0;
case 4707086u:goto L47d30e;
case 4707092u:goto L47d314;
case 4707132u:goto L47d33c;
case 4707179u:goto L47d36b;
case 4707227u:goto L47d39b;
case 4707275u:goto L47d3cb;
case 4707323u:goto L47d3fb;
case 4707371u:goto L47d42b;
case 4707419u:goto L47d45b;
case 4707467u:goto L47d48b;
case 4707515u:goto L47d4bb;
case 4707563u:goto L47d4eb;
case 4707611u:goto L47d51b;
case 4707659u:goto L47d54b;
case 4707707u:goto L47d57b;
case 4707755u:goto L47d5ab;
case 4707803u:goto L47d5db;
case 4707851u:goto L47d60b;
case 4707899u:goto L47d63b;
case 4707947u:goto L47d66b;
case 4707995u:goto L47d69b;
case 4708043u:goto L47d6cb;
case 4708091u:goto L47d6fb;
case 4708138u:goto L47d72a;
case 4708164u:goto L47d744;
case 4708174u:goto L47d74e;
case 4708189u:goto L47d75d;
case 4708193u:goto L47d761;
case 4708198u:goto L47d766;
case 4708202u:goto L47d76a;
case 4708212u:goto L47d774;
case 4708216u:goto L47d778;
case 4708221u:goto L47d77d;
case 4708229u:goto L47d785;
case 4708234u:goto L47d78a;
case 4708239u:goto L47d78f;
case 4708247u:goto L47d797;
case 4708253u:goto L47d79d;
case 4708258u:goto L47d7a2;
case 4708263u:goto L47d7a7;
case 4708267u:goto L47d7ab;
case 4708278u:goto L47d7b6;
case 4708286u:goto L47d7be;
case 4708299u:goto L47d7cb;
case 4708311u:goto L47d7d7;
case 4708346u:goto L47d7fa;
case 4708375u:goto L47d817;
case 4708386u:goto L47d822;
case 4708393u:goto L47d829;
case 4708403u:goto L47d833;
case 4708406u:goto L47d836;
case 4708451u:goto L47d863;
case 4708484u:goto L47d884;
default:goto out_flags;}
L47cfc0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4706240u);r4=p;}
{u32 x=7151583u,p=r4-4;ST(u32,4,p,x,4706242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4706247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706253u);r4=p;}
{u32 x=r4,y=(812u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4706260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(808u+r4),r0,4706267u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706274u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4706275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4706277u);r4=p;}
r0=LD(u32,4,(7721152u),4706278u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4706285u);r4=p;}
r0=(832u+r4);
ST(u32,4,(0u+X->fs),r0,4706293u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706301u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
r1=r4;
ST(u32,4,(56u+r4),r4,4706309u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4706313u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4706320u);
ST(u32,4,(20u+r1),r3,4706323u);
{u32 x=7333368u,p=r4-4;ST(u32,4,p,x,4706326u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706331u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706339u,4706334u);r4=p;pc=t;goto out;}
L47d023:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706339u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706345u,4706340u);r4=p;pc=t;goto out;}
L47d029:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706345u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706351u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4706355u);r4=p;}
ST(u32,4,(24u+r1),r7,4706357u);
ST(u32,4,(20u+r1),r3,4706360u);
{u32 x=7333376u,p=r4-4;ST(u32,4,p,x,4706363u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706368u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706376u,4706371u);r4=p;pc=t;goto out;}
L47d048:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706376u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706382u,4706377u);r4=p;pc=t;goto out;}
L47d04e:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4706382u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4706382u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4706387u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4706387u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4706393u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4706397u);r4=p;}
ST(u32,4,(24u+r1),r7,4706399u);
ST(u32,4,(20u+r1),r3,4706402u);
{u32 x=7333388u,p=r4-4;ST(u32,4,p,x,4706405u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706410u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706418u,4706413u);r4=p;pc=t;goto out;}
L47d072:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706418u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4706424u,4706419u);r4=p;pc=t;goto out;}
L47d078:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4706424u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706431u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4706435u);r4=p;}
ST(u32,4,(24u+r1),r7,4706437u);
ST(u32,4,(20u+r1),r3,4706440u);
{u32 x=7333404u,p=r4-4;ST(u32,4,p,x,4706443u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706448u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706456u,4706451u);r4=p;pc=t;goto out;}
L47d098:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706456u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706462u,4706457u);r4=p;pc=t;goto out;}
L47d09e:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4706462u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706469u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4706473u);r4=p;}
ST(u32,4,(24u+r1),r7,4706475u);
ST(u32,4,(20u+r1),r3,4706478u);
{u32 x=7333416u,p=r4-4;ST(u32,4,p,x,4706481u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706486u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706494u,4706489u);r4=p;pc=t;goto out;}
L47d0be:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706494u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706500u,4706495u);r4=p;pc=t;goto out;}
L47d0c4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706500u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706506u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4706510u);r4=p;}
ST(u32,4,(24u+r1),r7,4706512u);
ST(u32,4,(20u+r1),r3,4706515u);
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4706518u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706523u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706531u,4706526u);r4=p;pc=t;goto out;}
L47d0e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706531u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4706537u,4706532u);r4=p;pc=t;goto out;}
L47d0e9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4706537u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4706537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4706542u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4706542u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r4,4706546u);
r1=r4;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706552u);r4=p;}
ST(u32,4,(24u+r1),r7,4706554u);
ST(u32,4,(20u+r1),r3,4706557u);
{u32 x=7333432u,p=r4-4;ST(u32,4,p,x,4706560u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706565u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706573u,4706568u);r4=p;pc=t;goto out;}
L47d10d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706573u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4706579u,4706574u);r4=p;pc=t;goto out;}
L47d113:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4706579u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4706590u);r4=p;}
ST(u32,4,(24u+r1),r7,4706591u);
ST(u32,4,(20u+r1),r3,4706594u);
{u32 x=7334856u,p=r4-4;ST(u32,4,p,x,4706597u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706602u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706610u,4706605u);r4=p;pc=t;goto out;}
L47d132:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706610u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706616u,4706611u);r4=p;pc=t;goto out;}
L47d138:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4706616u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706623u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4706627u);r4=p;}
ST(u32,4,(24u+r1),r7,4706629u);
ST(u32,4,(20u+r1),r3,4706632u);
{u32 x=7334872u,p=r4-4;ST(u32,4,p,x,4706635u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706640u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706648u,4706643u);r4=p;pc=t;goto out;}
L47d158:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706648u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706654u,4706649u);r4=p;pc=t;goto out;}
L47d15e:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4706654u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706661u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4706665u);r4=p;}
ST(u32,4,(24u+r1),r7,4706667u);
ST(u32,4,(20u+r1),r3,4706670u);
{u32 x=7334892u,p=r4-4;ST(u32,4,p,x,4706673u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706678u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706686u,4706681u);r4=p;pc=t;goto out;}
L47d17e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706686u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706692u,4706687u);r4=p;pc=t;goto out;}
L47d184:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706692u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706698u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706702u);r4=p;}
ST(u32,4,(24u+r1),r7,4706704u);
ST(u32,4,(20u+r1),r3,4706707u);
{u32 x=7334908u,p=r4-4;ST(u32,4,p,x,4706710u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706715u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706723u,4706718u);r4=p;pc=t;goto out;}
L47d1a3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706723u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4706729u,4706724u);r4=p;pc=t;goto out;}
L47d1a9:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706729u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706735u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4706739u);r4=p;}
ST(u32,4,(24u+r1),r7,4706741u);
ST(u32,4,(20u+r1),r3,4706744u);
{u32 x=7334928u,p=r4-4;ST(u32,4,p,x,4706747u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706752u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706760u,4706755u);r4=p;pc=t;goto out;}
L47d1c8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706760u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706766u,4706761u);r4=p;pc=t;goto out;}
L47d1ce:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706766u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706772u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4706776u);r4=p;}
ST(u32,4,(24u+r1),r7,4706778u);
ST(u32,4,(20u+r1),r3,4706781u);
{u32 x=7334944u,p=r4-4;ST(u32,4,p,x,4706784u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706789u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706797u,4706792u);r4=p;pc=t;goto out;}
L47d1ed:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706797u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706803u,4706798u);r4=p;pc=t;goto out;}
L47d1f3:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706803u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706809u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4706813u);r4=p;}
ST(u32,4,(24u+r1),r7,4706815u);
ST(u32,4,(20u+r1),r3,4706818u);
{u32 x=7334960u,p=r4-4;ST(u32,4,p,x,4706821u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706826u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706834u,4706829u);r4=p;pc=t;goto out;}
L47d212:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706834u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706840u,4706835u);r4=p;pc=t;goto out;}
L47d218:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4706840u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4706846u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4706850u);r4=p;}
ST(u32,4,(24u+r1),r7,4706852u);
ST(u32,4,(20u+r1),r3,4706855u);
{u32 x=7334980u,p=r4-4;ST(u32,4,p,x,4706858u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706863u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706871u,4706866u);r4=p;pc=t;goto out;}
L47d237:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706871u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4706877u,4706872u);r4=p;pc=t;goto out;}
L47d23d:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4706882u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4706886u);r4=p;}
ST(u32,4,(24u+r1),r7,4706888u);
ST(u32,4,(20u+r1),r3,4706891u);
{u32 x=7333432u,p=r4-4;ST(u32,4,p,x,4706894u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706899u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706907u,4706902u);r4=p;pc=t;goto out;}
L47d25b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706907u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4706913u,4706908u);r4=p;pc=t;goto out;}
L47d261:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4706918u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4706922u);r4=p;}
ST(u32,4,(24u+r1),r7,4706923u);
ST(u32,4,(20u+r1),r3,4706926u);
{u32 x=7335000u,p=r4-4;ST(u32,4,p,x,4706929u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706934u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706942u,4706937u);r4=p;pc=t;goto out;}
L47d27e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706942u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4706948u,4706943u);r4=p;pc=t;goto out;}
L47d284:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4706953u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4706957u);r4=p;}
ST(u32,4,(24u+r1),r7,4706959u);
ST(u32,4,(20u+r1),r3,4706962u);
{u32 x=7335016u,p=r4-4;ST(u32,4,p,x,4706965u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4706970u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4706978u,4706973u);r4=p;pc=t;goto out;}
L47d2a2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4706978u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4706984u,4706979u);r4=p;pc=t;goto out;}
L47d2a8:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4706989u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4706993u);r4=p;}
ST(u32,4,(24u+r1),r7,4706995u);
ST(u32,4,(20u+r1),r3,4706998u);
{u32 x=7335040u,p=r4-4;ST(u32,4,p,x,4707001u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4707006u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707014u,4707009u);r4=p;pc=t;goto out;}
L47d2c6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707014u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4707020u,4707015u);r4=p;pc=t;goto out;}
L47d2cc:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4707025u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4707029u);r4=p;}
ST(u32,4,(24u+r1),r7,4707031u);
ST(u32,4,(20u+r1),r3,4707034u);
{u32 x=7335064u,p=r4-4;ST(u32,4,p,x,4707037u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4707042u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707050u,4707045u);r4=p;pc=t;goto out;}
L47d2ea:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707050u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4707056u,4707051u);r4=p;pc=t;goto out;}
L47d2f0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r4,4707059u);
r1=r4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4707065u);r4=p;}
ST(u32,4,(24u+r1),r7,4707067u);
ST(u32,4,(20u+r1),r3,4707070u);
{u32 x=7335080u,p=r4-4;ST(u32,4,p,x,4707073u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4707078u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707086u,4707081u);r4=p;pc=t;goto out;}
L47d30e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4707086u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4707092u,4707087u);r4=p;pc=t;goto out;}
L47d314:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4707092u);r4=p;}
{u32 x=7335096u,p=r4-4;ST(u32,4,p,x,4707094u);r4=p;}
r1=(220u+r4);
ST(u32,4,(244u+r4),r7,4707106u);
ST(u32,4,(240u+r4),r3,4707113u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4707120u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707132u,4707127u);r4=p;pc=t;goto out;}
L47d33c:steps+=8;
ST(u32,4,(840u+r4),r3,4707132u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4707139u);r4=p;}
{u32 x=7335116u,p=r4-4;ST(u32,4,p,x,4707141u);r4=p;}
r1=(248u+r4);
ST(u32,4,(272u+r4),r7,4707153u);
ST(u32,4,(268u+r4),r3,4707160u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4707167u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707179u,4707174u);r4=p;pc=t;goto out;}
L47d36b:steps+=8;
ST(u8,1,(840u+r4),1u,4707179u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4707187u);r4=p;}
{u32 x=7307444u,p=r4-4;ST(u32,4,p,x,4707189u);r4=p;}
r1=(276u+r4);
ST(u32,4,(300u+r4),r7,4707201u);
ST(u32,4,(296u+r4),r3,4707208u);
ST(u8,1,(280u+r4),((r3>>0)&255u),4707215u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707227u,4707222u);r4=p;pc=t;goto out;}
L47d39b:steps+=8;
ST(u8,1,(840u+r4),2u,4707227u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4707235u);r4=p;}
{u32 x=7335136u,p=r4-4;ST(u32,4,p,x,4707237u);r4=p;}
r1=(304u+r4);
ST(u32,4,(328u+r4),r7,4707249u);
ST(u32,4,(324u+r4),r3,4707256u);
ST(u8,1,(308u+r4),((r3>>0)&255u),4707263u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707275u,4707270u);r4=p;pc=t;goto out;}
L47d3cb:steps+=8;
ST(u8,1,(840u+r4),3u,4707275u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4707283u);r4=p;}
{u32 x=7335148u,p=r4-4;ST(u32,4,p,x,4707285u);r4=p;}
r1=(332u+r4);
ST(u32,4,(356u+r4),r7,4707297u);
ST(u32,4,(352u+r4),r3,4707304u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4707311u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707323u,4707318u);r4=p;pc=t;goto out;}
L47d3fb:steps+=8;
ST(u8,1,(840u+r4),4u,4707323u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4707331u);r4=p;}
{u32 x=7335172u,p=r4-4;ST(u32,4,p,x,4707333u);r4=p;}
r1=(360u+r4);
ST(u32,4,(384u+r4),r7,4707345u);
ST(u32,4,(380u+r4),r3,4707352u);
ST(u8,1,(364u+r4),((r3>>0)&255u),4707359u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707371u,4707366u);r4=p;pc=t;goto out;}
L47d42b:steps+=8;
ST(u8,1,(840u+r4),5u,4707371u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4707379u);r4=p;}
{u32 x=7335192u,p=r4-4;ST(u32,4,p,x,4707381u);r4=p;}
r1=(388u+r4);
ST(u32,4,(412u+r4),r7,4707393u);
ST(u32,4,(408u+r4),r3,4707400u);
ST(u8,1,(392u+r4),((r3>>0)&255u),4707407u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707419u,4707414u);r4=p;pc=t;goto out;}
L47d45b:steps+=8;
ST(u8,1,(840u+r4),6u,4707419u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4707427u);r4=p;}
{u32 x=7335204u,p=r4-4;ST(u32,4,p,x,4707429u);r4=p;}
r1=(416u+r4);
ST(u32,4,(440u+r4),r7,4707441u);
ST(u32,4,(436u+r4),r3,4707448u);
ST(u8,1,(420u+r4),((r3>>0)&255u),4707455u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707467u,4707462u);r4=p;pc=t;goto out;}
L47d48b:steps+=8;
ST(u8,1,(840u+r4),7u,4707467u);
ST(u32,4,(460u+r4),r7,4707475u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4707482u);r4=p;}
{u32 x=7335224u,p=r4-4;ST(u32,4,p,x,4707484u);r4=p;}
r1=(444u+r4);
ST(u32,4,(464u+r4),r3,4707496u);
ST(u8,1,(448u+r4),((r3>>0)&255u),4707503u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707515u,4707510u);r4=p;pc=t;goto out;}
L47d4bb:steps+=8;
ST(u8,1,(840u+r4),8u,4707515u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4707523u);r4=p;}
{u32 x=7335248u,p=r4-4;ST(u32,4,p,x,4707525u);r4=p;}
r1=(472u+r4);
ST(u32,4,(496u+r4),r7,4707537u);
ST(u32,4,(492u+r4),r3,4707544u);
ST(u8,1,(476u+r4),((r3>>0)&255u),4707551u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707563u,4707558u);r4=p;pc=t;goto out;}
L47d4eb:steps+=8;
ST(u8,1,(840u+r4),9u,4707563u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4707571u);r4=p;}
{u32 x=7334928u,p=r4-4;ST(u32,4,p,x,4707573u);r4=p;}
r1=(500u+r4);
ST(u32,4,(524u+r4),r7,4707585u);
ST(u32,4,(520u+r4),r3,4707592u);
ST(u8,1,(504u+r4),((r3>>0)&255u),4707599u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707611u,4707606u);r4=p;pc=t;goto out;}
L47d51b:steps+=8;
ST(u8,1,(840u+r4),10u,4707611u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4707619u);r4=p;}
{u32 x=7335268u,p=r4-4;ST(u32,4,p,x,4707621u);r4=p;}
r1=(528u+r4);
ST(u32,4,(552u+r4),r7,4707633u);
ST(u32,4,(548u+r4),r3,4707640u);
ST(u8,1,(532u+r4),((r3>>0)&255u),4707647u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707659u,4707654u);r4=p;pc=t;goto out;}
L47d54b:steps+=8;
ST(u8,1,(840u+r4),11u,4707659u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4707667u);r4=p;}
{u32 x=7335284u,p=r4-4;ST(u32,4,p,x,4707669u);r4=p;}
r1=(556u+r4);
ST(u32,4,(580u+r4),r7,4707681u);
ST(u32,4,(576u+r4),r3,4707688u);
ST(u8,1,(560u+r4),((r3>>0)&255u),4707695u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707707u,4707702u);r4=p;pc=t;goto out;}
L47d57b:steps+=8;
ST(u8,1,(840u+r4),12u,4707707u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4707715u);r4=p;}
{u32 x=7335296u,p=r4-4;ST(u32,4,p,x,4707717u);r4=p;}
r1=(584u+r4);
ST(u32,4,(608u+r4),r7,4707729u);
ST(u32,4,(604u+r4),r3,4707736u);
ST(u8,1,(588u+r4),((r3>>0)&255u),4707743u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707755u,4707750u);r4=p;pc=t;goto out;}
L47d5ab:steps+=8;
ST(u8,1,(840u+r4),13u,4707755u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4707763u);r4=p;}
{u32 x=7335312u,p=r4-4;ST(u32,4,p,x,4707765u);r4=p;}
r1=(612u+r4);
ST(u32,4,(636u+r4),r7,4707777u);
ST(u32,4,(632u+r4),r3,4707784u);
ST(u8,1,(616u+r4),((r3>>0)&255u),4707791u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707803u,4707798u);r4=p;pc=t;goto out;}
L47d5db:steps+=8;
ST(u8,1,(840u+r4),14u,4707803u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4707811u);r4=p;}
{u32 x=7335332u,p=r4-4;ST(u32,4,p,x,4707813u);r4=p;}
r1=(640u+r4);
ST(u32,4,(664u+r4),r7,4707825u);
ST(u32,4,(660u+r4),r3,4707832u);
ST(u8,1,(644u+r4),((r3>>0)&255u),4707839u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707851u,4707846u);r4=p;pc=t;goto out;}
L47d60b:steps+=8;
ST(u8,1,(840u+r4),15u,4707851u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4707859u);r4=p;}
{u32 x=7335352u,p=r4-4;ST(u32,4,p,x,4707861u);r4=p;}
r1=(668u+r4);
ST(u32,4,(692u+r4),r7,4707873u);
ST(u32,4,(688u+r4),r3,4707880u);
ST(u8,1,(672u+r4),((r3>>0)&255u),4707887u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707899u,4707894u);r4=p;pc=t;goto out;}
L47d63b:steps+=8;
ST(u8,1,(840u+r4),16u,4707899u);
ST(u32,4,(712u+r4),r7,4707907u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4707914u);r4=p;}
{u32 x=7335368u,p=r4-4;ST(u32,4,p,x,4707916u);r4=p;}
r1=(696u+r4);
ST(u32,4,(716u+r4),r3,4707928u);
ST(u8,1,(700u+r4),((r3>>0)&255u),4707935u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707947u,4707942u);r4=p;pc=t;goto out;}
L47d66b:steps+=8;
ST(u8,1,(840u+r4),17u,4707947u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4707955u);r4=p;}
{u32 x=7335392u,p=r4-4;ST(u32,4,p,x,4707957u);r4=p;}
r1=(724u+r4);
ST(u32,4,(748u+r4),r7,4707969u);
ST(u32,4,(744u+r4),r3,4707976u);
ST(u8,1,(728u+r4),((r3>>0)&255u),4707983u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4707995u,4707990u);r4=p;pc=t;goto out;}
L47d69b:steps+=8;
ST(u8,1,(840u+r4),18u,4707995u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4708003u);r4=p;}
{u32 x=7335404u,p=r4-4;ST(u32,4,p,x,4708005u);r4=p;}
r1=(752u+r4);
ST(u32,4,(776u+r4),r7,4708017u);
ST(u32,4,(772u+r4),r3,4708024u);
ST(u8,1,(756u+r4),((r3>>0)&255u),4708031u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4708043u,4708038u);r4=p;pc=t;goto out;}
L47d6cb:steps+=8;
ST(u8,1,(840u+r4),19u,4708043u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4708051u);r4=p;}
{u32 x=7335420u,p=r4-4;ST(u32,4,p,x,4708053u);r4=p;}
r1=(780u+r4);
ST(u32,4,(804u+r4),r7,4708065u);
ST(u32,4,(800u+r4),r3,4708072u);
ST(u8,1,(784u+r4),((r3>>0)&255u),4708079u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4708091u,4708086u);r4=p;pc=t;goto out;}
L47d6fb:steps+=8;
ST(u8,1,(840u+r4),20u,4708091u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708099u);r4=p;}
{u32 x=7321764u,p=r4-4;ST(u32,4,p,x,4708100u);r4=p;}
r1=(808u+r4);
ST(u32,4,(832u+r4),r7,4708112u);
ST(u32,4,(828u+r4),r3,4708119u);
ST(u8,1,(812u+r4),((r3>>0)&255u),4708126u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4708138u,4708133u);r4=p;pc=t;goto out;}
L47d72a:steps+=4;
ST(u32,4,(840u+r4),21u,4708138u);
r7=(4u+r6);
r3=(212u+r4);
r5=22u;
L47d744:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708168u);r4=p;}
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4708174u,4708169u);r4=p;pc=t;goto out;}
L47d74e:steps+=5;
r0=LD(u32,4,(24u+r4),4708174u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4708180u);
ST(u32,4,(64u+r4),r1,4708183u);
if(zf)goto L47d761;
L47d75d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d76a;
L47d761:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708198u,4708193u);r4=p;pc=t;goto out;}
L47d766:steps+=1;
r0=LD(u32,4,(24u+r4),4708198u);
L47d76a:steps+=3;
r1=LD(u32,4,(28u+r4),4708202u);
{u32 x=r1,y=(LD(u32,4,(64u+r4),4708206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d7cb;
L47d774:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d785;
L47d778:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708221u,4708216u);r4=p;pc=t;goto out;}
L47d77d:steps+=2;
r1=LD(u32,4,(28u+r4),4708221u);
r0=LD(u32,4,(24u+r4),4708225u);
L47d785:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r0),4708229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d797;
L47d78a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708239u,4708234u);r4=p;pc=t;goto out;}
L47d78f:steps+=2;
r1=LD(u32,4,(28u+r4),4708239u);
r0=LD(u32,4,(24u+r4),4708243u);
L47d797:steps+=2;
{u32 x=LD(u32,4,(40u+r1),4708247u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d7be;
L47d79d:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r0),4708253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d7ab;
L47d7a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708263u,4708258u);r4=p;pc=t;goto out;}
L47d7a7:steps+=1;
r1=LD(u32,4,(28u+r4),4708263u);
L47d7ab:steps+=4;
r2=LD(u32,4,(44u+r1),4708267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708270u);r4=p;}
r1=r6;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4708278u,4708273u);r4=p;pc=t;goto out;}
L47d7b6:steps+=2;
r1=LD(u32,4,(28u+r4),4708278u);
r0=LD(u32,4,(24u+r4),4708282u);
L47d7be:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708287u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708293u);r4=p;}
{u32 t=4708832u,p=r4-4;ST(u32,4,p,4708299u,4708294u);r4=p;pc=t;goto out;}
L47d7cb:steps+=3;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=4708164u;goto out_flags;}goto L47d744;}
L47d7d7:steps+=9;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4708311u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7335432u,p=r4-4;ST(u32,4,p,x,4708320u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4708329u);
ST(u32,4,(60u+r4),r3,4708333u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4708337u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4708346u,4708341u);r4=p;pc=t;goto out;}
L47d7fa:steps+=9;
ST(u8,1,(840u+r4),22u,4708346u);
r1=LD(u32,4,(7893980u),4708354u);
r2=LD(u32,4,(0u+r1),4708360u);
r2=LD(u32,4,(32u+r2),4708362u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4708365u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708367u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708372u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4708375u,4708373u);r4=p;pc=t;goto out;}
L47d817:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708375u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708380u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4708386u,4708381u);r4=p;pc=t;goto out;}
L47d822:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4708386u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47d836;
L47d829:steps+=3;
r1=LD(u32,4,(36u+r4),4708393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708397u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4708403u,4708398u);r4=p;pc=t;goto out;}
L47d833:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d836:steps+=10;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,4708406u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4708411u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4708413u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708422u);r4=p;}
ST(u32,4,(72u+r4),r6,4708423u);
ST(u32,4,(68u+r4),r3,4708427u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4708431u);
ST(u32,4,(856u+r4),4294967295u,4708435u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4708451u,4708446u);r4=p;pc=t;goto out;}
L47d863:steps+=10;
r1=LD(u32,4,(832u+r4),4708451u);
ST(u32,4,(0u+X->fs),r1,4708458u);
{u32 x=LD(u32,4,r4,4708465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4708466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4708467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4708468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4708469u);r4+=4;r3=x;}
r1=LD(u32,4,(808u+r4),4708470u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4708484u,4708479u);r4=p;pc=t;goto out;}
L47d884:steps+=2;
{u32 x=r4,y=(824u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4708490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4708496u:goto L47d890;
case 4708527u:goto L47d8af;
case 4708565u:goto L47d8d5;
case 4708571u:goto L47d8db;
case 4708576u:goto L47d8e0;
case 4708583u:goto L47d8e7;
case 4708592u:goto L47d8f0;
case 4708597u:goto L47d8f5;
case 4708600u:goto L47d8f8;
case 4708615u:goto L47d907;
case 4708623u:goto L47d90f;
case 4708643u:goto L47d923;
case 4708679u:goto L47d947;
case 4708702u:goto L47d95e;
case 4708733u:goto L47d97d;
case 4708745u:goto L47d989;
case 4708755u:goto L47d993;
case 4708758u:goto L47d996;
case 4708776u:goto L47d9a8;
case 4708778u:goto L47d9aa;
case 4708782u:goto L47d9ae;
case 4708787u:goto L47d9b3;
case 4708792u:goto L47d9b8;
case 4708797u:goto L47d9bd;
default:goto out_flags;}
L47d890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4708496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4708502u);r4=p;}
{u32 x=7101163u,p=r4-4;ST(u32,4,p,x,4708504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4708509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708516u);r4=p;}
r0=16428u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4708527u,4708522u);r4=p;pc=t;goto out;}
L47d8af:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708529u);r4=p;}
r0=LD(u32,4,(7721152u),4708530u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708537u);r4=p;}
r0=(16448u+r4);
ST(u32,4,(0u+X->fs),r0,4708545u);
r3=LD(u32,4,(8u+r5),4708551u);
r7=r1;
r1=r3;
r0=r7;
{u32 t=4712752u,p=r4-4;ST(u32,4,p,4708565u,4708560u);r4=p;pc=t;goto out;}
L47d8d5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L47d8e0;
L47d8db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708576u,4708571u);r4=p;pc=t;goto out;}
L47d8e0:steps+=3;
r0=LD(u32,4,(4u+r7),4708576u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47d90f;
L47d8e7:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4708583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4708587u);
if(cf)goto L47d8f5;
L47d8f0:steps+=2;
r0=LD(u32,4,(16u+r6),4708592u);
goto L47d8f8;
L47d8f5:steps+=1;
r0=(16u+r6);
L47d8f8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708601u);r4=p;}
r0=LD(u32,4,(20u+r3),4708602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4708606u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4708615u,4708610u);r4=p;pc=t;goto out;}
L47d907:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47d9a8;
L47d90f:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4708623u);r4=p;}
r1=(8252u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4708635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708637u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4708643u,4708638u);r4=p;pc=t;goto out;}
L47d923:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4708648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708650u);r4=p;}
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708653u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4708658u);
ST(u32,4,(56u+r4),r0,4708666u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4708670u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4708679u,4708674u);r4=p;pc=t;goto out;}
L47d947:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4708679u);r4=p;}
r0=(8252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708691u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708696u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4708702u,4708697u);r4=p;pc=t;goto out;}
L47d95e:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708706u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4708711u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708716u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(16472u+r4),r3,4708721u);
{u32 t=4710336u,p=r4-4;ST(u32,4,p,4708733u,4708728u);r4=p;pc=t;goto out;}
L47d97d:steps+=4;
{u32 x=LD(u32,4,(48u+r4),4708733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0),4708738u);
r6=LD(u32,4,(4u+r0),4708740u);
if(cf)goto L47d996;
L47d989:steps+=3;
r1=LD(u32,4,(28u+r4),4708745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4708755u,4708750u);r4=p;pc=t;goto out;}
L47d993:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47d996:steps+=4;
ST(u32,4,(48u+r4),15u,4708758u);
ST(u32,4,(44u+r4),r3,4708766u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4708770u);
goto L47d9aa;
L47d9a8:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47d9aa:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d9b3;
L47d9ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708787u,4708782u);r4=p;pc=t;goto out;}
L47d9b3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4708787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47d9bd;
L47d9b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4708797u,4708792u);r4=p;pc=t;goto out;}
L47d9bd:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(16448u+r4),4708800u);
ST(u32,4,(0u+X->fs),r1,4708807u);
{u32 x=LD(u32,4,r4,4708814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4708815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4708816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4708817u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4708820u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4708821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4708832u:goto L47d9e0;
case 4708888u:goto L47da18;
case 4708923u:goto L47da3b;
case 4708941u:goto L47da4d;
case 4708964u:goto L47da64;
case 4708978u:goto L47da72;
case 4708989u:goto L47da7d;
case 4708994u:goto L47da82;
case 4709006u:goto L47da8e;
case 4709010u:goto L47da92;
case 4709024u:goto L47daa0;
case 4709036u:goto L47daac;
case 4709039u:goto L47daaf;
case 4709050u:goto L47daba;
case 4709055u:goto L47dabf;
case 4709059u:goto L47dac3;
case 4709063u:goto L47dac7;
case 4709066u:goto L47daca;
case 4709077u:goto L47dad5;
case 4709086u:goto L47dade;
case 4709090u:goto L47dae2;
case 4709097u:goto L47dae9;
case 4709104u:goto L47daf0;
case 4709106u:goto L47daf2;
case 4709122u:goto L47db02;
case 4709131u:goto L47db0b;
case 4709138u:goto L47db12;
case 4709145u:goto L47db19;
case 4709157u:goto L47db25;
case 4709169u:goto L47db31;
case 4709173u:goto L47db35;
case 4709185u:goto L47db41;
case 4709188u:goto L47db44;
case 4709202u:goto L47db52;
case 4709213u:goto L47db5d;
case 4709218u:goto L47db62;
case 4709225u:goto L47db69;
case 4709229u:goto L47db6d;
case 4709232u:goto L47db70;
case 4709265u:goto L47db91;
case 4709283u:goto L47dba3;
case 4709295u:goto L47dbaf;
case 4709296u:goto L47dbb0;
case 4709308u:goto L47dbbc;
case 4709318u:goto L47dbc6;
case 4709330u:goto L47dbd2;
case 4709351u:goto L47dbe7;
case 4709357u:goto L47dbed;
case 4709370u:goto L47dbfa;
case 4709380u:goto L47dc04;
case 4709395u:goto L47dc13;
case 4709406u:goto L47dc1e;
case 4709427u:goto L47dc33;
case 4709433u:goto L47dc39;
case 4709468u:goto L47dc5c;
case 4709473u:goto L47dc61;
case 4709482u:goto L47dc6a;
case 4709503u:goto L47dc7f;
case 4709508u:goto L47dc84;
case 4709517u:goto L47dc8d;
case 4709528u:goto L47dc98;
case 4709538u:goto L47dca2;
case 4709545u:goto L47dca9;
case 4709562u:goto L47dcba;
case 4709564u:goto L47dcbc;
case 4709574u:goto L47dcc6;
case 4709596u:goto L47dcdc;
case 4709601u:goto L47dce1;
case 4709635u:goto L47dd03;
case 4709645u:goto L47dd0d;
case 4709651u:goto L47dd13;
case 4709660u:goto L47dd1c;
case 4709663u:goto L47dd1f;
case 4709691u:goto L47dd3b;
case 4709704u:goto L47dd48;
case 4709710u:goto L47dd4e;
default:goto out_flags;}
L47d9e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4708832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4708838u);r4=p;}
{u32 x=7101112u,p=r4-4;ST(u32,4,p,x,4708840u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4708845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708851u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4708855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4708856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4708857u);r4=p;}
r0=LD(u32,4,(7721152u),4708858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708865u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4708870u);
r0=LD(u32,4,(20u+r5),4708876u);
{u32 x=LD(u8,1,(8237u+r0),4708879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47da64;
L47da18:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4708888u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4708892u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4708901u);
ST(u32,4,(52u+r4),r6,4708909u);
ST(u8,1,(36u+r4),0u,4708913u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4708923u,4708918u);r4=p;pc=t;goto out;}
L47da3b:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4708927u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,4708932u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4708941u,4708936u);r4=p;pc=t;goto out;}
L47da4d:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4708941u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4708950u);r4=p;}
ST(u32,4,(60u+r4),7231144u,4708951u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4708964u,4708959u);r4=p;pc=t;goto out;}
L47da64:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,4708969u);
{u32 t=4715024u,p=r4-4;ST(u32,4,p,4708978u,4708973u);r4=p;pc=t;goto out;}
L47da72:steps+=3;
r0=LD(u32,4,(0u+r3),4708978u);
{u32 x=LD(u8,1,(8237u+r0),4708980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47da82;
L47da7d:steps+=2;
r7=LD(u32,4,(8u+r3),4708989u);
goto L47daa0;
L47da82:steps+=3;
r2=LD(u32,4,(8u+r3),4708994u);
{u32 x=LD(u8,1,(8237u+r2),4708997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47da92;
L47da8e:steps+=2;
r7=r0;
goto L47daa0;
L47da92:steps+=4;
r1=LD(u32,4,(20u+r5),4709010u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4709015u);
if(!zf)goto L47db25;
L47daa0:steps+=3;
{u32 x=LD(u8,1,(8237u+r7),4709024u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4709031u);
if(!zf)goto L47daaf;
L47daac:steps+=1;
ST(u32,4,(4u+r7),r6,4709036u);
L47daaf:steps+=4;
r2=LD(u32,4,(8u+r5),4709039u);
r0=LD(u32,4,(4u+r2),4709042u);
{u32 x=LD(u32,4,(4u+r0),4709045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dabf;
L47daba:steps+=2;
ST(u32,4,(4u+r0),r7,4709050u);
goto L47daca;
L47dabf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4709055u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dac7;
L47dac3:steps+=2;
ST(u32,4,(0u+r6),r7,4709059u);
goto L47daca;
L47dac7:steps+=1;
ST(u32,4,(8u+r6),r7,4709063u);
L47daca:steps+=4;
r1=LD(u32,4,(4u+r2),4709066u);
{u32 x=LD(u32,4,(0u+r1),4709069u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4709071u);
if(!zf)goto L47daf2;
L47dad5:steps+=2;
{u32 x=LD(u8,1,(8237u+r7),4709077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dae2;
L47dade:steps+=2;
r0=r6;
goto L47daf0;
L47dae2:steps+=2;
r0=r7;
{u32 t=4711088u,p=r4-4;ST(u32,4,p,4709097u,4709092u);r4=p;pc=t;goto out;}
L47dae9:steps+=2;
r2=LD(u32,4,(8u+r5),4709097u);
r1=LD(u32,4,(20u+r4),4709100u);
L47daf0:steps+=1;
ST(u32,4,(0u+r1),r0,4709104u);
L47daf2:steps+=4;
r1=LD(u32,4,(4u+r2),4709106u);
{u32 x=LD(u32,4,(8u+r1),4709109u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4709112u);
if(!zf)goto L47db91;
L47db02:steps+=2;
{u32 x=LD(u8,1,(8237u+r7),4709122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47db12;
L47db0b:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,4709133u);
goto L47db91;
L47db12:steps+=2;
r0=r7;
{u32 t=4711056u,p=r4-4;ST(u32,4,p,4709145u,4709140u);r4=p;pc=t;goto out;}
L47db19:steps+=4;
r1=LD(u32,4,(20u+r4),4709145u);
r2=LD(u32,4,(8u+r5),4709149u);
ST(u32,4,(8u+r1),r0,4709152u);
goto L47db91;
L47db25:steps+=5;
ST(u32,4,(4u+r0),r1,4709157u);
r0=LD(u32,4,(0u+r3),4709160u);
ST(u32,4,(0u+r1),r0,4709162u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4709164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47db35;
L47db31:steps+=2;
r6=r1;
goto L47db52;
L47db35:steps+=3;
{u32 x=LD(u8,1,(8237u+r7),4709173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4709180u);
if(!zf)goto L47db44;
L47db41:steps+=1;
ST(u32,4,(4u+r7),r6,4709185u);
L47db44:steps+=5;
ST(u32,4,(0u+r6),r7,4709188u);
r2=LD(u32,4,(8u+r3),4709190u);
ST(u32,4,(8u+r1),r2,4709193u);
r0=LD(u32,4,(8u+r3),4709196u);
ST(u32,4,(4u+r0),r1,4709199u);
L47db52:steps+=4;
r2=LD(u32,4,(8u+r5),4709202u);
r0=LD(u32,4,(4u+r2),4709205u);
{u32 x=LD(u32,4,(4u+r0),4709208u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47db62;
L47db5d:steps+=2;
ST(u32,4,(4u+r0),r1,4709213u);
goto L47db70;
L47db62:steps+=3;
r0=LD(u32,4,(4u+r3),4709218u);
{u32 x=LD(u32,4,(0u+r0),4709221u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47db6d;
L47db69:steps+=2;
ST(u32,4,(0u+r0),r1,4709225u);
goto L47db70;
L47db6d:steps+=1;
ST(u32,4,(8u+r0),r1,4709229u);
L47db70:steps+=7;
r0=LD(u32,4,(4u+r3),4709232u);
ST(u32,4,(4u+r1),r0,4709235u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8236u+r3),4709238u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r1),4709244u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r2>>0)&255u),4709250u);
r2=LD(u32,4,(8u+r5),4709256u);
ST(u8,1,(8236u+r3),((r0>>0)&255u),4709259u);
L47db91:steps+=4;
r0=LD(u32,4,(16u+r4),4709265u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(8236u+r0),4709271u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dd0d;
L47dba3:steps+=3;
r0=LD(u32,4,(4u+r2),4709283u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4709286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dd03;
L47dbaf:steps+=1;

L47dbb0:steps+=2;
{u32 x=LD(u8,1,(8236u+r7),4709296u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dd03;
L47dbbc:steps+=3;
r1=LD(u32,4,(0u+r6),4709308u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dc61;
L47dbc6:steps+=3;
r1=LD(u32,4,(8u+r6),4709318u);
{u32 x=LD(u8,1,(8236u+r1),4709321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dbed;
L47dbd2:steps+=5;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4709330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709336u);r4=p;}
r1=r6;
ST(u8,1,(8236u+r6),0u,4709339u);
{u32 t=4710976u,p=r4-4;ST(u32,4,p,4709351u,4709346u);r4=p;pc=t;goto out;}
L47dbe7:steps+=2;
r1=LD(u32,4,(8u+r6),4709351u);
r2=LD(u32,4,(8u+r5),4709354u);
L47dbed:steps+=2;
{u32 x=LD(u8,1,(8237u+r1),4709357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dca9;
L47dbfa:steps+=3;
r0=LD(u32,4,(0u+r1),4709370u);
{u32 x=LD(u8,1,(8236u+r0),4709372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dc13;
L47dc04:steps+=3;
r0=LD(u32,4,(8u+r1),4709380u);
{u32 x=LD(u8,1,(8236u+r0),4709383u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47dca2;
L47dc13:steps+=3;
r0=LD(u32,4,(8u+r1),4709395u);
{u32 x=LD(u8,1,(8236u+r0),4709398u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dc39;
L47dc1e:steps+=5;
r0=LD(u32,4,(0u+r1),4709406u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4709408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709414u);r4=p;}
ST(u8,1,(8236u+r1),0u,4709415u);
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4709427u,4709422u);r4=p;pc=t;goto out;}
L47dc33:steps+=2;
r1=LD(u32,4,(8u+r6),4709427u);
r2=LD(u32,4,(8u+r5),4709430u);
L47dc39:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r6),4709433u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r0>>0)&255u),4709439u);
ST(u8,1,(8236u+r6),((r3>>0)&255u),4709445u);
r1=LD(u32,4,(8u+r1),4709451u);
ST(u8,1,(8236u+r1),((r3>>0)&255u),4709454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709460u);r4=p;}
r1=r6;
{u32 t=4710976u,p=r4-4;ST(u32,4,p,4709468u,4709463u);r4=p;pc=t;goto out;}
L47dc5c:steps+=1;
goto L47dd03;
L47dc61:steps+=2;
{u32 x=LD(u8,1,(8236u+r1),4709473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dc84;
L47dc6a:steps+=5;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4709482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709488u);r4=p;}
r1=r6;
ST(u8,1,(8236u+r6),0u,4709491u);
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4709503u,4709498u);r4=p;pc=t;goto out;}
L47dc7f:steps+=2;
r1=LD(u32,4,(0u+r6),4709503u);
r2=LD(u32,4,(8u+r5),4709505u);
L47dc84:steps+=2;
{u32 x=LD(u8,1,(8237u+r1),4709508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dca9;
L47dc8d:steps+=3;
r0=LD(u32,4,(8u+r1),4709517u);
{u32 x=LD(u8,1,(8236u+r0),4709520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcbc;
L47dc98:steps+=3;
r0=LD(u32,4,(0u+r1),4709528u);
{u32 x=LD(u8,1,(8236u+r0),4709530u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dcbc;
L47dca2:steps+=1;
ST(u8,1,(8236u+r1),0u,4709538u);
L47dca9:steps+=5;
r1=LD(u32,4,(4u+r2),4709545u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4709550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4709553u);
if(!zf){if(steps>=X->end){pc=4709296u;goto out_flags;}goto L47dbb0;}
L47dcba:steps+=1;
goto L47dd03;
L47dcbc:steps+=3;
r0=LD(u32,4,(0u+r1),4709564u);
{u32 x=LD(u8,1,(8236u+r0),4709566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47dce1;
L47dcc6:steps+=5;
r0=LD(u32,4,(8u+r1),4709574u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4709577u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709583u);r4=p;}
ST(u8,1,(8236u+r1),0u,4709584u);
{u32 t=4710976u,p=r4-4;ST(u32,4,p,4709596u,4709591u);r4=p;pc=t;goto out;}
L47dcdc:steps+=2;
r1=LD(u32,4,(0u+r6),4709596u);
r2=LD(u32,4,(8u+r5),4709598u);
L47dce1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r6),4709601u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r0>>0)&255u),4709607u);
ST(u8,1,(8236u+r6),((r3>>0)&255u),4709613u);
r1=LD(u32,4,(0u+r1),4709619u);
ST(u8,1,(8236u+r1),((r3>>0)&255u),4709621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709627u);r4=p;}
r1=r6;
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4709635u,4709630u);r4=p;pc=t;goto out;}
L47dd03:steps+=2;
r0=LD(u32,4,(16u+r4),4709635u);
ST(u8,1,(8236u+r7),((r3>>0)&255u),4709639u);
L47dd0d:steps+=2;
{u32 x=LD(u32,4,(36u+r0),4709645u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47dd1f;
L47dd13:steps+=3;
r2=LD(u32,4,(16u+r0),4709651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4709654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4709660u,4709655u);r4=p;pc=t;goto out;}
L47dd1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47dd1f:steps+=6;
r0=LD(u32,4,(16u+r4),4709663u);
ST(u32,4,(36u+r0),15u,4709667u);
ST(u32,4,(32u+r0),0u,4709674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709681u);r4=p;}
ST(u8,1,(16u+r0),0u,4709682u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4709691u,4709686u);r4=p;pc=t;goto out;}
L47dd3b:steps+=5;
r1=LD(u32,4,(8u+r5),4709691u);
r0=LD(u32,4,(8u+r1),4709694u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47dd4e;
L47dd48:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4709707u);
L47dd4e:steps+=14;
r0=LD(u32,4,(12u+r5),4709710u);
r1=LD(u32,4,(16u+r5),4709713u);
r2=LD(u32,4,(20u+r5),4709716u);
ST(u32,4,(0u+r0),r1,4709719u);
ST(u32,4,(4u+r0),r2,4709721u);
r1=LD(u32,4,(96u+r4),4709724u);
ST(u32,4,(0u+X->fs),r1,4709728u);
{u32 x=LD(u32,4,r4,4709735u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4709736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4709737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4709738u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4709741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4709742u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47dd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4709760u:goto L47dd80;
case 4709778u:goto L47dd92;
case 4709788u:goto L47dd9c;
case 4709793u:goto L47dda1;
case 4709802u:goto L47ddaa;
case 4709811u:goto L47ddb3;
case 4709816u:goto L47ddb8;
case 4709819u:goto L47ddbb;
case 4709834u:goto L47ddca;
case 4709838u:goto L47ddce;
case 4709844u:goto L47ddd4;
case 4709859u:goto L47dde3;
default:goto out_flags;}
L47dd80:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4709763u);r4=p;}
r5=LD(u32,4,(24u+r4),4709764u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4709768u);r4=p;}
r1=r3;
r0=r7;
{u32 t=4712752u,p=r4-4;ST(u32,4,p,4709778u,4709773u);r4=p;pc=t;goto out;}
L47dd92:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,4709782u);
if(!zf)goto L47dda1;
L47dd9c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4709793u,4709788u);r4=p;pc=t;goto out;}
L47dda1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4709793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,4709796u);
if(zf)goto L47ddd4;
L47ddaa:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4709802u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4709806u);
if(cf)goto L47ddb8;
L47ddb3:steps+=2;
r6=LD(u32,4,(16u+r6),4709811u);
goto L47ddbb;
L47ddb8:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47ddbb:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709819u);r4=p;}
r0=LD(u32,4,(20u+r3),4709820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4709823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4709824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4709825u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4709834u,4709829u);r4=p;pc=t;goto out;}
L47ddca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47ddd4;
L47ddce:steps+=2;
r0=(8u+r4);
goto L47dde3;
L47ddd4:steps+=4;
r1=LD(u32,4,(4u+r7),4709844u);
ST(u32,4,(20u+r4),r1,4709847u);
ST(u32,4,(16u+r4),r7,4709851u);
r0=(16u+r4);
L47dde3:steps+=9;
r2=LD(u32,4,(0u+r0),4709859u);
r0=LD(u32,4,(4u+r0),4709861u);
ST(u32,4,(4u+r5),r0,4709864u);
{u32 x=LD(u32,4,r4,4709867u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4709868u);
r0=r5;
{u32 x=LD(u32,4,r4,4709873u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4709877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47de00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4709888u:goto L47de00;
case 4709895u:goto L47de07;
case 4709896u:goto L47de08;
default:goto out_flags;}
L47de00:steps+=3;
r0=LD(u32,4,(4u+r1),4709888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47de08;
L47de07:steps+=1;
{pc=LD(u32,4,r4,4709895u);r4+=4;goto out;}
L47de08:steps+=9;
r1=LD(u32,4,(8u+r1),4709896u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4709906u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4709906u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4709918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4709920u:goto L47de20;
case 4709938u:goto L47de32;
case 4709942u:goto L47de36;
case 4709964u:goto L47de4c;
case 4709968u:goto L47de50;
case 4709994u:goto L47de6a;
case 4710026u:goto L47de8a;
case 4710043u:goto L47de9b;
case 4710050u:goto L47dea2;
case 4710055u:goto L47dea7;
case 4710073u:goto L47deb9;
case 4710096u:goto L47ded0;
case 4710104u:goto L47ded8;
case 4710117u:goto L47dee5;
case 4710126u:goto L47deee;
case 4710130u:goto L47def2;
default:goto out_flags;}
L47de20:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4709920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4709929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4709930u);r4=p;}
r7=LD(u32,4,(4u+r6),4709931u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47de36;
L47de32:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47de4c;
L47de36:steps+=8;
r1=LD(u32,4,(8u+r6),4709942u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4709952u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4709952u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L47de4c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47de9b;
L47de50:steps+=10;
r2=LD(u32,4,(12u+r6),4709968u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4709978u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4709978u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47de9b;
L47de6a:steps+=10;
r7=LD(u32,4,(8u+r6),4709994u);
ST(u8,1,(8u+r4),0u,4709997u);
r0=LD(u32,4,(8u+r4),4710002u);
r1=LD(u32,4,(8u+r4),4710006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710011u);r4=p;}
r1=LD(u32,4,(8u+r5),4710012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710015u);r4=p;}
r2=1u;
{u32 t=4715840u,p=r4-4;ST(u32,4,p,4710026u,4710021u);r4=p;pc=t;goto out;}
L47de8a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4710032u);
{u32 x=LD(u32,4,r4,4710035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710036u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4710039u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4710040u);r4+=8;goto out;}
L47de9b:steps+=3;
r3=LD(u32,4,(8u+r6),4710043u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47dea7;
L47dea2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4710055u,4710050u);r4=p;pc=t;goto out;}
L47dea7:steps+=8;
r2=LD(u32,4,(8u+r5),4710055u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710060u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710065u);r4=p;}
r0=r6;
{u32 t=4711280u,p=r4-4;ST(u32,4,p,4710073u,4710068u);r4=p;pc=t;goto out;}
L47deb9:steps+=5;
{u32 x=LD(u32,4,r4,4710073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710074u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4710077u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4710078u);r4+=8;goto out;}
L47ded0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710096u);r4=p;}
r0=LD(u32,4,(4u+r6),4710097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47def2;
L47ded8:steps+=5;
r1=LD(u32,4,(0u+r4),4710104u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710107u);r4=p;}
r7=LD(u32,4,(8u+r6),4710108u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710111u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4710117u,4710112u);r4=p;pc=t;goto out;}
L47dee5:steps+=3;
r2=LD(u32,4,(4u+r6),4710117u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710120u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4710126u,4710121u);r4=p;pc=t;goto out;}
L47deee:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4710129u);r4+=4;r7=x;}
L47def2:steps+=5;
ST(u32,4,(4u+r6),0u,4710130u);
ST(u32,4,(8u+r6),0u,4710137u);
ST(u32,4,(12u+r6),0u,4710144u);
{u32 x=LD(u32,4,r4,4710151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4710152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47df10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710160u:goto L47df10;
case 4710178u:goto L47df22;
case 4710182u:goto L47df26;
case 4710204u:goto L47df3c;
case 4710208u:goto L47df40;
case 4710234u:goto L47df5a;
case 4710266u:goto L47df7a;
case 4710283u:goto L47df8b;
case 4710290u:goto L47df92;
case 4710295u:goto L47df97;
case 4710313u:goto L47dfa9;
default:goto out_flags;}
L47df10:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710170u);r4=p;}
r7=LD(u32,4,(4u+r6),4710171u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47df26;
L47df22:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47df3c;
L47df26:steps+=8;
r1=LD(u32,4,(8u+r6),4710182u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4710192u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4710192u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L47df3c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47df8b;
L47df40:steps+=10;
r2=LD(u32,4,(12u+r6),4710208u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4710218u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4710218u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47df8b;
L47df5a:steps+=10;
r7=LD(u32,4,(8u+r6),4710234u);
ST(u8,1,(8u+r4),0u,4710237u);
r0=LD(u32,4,(8u+r4),4710242u);
r1=LD(u32,4,(8u+r4),4710246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710250u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710251u);r4=p;}
r1=LD(u32,4,(8u+r5),4710252u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710255u);r4=p;}
r2=1u;
{u32 t=4715984u,p=r4-4;ST(u32,4,p,4710266u,4710261u);r4=p;pc=t;goto out;}
L47df7a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4710272u);
{u32 x=LD(u32,4,r4,4710275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710276u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4710279u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4710280u);r4+=8;goto out;}
L47df8b:steps+=3;
r3=LD(u32,4,(8u+r6),4710283u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47df97;
L47df92:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4710295u,4710290u);r4=p;pc=t;goto out;}
L47df97:steps+=8;
r2=LD(u32,4,(8u+r5),4710295u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710300u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710305u);r4=p;}
r0=r6;
{u32 t=4711504u,p=r4-4;ST(u32,4,p,4710313u,4710308u);r4=p;pc=t;goto out;}
L47dfa9:steps+=5;
{u32 x=LD(u32,4,r4,4710313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710314u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4710317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4710318u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47dfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710336u:goto L47dfc0;
case 4710358u:goto L47dfd6;
case 4710373u:goto L47dfe5;
case 4710385u:goto L47dff1;
case 4710399u:goto L47dfff;
case 4710403u:goto L47e003;
case 4710408u:goto L47e008;
case 4710418u:goto L47e012;
case 4710432u:goto L47e020;
case 4710440u:goto L47e028;
case 4710453u:goto L47e035;
case 4710465u:goto L47e041;
case 4710476u:goto L47e04c;
case 4710480u:goto L47e050;
case 4710485u:goto L47e055;
case 4710491u:goto L47e05b;
case 4710509u:goto L47e06d;
case 4710517u:goto L47e075;
case 4710538u:goto L47e08a;
case 4710550u:goto L47e096;
case 4710568u:goto L47e0a8;
case 4710572u:goto L47e0ac;
case 4710593u:goto L47e0c1;
case 4710607u:goto L47e0cf;
case 4710611u:goto L47e0d3;
case 4710626u:goto L47e0e2;
case 4710636u:goto L47e0ec;
case 4710648u:goto L47e0f8;
case 4710660u:goto L47e104;
case 4710672u:goto L47e110;
case 4710676u:goto L47e114;
case 4710687u:goto L47e11f;
case 4710695u:goto L47e127;
case 4710727u:goto L47e147;
case 4710740u:goto L47e154;
case 4710748u:goto L47e15c;
case 4710760u:goto L47e168;
case 4710764u:goto L47e16c;
case 4710782u:goto L47e17e;
case 4710795u:goto L47e18b;
case 4710807u:goto L47e197;
case 4710822u:goto L47e1a6;
case 4710834u:goto L47e1b2;
case 4710838u:goto L47e1b6;
case 4710849u:goto L47e1c1;
default:goto out_flags;}
L47dfc0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710340u);r4=p;}
r5=LD(u32,4,(40u+r4),4710341u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4710347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4710351u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710355u);r4=p;}
if(!zf)goto L47dff1;
L47dfd6:steps+=6;
r0=LD(u32,4,(52u+r4),4710358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710362u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4710363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710365u);r4=p;}
r7=r3;
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710373u,4710368u);r4=p;pc=t;goto out;}
L47dfe5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710377u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710378u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710382u);r4+=20;goto out;}
L47dff1:steps+=5;
r7=LD(u32,4,(56u+r4),4710385u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4710391u);
ST(u32,4,(32u+r4),r2,4710393u);
if(zf)goto L47e003;
L47dfff:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e008;
L47e003:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4710408u,4710403u);r4=p;pc=t;goto out;}
L47e008:steps+=3;
r6=LD(u32,4,(60u+r4),4710408u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4710412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e041;
L47e012:steps+=4;
r7=LD(u32,4,(52u+r4),4710418u);
r0=(12u+r6);
r1=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710432u,4710427u);r4=p;pc=t;goto out;}
L47e020:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e1b6;
L47e028:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710440u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4710441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710443u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710453u,4710448u);r4=p;pc=t;goto out;}
L47e035:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710457u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710458u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710462u);r4+=20;goto out;}
L47e041:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4710467u);
ST(u32,4,(32u+r4),r0,4710470u);
if(zf)goto L47e050;
L47e04c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e055;
L47e050:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4710485u,4710480u);r4=p;pc=t;goto out;}
L47e055:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4710485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e096;
L47e05b:steps+=5;
r1=LD(u32,4,(4u+r3),4710491u);
r1=LD(u32,4,(8u+r1),4710494u);
r0=LD(u32,4,(52u+r4),4710497u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710509u,4710504u);r4=p;pc=t;goto out;}
L47e06d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e1b2;
L47e075:steps+=8;
r2=LD(u32,4,(52u+r4),4710517u);
r0=LD(u32,4,(4u+r3),4710521u);
r1=LD(u32,4,(8u+r0),4710524u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4710527u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4710528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710530u);r4=p;}
r7=r3;
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710538u,4710533u);r4=p;pc=t;goto out;}
L47e08a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710543u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710547u);r4+=20;goto out;}
L47e096:steps+=5;
r7=LD(u32,4,(52u+r4),4710550u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,4710559u);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710568u,4710563u);r4=p;pc=t;goto out;}
L47e0a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e114;
L47e0ac:steps+=5;
r1=LD(u32,4,(56u+r4),4710572u);
ST(u32,4,(24u+r4),r6,4710576u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,4710584u);
{u32 t=4715136u,p=r4-4;ST(u32,4,p,4710593u,4710588u);r4=p;pc=t;goto out;}
L47e0c1:steps+=4;
r6=LD(u32,4,(24u+r4),4710593u);
r1=(12u+r6);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710607u,4710602u);r4=p;pc=t;goto out;}
L47e0cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e110;
L47e0d3:steps+=5;
r2=LD(u32,4,(8u+r6),4710611u);
{u32 x=LD(u8,1,(8237u+r2),4710614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710621u);r4=p;}
r7=r3;
if(zf)goto L47e0f8;
L47e0e2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4710626u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710628u);r4=p;}
r1=r6;
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710636u,4710631u);r4=p;pc=t;goto out;}
L47e0ec:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710640u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710641u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710645u);r4+=20;goto out;}
L47e0f8:steps+=4;
r1=LD(u32,4,(64u+r4),4710648u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4710652u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710654u);r4=p;}
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710660u,4710655u);r4=p;pc=t;goto out;}
L47e104:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710662u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710664u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710665u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710669u);r4+=20;goto out;}
L47e110:steps+=1;
r6=LD(u32,4,(60u+r4),4710672u);
L47e114:steps+=3;
r1=LD(u32,4,(48u+r4),4710676u);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710687u,4710682u);r4=p;pc=t;goto out;}
L47e11f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e1b2;
L47e127:steps+=8;
r0=LD(u32,4,(56u+r4),4710695u);
r1=LD(u32,4,(4u+r3),4710699u);
ST(u32,4,(24u+r4),r6,4710702u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,4710710u);
ST(u32,4,(32u+r4),r1,4710714u);
ST(u32,4,(28u+r4),r3,4710718u);
{u32 t=4715024u,p=r4-4;ST(u32,4,p,4710727u,4710722u);r4=p;pc=t;goto out;}
L47e147:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4710740u,4710735u);r4=p;pc=t;goto out;}
L47e154:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4710742u);
if(!zf)goto L47e16c;
L47e15c:steps+=3;
r1=LD(u32,4,(52u+r4),4710748u);
r0=(12u+r6);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4710760u,4710755u);r4=p;pc=t;goto out;}
L47e168:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e1b2;
L47e16c:steps+=5;
r1=LD(u32,4,(60u+r4),4710764u);
r2=LD(u32,4,(8u+r1),4710768u);
{u32 x=LD(u8,1,(8237u+r2),4710771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L47e197;
L47e17e:steps+=5;
r0=LD(u32,4,(52u+r4),4710782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4710787u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710789u);r4=p;}
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710795u,4710790u);r4=p;pc=t;goto out;}
L47e18b:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710799u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710800u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710804u);r4+=20;goto out;}
L47e197:steps+=6;
r1=LD(u32,4,(52u+r4),4710807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710811u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4710812u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710814u);r4=p;}
r1=r6;
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4710822u,4710817u);r4=p;pc=t;goto out;}
L47e1a6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4710824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710827u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710831u);r4+=20;goto out;}
L47e1b2:steps+=1;
r7=LD(u32,4,(52u+r4),4710834u);
L47e1b6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710839u);r4=p;}
r3=(36u+r4);
{u32 t=4711728u,p=r4-4;ST(u32,4,p,4710849u,4710844u);r4=p;pc=t;goto out;}
L47e1c1:steps+=11;
r2=LD(u32,4,(0u+r0),4710849u);
ST(u32,4,(0u+r5),r2,4710851u);
r0=LD(u32,4,(4u+r0),4710854u);
{u32 x=LD(u32,4,r4,4710857u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4710858u);
{u32 x=LD(u32,4,r4,4710861u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4710864u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710865u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4710869u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710880u:goto L47e1e0;
case 4710902u:goto L47e1f6;
case 4710913u:goto L47e201;
case 4710921u:goto L47e209;
case 4710930u:goto L47e212;
case 4710933u:goto L47e215;
case 4710952u:goto L47e228;
case 4710965u:goto L47e235;
default:goto out_flags;}
L47e1e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4710880u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4710881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710882u);r4=p;}
r6=LD(u32,4,(16u+r4),4710883u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8237u+r6),4710889u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4710895u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L47e235;
L47e1f6:steps+=4;
r0=LD(u32,4,(8u+r7),4710902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4710905u);r4=p;}
r1=r5;
{u32 t=4710880u,p=r4-4;ST(u32,4,p,4710913u,4710908u);r4=p;pc=t;goto out;}
L47e201:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4710913u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4710917u);
if(cf)goto L47e215;
L47e209:steps+=3;
r1=LD(u32,4,(16u+r6),4710921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4710924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4710930u,4710925u);r4=p;pc=t;goto out;}
L47e212:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47e215:steps+=5;
ST(u32,4,(36u+r6),15u,4710933u);
ST(u32,4,(32u+r6),r3,4710940u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4710943u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4710944u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4710952u,4710947u);r4=p;pc=t;goto out;}
L47e228:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8237u+r7),4710955u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4710902u;goto out_flags;}goto L47e1f6;}
L47e235:steps+=5;
{u32 x=LD(u32,4,r4,4710965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4710966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4710967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4710968u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4710969u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4710976u:goto L47e240;
case 4710995u:goto L47e253;
case 4710998u:goto L47e256;
case 4711016u:goto L47e268;
case 4711027u:goto L47e273;
case 4711034u:goto L47e27a;
case 4711044u:goto L47e284;
default:goto out_flags;}
L47e240:steps+=6;
r0=LD(u32,4,(8u+r1),4710976u);
r2=LD(u32,4,(0u+r0),4710979u);
ST(u32,4,(8u+r1),r2,4710981u);
r2=LD(u32,4,(0u+r0),4710984u);
{u32 x=LD(u8,1,(8237u+r2),4710986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e256;
L47e253:steps+=1;
ST(u32,4,(4u+r2),r1,4710995u);
L47e256:steps+=6;
r2=LD(u32,4,(4u+r1),4710998u);
ST(u32,4,(4u+r0),r2,4711001u);
r2=LD(u32,4,(4u+r4),4711004u);
r2=LD(u32,4,(4u+r2),4711008u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4711011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e273;
L47e268:steps+=4;
ST(u32,4,(4u+r2),r0,4711016u);
ST(u32,4,(0u+r0),r1,4711019u);
ST(u32,4,(4u+r1),r0,4711021u);
{pc=LD(u32,4,r4,4711024u);r4+=8;goto out;}
L47e273:steps+=3;
r2=LD(u32,4,(4u+r1),4711027u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4711030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e284;
L47e27a:steps+=4;
ST(u32,4,(0u+r2),r0,4711034u);
ST(u32,4,(0u+r0),r1,4711036u);
ST(u32,4,(4u+r1),r0,4711038u);
{pc=LD(u32,4,r4,4711041u);r4+=8;goto out;}
L47e284:steps+=4;
ST(u32,4,(8u+r2),r0,4711044u);
ST(u32,4,(0u+r0),r1,4711047u);
ST(u32,4,(4u+r1),r0,4711049u);
{pc=LD(u32,4,r4,4711052u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711056u:goto L47e290;
case 4711068u:goto L47e29c;
case 4711072u:goto L47e2a0;
case 4711086u:goto L47e2ae;
default:goto out_flags;}
L47e290:steps+=3;
r1=LD(u32,4,(8u+r0),4711056u);
{u32 x=LD(u8,1,(8237u+r1),4711059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e2ae;
L47e29c:steps+=1;
r4=(0u+r4);
L47e2a0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4711074u);
{u32 x=LD(u8,1,(8237u+r1),4711077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4711072u;goto out_flags;}goto L47e2a0;}
L47e2ae:steps+=1;
{pc=LD(u32,4,r4,4711086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711088u:goto L47e2b0;
case 4711099u:goto L47e2bb;
case 4711104u:goto L47e2c0;
case 4711117u:goto L47e2cd;
default:goto out_flags;}
L47e2b0:steps+=3;
r1=LD(u32,4,(0u+r0),4711088u);
{u32 x=LD(u8,1,(8237u+r1),4711090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e2cd;
L47e2bb:steps+=1;
goto L47e2c0;
L47e2c0:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4711106u);
{u32 x=LD(u8,1,(8237u+r1),4711108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4711104u;goto out_flags;}goto L47e2c0;}
L47e2cd:steps+=1;
{pc=LD(u32,4,r4,4711117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711120u:goto L47e2d0;
case 4711139u:goto L47e2e3;
case 4711142u:goto L47e2e6;
case 4711160u:goto L47e2f8;
case 4711172u:goto L47e304;
case 4711180u:goto L47e30c;
case 4711192u:goto L47e318;
default:goto out_flags;}
L47e2d0:steps+=6;
r0=LD(u32,4,(0u+r1),4711120u);
r2=LD(u32,4,(8u+r0),4711122u);
ST(u32,4,(0u+r1),r2,4711125u);
r2=LD(u32,4,(8u+r0),4711127u);
{u32 x=LD(u8,1,(8237u+r2),4711130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e2e6;
L47e2e3:steps+=1;
ST(u32,4,(4u+r2),r1,4711139u);
L47e2e6:steps+=6;
r2=LD(u32,4,(4u+r1),4711142u);
ST(u32,4,(4u+r0),r2,4711145u);
r2=LD(u32,4,(4u+r4),4711148u);
r2=LD(u32,4,(4u+r2),4711152u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4711155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e304;
L47e2f8:steps+=4;
ST(u32,4,(4u+r2),r0,4711160u);
ST(u32,4,(8u+r0),r1,4711163u);
ST(u32,4,(4u+r1),r0,4711166u);
{pc=LD(u32,4,r4,4711169u);r4+=8;goto out;}
L47e304:steps+=3;
r2=LD(u32,4,(4u+r1),4711172u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4711175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e318;
L47e30c:steps+=4;
ST(u32,4,(8u+r2),r0,4711180u);
ST(u32,4,(8u+r0),r1,4711183u);
ST(u32,4,(4u+r1),r0,4711186u);
{pc=LD(u32,4,r4,4711189u);r4+=8;goto out;}
L47e318:steps+=4;
ST(u32,4,(0u+r2),r0,4711192u);
ST(u32,4,(8u+r0),r1,4711194u);
ST(u32,4,(4u+r1),r0,4711197u);
{pc=LD(u32,4,r4,4711200u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711216u:goto L47e330;
case 4711247u:goto L47e34f;
case 4711256u:goto L47e358;
default:goto out_flags;}
L47e330:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711225u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4711228u);
r1=LD(u32,4,(0u+r0),4711231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711234u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711236u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711241u);r4=p;}
{u32 t=4712096u,p=r4-4;ST(u32,4,p,4711247u,4711242u);r4=p;pc=t;goto out;}
L47e34f:steps+=3;
r1=LD(u32,4,(4u+r7),4711247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711250u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4711256u,4711251u);r4=p;pc=t;goto out;}
L47e358:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4711261u);
ST(u32,4,(8u+r7),r0,4711264u);
{u32 x=LD(u32,4,r4,4711267u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4711270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4711271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711280u:goto L47e370;
case 4711298u:goto L47e382;
case 4711324u:goto L47e39c;
case 4711332u:goto L47e3a4;
case 4711336u:goto L47e3a8;
case 4711341u:goto L47e3ad;
case 4711349u:goto L47e3b5;
case 4711353u:goto L47e3b9;
case 4711358u:goto L47e3be;
case 4711379u:goto L47e3d3;
case 4711392u:goto L47e3e0;
case 4711400u:goto L47e3e8;
case 4711405u:goto L47e3ed;
case 4711420u:goto L47e3fc;
case 4711425u:goto L47e401;
case 4711430u:goto L47e406;
default:goto out_flags;}
L47e370:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711282u);r4=p;}
r5=LD(u32,4,(28u+r4),4711283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711287u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711290u);r4=p;}
r7=LD(u32,4,(4u+r6),4711291u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e39c;
L47e382:steps+=10;
r3=LD(u32,4,(8u+r6),4711298u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4711310u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4711310u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L47e3a4;
L47e39c:steps+=3;
r3=LD(u32,4,(32u+r4),4711324u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L47e3d3;
L47e3a4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e3ad;
L47e3a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711341u,4711336u);r4=p;pc=t;goto out;}
L47e3ad:steps+=3;
r3=LD(u32,4,(32u+r4),4711341u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e3b9;
L47e3b5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e3be;
L47e3b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711358u,4711353u);r4=p;pc=t;goto out;}
L47e3be:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4711367u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4711367u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47e3d3:steps+=5;
r2=LD(u32,4,(28u+r4),4711379u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711384u);r4=p;}
r1=r6;
{u32 t=4712896u,p=r4-4;ST(u32,4,p,4711392u,4711387u);r4=p;pc=t;goto out;}
L47e3e0:steps+=3;
r3=LD(u32,4,(4u+r6),4711392u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4711395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e3ed;
L47e3e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711405u,4711400u);r4=p;pc=t;goto out;}
L47e3ed:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4711411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4711414u);
if(!(cf|zf))goto L47e401;
L47e3fc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4711420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e406;
L47e401:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711430u,4711425u);r4=p;pc=t;goto out;}
L47e406:steps+=9;
r0=LD(u32,4,(24u+r4),4711430u);
ST(u32,4,(4u+r0),r7,4711434u);
{u32 x=LD(u32,4,r4,4711437u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4711438u);
{u32 x=LD(u32,4,r4,4711440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711441u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711442u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4711443u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4711444u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711456u:goto L47e420;
case 4711482u:goto L47e43a;
default:goto out_flags;}
L47e420:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711456u);r4=p;}
r1=LD(u32,4,(8u+r4),4711457u);
ST(u8,1,(0u+r4),0u,4711461u);
r0=LD(u32,4,(0u+r4),4711465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711468u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711469u);r4=p;}
r1=LD(u32,4,(16u+r4),4711470u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711474u);r4=p;}
r2=r6;
{u32 t=4715840u,p=r4-4;ST(u32,4,p,4711482u,4711477u);r4=p;pc=t;goto out;}
L47e43a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711504u:goto L47e450;
case 4711522u:goto L47e462;
case 4711548u:goto L47e47c;
case 4711556u:goto L47e484;
case 4711560u:goto L47e488;
case 4711565u:goto L47e48d;
case 4711573u:goto L47e495;
case 4711577u:goto L47e499;
case 4711582u:goto L47e49e;
case 4711603u:goto L47e4b3;
case 4711616u:goto L47e4c0;
case 4711624u:goto L47e4c8;
case 4711629u:goto L47e4cd;
case 4711644u:goto L47e4dc;
case 4711649u:goto L47e4e1;
case 4711654u:goto L47e4e6;
default:goto out_flags;}
L47e450:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711506u);r4=p;}
r5=LD(u32,4,(28u+r4),4711507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711511u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711514u);r4=p;}
r7=LD(u32,4,(4u+r6),4711515u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e47c;
L47e462:steps+=10;
r3=LD(u32,4,(8u+r6),4711522u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4711534u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4711534u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L47e484;
L47e47c:steps+=3;
r3=LD(u32,4,(32u+r4),4711548u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L47e4b3;
L47e484:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e48d;
L47e488:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711565u,4711560u);r4=p;pc=t;goto out;}
L47e48d:steps+=3;
r3=LD(u32,4,(32u+r4),4711565u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e499;
L47e495:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e49e;
L47e499:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711582u,4711577u);r4=p;pc=t;goto out;}
L47e49e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4711591u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4711591u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47e4b3:steps+=5;
r2=LD(u32,4,(28u+r4),4711603u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4711608u);r4=p;}
r1=r6;
{u32 t=4713856u,p=r4-4;ST(u32,4,p,4711616u,4711611u);r4=p;pc=t;goto out;}
L47e4c0:steps+=3;
r3=LD(u32,4,(4u+r6),4711616u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4711619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47e4cd;
L47e4c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711629u,4711624u);r4=p;pc=t;goto out;}
L47e4cd:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4711635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4711638u);
if(!(cf|zf))goto L47e4e1;
L47e4dc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4711644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e4e6;
L47e4e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4711654u,4711649u);r4=p;pc=t;goto out;}
L47e4e6:steps+=9;
r0=LD(u32,4,(24u+r4),4711654u);
ST(u32,4,(4u+r0),r7,4711658u);
{u32 x=LD(u32,4,r4,4711661u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4711662u);
{u32 x=LD(u32,4,r4,4711664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711665u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4711666u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4711667u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4711668u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711680u:goto L47e500;
case 4711706u:goto L47e51a;
default:goto out_flags;}
L47e500:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711680u);r4=p;}
r1=LD(u32,4,(8u+r4),4711681u);
ST(u8,1,(0u+r4),0u,4711685u);
r0=LD(u32,4,(0u+r4),4711689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711693u);r4=p;}
r1=LD(u32,4,(16u+r4),4711694u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711698u);r4=p;}
r2=r6;
{u32 t=4715984u,p=r4-4;ST(u32,4,p,4711706u,4711701u);r4=p;pc=t;goto out;}
L47e51a:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711715u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4711728u:goto L47e530;
case 4711765u:goto L47e555;
case 4711792u:goto L47e570;
case 4711800u:goto L47e578;
case 4711813u:goto L47e585;
case 4711818u:goto L47e58a;
case 4711821u:goto L47e58d;
case 4711833u:goto L47e599;
case 4711835u:goto L47e59b;
case 4711841u:goto L47e5a1;
case 4711843u:goto L47e5a3;
case 4711853u:goto L47e5ad;
case 4711855u:goto L47e5af;
case 4711867u:goto L47e5bb;
case 4711874u:goto L47e5c2;
case 4711878u:goto L47e5c6;
case 4711883u:goto L47e5cb;
case 4711890u:goto L47e5d2;
case 4711892u:goto L47e5d4;
case 4711903u:goto L47e5df;
case 4711907u:goto L47e5e3;
case 4711910u:goto L47e5e6;
case 4711919u:goto L47e5ef;
case 4711927u:goto L47e5f7;
case 4711941u:goto L47e605;
case 4711948u:goto L47e60c;
case 4711955u:goto L47e613;
case 4711967u:goto L47e61f;
case 4711992u:goto L47e638;
case 4712001u:goto L47e641;
case 4712005u:goto L47e645;
case 4712021u:goto L47e655;
case 4712026u:goto L47e65a;
case 4712029u:goto L47e65d;
case 4712042u:goto L47e66a;
case 4712046u:goto L47e66e;
case 4712058u:goto L47e67a;
default:goto out_flags;}
L47e530:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4711731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4711732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4711733u);r4=p;}
r7=LD(u32,4,(48u+r4),4711734u);
r0=LD(u32,4,(4u+r7),4711738u);
r6=LD(u32,4,(4u+r0),4711741u);
{u32 x=LD(u8,1,(8237u+r6),4711744u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4711755u);
if(!zf)goto L47e5f7;
L47e555:steps+=7;
r2=LD(u32,4,(52u+r4),4711765u);
r0=LD(u32,4,(20u+r2),4711769u);
r1=LD(u32,4,(24u+r2),4711772u);
ST(u32,4,(24u+r4),r0,4711775u);
ST(u32,4,(20u+r4),r0,4711779u);
ST(u32,4,(28u+r4),r1,4711783u);
goto L47e578;
L47e570:steps+=2;
r2=LD(u32,4,(52u+r4),4711792u);
r0=LD(u32,4,(20u+r4),4711796u);
L47e578:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4711800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),4711804u);
ST(u32,4,(32u+r4),r6,4711807u);
if(cf)goto L47e58a;
L47e585:steps+=2;
r1=LD(u32,4,(16u+r6),4711813u);
goto L47e58d;
L47e58a:steps+=1;
r1=(16u+r6);
L47e58d:steps+=4;
r5=LD(u32,4,(24u+r4),4711821u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,4711827u);
if(!cf)goto L47e59b;
L47e599:steps+=1;
r5=r0;
L47e59b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L47e5a3;
L47e5a1:steps+=1;
r1=r7;
L47e5a3:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4711843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L47e5af;
L47e5ad:steps+=1;
r0=LD(u32,4,(0u+r0),4711853u);
L47e5af:steps+=5;
r2=LD(u32,4,(12u+r4),4711855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711859u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4711861u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4711867u,4711862u);r4=p;pc=t;goto out;}
L47e5bb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e5d4;
L47e5c2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e5cb;
L47e5c6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47e5d2;
L47e5cb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L47e5d2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47e5d4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),4711897u);
if(zf)goto L47e5e3;
L47e5df:steps+=2;
r6=LD(u32,4,(0u+r6),4711903u);
goto L47e5e6;
L47e5e3:steps+=1;
r6=LD(u32,4,(8u+r6),4711907u);
L47e5e6:steps+=2;
{u32 x=LD(u8,1,(8237u+r6),4711910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4711792u;goto out_flags;}goto L47e570;}
L47e5ef:steps+=2;
r5=LD(u32,4,(32u+r4),4711919u);
r7=LD(u32,4,(48u+r4),4711923u);
L47e5f7:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,4711931u);
ST(u32,4,(32u+r4),r7,4711935u);
if(zf)goto L47e645;
L47e605:steps+=3;
r0=LD(u32,4,(4u+r7),4711941u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4711944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e638;
L47e60c:steps+=3;
r1=LD(u32,4,(52u+r4),4711948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4711952u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4711953u);r4=p;}
L47e613:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4711961u);r4=p;}
{u32 t=4712304u,p=r4-4;ST(u32,4,p,4711967u,4711962u);r4=p;pc=t;goto out;}
L47e61f:steps+=11;
r1=LD(u32,4,(0u+r0),4711967u);
r2=LD(u32,4,(4u+r0),4711969u);
ST(u32,4,(0u+r3),r1,4711972u);
ST(u32,4,(4u+r3),r2,4711974u);
ST(u8,1,(8u+r3),1u,4711977u);
r0=r3;
{u32 x=LD(u32,4,r4,4711983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4711984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4711985u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4711989u);r4+=12;goto out;}
L47e638:steps+=2;
r6=(32u+r4);
{u32 t=4715136u,p=r4-4;ST(u32,4,p,4712001u,4711996u);r4=p;pc=t;goto out;}
L47e641:steps+=1;
r6=LD(u32,4,(36u+r4),4712001u);
L47e645:steps+=5;
r7=LD(u32,4,(52u+r4),4712005u);
{u32 x=LD(u32,4,(24u+r7),4712009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4712013u);
r1=(12u+r6);
if(cf)goto L47e65a;
L47e655:steps+=2;
r0=LD(u32,4,(4u+r7),4712021u);
goto L47e65d;
L47e65a:steps+=1;
r0=(4u+r7);
L47e65d:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712030u);r4=p;}
r0=LD(u32,4,(20u+r1),4712031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4712035u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4712042u,4712037u);r4=p;pc=t;goto out;}
L47e66a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47e67a;
L47e66e:steps+=5;
r1=LD(u32,4,(16u+r4),4712046u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712050u);r4=p;}
r7=LD(u32,4,(52u+r4),4712051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712055u);r4=p;}
{if(steps>=X->end){pc=4711955u;goto out_flags;}goto L47e613;}
L47e67a:steps+=10;
r0=LD(u32,4,(32u+r4),4712058u);
{u32 x=LD(u32,4,r4,4712062u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,4712063u);
{u32 x=LD(u32,4,r4,4712066u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,4712067u);
ST(u8,1,(8u+r3),0u,4712069u);
r0=r3;
{u32 x=LD(u32,4,r4,4712075u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712079u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712096u:goto L47e6a0;
case 4712115u:goto L47e6b3;
case 4712119u:goto L47e6b7;
case 4712124u:goto L47e6bc;
case 4712132u:goto L47e6c4;
case 4712143u:goto L47e6cf;
case 4712147u:goto L47e6d3;
case 4712152u:goto L47e6d8;
case 4712158u:goto L47e6de;
case 4712172u:goto L47e6ec;
case 4712224u:goto L47e720;
case 4712228u:goto L47e724;
case 4712234u:goto L47e72a;
case 4712239u:goto L47e72f;
case 4712245u:goto L47e735;
case 4712254u:goto L47e73e;
case 4712267u:goto L47e74b;
case 4712277u:goto L47e755;
default:goto out_flags;}
L47e6a0:steps+=9;
r0=LD(u32,4,(4u+r7),4712096u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712102u);r4=p;}
r3=LD(u32,4,(24u+r4),4712103u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712110u);r4=p;}
r6=LD(u32,4,(0u+r0),4712111u);
if(zf)goto L47e6b7;
L47e6b3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e6bc;
L47e6b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4712124u,4712119u);r4=p;pc=t;goto out;}
L47e6bc:steps+=3;
r5=LD(u32,4,(36u+r4),4712124u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e720;
L47e6c4:steps+=4;
r0=LD(u32,4,(40u+r4),4712132u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4712138u);
if(zf)goto L47e6d3;
L47e6cf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e6d8;
L47e6d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4712152u,4712147u);r4=p;pc=t;goto out;}
L47e6d8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4712152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e720;
L47e6de:steps+=5;
r1=LD(u32,4,(4u+r7),4712158u);
r2=LD(u32,4,(4u+r1),4712161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712164u);r4=p;}
r1=r7;
{u32 t=4710880u,p=r4-4;ST(u32,4,p,4712172u,4712167u);r4=p;pc=t;goto out;}
L47e6ec:steps+=17;
r0=LD(u32,4,(4u+r7),4712172u);
ST(u32,4,(4u+r0),r0,4712175u);
r0=LD(u32,4,(4u+r7),4712178u);
ST(u32,4,(8u+r7),0u,4712181u);
ST(u32,4,(0u+r0),r0,4712188u);
r0=LD(u32,4,(4u+r7),4712190u);
ST(u32,4,(8u+r0),r0,4712193u);
r0=LD(u32,4,(4u+r7),4712196u);
r1=LD(u32,4,(0u+r0),4712199u);
r0=LD(u32,4,(28u+r4),4712201u);
ST(u32,4,(4u+r0),r1,4712205u);
ST(u32,4,(0u+r0),r7,4712208u);
{u32 x=LD(u32,4,r4,4712210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4712211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712212u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712216u);r4+=24;goto out;}
L47e720:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e72a;
L47e724:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4712228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e72f;
L47e72a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4712239u,4712234u);r4=p;pc=t;goto out;}
L47e72f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4712239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e755;
L47e735:steps+=2;
r6=(32u+r4);
{u32 t=4715024u,p=r4-4;ST(u32,4,p,4712254u,4712249u);r4=p;pc=t;goto out;}
L47e73e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712255u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712260u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712261u);r4=p;}
{u32 t=4708832u,p=r4-4;ST(u32,4,p,4712267u,4712262u);r4=p;pc=t;goto out;}
L47e74b:steps+=3;
r5=LD(u32,4,(36u+r4),4712267u);
r3=LD(u32,4,(32u+r4),4712271u);
{if(steps>=X->end){pc=4712224u;goto out_flags;}goto L47e720;}
L47e755:steps+=8;
r0=LD(u32,4,(28u+r4),4712277u);
{u32 x=LD(u32,4,r4,4712281u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4712282u);
{u32 x=LD(u32,4,r4,4712285u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4712286u);
{u32 x=LD(u32,4,r4,4712288u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712292u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712304u:goto L47e770;
case 4712353u:goto L47e7a1;
case 4712388u:goto L47e7c4;
case 4712406u:goto L47e7d6;
case 4712429u:goto L47e7ed;
case 4712445u:goto L47e7fd;
case 4712462u:goto L47e80e;
case 4712478u:goto L47e81e;
case 4712485u:goto L47e825;
case 4712494u:goto L47e82e;
case 4712498u:goto L47e832;
case 4712509u:goto L47e83d;
case 4712512u:goto L47e840;
case 4712533u:goto L47e855;
case 4712542u:goto L47e85e;
case 4712554u:goto L47e86a;
case 4712559u:goto L47e86f;
case 4712567u:goto L47e877;
case 4712601u:goto L47e899;
case 4712603u:goto L47e89b;
case 4712614u:goto L47e8a6;
case 4712645u:goto L47e8c5;
case 4712649u:goto L47e8c9;
case 4712657u:goto L47e8d1;
case 4712691u:goto L47e8f3;
case 4712710u:goto L47e906;
default:goto out_flags;}
L47e770:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4712304u);r4=p;}
{u32 x=7101064u,p=r4-4;ST(u32,4,p,x,4712306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4712311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712317u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712323u);r4=p;}
r0=LD(u32,4,(7721152u),4712324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712331u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4712336u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4712344u),y=(522246u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47e7ed;
L47e7a1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4712353u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4712357u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4712366u);
ST(u32,4,(48u+r4),r6,4712374u);
ST(u8,1,(32u+r4),0u,4712378u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4712388u,4712383u);r4=p;pc=t;goto out;}
L47e7c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712392u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4712397u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4712406u,4712401u);r4=p;pc=t;goto out;}
L47e7d6:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4712406u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712415u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4712416u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4712429u,4712424u);r4=p;pc=t;goto out;}
L47e7ed:steps+=7;
r2=LD(u32,4,(116u+r4),4712429u);
r0=LD(u32,4,(4u+r7),4712433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712439u);r4=p;}
{u32 t=4714880u,p=r4-4;ST(u32,4,p,4712445u,4712440u);r4=p;pc=t;goto out;}
L47e7fd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4712447u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4712455u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4712455u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e81e;
L47e80e:steps+=6;
ST(u32,4,(4u+r0),r5,4712462u);
r0=LD(u32,4,(4u+r7),4712465u);
ST(u32,4,(0u+r0),r5,4712468u);
r1=LD(u32,4,(4u+r7),4712470u);
ST(u32,4,(8u+r1),r5,4712473u);
goto L47e840;
L47e81e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4712478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e832;
L47e825:steps+=4;
ST(u32,4,(0u+r6),r5,4712485u);
r0=LD(u32,4,(4u+r7),4712487u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4712490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e840;
L47e82e:steps+=2;
ST(u32,4,(0u+r0),r5,4712494u);
goto L47e840;
L47e832:steps+=4;
ST(u32,4,(8u+r6),r5,4712498u);
r0=LD(u32,4,(4u+r7),4712501u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4712504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e840;
L47e83d:steps+=1;
ST(u32,4,(8u+r0),r5,4712509u);
L47e840:steps+=5;
r2=LD(u32,4,(4u+r5),4712512u);
{u32 x=LD(u8,1,(8236u+r2),4712515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L47e906;
L47e855:steps+=4;
r1=LD(u32,4,(0u+r0),4712533u);
r2=LD(u32,4,(4u+r1),4712535u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4712538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e89b;
L47e85e:steps+=3;
r2=LD(u32,4,(8u+r2),4712542u);
{u32 x=LD(u8,1,(8236u+r2),4712545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47e8a6;
L47e86a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4712554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e877;
L47e86f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712559u);r4=p;}
r6=r1;
{u32 t=4710976u,p=r4-4;ST(u32,4,p,4712567u,4712562u);r4=p;pc=t;goto out;}
L47e877:steps+=9;
r0=LD(u32,4,(4u+r6),4712567u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4712570u);
r1=LD(u32,4,(4u+r6),4712576u);
r2=LD(u32,4,(4u+r1),4712579u);
ST(u8,1,(8236u+r2),0u,4712582u);
r0=LD(u32,4,(4u+r6),4712589u);
r1=LD(u32,4,(4u+r0),4712592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712595u);r4=p;}
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4712601u,4712596u);r4=p;pc=t;goto out;}
L47e899:steps+=1;
goto L47e8f3;
L47e89b:steps+=3;
r2=LD(u32,4,(0u+r2),4712603u);
{u32 x=LD(u8,1,(8236u+r2),4712605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e8c5;
L47e8a6:steps+=8;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4712614u);
ST(u8,1,(8236u+r2),((r3>>0)&255u),4712620u);
r2=LD(u32,4,(0u+r0),4712626u);
r1=LD(u32,4,(4u+r2),4712628u);
ST(u8,1,(8236u+r1),0u,4712631u);
r2=LD(u32,4,(0u+r0),4712638u);
r6=LD(u32,4,(4u+r2),4712640u);
goto L47e8f3;
L47e8c5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4712645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e8d1;
L47e8c9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712649u);r4=p;}
r6=r1;
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4712657u,4712652u);r4=p;pc=t;goto out;}
L47e8d1:steps+=9;
r0=LD(u32,4,(4u+r6),4712657u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4712660u);
r1=LD(u32,4,(4u+r6),4712666u);
r2=LD(u32,4,(4u+r1),4712669u);
ST(u8,1,(8236u+r2),0u,4712672u);
r0=LD(u32,4,(4u+r6),4712679u);
r1=LD(u32,4,(4u+r0),4712682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712685u);r4=p;}
{u32 t=4710976u,p=r4-4;ST(u32,4,p,4712691u,4712686u);r4=p;pc=t;goto out;}
L47e8f3:steps+=4;
r1=LD(u32,4,(4u+r6),4712691u);
{u32 x=LD(u8,1,(8236u+r1),4712694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4712533u;goto out_flags;}goto L47e855;}
L47e906:steps+=14;
r2=LD(u32,4,(4u+r7),4712710u);
r0=LD(u32,4,(4u+r2),4712713u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4712716u);
r0=LD(u32,4,(108u+r4),4712722u);
ST(u32,4,(4u+r0),r5,4712726u);
ST(u32,4,(0u+r0),r7,4712729u);
r1=LD(u32,4,(92u+r4),4712731u);
ST(u32,4,(0u+X->fs),r1,4712735u);
{u32 x=LD(u32,4,r4,4712742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4712743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4712744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712745u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712749u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712752u:goto L47e930;
case 4712775u:goto L47e947;
case 4712791u:goto L47e957;
case 4712798u:goto L47e95e;
case 4712803u:goto L47e963;
case 4712805u:goto L47e965;
case 4712814u:goto L47e96e;
case 4712820u:goto L47e974;
case 4712822u:goto L47e976;
case 4712828u:goto L47e97c;
case 4712833u:goto L47e981;
case 4712836u:goto L47e984;
case 4712844u:goto L47e98c;
case 4712851u:goto L47e993;
case 4712855u:goto L47e997;
case 4712862u:goto L47e99e;
case 4712864u:goto L47e9a0;
case 4712869u:goto L47e9a5;
case 4712875u:goto L47e9ab;
case 4712884u:goto L47e9b4;
case 4712891u:goto L47e9bb;
default:goto out_flags;}
L47e930:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),4712755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712758u);r4=p;}
r6=LD(u32,4,(4u+r0),4712759u);
{u32 x=LD(u8,1,(8237u+r6),4712762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4712769u);
if(!zf)goto L47e9bb;
L47e947:steps+=7;
r2=LD(u32,4,(24u+r1),4712775u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712778u);r4=p;}
r3=LD(u32,4,(20u+r1),4712779u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712783u);r4=p;}
ST(u32,4,(20u+r4),r2,4712784u);
r5=(4u+r1);
L47e957:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4712791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47e963;
L47e95e:steps+=2;
r2=LD(u32,4,(0u+r5),4712798u);
goto L47e965;
L47e963:steps+=1;
r2=r5;
L47e965:steps+=4;
r7=LD(u32,4,(32u+r6),4712805u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47e96e;
L47e96e:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L47e976;
L47e974:steps+=1;
r1=r3;
L47e976:steps+=2;
{u32 x=LD(u32,4,(36u+r6),4712822u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47e981;
L47e97c:steps+=2;
r0=LD(u32,4,(16u+r6),4712828u);
goto L47e984;
L47e981:steps+=1;
r0=(16u+r6);
L47e984:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4712836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4712837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712838u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4712844u,4712839u);r4=p;pc=t;goto out;}
L47e98c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47e99e;
L47e993:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47e9a0;
L47e997:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47e99e:steps+=1;
if(!(sf^of))goto L47e9a5;
L47e9a0:steps+=2;
r6=LD(u32,4,(8u+r6),4712864u);
goto L47e9ab;
L47e9a5:steps+=2;
ST(u32,4,(16u+r4),r6,4712869u);
r6=LD(u32,4,(0u+r6),4712873u);
L47e9ab:steps+=2;
{u32 x=LD(u8,1,(8237u+r6),4712875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4712791u;goto out_flags;}goto L47e957;}
L47e9b4:steps+=4;
r0=LD(u32,4,(16u+r4),4712884u);
{u32 x=LD(u32,4,r4,4712888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4712889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4712890u);r4+=4;r3=x;}
L47e9bb:steps+=3;
{u32 x=LD(u32,4,r4,4712891u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4712895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47e9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4712896u:goto L47e9c0;
case 4712977u:goto L47ea11;
case 4713005u:goto L47ea2d;
case 4713009u:goto L47ea31;
case 4713033u:goto L47ea49;
case 4713037u:goto L47ea4d;
case 4713041u:goto L47ea51;
case 4713063u:goto L47ea67;
case 4713075u:goto L47ea73;
case 4713080u:goto L47ea78;
case 4713084u:goto L47ea7c;
case 4713088u:goto L47ea80;
case 4713110u:goto L47ea96;
case 4713121u:goto L47eaa1;
case 4713136u:goto L47eab0;
case 4713143u:goto L47eab7;
case 4713148u:goto L47eabc;
case 4713152u:goto L47eac0;
case 4713156u:goto L47eac4;
case 4713178u:goto L47eada;
case 4713185u:goto L47eae1;
case 4713192u:goto L47eae8;
case 4713200u:goto L47eaf0;
case 4713204u:goto L47eaf4;
case 4713210u:goto L47eafa;
case 4713220u:goto L47eb04;
case 4713227u:goto L47eb0b;
case 4713232u:goto L47eb10;
case 4713263u:goto L47eb2f;
case 4713297u:goto L47eb51;
case 4713330u:goto L47eb72;
case 4713340u:goto L47eb7c;
case 4713344u:goto L47eb80;
case 4713366u:goto L47eb96;
case 4713370u:goto L47eb9a;
case 4713384u:goto L47eba8;
case 4713393u:goto L47ebb1;
case 4713399u:goto L47ebb7;
case 4713429u:goto L47ebd5;
case 4713446u:goto L47ebe6;
case 4713452u:goto L47ebec;
case 4713464u:goto L47ebf8;
case 4713497u:goto L47ec19;
case 4713506u:goto L47ec22;
case 4713550u:goto L47ec4e;
case 4713572u:goto L47ec64;
case 4713596u:goto L47ec7c;
case 4713608u:goto L47ec88;
case 4713622u:goto L47ec96;
case 4713651u:goto L47ecb3;
case 4713659u:goto L47ecbb;
case 4713667u:goto L47ecc3;
case 4713673u:goto L47ecc9;
case 4713682u:goto L47ecd2;
case 4713685u:goto L47ecd5;
case 4713709u:goto L47eced;
default:goto out_flags;}
L47e9c0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4712896u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4712899u);r4=p;}
{u32 x=7101016u,p=r4-4;ST(u32,4,p,x,4712901u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4712906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712912u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4712916u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4712923u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4712926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4712929u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4712933u);
ST(u32,4,(4294967280u+r5),r4,4712939u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4712942u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4712950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4712951u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4712955u);
ST(u32,4,(4294967260u+r5),15u,4712958u);
ST(u32,4,(4294967256u+r5),r7,4712965u);
ST(u8,1,(4294967240u+r5),0u,4712968u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4712977u,4712972u);r4=p;pc=t;goto out;}
L47ea11:steps+=10;
r0=LD(u32,4,(28u+r6),4712977u);
r1=LD(u32,4,(32u+r6),4712980u);
r2=LD(u32,4,(36u+r6),4712983u);
ST(u32,4,(4294967264u+r5),r0,4712986u);
ST(u32,4,(4294967268u+r5),r1,4712989u);
ST(u32,4,(4294967272u+r5),r2,4712992u);
ST(u32,4,(4294967292u+r5),r7,4712995u);
r1=LD(u32,4,(4u+r3),4712998u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ea31;
L47ea2d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ea49;
L47ea31:steps+=9;
r2=LD(u32,4,(12u+r3),4713009u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713019u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713019u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L47ea49:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ea51;
L47ea4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ea67;
L47ea51:steps+=8;
r2=LD(u32,4,(8u+r3),4713041u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713051u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713051u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ea67:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ea78;
L47ea73:steps+=1;
{u32 t=4713728u,p=r4-4;ST(u32,4,p,4713080u,4713075u);r4=p;pc=t;goto out;}
L47ea78:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ea80;
L47ea7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ea96;
L47ea80:steps+=8;
r2=LD(u32,4,(8u+r3),4713088u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713098u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713098u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ea96:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ebf8;
L47eaa1:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47eab7;
L47eab0:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4713136u);
r6=r7;
goto L47eabc;
L47eab7:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4713145u);
L47eabc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47eac4;
L47eac0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47eada;
L47eac4:steps+=8;
r2=LD(u32,4,(8u+r3),4713156u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713166u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713166u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47eada:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47eaf0;
L47eae1:steps+=2;
r1=r3;
{u32 t=4709888u,p=r4-4;ST(u32,4,p,4713192u,4713187u);r4=p;pc=t;goto out;}
L47eae8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4713195u);
r6=r0;
L47eaf0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47eb04;
L47eaf4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713204u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4713210u,4713205u);r4=p;pc=t;goto out;}
L47eafa:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r7,4713215u);
goto L47eb10;
L47eb04:steps+=2;
r1=r6;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4713227u,4713222u);r4=p;pc=t;goto out;}
L47eb0b:steps+=2;
ST(u32,4,(4294967220u+r5),r0,4713227u);
r7=r0;
L47eb10:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4713232u);
r2=LD(u32,4,(4u+r3),4713236u);
ST(u8,1,(4294967232u+r5),0u,4713239u);
r0=LD(u32,4,(4294967232u+r5),4713243u);
r1=LD(u32,4,(4294967232u+r5),4713246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713250u);r4=p;}
r1=LD(u32,4,(12u+r5),4713251u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713254u);r4=p;}
ST(u32,4,(4294967224u+r5),r7,4713255u);
{u32 t=4716512u,p=r4-4;ST(u32,4,p,4713263u,4713258u);r4=p;pc=t;goto out;}
L47eb2f:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4713268u);
r2=LD(u32,4,(4294967232u+r5),4713272u);
r0=LD(u32,4,(4294967232u+r5),4713275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713279u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713280u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4713289u);
{u32 t=4715840u,p=r4-4;ST(u32,4,p,4713297u,4713292u);r4=p;pc=t;goto out;}
L47eb51:steps+=12;
r1=LD(u32,4,(8u+r3),4713297u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4713303u);
r2=LD(u32,4,(4294967232u+r5),4713307u);
r0=LD(u32,4,(4294967232u+r5),4713310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713313u);r4=p;}
r2=LD(u32,4,(12u+r5),4713314u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713321u);r4=p;}
ST(u32,4,(4294967224u+r5),r6,4713322u);
{u32 t=4716512u,p=r4-4;ST(u32,4,p,4713330u,4713325u);r4=p;pc=t;goto out;}
L47eb72:steps+=4;
r1=LD(u32,4,(4u+r3),4713330u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47eb80;
L47eb7c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47eb96;
L47eb80:steps+=8;
r2=LD(u32,4,(8u+r3),4713344u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713354u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713354u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47eb96:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ebb7;
L47eb9a:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4713370u);
r7=LD(u32,4,(8u+r3),4713373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713376u);r4=p;}
r0=r1;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4713384u,4713379u);r4=p;pc=t;goto out;}
L47eba8:steps+=3;
r0=LD(u32,4,(4u+r3),4713384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713387u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4713393u,4713388u);r4=p;pc=t;goto out;}
L47ebb1:steps+=2;
r7=LD(u32,4,(4294967220u+r5),4713393u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ebb7:steps+=9;
r0=LD(u32,4,(4294967228u+r5),4713399u);
r1=(0u+r0+(r0<<2));
r2=(0u+r7+(r1<<3));
r0=(5u+r6+(r6<<2));
r1=(0u+r7+(r0<<3));
ST(u32,4,(12u+r3),r2,4713415u);
ST(u32,4,(8u+r3),r1,4713418u);
ST(u32,4,(4u+r3),r7,4713421u);
goto L47ecc3;
L47ebd5:steps+=6;
r2=LD(u32,4,(4294967232u+r5),4713429u);
r6=LD(u32,4,(4294967220u+r5),4713432u);
r7=LD(u32,4,(4294967224u+r5),4713435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713438u);r4=p;}
r0=r6;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4713446u,4713441u);r4=p;pc=t;goto out;}
L47ebe6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713446u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4713452u,4713447u);r4=p;pc=t;goto out;}
L47ebec:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4713455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4713457u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4713464u,4713459u);r4=p;pc=t;goto out;}
L47ebf8:steps+=13;
r7=LD(u32,4,(8u+r3),4713464u);
r6=LD(u32,4,(12u+r5),4713467u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713479u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713479u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713494u);r4=p;}
if(!cf)goto L47ec88;
L47ec19:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713500u);r4=p;}
{u32 t=4715600u,p=r4-4;ST(u32,4,p,4713506u,4713501u);r4=p;pc=t;goto out;}
L47ec22:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4713506u);
r7=LD(u32,4,(8u+r3),4713510u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713516u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713526u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713526u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4711456u,p=r4-4;ST(u32,4,p,4713550u,4713545u);r4=p;pc=t;goto out;}
L47ec4e:steps+=6;
r0=LD(u32,4,(12u+r5),4713550u);
ST(u32,4,(4294967292u+r5),0u,4713553u);
{u32 x=LD(u32,4,(8u+r3),4713560u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4713560u);}
r3=LD(u32,4,(8u+r3),4713564u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L47ecbb;
L47ec64:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4713572u);
r1=LD(u32,4,(4294967232u+r5),4713575u);
r7=LD(u32,4,(8u+r2),4713578u);
r0=LD(u32,4,(12u+r5),4713581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713584u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4713596u,4713591u);r4=p;pc=t;goto out;}
L47ec7c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4713599u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4713601u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4713608u,4713603u);r4=p;pc=t;goto out;}
L47ec88:steps+=5;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713611u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r0,4713614u);
{u32 t=4715600u,p=r4-4;ST(u32,4,p,4713622u,4713617u);r4=p;pc=t;goto out;}
L47ec96:steps+=11;
ST(u32,4,(8u+r3),r0,4713622u);
ST(u8,1,(4294967232u+r5),0u,4713625u);
r0=LD(u32,4,(4294967232u+r5),4713629u);
r1=LD(u32,4,(4294967232u+r5),4713632u);
r2=LD(u32,4,(4294967232u+r5),4713635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713638u);r4=p;}
r0=LD(u32,4,(4294967224u+r5),4713639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713642u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4713643u);r4=p;}
r1=r6;
{u32 t=4716128u,p=r4-4;ST(u32,4,p,4713651u,4713646u);r4=p;pc=t;goto out;}
L47ecb3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L47ecbb:steps+=2;
r7=(4294967236u+r5);
{u32 t=4715648u,p=r4-4;ST(u32,4,p,4713667u,4713662u);r4=p;pc=t;goto out;}
L47ecc3:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4713667u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ecd5;
L47ecc9:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4713673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713676u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4713682u,4713677u);r4=p;pc=t;goto out;}
L47ecd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ecd5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4713685u);
ST(u32,4,(0u+X->fs),r1,4713688u);
{u32 x=LD(u32,4,r4,4713695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4713696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4713697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4713698u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4713699u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4713709u,4713704u);r4=p;pc=t;goto out;}
L47eced:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4713711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4713712u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47ed00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713728u:goto L47ed00;
case 4713806u:goto L47ed4e;
case 4713828u:goto L47ed64;
case 4713851u:goto L47ed7b;
default:goto out_flags;}
L47ed00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4713734u);r4=p;}
{u32 x=7100968u,p=r4-4;ST(u32,4,p,x,4713736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4713741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713747u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4713751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713758u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4713763u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4713769u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4713771u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4713780u);
ST(u32,4,(36u+r4),0u,4713788u);
ST(u8,1,(20u+r4),0u,4713796u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4713806u,4713801u);r4=p;pc=t;goto out;}
L47ed4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713810u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4713815u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4713828u,4713823u);r4=p;pc=t;goto out;}
L47ed64:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4713828u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4713837u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4713838u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4713851u,4713846u);r4=p;pc=t;goto out;}
L47ed7b:steps+=1;
X->fpc=4713851u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4713856u:goto L47ed80;
case 4713937u:goto L47edd1;
case 4713965u:goto L47eded;
case 4713969u:goto L47edf1;
case 4713993u:goto L47ee09;
case 4713997u:goto L47ee0d;
case 4714001u:goto L47ee11;
case 4714023u:goto L47ee27;
case 4714035u:goto L47ee33;
case 4714040u:goto L47ee38;
case 4714044u:goto L47ee3c;
case 4714048u:goto L47ee40;
case 4714070u:goto L47ee56;
case 4714081u:goto L47ee61;
case 4714096u:goto L47ee70;
case 4714103u:goto L47ee77;
case 4714108u:goto L47ee7c;
case 4714112u:goto L47ee80;
case 4714116u:goto L47ee84;
case 4714138u:goto L47ee9a;
case 4714145u:goto L47eea1;
case 4714152u:goto L47eea8;
case 4714160u:goto L47eeb0;
case 4714164u:goto L47eeb4;
case 4714170u:goto L47eeba;
case 4714180u:goto L47eec4;
case 4714187u:goto L47eecb;
case 4714192u:goto L47eed0;
case 4714223u:goto L47eeef;
case 4714257u:goto L47ef11;
case 4714290u:goto L47ef32;
case 4714300u:goto L47ef3c;
case 4714304u:goto L47ef40;
case 4714326u:goto L47ef56;
case 4714330u:goto L47ef5a;
case 4714344u:goto L47ef68;
case 4714353u:goto L47ef71;
case 4714359u:goto L47ef77;
case 4714389u:goto L47ef95;
case 4714406u:goto L47efa6;
case 4714412u:goto L47efac;
case 4714424u:goto L47efb8;
case 4714457u:goto L47efd9;
case 4714466u:goto L47efe2;
case 4714510u:goto L47f00e;
case 4714532u:goto L47f024;
case 4714556u:goto L47f03c;
case 4714568u:goto L47f048;
case 4714582u:goto L47f056;
case 4714611u:goto L47f073;
case 4714619u:goto L47f07b;
case 4714627u:goto L47f083;
case 4714633u:goto L47f089;
case 4714642u:goto L47f092;
case 4714645u:goto L47f095;
case 4714669u:goto L47f0ad;
default:goto out_flags;}
L47ed80:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4713856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4713859u);r4=p;}
{u32 x=7100920u,p=r4-4;ST(u32,4,p,x,4713861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4713866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713872u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4713876u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4713883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4713886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4713889u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4713893u);
ST(u32,4,(4294967280u+r5),r4,4713899u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4713902u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4713910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4713911u);r4=p;}
r1=(4294967236u+r5);
ST(u32,4,(4294967232u+r5),r3,4713915u);
ST(u32,4,(4294967260u+r5),15u,4713918u);
ST(u32,4,(4294967256u+r5),r7,4713925u);
ST(u8,1,(4294967240u+r5),0u,4713928u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4713937u,4713932u);r4=p;pc=t;goto out;}
L47edd1:steps+=10;
r0=LD(u32,4,(28u+r6),4713937u);
r1=LD(u32,4,(32u+r6),4713940u);
r2=LD(u32,4,(36u+r6),4713943u);
ST(u32,4,(4294967264u+r5),r0,4713946u);
ST(u32,4,(4294967268u+r5),r1,4713949u);
ST(u32,4,(4294967272u+r5),r2,4713952u);
ST(u32,4,(4294967292u+r5),r7,4713955u);
r1=LD(u32,4,(4u+r3),4713958u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47edf1;
L47eded:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ee09;
L47edf1:steps+=9;
r2=LD(u32,4,(12u+r3),4713969u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4713979u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4713979u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L47ee09:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee11;
L47ee0d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ee27;
L47ee11:steps+=8;
r2=LD(u32,4,(8u+r3),4714001u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714011u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714011u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ee27:steps+=4;
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ee38;
L47ee33:steps+=1;
{u32 t=4714688u,p=r4-4;ST(u32,4,p,4714040u,4714035u);r4=p;pc=t;goto out;}
L47ee38:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee40;
L47ee3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ee56;
L47ee40:steps+=8;
r2=LD(u32,4,(8u+r3),4714048u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714058u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ee56:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47efb8;
L47ee61:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=107374182u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ee77;
L47ee70:steps+=3;
ST(u32,4,(4294967228u+r5),r7,4714096u);
r6=r7;
goto L47ee7c;
L47ee77:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967228u+r5),r6,4714105u);
L47ee7c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ee84;
L47ee80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ee9a;
L47ee84:steps+=8;
r2=LD(u32,4,(8u+r3),4714116u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714126u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714126u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ee9a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47eeb0;
L47eea1:steps+=2;
r1=r3;
{u32 t=4709888u,p=r4-4;ST(u32,4,p,4714152u,4714147u);r4=p;pc=t;goto out;}
L47eea8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967228u+r5),r0,4714155u);
r6=r0;
L47eeb0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47eec4;
L47eeb4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714164u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4714170u,4714165u);r4=p;pc=t;goto out;}
L47eeba:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r7,4714175u);
goto L47eed0;
L47eec4:steps+=2;
r1=r6;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4714187u,4714182u);r4=p;pc=t;goto out;}
L47eecb:steps+=2;
ST(u32,4,(4294967220u+r5),r0,4714187u);
r7=r0;
L47eed0:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4714192u);
r2=LD(u32,4,(4u+r3),4714196u);
ST(u8,1,(4294967232u+r5),0u,4714199u);
r0=LD(u32,4,(4294967232u+r5),4714203u);
r1=LD(u32,4,(4294967232u+r5),4714206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714210u);r4=p;}
r1=LD(u32,4,(12u+r5),4714211u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714214u);r4=p;}
ST(u32,4,(4294967224u+r5),r7,4714215u);
{u32 t=4716656u,p=r4-4;ST(u32,4,p,4714223u,4714218u);r4=p;pc=t;goto out;}
L47eeef:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(4294967232u+r5),0u,4714228u);
r2=LD(u32,4,(4294967232u+r5),4714232u);
r0=LD(u32,4,(4294967232u+r5),4714235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4714238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714240u);r4=p;}
r1=(4294967236u+r5);
r2=1u;
ST(u32,4,(4294967224u+r5),r6,4714249u);
{u32 t=4715984u,p=r4-4;ST(u32,4,p,4714257u,4714252u);r4=p;pc=t;goto out;}
L47ef11:steps+=12;
r1=LD(u32,4,(8u+r3),4714257u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967232u+r5),0u,4714263u);
r2=LD(u32,4,(4294967232u+r5),4714267u);
r0=LD(u32,4,(4294967232u+r5),4714270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4714273u);r4=p;}
r2=LD(u32,4,(12u+r5),4714274u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714281u);r4=p;}
ST(u32,4,(4294967224u+r5),r6,4714282u);
{u32 t=4716656u,p=r4-4;ST(u32,4,p,4714290u,4714285u);r4=p;pc=t;goto out;}
L47ef32:steps+=4;
r1=LD(u32,4,(4u+r3),4714290u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ef40;
L47ef3c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47ef56;
L47ef40:steps+=8;
r2=LD(u32,4,(8u+r3),4714304u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714314u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714314u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47ef56:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ef77;
L47ef5a:steps+=5;
r2=LD(u32,4,(4294967232u+r5),4714330u);
r7=LD(u32,4,(8u+r3),4714333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4714336u);r4=p;}
r0=r1;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4714344u,4714339u);r4=p;pc=t;goto out;}
L47ef68:steps+=3;
r0=LD(u32,4,(4u+r3),4714344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4714353u,4714348u);r4=p;pc=t;goto out;}
L47ef71:steps+=2;
r7=LD(u32,4,(4294967220u+r5),4714353u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ef77:steps+=9;
r0=LD(u32,4,(4294967228u+r5),4714359u);
r1=(0u+r0+(r0<<2));
r2=(0u+r7+(r1<<3));
r0=(5u+r6+(r6<<2));
r1=(0u+r7+(r0<<3));
ST(u32,4,(12u+r3),r2,4714375u);
ST(u32,4,(8u+r3),r1,4714378u);
ST(u32,4,(4u+r3),r7,4714381u);
goto L47f083;
L47ef95:steps+=6;
r2=LD(u32,4,(4294967232u+r5),4714389u);
r6=LD(u32,4,(4294967220u+r5),4714392u);
r7=LD(u32,4,(4294967224u+r5),4714395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4714398u);r4=p;}
r0=r6;
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4714406u,4714401u);r4=p;pc=t;goto out;}
L47efa6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4714412u,4714407u);r4=p;pc=t;goto out;}
L47efac:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4714415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4714417u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4714424u,4714419u);r4=p;pc=t;goto out;}
L47efb8:steps+=13;
r7=LD(u32,4,(8u+r3),4714424u);
r6=LD(u32,4,(12u+r5),4714427u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714439u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714439u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714454u);r4=p;}
if(!cf)goto L47f048;
L47efd9:steps+=3;
r2=(40u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714460u);r4=p;}
{u32 t=4715712u,p=r4-4;ST(u32,4,p,4714466u,4714461u);r4=p;pc=t;goto out;}
L47efe2:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4714466u);
r7=LD(u32,4,(8u+r3),4714470u);
r1=(4294967236u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714476u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4714486u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4714486u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4711680u,p=r4-4;ST(u32,4,p,4714510u,4714505u);r4=p;pc=t;goto out;}
L47f00e:steps+=6;
r0=LD(u32,4,(12u+r5),4714510u);
ST(u32,4,(4294967292u+r5),0u,4714513u);
{u32 x=LD(u32,4,(8u+r3),4714520u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4714520u);}
r3=LD(u32,4,(8u+r3),4714524u);
{u32 x=r3,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L47f07b;
L47f024:steps+=8;
r2=LD(u32,4,(4294967232u+r5),4714532u);
r1=LD(u32,4,(4294967232u+r5),4714535u);
r7=LD(u32,4,(8u+r2),4714538u);
r0=LD(u32,4,(12u+r5),4714541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714544u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4714556u,4714551u);r4=p;pc=t;goto out;}
L47f03c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4714559u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4714561u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4714568u,4714563u);r4=p;pc=t;goto out;}
L47f048:steps+=5;
r0=(4294967256u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714571u);r4=p;}
r2=r7;
ST(u32,4,(4294967224u+r5),r0,4714574u);
{u32 t=4715712u,p=r4-4;ST(u32,4,p,4714582u,4714577u);r4=p;pc=t;goto out;}
L47f056:steps+=11;
ST(u32,4,(8u+r3),r0,4714582u);
ST(u8,1,(4294967232u+r5),0u,4714585u);
r0=LD(u32,4,(4294967232u+r5),4714589u);
r1=LD(u32,4,(4294967232u+r5),4714592u);
r2=LD(u32,4,(4294967232u+r5),4714595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714598u);r4=p;}
r0=LD(u32,4,(4294967224u+r5),4714599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714602u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4714603u);r4=p;}
r1=r6;
{u32 t=4716128u,p=r4-4;ST(u32,4,p,4714611u,4714606u);r4=p;pc=t;goto out;}
L47f073:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(40u+r6);
r0=r6;
L47f07b:steps+=2;
r7=(4294967236u+r5);
{u32 t=4715648u,p=r4-4;ST(u32,4,p,4714627u,4714622u);r4=p;pc=t;goto out;}
L47f083:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),4714627u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47f095;
L47f089:steps+=3;
r0=LD(u32,4,(4294967240u+r5),4714633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4714642u,4714637u);r4=p;pc=t;goto out;}
L47f092:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f095:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4714645u);
ST(u32,4,(0u+X->fs),r1,4714648u);
{u32 x=LD(u32,4,r4,4714655u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4714656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4714657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4714658u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4714659u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4714669u,4714664u);r4=p;pc=t;goto out;}
L47f0ad:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4714671u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4714672u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714688u:goto L47f0c0;
case 4714766u:goto L47f10e;
case 4714788u:goto L47f124;
case 4714811u:goto L47f13b;
default:goto out_flags;}
L47f0c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4714688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4714694u);r4=p;}
{u32 x=7100872u,p=r4-4;ST(u32,4,p,x,4714696u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4714701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714707u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4714711u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714718u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4714723u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4714729u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4714731u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4714740u);
ST(u32,4,(36u+r4),0u,4714748u);
ST(u8,1,(20u+r4),0u,4714756u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4714766u,4714761u);r4=p;pc=t;goto out;}
L47f10e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714770u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4714775u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4714788u,4714783u);r4=p;pc=t;goto out;}
L47f124:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4714788u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4714797u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4714798u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4714811u,4714806u);r4=p;pc=t;goto out;}
L47f13b:steps+=1;
X->fpc=4714811u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714816u:goto L47f140;
case 4714826u:goto L47f14a;
case 4714830u:goto L47f14e;
case 4714836u:goto L47f154;
case 4714843u:goto L47f15b;
case 4714849u:goto L47f161;
case 4714856u:goto L47f168;
case 4714862u:goto L47f16e;
default:goto out_flags;}
L47f140:steps+=2;
r1=1u;
{u32 t=4715760u,p=r4-4;ST(u32,4,p,4714826u,4714821u);r4=p;pc=t;goto out;}
L47f14a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f154;
L47f14e:steps+=1;
ST(u32,4,(0u+r0),0u,4714830u);
L47f154:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f161;
L47f15b:steps+=1;
ST(u32,4,(0u+r1),0u,4714843u);
L47f161:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f16e;
L47f168:steps+=1;
ST(u32,4,(0u+r1),0u,4714856u);
L47f16e:steps+=3;
ST(u8,1,(8236u+r0),1u,4714862u);
ST(u8,1,(8237u+r0),0u,4714869u);
{pc=LD(u32,4,r4,4714876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4714880u:goto L47f180;
case 4714933u:goto L47f1b5;
case 4714959u:goto L47f1cf;
case 4714977u:goto L47f1e1;
case 4714999u:goto L47f1f7;
case 4715008u:goto L47f200;
case 4715020u:goto L47f20c;
default:goto out_flags;}
L47f180:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4714880u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4714883u);r4=p;}
{u32 x=7069089u,p=r4-4;ST(u32,4,p,x,4714885u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4714890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714896u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4714900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4714901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4714902u);r4=p;}
r0=LD(u32,4,(7721152u),4714903u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714910u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4714914u);
ST(u32,4,(4294967280u+r5),r4,4714920u);
r1=1u;
{u32 t=4715760u,p=r4-4;ST(u32,4,p,4714933u,4714928u);r4=p;pc=t;goto out;}
L47f1b5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4714935u);
ST(u32,4,(4294967276u+r5),r6,4714942u);
ST(u32,4,(4294967272u+r5),r6,4714945u);
ST(u32,4,(4294967268u+r5),r6,4714948u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4714953u);
if(zf)goto L47f1e1;
L47f1cf:steps+=6;
r0=LD(u32,4,(20u+r5),4714959u);
r2=LD(u32,4,(16u+r5),4714962u);
r1=LD(u32,4,(12u+r5),4714965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4714968u);r4=p;}
r0=LD(u32,4,(8u+r5),4714969u);
{u32 t=4715280u,p=r4-4;ST(u32,4,p,4714977u,4714972u);r4=p;pc=t;goto out;}
L47f1e1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4714979u);
ST(u32,4,(0u+X->fs),r1,4714982u);
{u32 x=LD(u32,4,r4,4714989u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4714990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4714991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4714992u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4714995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4714996u);r4+=20;goto out;}
L47f1f7:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4714999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4715008u,4715003u);r4=p;pc=t;goto out;}
L47f200:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4715011u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4715013u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4715020u,4715015u);r4=p;pc=t;goto out;}
L47f20c:steps+=1;
X->fpc=4715020u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715024u:goto L47f210;
case 4715029u:goto L47f215;
case 4715034u:goto L47f21a;
case 4715046u:goto L47f226;
case 4715051u:goto L47f22b;
case 4715063u:goto L47f237;
case 4715074u:goto L47f242;
case 4715087u:goto L47f24f;
case 4715091u:goto L47f253;
case 4715103u:goto L47f25f;
case 4715104u:goto L47f260;
case 4715112u:goto L47f268;
case 4715129u:goto L47f279;
default:goto out_flags;}
L47f210:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4715024u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f21a;
L47f215:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4715034u,4715029u);r4=p;pc=t;goto out;}
L47f21a:steps+=3;
r0=LD(u32,4,(4u+r6),4715034u);
{u32 x=LD(u8,1,(8237u+r0),4715037u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f22b;
L47f226:steps+=1;
{pc=6897735u;goto out_flags;}
L47f22b:steps+=3;
r1=LD(u32,4,(8u+r0),4715051u);
{u32 x=LD(u8,1,(8237u+r1),4715054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f253;
L47f237:steps+=3;
r0=LD(u32,4,(0u+r1),4715063u);
{u32 x=LD(u8,1,(8237u+r0),4715065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f24f;
L47f242:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4715076u);
{u32 x=LD(u8,1,(8237u+r0),4715078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4715074u;goto out_flags;}goto L47f242;}
L47f24f:steps+=2;
ST(u32,4,(4u+r6),r1,4715087u);
{pc=LD(u32,4,r4,4715090u);r4+=4;goto out;}
L47f253:steps+=3;
r0=LD(u32,4,(4u+r0),4715091u);
{u32 x=LD(u8,1,(8237u+r0),4715094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f279;
L47f25f:steps+=1;

L47f260:steps+=3;
r1=LD(u32,4,(4u+r6),4715104u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4715107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f279;
L47f268:steps+=5;
ST(u32,4,(4u+r6),r0,4715112u);
r2=r0;
r0=LD(u32,4,(4u+r2),4715117u);
{u32 x=LD(u8,1,(8237u+r0),4715120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4715104u;goto out_flags;}goto L47f260;}
L47f279:steps+=2;
ST(u32,4,(4u+r6),r0,4715129u);
{pc=LD(u32,4,r4,4715132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715136u:goto L47f280;
case 4715141u:goto L47f285;
case 4715146u:goto L47f28a;
case 4715158u:goto L47f296;
case 4715173u:goto L47f2a5;
case 4715178u:goto L47f2aa;
case 4715189u:goto L47f2b5;
case 4715201u:goto L47f2c1;
case 4715215u:goto L47f2cf;
case 4715219u:goto L47f2d3;
case 4715231u:goto L47f2df;
case 4715232u:goto L47f2e0;
case 4715239u:goto L47f2e7;
case 4715256u:goto L47f2f8;
case 4715268u:goto L47f304;
case 4715273u:goto L47f309;
case 4715276u:goto L47f30c;
default:goto out_flags;}
L47f280:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4715136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f28a;
L47f285:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4715146u,4715141u);r4=p;pc=t;goto out;}
L47f28a:steps+=3;
r0=LD(u32,4,(4u+r6),4715146u);
{u32 x=LD(u8,1,(8237u+r0),4715149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f2aa;
L47f296:steps+=4;
r0=LD(u32,4,(8u+r0),4715158u);
ST(u32,4,(4u+r6),r0,4715161u);
{u32 x=LD(u8,1,(8237u+r0),4715164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f30c;
L47f2a5:steps+=1;
{pc=6897735u;goto out_flags;}
L47f2aa:steps+=3;
r1=LD(u32,4,(0u+r0),4715178u);
{u32 x=LD(u8,1,(8237u+r1),4715180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2d3;
L47f2b5:steps+=3;
r0=LD(u32,4,(8u+r1),4715189u);
{u32 x=LD(u8,1,(8237u+r0),4715192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2cf;
L47f2c1:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4715203u);
{u32 x=LD(u8,1,(8237u+r0),4715206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4715201u;goto out_flags;}goto L47f2c1;}
L47f2cf:steps+=2;
ST(u32,4,(4u+r6),r1,4715215u);
{pc=LD(u32,4,r4,4715218u);r4+=4;goto out;}
L47f2d3:steps+=3;
r0=LD(u32,4,(4u+r0),4715219u);
{u32 x=LD(u8,1,(8237u+r0),4715222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2f8;
L47f2df:steps+=1;

L47f2e0:steps+=3;
r1=LD(u32,4,(4u+r6),4715232u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4715235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47f2f8;
L47f2e7:steps+=5;
ST(u32,4,(4u+r6),r0,4715239u);
r2=r0;
r0=LD(u32,4,(4u+r2),4715244u);
{u32 x=LD(u8,1,(8237u+r0),4715247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4715232u;goto out_flags;}goto L47f2e0;}
L47f2f8:steps+=3;
r1=LD(u32,4,(4u+r6),4715256u);
{u32 x=LD(u8,1,(8237u+r1),4715259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f309;
L47f304:steps+=1;
{pc=6897735u;goto out_flags;}
L47f309:steps+=1;
ST(u32,4,(4u+r6),r0,4715273u);
L47f30c:steps+=1;
{pc=LD(u32,4,r4,4715276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715280u:goto L47f310;
case 4715324u:goto L47f33c;
case 4715342u:goto L47f34e;
default:goto out_flags;}
L47f310:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715280u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715281u);r4=p;}
r5=LD(u32,4,(12u+r4),4715282u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715286u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715289u);r4=p;}
ST(u32,4,(4u+r6),r1,4715291u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,4715297u);
ST(u32,4,(8u+r6),r2,4715299u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715302u);r4=p;}
ST(u32,4,(24u+r7),15u,4715303u);
ST(u32,4,(20u+r7),r3,4715310u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715313u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4715316u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4715324u,4715319u);r4=p;pc=t;goto out;}
L47f33c:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4715324u);r4=p;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715332u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715336u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4715342u,4715337u);r4=p;pc=t;goto out;}
L47f34e:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4715345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4715346u);r4+=4;r5=x;}
ST(u8,1,(8236u+r6),((r3>>0)&255u),4715347u);
ST(u8,1,(8237u+r6),((r3>>0)&255u),4715353u);
r0=r6;
{u32 x=LD(u32,4,r4,4715361u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4715362u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715376u:goto L47f370;
case 4715432u:goto L47f3a8;
case 4715436u:goto L47f3ac;
case 4715450u:goto L47f3ba;
case 4715463u:goto L47f3c7;
case 4715467u:goto L47f3cb;
case 4715482u:goto L47f3da;
case 4715503u:goto L47f3ef;
case 4715510u:goto L47f3f6;
case 4715516u:goto L47f3fc;
case 4715526u:goto L47f406;
case 4715529u:goto L47f409;
case 4715553u:goto L47f421;
case 4715563u:goto L47f42b;
case 4715566u:goto L47f42e;
default:goto out_flags;}
L47f370:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715376u);r4=p;}
{u32 x=7157984u,p=r4-4;ST(u32,4,p,x,4715378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4715383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715389u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715390u);r4=p;}
r0=LD(u32,4,(7721152u),4715391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715398u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4715403u);
ST(u32,4,(16u+r4),1u,4715409u);
r0=LD(u32,4,(28u+r4),4715417u);
r3=16u;
{u32 x=LD(u32,4,(48u+r4),4715426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f3ac;
L47f3a8:steps+=1;
r0=(28u+r4);
L47f3ac:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715436u);r4=p;}
r0=LD(u32,4,(7893980u),4715437u);
r0=LD(u32,4,(120u+r0),4715442u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4715450u,4715445u);r4=p;pc=t;goto out;}
L47f3ba:steps+=4;
r0=LD(u32,4,(60u+r4),4715450u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),4715457u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f3cb;
L47f3c7:steps+=1;
r0=(56u+r4);
L47f3cb:steps+=4;
r1=LD(u32,4,(7893980u),4715467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715473u);r4=p;}
r0=LD(u32,4,(120u+r1),4715474u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4715482u,4715477u);r4=p;pc=t;goto out;}
L47f3da:steps+=8;
r1=LD(u32,4,(7893980u),4715482u);
r2=LD(u32,4,(0u+r1),4715488u);
r0=LD(u32,4,(32u+r2),4715490u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4715496u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4715498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715500u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4715503u,4715501u);r4=p;pc=t;goto out;}
L47f3ef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4715504u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4715510u,4715505u);r4=p;pc=t;goto out;}
L47f3f6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4715510u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47f409;
L47f3fc:steps+=3;
r1=LD(u32,4,(28u+r4),4715516u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715520u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4715526u,4715521u);r4=p;pc=t;goto out;}
L47f406:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f409:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(76u+r4),4715531u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4715535u);
ST(u32,4,(44u+r4),r0,4715543u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4715547u);
if(cf)goto L47f42e;
L47f421:steps+=3;
r2=LD(u32,4,(56u+r4),4715553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715557u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4715563u,4715558u);r4=p;pc=t;goto out;}
L47f42b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47f42e:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),4715568u);
ST(u32,4,(0u+X->fs),r1,4715572u);
{u32 x=LD(u32,4,r4,4715579u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4715580u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4715584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715600u:goto L47f450;
case 4715628u:goto L47f46c;
default:goto out_flags;}
L47f450:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715600u);r4=p;}
r1=LD(u32,4,(12u+r4),4715601u);
ST(u8,1,(0u+r4),0u,4715605u);
r0=LD(u32,4,(0u+r4),4715609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715612u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715613u);r4=p;}
r1=LD(u32,4,(20u+r4),4715614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715618u);r4=p;}
r2=LD(u32,4,(20u+r4),4715619u);
{u32 t=4716512u,p=r4-4;ST(u32,4,p,4715628u,4715623u);r4=p;pc=t;goto out;}
L47f46c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4715631u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715648u:goto L47f480;
case 4715652u:goto L47f484;
case 4715656u:goto L47f488;
case 4715669u:goto L47f495;
case 4715696u:goto L47f4b0;
case 4715697u:goto L47f4b1;
default:goto out_flags;}
L47f480:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f4b1;
L47f484:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4715652u);r4=p;}
r6=(32u+r0);
L47f488:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715656u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4715658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715660u);r4=p;}
r1=(4294967264u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4715669u,4715664u);r4=p;pc=t;goto out;}
L47f495:steps+=10;
r0=LD(u32,4,(28u+r7),4715669u);
ST(u32,4,(4294967292u+r6),r0,4715672u);
r1=LD(u32,4,(32u+r7),4715675u);
ST(u32,4,(0u+r6),r1,4715678u);
r2=LD(u32,4,(36u+r7),4715680u);
ST(u32,4,(4u+r6),r2,4715683u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967264u+r6);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4715656u;goto out_flags;}goto L47f488;}
L47f4b0:steps+=1;
{u32 x=LD(u32,4,r4,4715696u);r4+=4;r6=x;}
L47f4b1:steps+=1;
{pc=LD(u32,4,r4,4715697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715712u:goto L47f4c0;
case 4715740u:goto L47f4dc;
default:goto out_flags;}
L47f4c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715712u);r4=p;}
r1=LD(u32,4,(12u+r4),4715713u);
ST(u8,1,(0u+r4),0u,4715717u);
r0=LD(u32,4,(0u+r4),4715721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715725u);r4=p;}
r1=LD(u32,4,(20u+r4),4715726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4715730u);r4=p;}
r2=LD(u32,4,(20u+r4),4715731u);
{u32 t=4716656u,p=r4-4;ST(u32,4,p,4715740u,4715735u);r4=p;pc=t;goto out;}
L47f4dc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4715743u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715760u:goto L47f4f0;
case 4715777u:goto L47f501;
case 4715798u:goto L47f516;
case 4715821u:goto L47f52d;
case 4715833u:goto L47f539;
default:goto out_flags;}
L47f4f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4715765u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4715765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47f52d;
L47f501:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715780u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4715785u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4715798u,4715793u);r4=p;pc=t;goto out;}
L47f516:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4715798u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715807u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4715808u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4715821u,4715816u);r4=p;pc=t;goto out;}
L47f52d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(8240u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4715827u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4715833u,4715828u);r4=p;pc=t;goto out;}
L47f539:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4715839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715840u:goto L47f540;
case 4715904u:goto L47f580;
case 4715908u:goto L47f584;
case 4715913u:goto L47f589;
case 4715924u:goto L47f594;
case 4715934u:goto L47f59e;
case 4715936u:goto L47f5a0;
case 4715941u:goto L47f5a5;
case 4715948u:goto L47f5ac;
case 4715957u:goto L47f5b5;
default:goto out_flags;}
L47f540:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715840u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715843u);r4=p;}
{u32 x=7082160u,p=r4-4;ST(u32,4,p,x,4715845u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4715850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715856u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4715860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4715861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4715862u);r4=p;}
r0=LD(u32,4,(7721152u),4715863u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4715870u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4715874u);
ST(u32,4,(4294967280u+r5),r4,4715880u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4715887u);
ST(u32,4,(4294967276u+r5),r6,4715890u);
ST(u32,4,(4294967292u+r5),0u,4715893u);
r4=(0u+r4);
L47f580:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47f5b5;
L47f584:steps+=1;
{u32 t=4716224u,p=r4-4;ST(u32,4,p,4715913u,4715908u);r4=p;pc=t;goto out;}
L47f589:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4715919u);
{if(steps>=X->end){pc=4715904u;goto out_flags;}goto L47f580;}
L47f594:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4715924u);
r7=LD(u32,4,(8u+r5),4715927u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f5ac;
L47f59e:steps+=1;
r7=r7;
L47f5a0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4715941u,4715936u);r4=p;pc=t;goto out;}
L47f5a5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4715936u;goto out_flags;}goto L47f5a0;}
L47f5ac:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4715948u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4715950u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4715957u,4715952u);r4=p;pc=t;goto out;}
L47f5b5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4715957u);
ST(u32,4,(0u+X->fs),r1,4715960u);
{u32 x=LD(u32,4,r4,4715967u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4715968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4715969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4715970u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4715973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4715974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4715984u:goto L47f5d0;
case 4716048u:goto L47f610;
case 4716052u:goto L47f614;
case 4716057u:goto L47f619;
case 4716068u:goto L47f624;
case 4716078u:goto L47f62e;
case 4716080u:goto L47f630;
case 4716085u:goto L47f635;
case 4716092u:goto L47f63c;
case 4716101u:goto L47f645;
default:goto out_flags;}
L47f5d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4715984u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4715987u);r4=p;}
{u32 x=7082128u,p=r4-4;ST(u32,4,p,x,4715989u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4715994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716000u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4716004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716006u);r4=p;}
r0=LD(u32,4,(7721152u),4716007u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716014u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4716018u);
ST(u32,4,(4294967280u+r5),r4,4716024u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4716031u);
ST(u32,4,(4294967276u+r5),r6,4716034u);
ST(u32,4,(4294967292u+r5),0u,4716037u);
r4=(0u+r4);
L47f610:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47f645;
L47f614:steps+=1;
{u32 t=4716336u,p=r4-4;ST(u32,4,p,4716057u,4716052u);r4=p;pc=t;goto out;}
L47f619:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4716063u);
{if(steps>=X->end){pc=4716048u;goto out_flags;}goto L47f610;}
L47f624:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4716068u);
r7=LD(u32,4,(8u+r5),4716071u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f63c;
L47f62e:steps+=1;
r7=r7;
L47f630:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4716085u,4716080u);r4=p;pc=t;goto out;}
L47f635:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4716080u;goto out_flags;}goto L47f630;}
L47f63c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716092u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716094u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4716101u,4716096u);r4=p;pc=t;goto out;}
L47f645:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4716101u);
ST(u32,4,(0u+X->fs),r1,4716104u);
{u32 x=LD(u32,4,r4,4716111u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4716112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4716113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4716114u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4716117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4716118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716128u:goto L47f660;
case 4716171u:goto L47f68b;
default:goto out_flags;}
L47f660:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4716131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716132u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4716137u);
r2=LD(u32,4,(12u+r4),4716141u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4716145u);
r0=LD(u32,4,(8u+r4),4716149u);
r3=r1;
r1=LD(u32,4,(12u+r4),4716155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4716160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4716161u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4716448u,p=r4-4;ST(u32,4,p,4716171u,4716166u);r4=p;pc=t;goto out;}
L47f68b:steps+=19;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4716178u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4716178u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4716206u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4716209u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4716213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716224u:goto L47f6c0;
case 4716277u:goto L47f6f5;
case 4716301u:goto L47f70d;
case 4716319u:goto L47f71f;
default:goto out_flags;}
L47f6c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716224u);r4=p;}
{u32 x=7082097u,p=r4-4;ST(u32,4,p,x,4716226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4716231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716237u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4716241u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716248u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4716253u);
ST(u32,4,(4u+r4),r6,4716259u);
ST(u32,4,(8u+r4),r6,4716263u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4716271u);
if(zf)goto L47f71f;
L47f6f5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716279u);r4=p;}
ST(u32,4,(24u+r6),15u,4716280u);
ST(u32,4,(20u+r6),r0,4716287u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716290u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4716293u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4716301u,4716296u);r4=p;pc=t;goto out;}
L47f70d:steps+=6;
r0=LD(u32,4,(28u+r7),4716301u);
ST(u32,4,(28u+r6),r0,4716304u);
r1=LD(u32,4,(32u+r7),4716307u);
ST(u32,4,(32u+r6),r1,4716310u);
r2=LD(u32,4,(36u+r7),4716313u);
ST(u32,4,(36u+r6),r2,4716316u);
L47f71f:steps+=5;
r1=LD(u32,4,(12u+r4),4716319u);
ST(u32,4,(0u+X->fs),r1,4716323u);
{u32 x=LD(u32,4,r4,4716330u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4716334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716336u:goto L47f730;
case 4716389u:goto L47f765;
case 4716413u:goto L47f77d;
case 4716431u:goto L47f78f;
default:goto out_flags;}
L47f730:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716336u);r4=p;}
{u32 x=7082049u,p=r4-4;ST(u32,4,p,x,4716338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4716343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716349u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4716353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716360u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4716365u);
ST(u32,4,(4u+r4),r6,4716371u);
ST(u32,4,(8u+r4),r6,4716375u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4716383u);
if(zf)goto L47f78f;
L47f765:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716391u);r4=p;}
ST(u32,4,(24u+r6),15u,4716392u);
ST(u32,4,(20u+r6),r0,4716399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716402u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4716405u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4716413u,4716408u);r4=p;pc=t;goto out;}
L47f77d:steps+=6;
r0=LD(u32,4,(28u+r7),4716413u);
ST(u32,4,(28u+r6),r0,4716416u);
r1=LD(u32,4,(32u+r7),4716419u);
ST(u32,4,(32u+r6),r1,4716422u);
r2=LD(u32,4,(36u+r7),4716425u);
ST(u32,4,(36u+r6),r2,4716428u);
L47f78f:steps+=5;
r1=LD(u32,4,(12u+r4),4716431u);
ST(u32,4,(0u+X->fs),r1,4716435u);
{u32 x=LD(u32,4,r4,4716442u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4716446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716448u:goto L47f7a0;
case 4716458u:goto L47f7aa;
case 4716464u:goto L47f7b0;
case 4716482u:goto L47f7c2;
case 4716504u:goto L47f7d8;
case 4716506u:goto L47f7da;
default:goto out_flags;}
L47f7a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716448u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716453u);r4=p;}
r7=r0;
if(zf)goto L47f7da;
L47f7aa:steps+=1;
r3=(0u+r3);
L47f7b0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716466u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716474u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4716482u,4716477u);r4=p;pc=t;goto out;}
L47f7c2:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4716484u);
ST(u32,4,(28u+r7),r0,4716487u);
r1=LD(u32,4,(32u+r6),4716490u);
ST(u32,4,(32u+r7),r1,4716493u);
r2=LD(u32,4,(36u+r6),4716496u);
ST(u32,4,(36u+r7),r2,4716499u);
if(!zf){if(steps>=X->end){pc=4716464u;goto out_flags;}goto L47f7b0;}
L47f7d8:steps+=1;
r0=r7;
L47f7da:steps+=3;
{u32 x=LD(u32,4,r4,4716506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4716507u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4716508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716512u:goto L47f7e0;
case 4716576u:goto L47f820;
case 4716580u:goto L47f824;
case 4716585u:goto L47f829;
case 4716596u:goto L47f834;
case 4716606u:goto L47f83e;
case 4716608u:goto L47f840;
case 4716613u:goto L47f845;
case 4716620u:goto L47f84c;
case 4716629u:goto L47f855;
default:goto out_flags;}
L47f7e0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4716512u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716515u);r4=p;}
{u32 x=7100832u,p=r4-4;ST(u32,4,p,x,4716517u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4716522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716528u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4716532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716534u);r4=p;}
r0=LD(u32,4,(7721152u),4716535u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716542u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4716546u);
ST(u32,4,(4294967280u+r5),r4,4716552u);
r6=LD(u32,4,(8u+r5),4716555u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4716562u);
ST(u32,4,(4294967292u+r5),0u,4716565u);
r4=(0u+r4);
L47f820:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f855;
L47f824:steps+=1;
{u32 t=4716224u,p=r4-4;ST(u32,4,p,4716585u,4716580u);r4=p;pc=t;goto out;}
L47f829:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4716588u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4716576u;goto out_flags;}goto L47f820;}
L47f834:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4716596u);
r7=LD(u32,4,(8u+r5),4716599u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f84c;
L47f83e:steps+=1;
r7=r7;
L47f840:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4716613u,4716608u);r4=p;pc=t;goto out;}
L47f845:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4716608u;goto out_flags;}goto L47f840;}
L47f84c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716620u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716622u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4716629u,4716624u);r4=p;pc=t;goto out;}
L47f855:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4716631u);
ST(u32,4,(0u+X->fs),r1,4716634u);
{u32 x=LD(u32,4,r4,4716641u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4716642u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4716643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4716644u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4716647u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4716648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716656u:goto L47f870;
case 4716720u:goto L47f8b0;
case 4716724u:goto L47f8b4;
case 4716729u:goto L47f8b9;
case 4716740u:goto L47f8c4;
case 4716750u:goto L47f8ce;
case 4716752u:goto L47f8d0;
case 4716757u:goto L47f8d5;
case 4716764u:goto L47f8dc;
case 4716773u:goto L47f8e5;
default:goto out_flags;}
L47f870:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4716656u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4716659u);r4=p;}
{u32 x=7100800u,p=r4-4;ST(u32,4,p,x,4716661u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4716666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716672u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4716676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4716678u);r4=p;}
r0=LD(u32,4,(7721152u),4716679u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4716686u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4716690u);
ST(u32,4,(4294967280u+r5),r4,4716696u);
r6=LD(u32,4,(8u+r5),4716699u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4716706u);
ST(u32,4,(4294967292u+r5),0u,4716709u);
r4=(0u+r4);
L47f8b0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f8e5;
L47f8b4:steps+=1;
{u32 t=4716336u,p=r4-4;ST(u32,4,p,4716729u,4716724u);r4=p;pc=t;goto out;}
L47f8b9:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4716732u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4716720u;goto out_flags;}goto L47f8b0;}
L47f8c4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4716740u);
r7=LD(u32,4,(8u+r5),4716743u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47f8dc;
L47f8ce:steps+=1;
r7=r7;
L47f8d0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4716757u,4716752u);r4=p;pc=t;goto out;}
L47f8d5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4716752u;goto out_flags;}goto L47f8d0;}
L47f8dc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4716766u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4716773u,4716768u);r4=p;pc=t;goto out;}
L47f8e5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4716775u);
ST(u32,4,(0u+X->fs),r1,4716778u);
{u32 x=LD(u32,4,r4,4716785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4716786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4716787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4716788u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4716791u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4716792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716800u:goto L47f900;
case 4716814u:goto L47f90e;
case 4716828u:goto L47f91c;
case 4716842u:goto L47f92a;
case 4716854u:goto L47f936;
case 4716862u:goto L47f93e;
default:goto out_flags;}
L47f900:steps+=4;
r0=LD(u32,4,(304u+r1),4716800u);
r2=LD(u32,4,(4u+r4),4716806u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47f93e;
L47f90e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716814u);r4=p;}
r6=LD(u32,4,(312u+r1),4716815u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4716825u);r4+=4;r6=x;}
if(!(sf^of))goto L47f93e;
L47f91c:steps+=4;
r0=LD(u32,4,(308u+r1),4716828u);
r2=LD(u32,4,(8u+r4),4716834u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47f93e;
L47f92a:steps+=4;
r1=LD(u32,4,(316u+r1),4716842u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47f93e;
L47f936:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4716859u);r4+=12;goto out;}
L47f93e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4716864u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716880u:goto L47f950;
case 4716894u:goto L47f95e;
case 4716908u:goto L47f96c;
case 4716922u:goto L47f97a;
case 4716934u:goto L47f986;
case 4716942u:goto L47f98e;
default:goto out_flags;}
L47f950:steps+=4;
r0=LD(u32,4,(280u+r1),4716880u);
r2=LD(u32,4,(4u+r4),4716886u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47f98e;
L47f95e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4716894u);r4=p;}
r6=LD(u32,4,(288u+r1),4716895u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4716905u);r4+=4;r6=x;}
if(!(sf^of))goto L47f98e;
L47f96c:steps+=4;
r0=LD(u32,4,(284u+r1),4716908u);
r2=LD(u32,4,(8u+r4),4716914u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47f98e;
L47f97a:steps+=4;
r1=LD(u32,4,(292u+r1),4716922u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47f98e;
L47f986:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4716939u);r4+=12;goto out;}
L47f98e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4716944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716960u:goto L47f9a0;
default:goto out_flags;}
L47f9a0:steps+=2;
r0=7335460u;
{pc=LD(u32,4,r4,4716965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4716976u:goto L47f9b0;
default:goto out_flags;}
L47f9b0:steps+=4;
r0=LD(u32,4,(200u+r1),4716976u);
r1=LD(u32,4,(4u+r4),4716982u);
ST(u32,4,(320u+r0),r1,4716986u);
{pc=LD(u32,4,r4,4716992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717008u:goto L47f9d0;
default:goto out_flags;}
L47f9d0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(228u+r1),4717008u)))<<0)&255u);
{pc=LD(u32,4,r4,4717014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717024u:goto L47f9e0;
case 4717047u:goto L47f9f7;
case 4717063u:goto L47fa07;
default:goto out_flags;}
L47f9e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717024u);r4=p;}
r1=LD(u32,4,(200u+r1),4717025u);
r0=LD(u32,4,(8u+r4),4717031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717035u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4728928u,p=r4-4;ST(u32,4,p,4717047u,4717042u);r4=p;pc=t;goto out;}
L47f9f7:steps+=6;
r1=LD(u32,4,(12u+r4),4717047u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4717051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4717053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717055u);r4=p;}
r1=r0;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4717063u,4717058u);r4=p;pc=t;goto out;}
L47fa07:steps+=2;
{u32 x=LD(u32,4,r4,4717063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4717064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717072u:goto L47fa10;
case 4717095u:goto L47fa27;
case 4717111u:goto L47fa37;
default:goto out_flags;}
L47fa10:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717072u);r4=p;}
r1=LD(u32,4,(200u+r1),4717073u);
r0=LD(u32,4,(8u+r4),4717079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717083u);r4=p;}
{u32 x=r1,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4728928u,p=r4-4;ST(u32,4,p,4717095u,4717090u);r4=p;pc=t;goto out;}
L47fa27:steps+=6;
r1=LD(u32,4,(12u+r4),4717095u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4717099u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4717101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717103u);r4=p;}
r1=r0;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4717111u,4717106u);r4=p;pc=t;goto out;}
L47fa37:steps+=2;
{u32 x=LD(u32,4,r4,4717111u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4717112u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47fa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717120u:goto L47fa40;
case 4717143u:goto L47fa57;
case 4717152u:goto L47fa60;
case 4717158u:goto L47fa66;
default:goto out_flags;}
L47fa40:steps+=7;
r1=LD(u32,4,(252u+r1),4717120u);
r0=LD(u32,4,(0u+r1),4717126u);
r2=LD(u32,4,(4u+r4),4717128u);
r0=LD(u32,4,(292u+r0),4717132u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4717138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4717140u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4717143u,4717141u);r4=p;pc=t;goto out;}
L47fa57:steps+=1;
{pc=LD(u32,4,r4,4717143u);r4+=8;goto out;}
L47fa60:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717152u);r4=p;}
{u32 t=4730144u,p=r4-4;ST(u32,4,p,4717158u,4717153u);r4=p;pc=t;goto out;}
L47fa66:steps+=2;
{u32 x=LD(u32,4,r4,4717158u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4717159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47fa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4717168u:goto L47fa70;
case 4717217u:goto L47faa1;
case 4717234u:goto L47fab2;
case 4717388u:goto L47fb4c;
case 4717406u:goto L47fb5e;
case 4717413u:goto L47fb65;
case 4717433u:goto L47fb79;
case 4717435u:goto L47fb7b;
case 4717469u:goto L47fb9d;
case 4717616u:goto L47fc30;
case 4717676u:goto L47fc6c;
case 4717687u:goto L47fc77;
case 4717693u:goto L47fc7d;
case 4717704u:goto L47fc88;
case 4717715u:goto L47fc93;
case 4717726u:goto L47fc9e;
case 4717737u:goto L47fca9;
case 4717748u:goto L47fcb4;
case 4717759u:goto L47fcbf;
case 4717770u:goto L47fcca;
case 4717776u:goto L47fcd0;
case 4717787u:goto L47fcdb;
case 4717793u:goto L47fce1;
case 4717799u:goto L47fce7;
case 4717810u:goto L47fcf2;
case 4717821u:goto L47fcfd;
case 4717832u:goto L47fd08;
case 4717843u:goto L47fd13;
case 4717854u:goto L47fd1e;
case 4717865u:goto L47fd29;
case 4717917u:goto L47fd5d;
case 4717933u:goto L47fd6d;
case 4717939u:goto L47fd73;
case 4717941u:goto L47fd75;
case 4717943u:goto L47fd77;
case 4718028u:goto L47fdcc;
case 4718038u:goto L47fdd6;
case 4718054u:goto L47fde6;
case 4718072u:goto L47fdf8;
case 4718074u:goto L47fdfa;
case 4718076u:goto L47fdfc;
case 4718135u:goto L47fe37;
case 4718145u:goto L47fe41;
case 4718161u:goto L47fe51;
case 4718183u:goto L47fe67;
case 4718185u:goto L47fe69;
case 4718187u:goto L47fe6b;
case 4718218u:goto L47fe8a;
case 4718232u:goto L47fe98;
case 4718248u:goto L47fea8;
case 4718254u:goto L47feae;
case 4718256u:goto L47feb0;
case 4718258u:goto L47feb2;
case 4718287u:goto L47fecf;
case 4718300u:goto L47fedc;
case 4718317u:goto L47feed;
case 4718330u:goto L47fefa;
case 4718345u:goto L47ff09;
case 4718354u:goto L47ff12;
case 4718370u:goto L47ff22;
case 4718386u:goto L47ff32;
case 4718438u:goto L47ff66;
case 4718467u:goto L47ff83;
case 4718485u:goto L47ff95;
case 4718495u:goto L47ff9f;
case 4718498u:goto L47ffa2;
case 4718518u:goto L47ffb6;
case 4718530u:goto L47ffc2;
case 4718547u:goto L47ffd3;
case 4718551u:goto L47ffd7;
case 4718563u:goto L47ffe3;
case 4718580u:goto L47fff4;
case 4718605u:goto L48000d;
case 4718615u:goto L480017;
case 4718624u:goto L480020;
case 4718631u:goto L480027;
case 4718646u:goto L480036;
case 4718648u:goto L480038;
case 4718650u:goto L48003a;
case 4718667u:goto L48004b;
case 4718680u:goto L480058;
case 4718686u:goto L48005e;
case 4718733u:goto L48008d;
case 4718763u:goto L4800ab;
case 4718778u:goto L4800ba;
case 4718793u:goto L4800c9;
case 4718803u:goto L4800d3;
case 4718819u:goto L4800e3;
case 4718837u:goto L4800f5;
case 4718839u:goto L4800f7;
case 4718841u:goto L4800f9;
case 4718864u:goto L480110;
case 4718894u:goto L48012e;
case 4718909u:goto L48013d;
case 4718919u:goto L480147;
case 4718935u:goto L480157;
case 4718953u:goto L480169;
case 4718955u:goto L48016b;
case 4718957u:goto L48016d;
case 4718980u:goto L480184;
case 4719010u:goto L4801a2;
case 4719025u:goto L4801b1;
case 4719042u:goto L4801c2;
case 4719056u:goto L4801d0;
case 4719066u:goto L4801da;
case 4719084u:goto L4801ec;
case 4719095u:goto L4801f7;
case 4719097u:goto L4801f9;
case 4719099u:goto L4801fb;
case 4719162u:goto L48023a;
case 4719176u:goto L480248;
case 4719186u:goto L480252;
case 4719202u:goto L480262;
case 4719225u:goto L480279;
case 4719227u:goto L48027b;
case 4719229u:goto L48027d;
case 4719260u:goto L48029c;
case 4719270u:goto L4802a6;
case 4719286u:goto L4802b6;
case 4719304u:goto L4802c8;
case 4719306u:goto L4802ca;
case 4719308u:goto L4802cc;
case 4719331u:goto L4802e3;
case 4719361u:goto L480301;
case 4719376u:goto L480310;
case 4719386u:goto L48031a;
case 4719402u:goto L48032a;
case 4719420u:goto L48033c;
case 4719422u:goto L48033e;
case 4719424u:goto L480340;
case 4719447u:goto L480357;
case 4719477u:goto L480375;
case 4719492u:goto L480384;
case 4719499u:goto L48038b;
case 4719516u:goto L48039c;
case 4719531u:goto L4803ab;
case 4719548u:goto L4803bc;
case 4719563u:goto L4803cb;
case 4719580u:goto L4803dc;
case 4719594u:goto L4803ea;
case 4719601u:goto L4803f1;
case 4719608u:goto L4803f8;
case 4719615u:goto L4803ff;
case 4719627u:goto L48040b;
default:goto out_flags;}
L47fa70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4717168u);r4=p;}
{u32 x=7214575u,p=r4-4;ST(u32,4,p,x,4717170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4717175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717181u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4717185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4717186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4717187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4717188u);r4=p;}
r0=LD(u32,4,(7721152u),4717189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717196u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4717201u);
r7=LD(u32,4,(80u+r4),4717207u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4717211u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4717217u,4717212u);r4=p;pc=t;goto out;}
L47faa1:steps+=4;
r6=(40u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4717220u);r4=p;}
ST(u32,4,(76u+r4),0u,4717221u);
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4717234u,4717229u);r4=p;pc=t;goto out;}
L47fab2:steps+=22;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4717234u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(88u+r4),4717238u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r4),4717242u)))<<0)&255u);
r3=1u;
ST(u8,1,(72u+r4),((r3>>0)&255u),4717251u);
ST(u32,4,(176u+r7),7303820u,4717255u);
ST(u32,4,(180u+r7),7303880u,4717265u);
ST(u32,4,(184u+r7),7332116u,4717275u);
ST(u32,4,(188u+r7),7315980u,4717285u);
r5=(188u+r7);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4717301u);r4=p;}
ST(u32,4,(0u+r7),7336480u,4717306u);
ST(u32,4,(0u+r6),7336524u,4717312u);
ST(u32,4,(176u+r7),7336808u,4717318u);
ST(u32,4,(180u+r7),7336840u,4717328u);
ST(u32,4,(184u+r7),7336856u,4717338u);
ST(u32,4,(0u+r5),7336864u,4717348u);
ST(u8,1,(229u+r7),((r0>>0)&255u),4717355u);
ST(u8,1,(230u+r7),((r1>>0)&255u),4717361u);
ST(u8,1,(231u+r7),((r2>>0)&255u),4717367u);
ST(u32,4,(244u+r7),100u,4717373u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4717388u,4717383u);r4=p;pc=t;goto out;}
L47fb4c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,4717393u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),2u,4717399u);
if(zf)goto L47fb79;
L47fb5e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4717406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4717407u);r4=p;}
{u32 t=5304528u,p=r4-4;ST(u32,4,p,4717413u,4717408u);r4=p;pc=t;goto out;}
L47fb65:steps+=4;
ST(u32,4,(0u+r6),7330700u,4717413u);
ST(u32,4,(256u+r6),0u,4717419u);
r1=r6;
goto L47fb7b;
L47fb79:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L47fb7b:steps+=9;
{u32 x=233u,p=r4-4;ST(u32,4,p,x,4717435u);r4=p;}
ST(u8,1,(76u+r4),((r3>>0)&255u),4717440u);
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4717444u);r4=p;}
ST(u32,4,(216u+r7),r1,4717449u);
r0=LD(u32,4,(0u+r1),4717455u);
r2=LD(u32,4,(160u+r0),4717457u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4717463u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4717465u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4717469u,4717467u);r4=p;pc=t;goto out;}
L47fb9d:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4717471u);r4=p;}
r0=4725472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717477u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4717482u);r4=p;}
r2=4721152u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4717488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717489u);r4=p;}
r0=4720128u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717495u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717498u);r4=p;}
r0=4720048u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717504u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717507u);r4=p;}
r0=4725424u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717513u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717516u);r4=p;}
r0=4725200u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717522u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717525u);r4=p;}
r0=4725136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717531u);r4=p;}
r0=180u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717537u);r4=p;}
r0=4737104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717543u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717546u);r4=p;}
r0=4720160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717552u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717555u);r4=p;}
r0=4717008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717561u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717564u);r4=p;}
r0=4716976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717570u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717573u);r4=p;}
r0=4720320u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717579u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717582u);r4=p;}
r0=4717120u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717588u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717591u);r4=p;}
r0=4717072u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717597u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717600u);r4=p;}
r0=4717024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717606u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717609u);r4=p;}
r0=4722736u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717615u);r4=p;}
L47fc30:steps+=18;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717620u);r4=p;}
r0=4720864u;
ST(u8,1,(233u+r7),0u,4717626u);
ST(u8,1,(232u+r7),0u,4717633u);
ST(u32,4,(236u+r7),r3,4717640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717646u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717649u);r4=p;}
r0=4720368u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717655u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4717656u);r4=p;}
r0=4720624u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717662u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717670u);r4=p;}
{u32 t=4729280u,p=r4-4;ST(u32,4,p,4717676u,4717671u);r4=p;pc=t;goto out;}
L47fc6c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717676u);r4=p;}
r1=7335472u;
{u32 t=4732832u,p=r4-4;ST(u32,4,p,4717687u,4717682u);r4=p;pc=t;goto out;}
L47fc77:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717687u);r4=p;}
{u32 t=4733200u,p=r4-4;ST(u32,4,p,4717693u,4717688u);r4=p;pc=t;goto out;}
L47fc7d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717693u);r4=p;}
r1=7335496u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717704u,4717699u);r4=p;pc=t;goto out;}
L47fc88:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717704u);r4=p;}
r1=7335508u;
{u32 t=4733936u,p=r4-4;ST(u32,4,p,4717715u,4717710u);r4=p;pc=t;goto out;}
L47fc93:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717715u);r4=p;}
r1=7335520u;
{u32 t=4734304u,p=r4-4;ST(u32,4,p,4717726u,4717721u);r4=p;pc=t;goto out;}
L47fc9e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717726u);r4=p;}
r1=7335540u;
{u32 t=4734304u,p=r4-4;ST(u32,4,p,4717737u,4717732u);r4=p;pc=t;goto out;}
L47fca9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717737u);r4=p;}
r1=7335556u;
{u32 t=4732832u,p=r4-4;ST(u32,4,p,4717748u,4717743u);r4=p;pc=t;goto out;}
L47fcb4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717748u);r4=p;}
r1=7335572u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717759u,4717754u);r4=p;pc=t;goto out;}
L47fcbf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717759u);r4=p;}
r1=7335580u;
{u32 t=4733936u,p=r4-4;ST(u32,4,p,4717770u,4717765u);r4=p;pc=t;goto out;}
L47fcca:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717770u);r4=p;}
{u32 t=4734672u,p=r4-4;ST(u32,4,p,4717776u,4717771u);r4=p;pc=t;goto out;}
L47fcd0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717776u);r4=p;}
r1=7335608u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717787u,4717782u);r4=p;pc=t;goto out;}
L47fcdb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717787u);r4=p;}
{u32 t=4735040u,p=r4-4;ST(u32,4,p,4717793u,4717788u);r4=p;pc=t;goto out;}
L47fce1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717793u);r4=p;}
{u32 t=4735408u,p=r4-4;ST(u32,4,p,4717799u,4717794u);r4=p;pc=t;goto out;}
L47fce7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717799u);r4=p;}
r1=7335632u;
{u32 t=4732832u,p=r4-4;ST(u32,4,p,4717810u,4717805u);r4=p;pc=t;goto out;}
L47fcf2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717810u);r4=p;}
r1=7317908u;
{u32 t=4733936u,p=r4-4;ST(u32,4,p,4717821u,4717816u);r4=p;pc=t;goto out;}
L47fcfd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717821u);r4=p;}
r1=7335640u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717832u,4717827u);r4=p;pc=t;goto out;}
L47fd08:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717832u);r4=p;}
r1=7335660u;
{u32 t=4732832u,p=r4-4;ST(u32,4,p,4717843u,4717838u);r4=p;pc=t;goto out;}
L47fd13:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717843u);r4=p;}
r1=7335676u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717854u,4717849u);r4=p;pc=t;goto out;}
L47fd1e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717854u);r4=p;}
r1=7335684u;
{u32 t=4733568u,p=r4-4;ST(u32,4,p,4717865u,4717860u);r4=p;pc=t;goto out;}
L47fd29:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4717865u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4717865u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893224u),4717867u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4717873u;if(X->exec(X->cpu,5,67972152426744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4717873u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(104u+r7),((r3>>0)&255u),4717879u);
ST(u8,1,(130u+r7),((r3>>0)&255u),4717882u);
ST(u8,1,(228u+r7),0u,4717888u);
r2=LD(u32,4,(884u+r1),4717895u);
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4717901u);r4=p;}
ST(u32,4,(224u+r7),r2,4717906u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4717917u,4717912u);r4=p;pc=t;goto out;}
L47fd5d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4717920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),3u,4717926u);
if(zf)goto L47fd75;
L47fd6d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4717933u);r4=p;}
{u32 t=4877952u,p=r4-4;ST(u32,4,p,4717939u,4717934u);r4=p;pc=t;goto out;}
L47fd73:steps+=1;
goto L47fd77;
L47fd75:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47fd77:steps+=17;
ST(u8,1,(72u+r4),((r3>>0)&255u),4717943u);
ST(u32,4,(192u+r7),r0,4717947u);
ST(u32,4,(276u+r0),4784928u,4717953u);
r0=LD(u32,4,(192u+r7),4717963u);
ST(u32,4,(280u+r0),4828656u,4717969u);
r0=LD(u32,4,(192u+r7),4717979u);
ST(u32,4,(284u+r0),4828656u,4717985u);
r0=LD(u32,4,(7893224u),4717995u);
r1=LD(u32,4,(196u+r0),4718000u);
r2=LD(u32,4,(192u+r0),4718006u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718014u);r4=p;}
r5=(40u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718019u);r4=p;}
r1=r5;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4718028u,4718023u);r4=p;pc=t;goto out;}
L47fdcc:steps+=2;
{u32 x=328u,p=r4-4;ST(u32,4,p,x,4718028u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718038u,4718033u);r4=p;pc=t;goto out;}
L47fdd6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),4u,4718047u);
if(zf)goto L47fdfa;
L47fde6:steps+=6;
r1=LD(u32,4,(84u+r4),4718054u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718058u);r4=p;}
r1=(180u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718066u);r4=p;}
{u32 t=4725536u,p=r4-4;ST(u32,4,p,4718072u,4718067u);r4=p;pc=t;goto out;}
L47fdf8:steps+=1;
goto L47fdfc;
L47fdfa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47fdfc:steps+=11;
ST(u8,1,(72u+r4),((r3>>0)&255u),4718076u);
ST(u32,4,(200u+r7),r0,4718080u);
ST(u8,1,(229u+r0),0u,4718086u);
r2=LD(u32,4,(200u+r7),4718093u);
ST(u32,4,(236u+r2),20u,4718099u);
r0=LD(u32,4,(200u+r7),4718109u);
ST(u32,4,(272u+r0),r5,4718115u);
r1=LD(u32,4,(200u+r7),4718121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718127u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4718135u,4718130u);r4=p;pc=t;goto out;}
L47fe37:steps+=2;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4718135u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718145u,4718140u);r4=p;pc=t;goto out;}
L47fe41:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),5u,4718154u);
if(zf)goto L47fe69;
L47fe51:steps+=7;
r2=LD(u32,4,(7786380u),4718161u);
r1=(184u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718175u);r4=p;}
r6=r0;
{u32 t=5268192u,p=r4-4;ST(u32,4,p,4718183u,4718178u);r4=p;pc=t;goto out;}
L47fe67:steps+=1;
goto L47fe6b;
L47fe69:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47fe6b:steps+=7;
ST(u8,1,(72u+r4),((r3>>0)&255u),4718187u);
ST(u32,4,(204u+r7),r0,4718191u);
ST(u8,1,(176u+r0),0u,4718197u);
r0=LD(u32,4,(204u+r7),4718204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718210u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4718218u,4718213u);r4=p;pc=t;goto out;}
L47fe8a:steps+=3;
{u32 x=LD(u32,4,(112u+r7),4718218u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r7),z,4718218u);}
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4718222u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718232u,4718227u);r4=p;pc=t;goto out;}
L47fe98:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718235u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),6u,4718241u);
if(zf)goto L47feb0;
L47fea8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718248u);r4=p;}
{u32 t=5026176u,p=r4-4;ST(u32,4,p,4718254u,4718249u);r4=p;pc=t;goto out;}
L47feae:steps+=1;
goto L47feb2;
L47feb0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47feb2:steps+=8;
ST(u8,1,(72u+r4),((r3>>0)&255u),4718258u);
ST(u32,4,(220u+r7),r0,4718262u);
r2=LD(u32,4,(0u+r0),4718268u);
{u32 x=240u,p=r4-4;ST(u32,4,p,x,4718270u);r4=p;}
r1=r0;
r0=LD(u32,4,(120u+r2),4718277u);
{u32 x=320u,p=r4-4;ST(u32,4,p,x,4718280u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4718287u,4718285u);r4=p;pc=t;goto out;}
L47fecf:steps+=4;
r1=LD(u32,4,(220u+r7),4718287u);
r2=LD(u32,4,(0u+r1),4718293u);
r0=LD(u32,4,(112u+r2),4718295u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4718300u,4718298u);r4=p;pc=t;goto out;}
L47fedc:steps+=5;
r1=LD(u32,4,(220u+r7),4718300u);
r2=LD(u32,4,(0u+r1),4718306u);
r0=LD(u32,4,(132u+r2),4718308u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4718314u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4718317u,4718315u);r4=p;pc=t;goto out;}
L47feed:steps+=4;
r1=LD(u32,4,(220u+r7),4718317u);
r2=LD(u32,4,(0u+r1),4718323u);
r0=LD(u32,4,(124u+r2),4718325u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4718330u,4718328u);r4=p;pc=t;goto out;}
L47fefa:steps+=4;
r1=LD(u32,4,(220u+r7),4718330u);
r2=r0;
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4718345u,4718340u);r4=p;pc=t;goto out;}
L47ff09:steps+=3;
r6=r0;
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4718354u,4718349u);r4=p;pc=t;goto out;}
L47ff12:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4718361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4718364u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4718370u,4718365u);r4=p;pc=t;goto out;}
L47ff22:steps+=5;
r1=LD(u32,4,(220u+r7),4718370u);
r2=LD(u32,4,(0u+r1),4718376u);
r0=LD(u32,4,(100u+r2),4718378u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4718386u,4718384u);r4=p;pc=t;goto out;}
L47ff32:steps+=12;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4718386u);r4=p;}
r6=15u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=7335460u,p=r4-4;ST(u32,4,p,x,4718395u);r4=p;}
r1=(44u+r4);
ST(u8,1,(104u+r7),((r3>>0)&255u),4718404u);
ST(u8,1,(130u+r7),((r3>>0)&255u),4718407u);
ST(u32,4,(116u+r7),10001u,4718413u);
ST(u32,4,(68u+r4),r6,4718420u);
ST(u32,4,(64u+r4),r5,4718424u);
ST(u8,1,(48u+r4),0u,4718428u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4718438u,4718433u);r4=p;pc=t;goto out;}
L47ff66:steps+=8;
ST(u8,1,(72u+r4),7u,4718438u);
r1=LD(u32,4,(7893224u),4718443u);
r1=LD(u32,4,(1588u+r1),4718449u);
r2=LD(u32,4,(0u+r1),4718455u);
r2=LD(u32,4,(60u+r2),4718457u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718464u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4718467u,4718465u);r4=p;pc=t;goto out;}
L47ff83:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4718469u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4718474u);
{u32 x=LD(u32,4,(60u+r4),4718478u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ffa2;
L47ff95:steps+=3;
r0=LD(u32,4,(40u+r4),4718485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718489u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4718495u,4718490u);r4=p;pc=t;goto out;}
L47ff9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ffa2:steps+=5;
{u32 x=LD(u8,1,(27u+r4),4718498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4718503u);
ST(u32,4,(56u+r4),r5,4718507u);
ST(u8,1,(40u+r4),0u,4718511u);
if(zf)goto L47ffc2;
L47ffb6:steps+=3;
r1=LD(u32,4,(7893224u),4718518u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4718524u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4718530u,4718525u);r4=p;pc=t;goto out;}
L47ffc2:steps+=3;
r1=LD(u32,4,(7893224u),4718530u);
r1=LD(u32,4,(1588u+r1),4718536u);
{u32 t=4823408u,p=r4-4;ST(u32,4,p,4718547u,4718542u);r4=p;pc=t;goto out;}
L47ffd3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ffe3;
L47ffd7:steps+=3;
r1=LD(u32,4,(7893224u),4718551u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4718557u);r4=p;}
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4718563u,4718558u);r4=p;pc=t;goto out;}
L47ffe3:steps+=3;
r2=LD(u32,4,(7893224u),4718563u);
r0=LD(u32,4,(1588u+r2),4718569u);
{u32 t=6402128u,p=r4-4;ST(u32,4,p,4718580u,4718575u);r4=p;pc=t;goto out;}
L47fff4:steps+=7;
r0=LD(u32,4,(7893224u),4718580u);
r1=LD(u32,4,(800u+r0),4718585u);
r2=LD(u32,4,(0u+r1),4718591u);
r0=LD(u32,4,(200u+r7),4718593u);
r2=LD(u32,4,(32u+r2),4718599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718602u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4718605u,4718603u);r4=p;pc=t;goto out;}
L48000d:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4718605u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718615u,4718610u);r4=p;pc=t;goto out;}
L480017:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718618u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L480020:steps+=2;
ST(u8,1,(72u+r4),8u,4718624u);
if(zf)goto L480038;
L480027:steps+=5;
r1=(176u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718637u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718638u);r4=p;}
r1=r3;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4718646u,4718641u);r4=p;pc=t;goto out;}
L480036:steps+=1;
goto L48003a;
L480038:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48003a:steps+=4;
{u32 x=LD(u8,1,(88u+r4),4718650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),((r3>>0)&255u),4718655u);
ST(u32,4,(196u+r7),r0,4718659u);
if(!zf)goto L480058;
L48004b:steps+=3;
{u32 x=LD(u8,1,(92u+r4),4718667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7785740u),4718672u);
if(zf)goto L48005e;
L480058:steps+=1;
r1=LD(u32,4,(7786964u),4718680u);
L48005e:steps+=10;
ST(u32,4,(176u+r0),r1,4718686u);
r0=LD(u32,4,(196u+r7),4718692u);
ST(u8,1,(90u+r0),((r3>>0)&255u),4718698u);
r1=LD(u32,4,(196u+r7),4718701u);
ST(u8,1,(64u+r1),((r3>>0)&255u),4718707u);
r0=LD(u32,4,(196u+r7),4718710u);
{u32 x=LD(u32,4,(72u+r0),4718716u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4718716u);}
r6=LD(u32,4,(196u+r7),4718720u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4718733u,4718728u);r4=p;pc=t;goto out;}
L48008d:steps+=7;
r5=LD(u32,4,(196u+r7),4718733u);
r2=LD(u32,4,(0u+r5),4718739u);
r1=LD(u32,4,(176u+r5),4718742u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718748u);r4=p;}
r6=(40u+r4);
ST(u32,4,(32u+r4),r2,4718754u);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4718763u,4718758u);r4=p;pc=t;goto out;}
L4800ab:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718763u);r4=p;}
r0=LD(u32,4,(32u+r4),4718764u);
r2=LD(u32,4,(156u+r0),4718768u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4718778u,4718776u);r4=p;pc=t;goto out;}
L4800ba:steps+=4;
r0=LD(u32,4,(196u+r7),4718778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718784u);r4=p;}
r1=(40u+r7);
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4718793u,4718788u);r4=p;pc=t;goto out;}
L4800c9:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4718793u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718803u,4718798u);r4=p;pc=t;goto out;}
L4800d3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718806u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),9u,4718812u);
if(zf)goto L4800f7;
L4800e3:steps+=5;
r1=(176u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718826u);r4=p;}
r1=10u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4718837u,4718832u);r4=p;pc=t;goto out;}
L4800f5:steps+=1;
goto L4800f9;
L4800f7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4800f9:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4718841u);
ST(u32,4,(208u+r7),r0,4718845u);
r1=LD(u32,4,(7787304u),4718851u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4718864u,4718859u);r4=p;pc=t;goto out;}
L480110:steps+=7;
r5=LD(u32,4,(208u+r7),4718864u);
r1=LD(u32,4,(0u+r5),4718870u);
ST(u32,4,(28u+r4),r1,4718873u);
r1=LD(u32,4,(176u+r5),4718877u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718883u);r4=p;}
r6=(40u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4718894u,4718889u);r4=p;pc=t;goto out;}
L48012e:steps+=5;
r2=LD(u32,4,(28u+r4),4718894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718898u);r4=p;}
r0=LD(u32,4,(156u+r2),4718899u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4718909u,4718907u);r4=p;pc=t;goto out;}
L48013d:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4718909u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4718919u,4718914u);r4=p;pc=t;goto out;}
L480147:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4718922u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),10u,4718928u);
if(zf)goto L48016b;
L480157:steps+=5;
r1=(176u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4718941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4718942u);r4=p;}
r1=11u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4718953u,4718948u);r4=p;pc=t;goto out;}
L480169:steps+=1;
goto L48016d;
L48016b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48016d:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4718957u);
ST(u32,4,(212u+r7),r0,4718961u);
r1=LD(u32,4,(7786280u),4718967u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4718980u,4718975u);r4=p;pc=t;goto out;}
L480184:steps+=7;
r5=LD(u32,4,(212u+r7),4718980u);
r1=LD(u32,4,(0u+r5),4718986u);
ST(u32,4,(28u+r4),r1,4718989u);
r1=LD(u32,4,(7786280u),4718993u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4718999u);r4=p;}
r6=(40u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4719010u,4719005u);r4=p;pc=t;goto out;}
L4801a2:steps+=5;
r2=LD(u32,4,(28u+r4),4719010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719014u);r4=p;}
r0=LD(u32,4,(156u+r2),4719015u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4719025u,4719023u);r4=p;pc=t;goto out;}
L4801b1:steps+=5;
r1=LD(u32,4,(208u+r7),4719025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719031u);r4=p;}
r5=(40u+r7);
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719042u,4719037u);r4=p;pc=t;goto out;}
L4801c2:steps+=4;
r2=LD(u32,4,(212u+r7),4719042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719048u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719056u,4719051u);r4=p;pc=t;goto out;}
L4801d0:steps+=2;
{u32 x=304u,p=r4-4;ST(u32,4,p,x,4719056u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4719066u,4719061u);r4=p;pc=t;goto out;}
L4801da:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,4719071u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),11u,4719077u);
if(zf)goto L4801f9;
L4801ec:steps+=2;
r0=(180u+r7);
{u32 t=4727696u,p=r4-4;ST(u32,4,p,4719095u,4719090u);r4=p;pc=t;goto out;}
L4801f7:steps+=1;
goto L4801fb;
L4801f9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4801fb:steps+=12;
ST(u8,1,(72u+r4),((r3>>0)&255u),4719099u);
ST(u32,4,(252u+r7),r0,4719103u);
ST(u8,1,(229u+r0),0u,4719109u);
r0=LD(u32,4,(252u+r7),4719116u);
ST(u32,4,(236u+r0),37u,4719122u);
r1=LD(u32,4,(252u+r7),4719132u);
ST(u32,4,(248u+r1),r5,4719138u);
r1=LD(u32,4,(252u+r7),4719144u);
r2=LD(u32,4,(0u+r1),4719150u);
r0=LD(u32,4,(152u+r2),4719152u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719158u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4719162u,4719160u);r4=p;pc=t;goto out;}
L48023a:steps+=4;
r1=LD(u32,4,(252u+r7),4719162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719168u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719176u,4719171u);r4=p;pc=t;goto out;}
L480248:steps+=2;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,4719176u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4719186u,4719181u);r4=p;pc=t;goto out;}
L480252:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4719189u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),12u,4719195u);
if(zf)goto L48027b;
L480262:steps+=7;
r2=LD(u32,4,(7786380u),4719202u);
r1=(184u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719214u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4719215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719217u);r4=p;}
r6=r0;
{u32 t=5268192u,p=r4-4;ST(u32,4,p,4719225u,4719220u);r4=p;pc=t;goto out;}
L480279:steps+=1;
goto L48027d;
L48027b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48027d:steps+=7;
ST(u8,1,(72u+r4),((r3>>0)&255u),4719229u);
ST(u32,4,(256u+r7),r0,4719233u);
ST(u8,1,(176u+r0),0u,4719239u);
r0=LD(u32,4,(256u+r7),4719246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719252u);r4=p;}
r1=r5;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719260u,4719255u);r4=p;pc=t;goto out;}
L48029c:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4719260u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4719270u,4719265u);r4=p;pc=t;goto out;}
L4802a6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4719273u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),13u,4719279u);
if(zf)goto L4802ca;
L4802b6:steps+=5;
r1=(176u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719293u);r4=p;}
r1=12u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4719304u,4719299u);r4=p;pc=t;goto out;}
L4802c8:steps+=1;
goto L4802cc;
L4802ca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4802cc:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4719308u);
ST(u32,4,(260u+r7),r0,4719312u);
r1=LD(u32,4,(7787304u),4719318u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4719331u,4719326u);r4=p;pc=t;goto out;}
L4802e3:steps+=7;
r5=LD(u32,4,(260u+r7),4719331u);
r1=LD(u32,4,(0u+r5),4719337u);
ST(u32,4,(28u+r4),r1,4719340u);
r1=LD(u32,4,(176u+r5),4719344u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719350u);r4=p;}
r6=(40u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4719361u,4719356u);r4=p;pc=t;goto out;}
L480301:steps+=5;
r2=LD(u32,4,(28u+r4),4719361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719365u);r4=p;}
r0=LD(u32,4,(156u+r2),4719366u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4719376u,4719374u);r4=p;pc=t;goto out;}
L480310:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4719376u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4719386u,4719381u);r4=p;pc=t;goto out;}
L48031a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4719389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),14u,4719395u);
if(zf)goto L48033e;
L48032a:steps+=5;
r1=(176u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719409u);r4=p;}
r1=13u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4719420u,4719415u);r4=p;pc=t;goto out;}
L48033c:steps+=1;
goto L480340;
L48033e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480340:steps+=5;
ST(u8,1,(72u+r4),((r3>>0)&255u),4719424u);
ST(u32,4,(264u+r7),r0,4719428u);
r1=LD(u32,4,(7786280u),4719434u);
r6=r0;
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4719447u,4719442u);r4=p;pc=t;goto out;}
L480357:steps+=7;
r5=LD(u32,4,(264u+r7),4719447u);
r1=LD(u32,4,(0u+r5),4719453u);
ST(u32,4,(28u+r4),r1,4719456u);
r1=LD(u32,4,(7786280u),4719460u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719466u);r4=p;}
r6=(40u+r4);
{u32 t=5149744u,p=r4-4;ST(u32,4,p,4719477u,4719472u);r4=p;pc=t;goto out;}
L480375:steps+=5;
r2=LD(u32,4,(28u+r4),4719477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719481u);r4=p;}
r0=LD(u32,4,(156u+r2),4719482u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4719492u,4719490u);r4=p;pc=t;goto out;}
L480384:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4719492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4803cb;
L48038b:steps+=5;
r1=LD(u32,4,(260u+r7),4719499u);
r2=LD(u32,4,(0u+r1),4719505u);
r0=LD(u32,4,(148u+r2),4719507u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4719513u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4719516u,4719514u);r4=p;pc=t;goto out;}
L48039c:steps+=5;
r1=LD(u32,4,(260u+r7),4719516u);
r2=LD(u32,4,(0u+r1),4719522u);
r0=LD(u32,4,(124u+r2),4719524u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719527u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4719531u,4719529u);r4=p;pc=t;goto out;}
L4803ab:steps+=5;
r1=LD(u32,4,(264u+r7),4719531u);
r2=LD(u32,4,(0u+r1),4719537u);
r0=LD(u32,4,(148u+r2),4719539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4719545u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4719548u,4719546u);r4=p;pc=t;goto out;}
L4803bc:steps+=5;
r1=LD(u32,4,(264u+r7),4719548u);
r2=LD(u32,4,(0u+r1),4719554u);
r0=LD(u32,4,(124u+r2),4719556u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4719559u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4719563u,4719561u);r4=p;pc=t;goto out;}
L4803cb:steps+=5;
r1=LD(u32,4,(260u+r7),4719563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4719569u);r4=p;}
r6=(40u+r7);
r1=r6;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719580u,4719575u);r4=p;pc=t;goto out;}
L4803dc:steps+=4;
r2=LD(u32,4,(264u+r7),4719580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4719586u);r4=p;}
r1=r6;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4719594u,4719589u);r4=p;pc=t;goto out;}
L4803ea:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4719594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48040b;
L4803f1:steps+=2;
{u32 x=LD(u8,1,(88u+r4),4719601u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48040b;
L4803f8:steps+=2;
{u32 x=LD(u8,1,(92u+r4),4719608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48040b;
L4803ff:steps+=2;
r0=LD(u32,4,(200u+r7),4719615u);
ST(u8,1,(324u+r0),((r3>>0)&255u),4719621u);
L48040b:steps+=10;
r0=r7;
r1=LD(u32,4,(64u+r4),4719629u);
ST(u32,4,(0u+X->fs),r1,4719633u);
{u32 x=LD(u32,4,r4,4719640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4719641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4719642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4719643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4719644u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4719648u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719664u:goto L480430;
case 4719672u:goto L480438;
case 4719679u:goto L48043f;
case 4719685u:goto L480445;
case 4719688u:goto L480448;
default:goto out_flags;}
L480430:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719664u);r4=p;}
r6=r1;
{u32 t=4719696u,p=r4-4;ST(u32,4,p,4719672u,4719667u);r4=p;pc=t;goto out;}
L480438:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4719672u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480448;
L48043f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719679u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4719685u,4719680u);r4=p;pc=t;goto out;}
L480445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480448:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4719690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4719691u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4719696u:goto L480450;
case 4719824u:goto L4804d0;
case 4719832u:goto L4804d8;
case 4719845u:goto L4804e5;
case 4719865u:goto L4804f9;
case 4719876u:goto L480504;
case 4719886u:goto L48050e;
case 4719895u:goto L480517;
case 4719927u:goto L480537;
case 4719958u:goto L480556;
case 4719965u:goto L48055d;
case 4719975u:goto L480567;
case 4719978u:goto L48056a;
case 4720001u:goto L480581;
case 4720019u:goto L480593;
default:goto out_flags;}
L480450:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4719696u);r4=p;}
{u32 x=7157932u,p=r4-4;ST(u32,4,p,x,4719698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4719703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719709u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4719716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4719717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4719718u);r4=p;}
r0=LD(u32,4,(7721152u),4719719u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719726u);r4=p;}
r0=(188u+r4);
ST(u32,4,(0u+X->fs),r0,4719734u);
r6=r1;
ST(u32,4,(48u+r4),r6,4719742u);
r7=(40u+r6);
ST(u32,4,(0u+r6),7336480u,4719749u);
ST(u32,4,(0u+r7),7336524u,4719755u);
ST(u32,4,(176u+r6),7336808u,4719761u);
ST(u32,4,(180u+r6),7336840u,4719771u);
ST(u32,4,(184u+r6),7336856u,4719781u);
ST(u32,4,(188u+r6),7336864u,4719791u);
ST(u32,4,(196u+r4),1u,4719801u);
r1=LD(u32,4,(216u+r6),4719812u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4804d8;
L4804d0:steps+=4;
r0=LD(u32,4,(0u+r1),4719824u);
r2=LD(u32,4,(0u+r0),4719826u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719828u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4719832u,4719830u);r4=p;pc=t;goto out;}
L4804d8:steps+=3;
r0=LD(u32,4,(7893224u),4719832u);
{u32 x=LD(u8,1,(833u+r0),4719837u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4804f9;
L4804e5:steps+=8;
r2=LD(u32,4,(0u+r6),4719845u);
r2=LD(u32,4,(32u+r2),4719847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4719850u);r4=p;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4719851u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719860u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4719865u,4719863u);r4=p;pc=t;goto out;}
L4804f9:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719865u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719867u);r4=p;}
r1=r7;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4719876u,4719871u);r4=p;pc=t;goto out;}
L480504:steps+=3;
r1=LD(u32,4,(192u+r6),4719876u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480517;
L48050e:steps+=4;
r0=LD(u32,4,(0u+r1),4719886u);
r2=LD(u32,4,(8u+r0),4719888u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4719891u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4719895u,4719893u);r4=p;pc=t;goto out;}
L480517:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4719895u);r4=p;}
{u32 x=7335460u,p=r4-4;ST(u32,4,p,x,4719897u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4719906u);
ST(u32,4,(48u+r4),r3,4719914u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4719918u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4719927u,4719922u);r4=p;pc=t;goto out;}
L480537:steps+=8;
ST(u8,1,(196u+r4),2u,4719927u);
r0=LD(u32,4,(7893224u),4719935u);
r1=LD(u32,4,(1588u+r0),4719940u);
r2=LD(u32,4,(0u+r1),4719946u);
r2=LD(u32,4,(24u+r2),4719948u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719955u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4719958u,4719956u);r4=p;pc=t;goto out;}
L480556:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4719958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48056a;
L48055d:steps+=3;
r0=LD(u32,4,(24u+r4),4719965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4719969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4719975u,4719970u);r4=p;pc=t;goto out;}
L480567:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48056a:steps+=5;
r1=r7;
ST(u32,4,(44u+r4),15u,4719980u);
ST(u32,4,(40u+r4),r3,4719988u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4719992u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4720001u,4719996u);r4=p;pc=t;goto out;}
L480581:steps+=3;
r1=r6;
ST(u32,4,(196u+r4),4294967295u,4720003u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4720019u,4720014u);r4=p;pc=t;goto out;}
L480593:steps+=8;
r1=LD(u32,4,(188u+r4),4720019u);
ST(u32,4,(0u+X->fs),r1,4720026u);
{u32 x=LD(u32,4,r4,4720033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4720034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4720035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4720036u);r4+=4;r3=x;}
{u32 x=r4,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4720043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4805b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720048u:goto L4805b0;
case 4720066u:goto L4805c2;
case 4720084u:goto L4805d4;
case 4720099u:goto L4805e3;
case 4720117u:goto L4805f5;
default:goto out_flags;}
L4805b0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720048u);r4=p;}
r6=r1;
r1=LD(u32,4,(208u+r6),4720051u);
r0=LD(u32,4,(0u+r1),4720057u);
r2=LD(u32,4,(124u+r0),4720059u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720062u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720066u,4720064u);r4=p;pc=t;goto out;}
L4805c2:steps+=5;
r1=LD(u32,4,(208u+r6),4720066u);
r0=LD(u32,4,(0u+r1),4720072u);
r2=LD(u32,4,(148u+r0),4720074u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720080u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720084u,4720082u);r4=p;pc=t;goto out;}
L4805d4:steps+=5;
r1=LD(u32,4,(212u+r6),4720084u);
r0=LD(u32,4,(0u+r1),4720090u);
r2=LD(u32,4,(124u+r0),4720092u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720095u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720099u,4720097u);r4=p;pc=t;goto out;}
L4805e3:steps+=5;
r1=LD(u32,4,(212u+r6),4720099u);
r0=LD(u32,4,(0u+r1),4720105u);
r2=LD(u32,4,(148u+r0),4720107u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720113u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720117u,4720115u);r4=p;pc=t;goto out;}
L4805f5:steps+=2;
{u32 x=LD(u32,4,r4,4720117u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4720118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720128u:goto L480600;
case 4720154u:goto L48061a;
default:goto out_flags;}
L480600:steps+=7;
r0=LD(u32,4,(4u+r4),4720128u);
r1=LD(u32,4,(200u+r1),4720132u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4720138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720140u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720142u);r4=p;}
{u32 x=r1,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4720154u,4720149u);r4=p;pc=t;goto out;}
L48061a:steps+=1;
{pc=LD(u32,4,r4,4720154u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720160u:goto L480620;
case 4720196u:goto L480644;
case 4720235u:goto L48066b;
case 4720259u:goto L480683;
case 4720302u:goto L4806ae;
default:goto out_flags;}
L480620:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4720166u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720171u);r4=p;}
r6=r1;
r1=LD(u32,4,(204u+r6),4720174u);
r0=LD(u32,4,(0u+r1),4720180u);
r2=LD(u32,4,(280u+r0),4720182u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4720191u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720191u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4720196u,4720194u);r4=p;pc=t;goto out;}
L480644:steps+=11;
r0=LD(u32,4,(200u+r6),4720196u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4720202u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720202u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r6),4720204u);
r2=LD(u32,4,(152u+r2),4720210u);
r1=(136u+r0);
r0=LD(u32,4,(0u+r1),4720222u);
r0=LD(u32,4,(0u+r0),4720224u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4720229u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4720232u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720235u,4720233u);r4=p;pc=t;goto out;}
L48066b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4720235u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720235u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(256u+r6),4720237u);
r2=LD(u32,4,(0u+r1),4720243u);
r0=LD(u32,4,(280u+r2),4720245u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4720254u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720254u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4720259u,4720257u);r4=p;pc=t;goto out;}
L480683:steps+=11;
r0=LD(u32,4,(252u+r6),4720259u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4720265u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720265u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(136u+r0),4720267u);
r2=LD(u32,4,(0u+r2),4720273u);
r1=(136u+r0);
r0=LD(u32,4,(256u+r6),4720281u);
r0=LD(u32,4,(152u+r0),4720287u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4720296u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720296u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720299u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720302u,4720300u);r4=p;pc=t;goto out;}
L4806ae:steps+=4;
{u32 x=LD(u32,4,r4,4720302u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720305u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4806c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720320u:goto L4806c0;
case 4720366u:goto L4806ee;
default:goto out_flags;}
L4806c0:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4720320u;if(X->exec(X->cpu,3,70171183111048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720320u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=LD(u32,4,(40u+r0),4720328u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4720331u;if(X->exec(X->cpu,5,66048007078136ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720331u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(164u+r2),4720337u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720343u);r4=p;}
r6=LD(u32,4,(100u+r0),4720344u);
r1=(40u+r0);
ST(u8,1,(228u+r0),1u,4720350u);
r0=LD(u32,4,(88u+r0),4720357u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720363u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720366u,4720364u);r4=p;pc=t;goto out;}
L4806ee:steps+=2;
{u32 x=LD(u32,4,r4,4720366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4720367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4806f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720368u:goto L4806f0;
case 4720397u:goto L48070d;
case 4720418u:goto L480722;
case 4720447u:goto L48073f;
case 4720462u:goto L48074e;
case 4720477u:goto L48075d;
case 4720495u:goto L48076f;
case 4720510u:goto L48077e;
case 4720528u:goto L480790;
case 4720532u:goto L480794;
case 4720547u:goto L4807a3;
case 4720562u:goto L4807b2;
case 4720580u:goto L4807c4;
case 4720595u:goto L4807d3;
case 4720613u:goto L4807e5;
default:goto out_flags;}
L4806f0:steps+=10;
r2=LD(u32,4,(8u+r4),4720368u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720372u);r4=p;}
r6=r1;
r1=LD(u32,4,(200u+r6),4720375u);
r0=LD(u32,4,(0u+r1),4720381u);
r0=LD(u32,4,(292u+r0),4720383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4720389u);r4=p;}
r2=LD(u32,4,(12u+r4),4720390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4720394u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720397u,4720395u);r4=p;pc=t;goto out;}
L48070d:steps+=5;
r0=LD(u32,4,(200u+r6),4720397u);
r2=LD(u32,4,(160u+r0),4720403u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480794;
L480722:steps+=11;
r1=LD(u32,4,(8u+r0),4720418u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4720428u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4720428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L480794;
L48073f:steps+=5;
r1=LD(u32,4,(204u+r6),4720447u);
r2=LD(u32,4,(0u+r1),4720453u);
r0=LD(u32,4,(124u+r2),4720455u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720458u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720462u,4720460u);r4=p;pc=t;goto out;}
L48074e:steps+=5;
r1=LD(u32,4,(208u+r6),4720462u);
r2=LD(u32,4,(0u+r1),4720468u);
r0=LD(u32,4,(124u+r2),4720470u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720473u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720477u,4720475u);r4=p;pc=t;goto out;}
L48075d:steps+=5;
r1=LD(u32,4,(208u+r6),4720477u);
r2=LD(u32,4,(0u+r1),4720483u);
r0=LD(u32,4,(148u+r2),4720485u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720491u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720495u,4720493u);r4=p;pc=t;goto out;}
L48076f:steps+=5;
r1=LD(u32,4,(212u+r6),4720495u);
r2=LD(u32,4,(0u+r1),4720501u);
r0=LD(u32,4,(124u+r2),4720503u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720506u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720510u,4720508u);r4=p;pc=t;goto out;}
L48077e:steps+=5;
r1=LD(u32,4,(212u+r6),4720510u);
r2=LD(u32,4,(0u+r1),4720516u);
r0=LD(u32,4,(148u+r2),4720518u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720524u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720528u,4720526u);r4=p;pc=t;goto out;}
L480790:steps+=2;
{u32 x=LD(u32,4,r4,4720528u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4720529u);r4+=12;goto out;}
L480794:steps+=5;
r1=LD(u32,4,(204u+r6),4720532u);
r2=LD(u32,4,(0u+r1),4720538u);
r0=LD(u32,4,(124u+r2),4720540u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720543u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720547u,4720545u);r4=p;pc=t;goto out;}
L4807a3:steps+=5;
r1=LD(u32,4,(208u+r6),4720547u);
r2=LD(u32,4,(0u+r1),4720553u);
r0=LD(u32,4,(124u+r2),4720555u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720558u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720562u,4720560u);r4=p;pc=t;goto out;}
L4807b2:steps+=5;
r1=LD(u32,4,(208u+r6),4720562u);
r2=LD(u32,4,(0u+r1),4720568u);
r0=LD(u32,4,(148u+r2),4720570u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720576u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720580u,4720578u);r4=p;pc=t;goto out;}
L4807c4:steps+=5;
r1=LD(u32,4,(212u+r6),4720580u);
r2=LD(u32,4,(0u+r1),4720586u);
r0=LD(u32,4,(124u+r2),4720588u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720591u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720595u,4720593u);r4=p;pc=t;goto out;}
L4807d3:steps+=5;
r1=LD(u32,4,(212u+r6),4720595u);
r2=LD(u32,4,(0u+r1),4720601u);
r0=LD(u32,4,(148u+r2),4720603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720609u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4720613u,4720611u);r4=p;pc=t;goto out;}
L4807e5:steps+=2;
{u32 x=LD(u32,4,r4,4720613u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4720614u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4807f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720624u:goto L4807f0;
case 4720648u:goto L480808;
case 4720655u:goto L48080f;
default:goto out_flags;}
L4807f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4720630u);r4=p;}
r2=LD(u32,4,(8u+r5),4720631u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720634u);r4=p;}
r6=r1;
r1=LD(u32,4,(192u+r6),4720637u);
{u32 t=4931120u,p=r4-4;ST(u32,4,p,4720648u,4720643u);r4=p;pc=t;goto out;}
L480808:steps+=2;
r1=r6;
{u32 t=4721152u,p=r4-4;ST(u32,4,p,4720655u,4720650u);r4=p;pc=t;goto out;}
L48080f:steps+=4;
{u32 x=LD(u32,4,r4,4720655u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720672u:goto L480820;
case 4720698u:goto L48083a;
case 4720727u:goto L480857;
case 4720736u:goto L480860;
case 4720744u:goto L480868;
case 4720752u:goto L480870;
case 4720760u:goto L480878;
case 4720767u:goto L48087f;
case 4720784u:goto L480890;
default:goto out_flags;}
L480820:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720685u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(188u+r6),4720688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4720695u);r4=p;}
if(!zf)goto L480890;
L48083a:steps+=10;
r0=LD(u32,4,(16u+r5),4720698u);
r1=LD(u32,4,(12u+r5),4720701u);
r3=LD(u32,4,(8u+r5),4720704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4720708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720709u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,4720710u);r4=p;}
r1=(4294967256u+r6);
r7=(32u+r4);
{u32 t=4239232u,p=r4-4;ST(u32,4,p,4720727u,4720722u);r4=p;pc=t;goto out;}
L480857:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4720727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480890;
L480860:steps+=2;
{u32 x=r3,y=(410u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L480890;
L480868:steps+=3;
r0=LD(u32,4,(12u+r5),4720744u);
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L480890;
L480870:steps+=2;
{u32 x=r3,y=(730u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L480890;
L480878:steps+=2;
{u32 x=r0,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L480890;
L48087f:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(196u+r6),4720769u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(196u+r6),r2,4720778u);
L480890:steps+=6;
{u32 x=LD(u32,4,r4,4720784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4720785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4720786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720790u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4808a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720800u:goto L4808a0;
case 4720822u:goto L4808b6;
case 4720847u:goto L4808cf;
default:goto out_flags;}
L4808a0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(188u+r1),4720812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720819u);r4=p;}
if(!zf)goto L4808cf;
L4808b6:steps+=8;
r0=LD(u32,4,(12u+r5),4720822u);
r2=LD(u32,4,(8u+r5),4720825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4720828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4720829u);r4=p;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,4720830u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(20u+r4);
{u32 t=4238976u,p=r4-4;ST(u32,4,p,4720847u,4720842u);r4=p;pc=t;goto out;}
L4808cf:steps+=4;
{u32 x=LD(u32,4,r4,4720847u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4720850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4720851u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
