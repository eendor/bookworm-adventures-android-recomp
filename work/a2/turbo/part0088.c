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
u32 a2_f5848e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5785824u:goto L5848e0;
case 5785879u:goto L584917;
case 5785887u:goto L58491f;
case 5785895u:goto L584927;
case 5785909u:goto L584935;
case 5785917u:goto L58493d;
case 5785927u:goto L584947;
case 5786136u:goto L584a18;
case 5786169u:goto L584a39;
case 5786203u:goto L584a5b;
case 5786210u:goto L584a62;
case 5786247u:goto L584a87;
case 5786254u:goto L584a8e;
case 5786291u:goto L584ab3;
case 5786298u:goto L584aba;
case 5786335u:goto L584adf;
case 5786342u:goto L584ae6;
case 5786376u:goto L584b08;
case 5786383u:goto L584b0f;
case 5786436u:goto L584b44;
case 5786443u:goto L584b4b;
case 5786461u:goto L584b5d;
case 5786499u:goto L584b83;
case 5786506u:goto L584b8a;
case 5786551u:goto L584bb7;
case 5786558u:goto L584bbe;
case 5786601u:goto L584be9;
case 5786608u:goto L584bf0;
case 5786651u:goto L584c1b;
case 5786658u:goto L584c22;
case 5786701u:goto L584c4d;
case 5786708u:goto L584c54;
case 5786737u:goto L584c71;
case 5786776u:goto L584c98;
case 5786783u:goto L584c9f;
case 5786825u:goto L584cc9;
case 5786832u:goto L584cd0;
case 5786867u:goto L584cf3;
case 5786874u:goto L584cfa;
case 5786916u:goto L584d24;
case 5786923u:goto L584d2b;
case 5786961u:goto L584d51;
case 5786968u:goto L584d58;
case 5787010u:goto L584d82;
case 5787017u:goto L584d89;
case 5787055u:goto L584daf;
case 5787062u:goto L584db6;
case 5787104u:goto L584de0;
case 5787111u:goto L584de7;
case 5787161u:goto L584e19;
case 5787194u:goto L584e3a;
case 5787203u:goto L584e43;
case 5787210u:goto L584e4a;
case 5787232u:goto L584e60;
case 5787239u:goto L584e67;
case 5787263u:goto L584e7f;
case 5787274u:goto L584e8a;
case 5787382u:goto L584ef6;
case 5787435u:goto L584f2b;
case 5787442u:goto L584f32;
case 5787476u:goto L584f54;
case 5787483u:goto L584f5b;
case 5787515u:goto L584f7b;
case 5787522u:goto L584f82;
case 5787554u:goto L584fa2;
case 5787561u:goto L584fa9;
case 5787617u:goto L584fe1;
case 5787628u:goto L584fec;
case 5787676u:goto L58501c;
case 5787688u:goto L585028;
case 5787832u:goto L5850b8;
case 5787889u:goto L5850f1;
case 5787980u:goto L58514c;
case 5787985u:goto L585151;
case 5787991u:goto L585157;
case 5788002u:goto L585162;
case 5788096u:goto L5851c0;
case 5788151u:goto L5851f7;
case 5788158u:goto L5851fe;
case 5788185u:goto L585219;
case 5788192u:goto L585220;
case 5788229u:goto L585245;
case 5788236u:goto L58524c;
case 5788268u:goto L58526c;
case 5788275u:goto L585273;
case 5788333u:goto L5852ad;
case 5788336u:goto L5852b0;
case 5788347u:goto L5852bb;
case 5788393u:goto L5852e9;
case 5788405u:goto L5852f5;
case 5788545u:goto L585381;
case 5788602u:goto L5853ba;
case 5788702u:goto L58541e;
case 5788706u:goto L585422;
case 5788727u:goto L585437;
case 5788744u:goto L585448;
case 5788760u:goto L585458;
case 5788792u:goto L585478;
case 5788799u:goto L58547f;
case 5788825u:goto L585499;
case 5788841u:goto L5854a9;
case 5788852u:goto L5854b4;
case 5788962u:goto L585522;
case 5788966u:goto L585526;
case 5789021u:goto L58555d;
case 5789028u:goto L585564;
case 5789055u:goto L58557f;
case 5789062u:goto L585586;
case 5789099u:goto L5855ab;
case 5789106u:goto L5855b2;
case 5789138u:goto L5855d2;
case 5789145u:goto L5855d9;
case 5789200u:goto L585610;
case 5789211u:goto L58561b;
case 5789255u:goto L585647;
case 5789267u:goto L585653;
case 5789402u:goto L5856da;
case 5789465u:goto L585719;
case 5789554u:goto L585772;
case 5789561u:goto L585779;
case 5789567u:goto L58577f;
case 5789578u:goto L58578a;
case 5789696u:goto L585800;
case 5789700u:goto L585804;
case 5789755u:goto L58583b;
case 5789762u:goto L585842;
case 5789789u:goto L58585d;
case 5789796u:goto L585864;
case 5789833u:goto L585889;
case 5789840u:goto L585890;
case 5789872u:goto L5858b0;
case 5789879u:goto L5858b7;
case 5789936u:goto L5858f0;
case 5789947u:goto L5858fb;
case 5789991u:goto L585927;
case 5790003u:goto L585933;
case 5790136u:goto L5859b8;
case 5790199u:goto L5859f7;
case 5790288u:goto L585a50;
default:goto out_flags;}
L5848e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5785824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5785836u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5785842u);r4=p;}
ST(u32,4,(192u+r4),r0,5785843u);
r0=LD(u32,4,(8u+r5),5785850u);
r1=LD(u32,4,(4u+r0),5785853u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),5785856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5785859u);r4=p;}
r6=(32u+r0);
r3=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5785866u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r6,5785869u);
ST(u32,4,(104u+r4),r3,5785873u);
if(((sf^of)|zf))goto L58491f;
L584917:steps+=3;
r7=r6;
ST(u32,4,(76u+r4),r0,5785881u);
r6=r0;
L58491f:steps+=3;
r2=LD(u32,4,(4u+r6),5785887u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5785890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L584935;
L584927:steps+=4;
ST(u32,4,(104u+r4),r6,5785895u);
ST(u32,4,(76u+r4),r3,5785899u);
r6=r3;
r3=LD(u32,4,(104u+r4),5785905u);
L584935:steps+=3;
r0=LD(u32,4,(4u+r7),5785909u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5785912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L584947;
L58493d:steps+=4;
r0=r7;
r7=r6;
ST(u32,4,(76u+r4),r0,5785921u);
r6=r0;
L584947:steps+=61;
r0=LD(u32,4,(24u+r5),5785927u);
r1=LD(u32,4,(8u+r7),5785930u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5785933u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),5785936u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,5785942u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5785945u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),5785949u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,5785955u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5785958u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r7),5785962u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,5785968u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5785971u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,5785978u);
r1=LD(u32,4,(8u+r6),5785981u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5785984u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r6),5785987u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,5785993u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5785996u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r6),5786000u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,5786006u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5786009u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(20u+r6),5786013u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,5786019u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r0),5786022u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,5786029u);
r1=LD(u32,4,(8u+r3),5786032u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),5786035u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),5786038u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,5786044u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),5786047u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),5786051u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,5786057u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),5786060u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,5786067u);
r1=LD(u32,4,(20u+r3),5786070u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r0),5786073u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r3),r1,5786080u);
r2=LD(u32,4,(4u+r7),5786083u);
r0=(65535u+r2);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,5786095u);
r0=LD(u32,4,(4u+r3),5786099u);
ST(u32,4,(12u+r4),r1,5786102u);
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(16u+r4),5786115u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,5786119u);
ST(u32,4,(204u+r4),r1,5786123u);
if(zf)goto L585a50;
L584a18:steps+=11;
r1=LD(u32,4,(4u+r6),5786136u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786143u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5786150u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5786158u);r4=p;}
ST(u32,4,(100u+r4),r1,5786160u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5786169u,5786164u);r4=p;pc=t;goto out;}
L584a39:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r7),5786171u);
ST(u32,4,(24u+r4),r0,5786173u);
r0=LD(u32,4,(0u+r3),5786177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786179u);r4=p;}
ST(u32,4,(32u+r4),r1,5786180u);
r1=LD(u32,4,(28u+r4),5786184u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,5786190u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786197u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786203u,5786198u);r4=p;pc=t;goto out;}
L584a5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786210u,5786205u);r4=p;pc=t;goto out;}
L584a62:steps+=13;
r1=LD(u32,4,(8u+r7),5786210u);
ST(u32,4,(188u+r4),r0,5786213u);
r0=LD(u32,4,(8u+r3),5786220u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,5786225u);
r1=LD(u32,4,(28u+r4),5786229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786233u);r4=p;}
r1=LD(u32,4,(28u+r4),5786234u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786239u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786241u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786247u,5786242u);r4=p;pc=t;goto out;}
L584a87:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786254u,5786249u);r4=p;pc=t;goto out;}
L584a8e:steps+=13;
r1=LD(u32,4,(12u+r7),5786254u);
ST(u32,4,(192u+r4),r0,5786257u);
r0=LD(u32,4,(12u+r3),5786264u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r1,5786269u);
r1=LD(u32,4,(28u+r4),5786273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786277u);r4=p;}
r1=LD(u32,4,(28u+r4),5786278u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786285u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786291u,5786286u);r4=p;pc=t;goto out;}
L584ab3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786298u,5786293u);r4=p;pc=t;goto out;}
L584aba:steps+=13;
r1=LD(u32,4,(16u+r7),5786298u);
ST(u32,4,(184u+r4),r0,5786301u);
r0=LD(u32,4,(16u+r3),5786308u);
r3=LD(u32,4,(24u+r4),5786311u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,5786317u);
r1=LD(u32,4,(28u+r4),5786321u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786325u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786329u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786335u,5786330u);r4=p;pc=t;goto out;}
L584adf:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786342u,5786337u);r4=p;pc=t;goto out;}
L584ae6:steps+=12;
r7=LD(u32,4,(20u+r7),5786342u);
r1=LD(u32,4,(28u+r4),5786345u);
ST(u32,4,(180u+r4),r0,5786349u);
r0=LD(u32,4,(12u+r4),5786356u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786362u);r4=p;}
ST(u32,4,(48u+r4),r7,5786363u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786370u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786376u,5786371u);r4=p;pc=t;goto out;}
L584b08:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786383u,5786378u);r4=p;pc=t;goto out;}
L584b0f:steps+=17;
ST(u32,4,(196u+r4),r0,5786383u);
r0=LD(u32,4,(4u+r6),5786390u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),5786393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(188u+r4),5786400u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786409u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786411u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786415u);r4=p;}
ST(u32,4,(40u+r4),r1,5786416u);
ST(u32,4,(44u+r4),r3,5786420u);
ST(u32,4,(180u+r4),r2,5786424u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786436u,5786431u);r4=p;pc=t;goto out;}
L584b44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786443u,5786438u);r4=p;pc=t;goto out;}
L584b4b:steps+=5;
{u32 x=r0,y=(LD(u32,4,(112u+r4),5786443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),5786447u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5786451u);
if(zf)goto L585a50;
L584b5d:steps+=13;
r0=LD(u32,4,(16u+r4),5786461u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5786468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786473u);r4=p;}
r3=r0;
ST(u32,4,(96u+r4),r2,5786476u);
r2=LD(u32,4,(168u+r4),5786480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5786489u);r4=p;}
ST(u32,4,(104u+r4),r3,5786490u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786499u,5786494u);r4=p;pc=t;goto out;}
L584b83:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786506u,5786501u);r4=p;pc=t;goto out;}
L584b8a:steps+=13;
r1=LD(u32,4,(92u+r4),5786506u);
r7=r0;
r0=LD(u32,4,(192u+r4),5786512u);
{u32 x=r7,y=(LD(u32,4,(112u+r4),5786519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786524u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786525u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786527u);r4=p;}
ST(u32,4,(96u+r4),r7,5786528u);
ST(u32,4,(144u+r4),r0,5786532u);
ST(u32,4,(148u+r4),r2,5786539u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786551u,5786546u);r4=p;pc=t;goto out;}
L584bb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786558u,5786553u);r4=p;pc=t;goto out;}
L584bbe:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5786558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),5786562u);
ST(u32,4,(52u+r4),r0,5786566u);
r0=LD(u32,4,(184u+r4),5786570u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786581u);r4=p;}
ST(u32,4,(136u+r4),r0,5786582u);
ST(u32,4,(140u+r4),r2,5786589u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786601u,5786596u);r4=p;pc=t;goto out;}
L584be9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786608u,5786603u);r4=p;pc=t;goto out;}
L584bf0:steps+=12;
{u32 x=r0,y=(LD(u32,4,(108u+r4),5786608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),5786612u);
ST(u32,4,(68u+r4),r0,5786616u);
r0=LD(u32,4,(180u+r4),5786620u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786631u);r4=p;}
ST(u32,4,(184u+r4),r0,5786632u);
ST(u32,4,(188u+r4),r2,5786639u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786651u,5786646u);r4=p;pc=t;goto out;}
L584c1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786658u,5786653u);r4=p;pc=t;goto out;}
L584c22:steps+=12;
{u32 x=r0,y=(LD(u32,4,(116u+r4),5786658u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),5786662u);
ST(u32,4,(64u+r4),r0,5786666u);
r0=LD(u32,4,(196u+r4),5786670u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786679u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786681u);r4=p;}
ST(u32,4,(168u+r4),r0,5786682u);
ST(u32,4,(172u+r4),r2,5786689u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786701u,5786696u);r4=p;pc=t;goto out;}
L584c4d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786708u,5786703u);r4=p;pc=t;goto out;}
L584c54:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5786708u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5786712u);
r0=LD(u32,4,(0u+r6),5786716u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5786718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786724u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5786725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5786730u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5786737u,5786732u);r4=p;pc=t;goto out;}
L584c71:steps+=11;
r1=LD(u32,4,(132u+r4),5786737u);
ST(u32,4,(60u+r4),r2,5786744u);
r2=LD(u32,4,(28u+r4),5786748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786752u);r4=p;}
r2=LD(u32,4,(132u+r4),5786753u);
ST(u32,4,(60u+r4),r0,5786760u);
r0=LD(u32,4,(28u+r4),5786764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786770u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786776u,5786771u);r4=p;pc=t;goto out;}
L584c98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786783u,5786778u);r4=p;pc=t;goto out;}
L584c9f:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r6),5786785u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),5786797u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5786806u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5786812u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786819u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786825u,5786820u);r4=p;pc=t;goto out;}
L584cc9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786832u,5786827u);r4=p;pc=t;goto out;}
L584cd0:steps+=10;
r1=LD(u32,4,(28u+r4),5786832u);
r2=LD(u32,4,(24u+r4),5786836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786840u);r4=p;}
r1=LD(u32,4,(124u+r4),5786841u);
ST(u32,4,(152u+r4),r0,5786845u);
r0=LD(u32,4,(128u+r4),5786852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786861u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786867u,5786862u);r4=p;pc=t;goto out;}
L584cf3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786874u,5786869u);r4=p;pc=t;goto out;}
L584cfa:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r6),5786876u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(108u+r4),5786888u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5786897u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5786903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5786909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786910u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786916u,5786911u);r4=p;pc=t;goto out;}
L584d24:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786923u,5786918u);r4=p;pc=t;goto out;}
L584d2b:steps+=10;
r1=LD(u32,4,(28u+r4),5786923u);
r2=LD(u32,4,(24u+r4),5786927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786931u);r4=p;}
r1=LD(u32,4,(172u+r4),5786932u);
ST(u32,4,(144u+r4),r0,5786939u);
r0=LD(u32,4,(176u+r4),5786946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5786953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5786954u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5786955u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5786961u,5786956u);r4=p;pc=t;goto out;}
L584d51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5786968u,5786963u);r4=p;pc=t;goto out;}
L584d58:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r6),5786970u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(116u+r4),5786982u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5786991u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5786997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787004u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787010u,5787005u);r4=p;pc=t;goto out;}
L584d82:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787017u,5787012u);r4=p;pc=t;goto out;}
L584d89:steps+=10;
r1=LD(u32,4,(28u+r4),5787017u);
r2=LD(u32,4,(24u+r4),5787021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787025u);r4=p;}
r1=LD(u32,4,(156u+r4),5787026u);
ST(u32,4,(148u+r4),r0,5787033u);
r0=LD(u32,4,(160u+r4),5787040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787049u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787055u,5787050u);r4=p;pc=t;goto out;}
L584daf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787062u,5787057u);r4=p;pc=t;goto out;}
L584db6:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r6),5787064u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5787076u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5787085u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),5787091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787098u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787104u,5787099u);r4=p;pc=t;goto out;}
L584de0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787111u,5787106u);r4=p;pc=t;goto out;}
L584de7:steps+=11;
r1=LD(u32,4,(16u+r4),5787111u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(200u+r4),5787117u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(168u+r4),r0,5787125u);
r0=LD(u32,4,(12u+r5),5787132u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),5787138u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r2,5787144u);
ST(u32,4,(36u+r4),r0,5787151u);
if(zf)goto L585422;
L584e19:steps+=12;
r0=LD(u32,4,(0u+r6),5787161u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),5787163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5787167u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(28u+r4),5787174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787179u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5787180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5787185u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5787194u,5787189u);r4=p;pc=t;goto out;}
L584e3a:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5787197u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787203u,5787198u);r4=p;pc=t;goto out;}
L584e43:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787210u,5787205u);r4=p;pc=t;goto out;}
L584e4a:steps+=9;
r1=LD(u32,4,(92u+r4),5787210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787214u);r4=p;}
r1=LD(u32,4,(92u+r4),5787215u);
ST(u32,4,(16u+r4),r0,5787219u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787226u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787232u,5787227u);r4=p;pc=t;goto out;}
L584e60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787239u,5787234u);r4=p;pc=t;goto out;}
L584e67:steps+=7;
r2=LD(u32,4,(76u+r4),5787239u);
r1=r0;
r0=LD(u32,4,(0u+r2),5787245u);
r2=LD(u32,4,(100u+r4),5787247u);
{u32 x=r1,y=(LD(u32,4,(112u+r4),5787251u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L585151;
L584e7f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5787263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58541e;
L584e8a:steps+=23;
r0=LD(u32,4,(148u+r4),5787274u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5787282u);
r0=LD(u32,4,(140u+r4),5787289u);
ST(u32,4,(132u+r4),r2,5787296u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,5787304u);
r0=LD(u32,4,(144u+r4),5787308u);
ST(u32,4,(92u+r4),r2,5787315u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5787320u);
r0=LD(u32,4,(168u+r4),5787324u);
ST(u32,4,(60u+r4),r2,5787331u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,5787336u);
r0=LD(u32,4,(200u+r4),5787340u);
ST(u32,4,(28u+r4),r2,5787347u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(112u+r4),r2,5787370u);
ST(u32,4,(120u+r4),r1,5787374u);
ST(u32,4,(48u+r4),r0,5787378u);
L584ef6:steps+=15;
r0=LD(u32,4,(48u+r4),5787382u);
r1=LD(u32,4,(132u+r4),5787386u);
{u32 x=LD(u32,4,(36u+r4),5787393u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5787393u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5787403u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787410u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787413u);r4=p;}
ST(u32,4,(172u+r4),r2,5787414u);
r2=LD(u32,4,(136u+r4),5787421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787429u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787435u,5787430u);r4=p;pc=t;goto out;}
L584f2b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787442u,5787437u);r4=p;pc=t;goto out;}
L584f32:steps+=11;
r1=LD(u32,4,(92u+r4),5787442u);
r2=LD(u32,4,(88u+r4),5787446u);
r6=r0;
r0=LD(u32,4,(164u+r4),5787452u);
{u32 x=r6,y=(LD(u32,4,(52u+r4),5787459u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787465u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787466u);r4=p;}
ST(u32,4,(36u+r4),r6,5787467u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787476u,5787471u);r4=p;pc=t;goto out;}
L584f54:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787483u,5787478u);r4=p;pc=t;goto out;}
L584f5b:steps+=10;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5787483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),5787487u);
r2=LD(u32,4,(56u+r4),5787491u);
ST(u32,4,(116u+r4),r0,5787495u);
r0=LD(u32,4,(164u+r4),5787499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787506u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787508u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787509u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787515u,5787510u);r4=p;pc=t;goto out;}
L584f7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787522u,5787517u);r4=p;pc=t;goto out;}
L584f82:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5787522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5787526u);
r2=LD(u32,4,(24u+r4),5787530u);
ST(u32,4,(16u+r4),r0,5787534u);
r0=LD(u32,4,(164u+r4),5787538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5787545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5787546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5787547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5787548u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5787554u,5787549u);r4=p;pc=t;goto out;}
L584fa2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5787561u,5787556u);r4=p;pc=t;goto out;}
L584fa9:steps+=14;
r3=LD(u32,4,(120u+r4),5787561u);
r2=LD(u32,4,(152u+r4),5787565u);
r1=r0;
r0=LD(u32,4,(40u+r4),5787574u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),5787578u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),5787588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r1,5787603u);
ST(u32,4,(44u+r4),r0,5787607u);
if(((sf^of)|zf))goto L5850f1;
L584fe1:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58501c;
L584fec:steps+=13;
r0=LD(u32,4,(16u+r4),5787628u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(110u+r4),5787634u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(116u+r4),5787645u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(44u+r4),5787659u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5787669u);
goto L5850b8;
L58501c:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5850b8;
L585028:steps+=39;
r2=LD(u32,4,(116u+r4),5787688u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5787703u);
r0=r6;
r6=LD(u32,4,(44u+r4),5787709u);
r6=LD(u32,4,(0u+r6),5787713u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(40u+r4),r7,5787747u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),5787759u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(40u+r4),5787770u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(80u+r4),5787777u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5787800u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5787817u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5787826u);
r1=LD(u32,4,(108u+r4),5787828u);
L5850b8:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),5787832u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(140u+r4),5787839u);
r0=LD(u32,4,(144u+r4),5787846u);
{u32 x=r1,y=(LD(u32,4,(168u+r4),5787853u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5787860u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5787860u);}
{u32 x=LD(u32,4,(116u+r4),5787865u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,5787865u);}
{u32 x=LD(u32,4,(16u+r4),5787869u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5787869u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5787875u);
ST(u32,4,(108u+r4),r1,5787879u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5787617u;goto out_flags;}goto L584fe1;}
L5850f1:steps+=18;
r0=LD(u32,4,(188u+r4),5787889u);
{u32 x=LD(u32,4,(48u+r4),5787896u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5787896u);}
r1=LD(u32,4,(12u+r4),5787900u);
r2=LD(u32,4,(112u+r4),5787904u);
{u32 x=LD(u32,4,(120u+r4),5787908u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,5787908u);}
{u32 x=LD(u32,4,(152u+r4),5787912u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5787912u);}
r1=LD(u32,4,(184u+r4),5787919u);
r2=LD(u32,4,(180u+r4),5787926u);
{u32 x=LD(u32,4,(68u+r4),5787933u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5787933u);}
{u32 x=LD(u32,4,(64u+r4),5787937u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5787937u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(192u+r4),5787943u);
{u32 x=LD(u32,4,(52u+r4),5787950u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5787950u);}
r0=LD(u32,4,(196u+r4),5787954u);
{u32 x=LD(u32,4,(72u+r4),5787961u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5787961u);}
{u32 x=LD(u32,4,(36u+r4),5787965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5787970u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5787382u;goto out_flags;}goto L584ef6;}
L58514c:steps+=1;
goto L58541e;
L585151:steps+=1;
if(((sf^of)|zf))goto L58541e;
L585157:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5787991u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58541e;
L585162:steps+=21;
r0=LD(u32,4,(148u+r4),5788002u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5788010u);
r0=LD(u32,4,(140u+r4),5788017u);
ST(u32,4,(132u+r4),r2,5788024u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,5788032u);
r0=LD(u32,4,(144u+r4),5788036u);
ST(u32,4,(92u+r4),r2,5788043u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5788048u);
r0=LD(u32,4,(168u+r4),5788052u);
ST(u32,4,(60u+r4),r2,5788059u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,5788064u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r0,5788080u);
ST(u32,4,(48u+r4),r2,5788084u);
ST(u32,4,(108u+r4),r1,5788088u);
r4=(0u+r4);
L5851c0:steps+=16;
r0=LD(u32,4,(108u+r4),5788096u);
r1=LD(u32,4,(128u+r4),5788100u);
{u32 x=LD(u32,4,(36u+r4),5788107u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5788107u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5788117u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788126u);r4=p;}
r3=r0;
r0=LD(u32,4,(136u+r4),5788129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788138u);r4=p;}
ST(u32,4,(180u+r4),r7,5788139u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5788151u,5788146u);r4=p;pc=t;goto out;}
L5851f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788158u,5788153u);r4=p;pc=t;goto out;}
L5851fe:steps+=10;
r2=LD(u32,4,(92u+r4),5788158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5788162u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r4),5788165u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),5788169u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788173u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788175u);r4=p;}
ST(u32,4,(56u+r4),r6,5788176u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5788185u,5788180u);r4=p;pc=t;goto out;}
L585219:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788192u,5788187u);r4=p;pc=t;goto out;}
L585220:steps+=11;
r1=LD(u32,4,(164u+r4),5788192u);
r2=LD(u32,4,(60u+r4),5788199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788203u);r4=p;}
r7=r0;
r0=LD(u32,4,(60u+r4),5788206u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),5788210u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788214u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788216u);r4=p;}
ST(u32,4,(132u+r4),r7,5788217u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5788229u,5788224u);r4=p;pc=t;goto out;}
L585245:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788236u,5788231u);r4=p;pc=t;goto out;}
L58524c:steps+=10;
r1=LD(u32,4,(164u+r4),5788236u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5788243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5788247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788252u);r4=p;}
ST(u32,4,(24u+r4),r0,5788253u);
r0=LD(u32,4,(32u+r4),5788257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788262u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5788268u,5788263u);r4=p;pc=t;goto out;}
L58526c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788275u,5788270u);r4=p;pc=t;goto out;}
L585273:steps+=15;
r3=LD(u32,4,(48u+r4),5788275u);
r1=r2;
r1=LD(u32,4,(152u+r4),5788281u);
r2=r0;
r0=LD(u32,4,(20u+r4),5788290u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),5788294u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5788304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(120u+r4),r2,5788319u);
ST(u32,4,(44u+r4),r0,5788323u);
if(((sf^of)|zf))goto L5853ba;
L5852ad:steps+=1;
r1=(0u+r1);
L5852b0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5852e9;
L5852bb:steps+=13;
r0=LD(u32,4,(16u+r4),5788347u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(122u+r4),5788353u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),5788376u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5788386u);
goto L585381;
L5852e9:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L585381;
L5852f5:steps+=38;
r1=LD(u32,4,(16u+r4),5788405u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(44u+r4),5788422u);
r6=LD(u32,4,(0u+r6),5788426u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,5788460u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5788472u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5788483u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(116u+r4),5788490u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),5788507u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(120u+r4),5788525u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(44u+r4),5788534u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5788543u);
L585381:steps+=11;
{u32 x=r6,y=(LD(u32,4,(148u+r4),5788545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(140u+r4),5788552u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(144u+r4),5788559u);
{u32 x=r2,y=(LD(u32,4,(168u+r4),5788566u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),5788573u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5788573u);}
{u32 x=LD(u32,4,(16u+r4),5788578u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5788578u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5788584u);
ST(u32,4,(116u+r4),r7,5788588u);
ST(u32,4,(120u+r4),r2,5788592u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5788336u;goto out_flags;}goto L5852b0;}
L5853ba:steps+=20;
r0=LD(u32,4,(188u+r4),5788602u);
{u32 x=LD(u32,4,(80u+r4),5788609u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5788609u);}
{u32 x=LD(u32,4,(48u+r4),5788613u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5788613u);}
r0=LD(u32,4,(200u+r4),5788617u);
r1=LD(u32,4,(12u+r4),5788624u);
r2=LD(u32,4,(192u+r4),5788628u);
{u32 x=LD(u32,4,(108u+r4),5788635u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5788635u);}
{u32 x=LD(u32,4,(52u+r4),5788639u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5788639u);}
r1=LD(u32,4,(180u+r4),5788643u);
r2=LD(u32,4,(196u+r4),5788650u);
{u32 x=LD(u32,4,(64u+r4),5788657u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5788657u);}
{u32 x=LD(u32,4,(72u+r4),5788661u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5788661u);}
r7=LD(u32,4,(80u+r4),5788665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(152u+r4),5788673u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5788673u);}
r0=LD(u32,4,(184u+r4),5788680u);
{u32 x=LD(u32,4,(68u+r4),5788687u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5788687u);}
{u32 x=LD(u32,4,(36u+r4),5788691u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5788096u;goto out_flags;}goto L5851c0;}
L58541e:steps+=1;
r6=LD(u32,4,(76u+r4),5788702u);
L585422:steps+=4;
r0=LD(u32,4,(204u+r4),5788706u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),5788713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5788717u);
if(zf)goto L585a50;
L585437:steps+=8;
r1=LD(u32,4,(4u+r6),5788727u);
r3=LD(u32,4,(104u+r4),5788730u);
r0=LD(u32,4,(4u+r3),5788734u);
r6=LD(u32,4,(0u+r6),5788737u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788743u);r4=p;}
L585448:steps+=4;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5788744u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5788749u);r4=p;}
ST(u32,4,(28u+r4),r1,5788751u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5788760u,5788755u);r4=p;pc=t;goto out;}
L585458:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,5788764u);
r0=LD(u32,4,(0u+r3),5788771u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5788776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788777u);r4=p;}
r0=LD(u32,4,(212u+r4),5788778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5788785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5788786u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5788792u,5788787u);r4=p;pc=t;goto out;}
L585478:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788799u,5788794u);r4=p;pc=t;goto out;}
L58547f:steps+=8;
r1=r0;
r0=LD(u32,4,(84u+r4),5788801u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5788808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,5788812u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5788816u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5788816u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5788825u,5788820u);r4=p;pc=t;goto out;}
L585499:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),5788827u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L585779;
L5854a9:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5788841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L585a50;
L5854b4:steps+=24;
r0=LD(u32,4,(148u+r4),5788852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5788860u);
r0=LD(u32,4,(140u+r4),5788867u);
ST(u32,4,(132u+r4),r2,5788874u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,5788882u);
r0=LD(u32,4,(144u+r4),5788886u);
ST(u32,4,(92u+r4),r2,5788893u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5788898u);
r0=LD(u32,4,(168u+r4),5788902u);
ST(u32,4,(60u+r4),r2,5788909u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r2,5788920u);
r2=LD(u32,4,(200u+r4),5788924u);
ST(u32,4,(24u+r4),r0,5788931u);
ST(u32,4,(104u+r4),r1,5788935u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(112u+r4),r0,5788952u);
ST(u32,4,(84u+r4),r1,5788956u);
goto L585526;
L585522:steps+=1;
r7=LD(u32,4,(80u+r4),5788962u);
L585526:steps+=16;
r0=LD(u32,4,(84u+r4),5788966u);
{u32 x=LD(u32,4,(36u+r4),5788970u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5788970u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5788980u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(132u+r4),5788989u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5788996u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),5788999u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789006u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789008u);r4=p;}
ST(u32,4,(180u+r4),r3,5789009u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789021u,5789016u);r4=p;pc=t;goto out;}
L58555d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789028u,5789023u);r4=p;pc=t;goto out;}
L585564:steps+=10;
r1=LD(u32,4,(92u+r4),5789028u);
r2=LD(u32,4,(88u+r4),5789032u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5789036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789037u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(60u+r4),5789040u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789045u);r4=p;}
ST(u32,4,(56u+r4),r7,5789046u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789055u,5789050u);r4=p;pc=t;goto out;}
L58557f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789062u,5789057u);r4=p;pc=t;goto out;}
L585586:steps+=11;
r1=LD(u32,4,(60u+r4),5789062u);
r2=LD(u32,4,(56u+r4),5789066u);
r3=r0;
r0=LD(u32,4,(164u+r4),5789072u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),5789079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789086u);r4=p;}
ST(u32,4,(136u+r4),r3,5789087u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789099u,5789094u);r4=p;pc=t;goto out;}
L5855ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789106u,5789101u);r4=p;pc=t;goto out;}
L5855b2:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5789106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5789110u);
r2=LD(u32,4,(24u+r4),5789114u);
ST(u32,4,(16u+r4),r0,5789118u);
r0=LD(u32,4,(164u+r4),5789122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789132u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789138u,5789133u);r4=p;pc=t;goto out;}
L5855d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789145u,5789140u);r4=p;pc=t;goto out;}
L5855d9:steps+=14;
r2=LD(u32,4,(152u+r4),5789145u);
r1=r0;
r0=LD(u32,4,(12u+r4),5789154u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),5789158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(104u+r4),5789168u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5789177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r1,5789181u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5789190u);
if(((sf^of)|zf))goto L585719;
L585610:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L585647;
L58561b:steps+=12;
r2=LD(u32,4,(16u+r4),5789211u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(102u+r4),5789217u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5789248u);
goto L5856da;
L585647:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5856da;
L585653:steps+=36;
r6=LD(u32,4,(0u+r6),5789267u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5789285u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,5789319u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5789331u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5789342u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),5789349u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),5789364u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,5789396u);
r7=LD(u32,4,(40u+r4),5789398u);
L5856da:steps+=13;
r1=LD(u32,4,(144u+r4),5789402u);
{u32 x=LD(u32,4,(16u+r4),5789409u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5789409u);}
r1=LD(u32,4,(100u+r4),5789413u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),5789417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),5789424u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(168u+r4),5789431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5789443u);
ST(u32,4,(40u+r4),r7,5789447u);
ST(u32,4,(120u+r4),r3,5789451u);
ST(u32,4,(100u+r4),r1,5789455u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5789200u;goto out_flags;}goto L585610;}
L585719:steps+=17;
r0=LD(u32,4,(188u+r4),5789465u);
{u32 x=LD(u32,4,(80u+r4),5789472u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5789472u);}
{u32 x=LD(u32,4,(84u+r4),5789476u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5789476u);}
r2=LD(u32,4,(48u+r4),5789480u);
r0=LD(u32,4,(112u+r4),5789484u);
r1=LD(u32,4,(192u+r4),5789488u);
{u32 x=LD(u32,4,(104u+r4),5789495u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5789495u);}
{u32 x=LD(u32,4,(152u+r4),5789499u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5789499u);}
{u32 x=LD(u32,4,(52u+r4),5789506u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5789506u);}
r2=LD(u32,4,(184u+r4),5789510u);
r0=LD(u32,4,(180u+r4),5789517u);
r1=LD(u32,4,(196u+r4),5789524u);
{u32 x=LD(u32,4,(68u+r4),5789531u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5789531u);}
{u32 x=LD(u32,4,(64u+r4),5789535u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5789535u);}
{u32 x=LD(u32,4,(72u+r4),5789539u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5789539u);}
{u32 x=LD(u32,4,(36u+r4),5789543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5788962u;goto out_flags;}goto L585522;}
L585772:steps+=6;
{u32 x=LD(u32,4,r4,5789554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5789555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5789556u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5789559u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5789560u);r4+=4;goto out;}
L585779:steps+=1;
if(((sf^of)|zf))goto L585a50;
L58577f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5789567u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L585a50;
L58578a:steps+=24;
r0=LD(u32,4,(148u+r4),5789578u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,5789586u);
r0=LD(u32,4,(140u+r4),5789593u);
ST(u32,4,(132u+r4),r2,5789600u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,5789608u);
r0=LD(u32,4,(144u+r4),5789612u);
ST(u32,4,(92u+r4),r2,5789619u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5789624u);
r0=LD(u32,4,(168u+r4),5789628u);
ST(u32,4,(60u+r4),r2,5789635u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r4),r2,5789640u);
r2=LD(u32,4,(200u+r4),5789644u);
ST(u32,4,(24u+r4),r0,5789651u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,5789674u);
ST(u32,4,(84u+r4),r2,5789678u);
ST(u32,4,(104u+r4),r1,5789682u);
goto L585804;
L585800:steps+=1;
r7=LD(u32,4,(80u+r4),5789696u);
L585804:steps+=16;
r0=LD(u32,4,(104u+r4),5789700u);
r1=LD(u32,4,(128u+r4),5789704u);
{u32 x=LD(u32,4,(36u+r4),5789711u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5789711u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5789721u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5789730u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),5789733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789742u);r4=p;}
ST(u32,4,(180u+r4),r3,5789743u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789755u,5789750u);r4=p;pc=t;goto out;}
L58583b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789762u,5789757u);r4=p;pc=t;goto out;}
L585842:steps+=10;
r2=LD(u32,4,(92u+r4),5789762u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5789766u);r4=p;}
r7=r0;
r0=LD(u32,4,(92u+r4),5789769u);
{u32 x=r7,y=(LD(u32,4,(56u+r4),5789773u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789777u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789779u);r4=p;}
ST(u32,4,(56u+r4),r7,5789780u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789789u,5789784u);r4=p;pc=t;goto out;}
L58585d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789796u,5789791u);r4=p;pc=t;goto out;}
L585864:steps+=11;
r1=LD(u32,4,(164u+r4),5789796u);
r2=LD(u32,4,(60u+r4),5789803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789807u);r4=p;}
r3=r0;
r0=LD(u32,4,(60u+r4),5789810u);
{u32 x=r3,y=(LD(u32,4,(72u+r4),5789814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789820u);r4=p;}
ST(u32,4,(136u+r4),r3,5789821u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789833u,5789828u);r4=p;pc=t;goto out;}
L585889:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789840u,5789835u);r4=p;pc=t;goto out;}
L585890:steps+=10;
r1=LD(u32,4,(164u+r4),5789840u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5789847u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5789851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5789855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5789856u);r4=p;}
ST(u32,4,(24u+r4),r0,5789857u);
r0=LD(u32,4,(32u+r4),5789861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5789865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5789866u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5789872u,5789867u);r4=p;pc=t;goto out;}
L5858b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5789879u,5789874u);r4=p;pc=t;goto out;}
L5858b7:steps+=15;
r1=r2;
r1=LD(u32,4,(152u+r4),5789881u);
r2=r0;
r0=LD(u32,4,(12u+r4),5789890u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),5789894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(84u+r4),5789904u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5789913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,5789917u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5789926u);
if(((sf^of)|zf))goto L5859f7;
L5858f0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L585927;
L5858fb:steps+=12;
r1=LD(u32,4,(16u+r4),5789947u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(102u+r4),5789953u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5789984u);
goto L5859b8;
L585927:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5859b8;
L585933:steps+=35;
r6=LD(u32,4,(0u+r6),5790003u);
r1=LD(u32,4,(16u+r4),5790005u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,5790053u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5790065u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5790076u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(120u+r4),5790083u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),5790098u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,5790130u);
r7=LD(u32,4,(40u+r4),5790132u);
L5859b8:steps+=13;
r2=LD(u32,4,(144u+r4),5790136u);
{u32 x=LD(u32,4,(16u+r4),5790143u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5790143u);}
r2=LD(u32,4,(100u+r4),5790147u);
{u32 x=r7,y=(LD(u32,4,(148u+r4),5790151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(140u+r4),5790158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(168u+r4),5790165u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5790177u);
ST(u32,4,(40u+r4),r7,5790181u);
ST(u32,4,(120u+r4),r3,5790185u);
ST(u32,4,(100u+r4),r2,5790189u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5789936u;goto out_flags;}goto L5858f0;}
L5859f7:steps+=17;
r0=LD(u32,4,(188u+r4),5790199u);
{u32 x=LD(u32,4,(80u+r4),5790206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5790206u);}
{u32 x=LD(u32,4,(84u+r4),5790210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5790210u);}
r0=LD(u32,4,(48u+r4),5790214u);
r1=LD(u32,4,(112u+r4),5790218u);
r2=LD(u32,4,(192u+r4),5790222u);
{u32 x=LD(u32,4,(104u+r4),5790229u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5790229u);}
{u32 x=LD(u32,4,(152u+r4),5790233u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,5790233u);}
{u32 x=LD(u32,4,(52u+r4),5790240u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5790240u);}
r0=LD(u32,4,(184u+r4),5790244u);
r1=LD(u32,4,(180u+r4),5790251u);
r2=LD(u32,4,(196u+r4),5790258u);
{u32 x=LD(u32,4,(68u+r4),5790265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5790265u);}
{u32 x=LD(u32,4,(64u+r4),5790269u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5790269u);}
{u32 x=LD(u32,4,(72u+r4),5790273u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5790273u);}
{u32 x=LD(u32,4,(36u+r4),5790277u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5789696u;goto out_flags;}goto L585800;}
L585a50:steps+=6;
{u32 x=LD(u32,4,r4,5790288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5790289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5790290u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5790293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5790294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f585a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5790304u:goto L585a60;
case 5790362u:goto L585a9a;
case 5790370u:goto L585aa2;
case 5790378u:goto L585aaa;
case 5790398u:goto L585abe;
case 5790406u:goto L585ac6;
case 5790416u:goto L585ad0;
case 5790459u:goto L585afb;
case 5790495u:goto L585b1f;
case 5790526u:goto L585b3e;
case 5790533u:goto L585b45;
case 5790563u:goto L585b63;
case 5790570u:goto L585b6a;
case 5790600u:goto L585b88;
case 5790607u:goto L585b8f;
case 5790637u:goto L585bad;
case 5790644u:goto L585bb4;
case 5790674u:goto L585bd2;
case 5790681u:goto L585bd9;
case 5790733u:goto L585c0d;
case 5790740u:goto L585c14;
case 5790766u:goto L585c2e;
case 5790801u:goto L585c51;
case 5790808u:goto L585c58;
case 5790864u:goto L585c90;
case 5790871u:goto L585c97;
case 5790925u:goto L585ccd;
case 5790932u:goto L585cd4;
case 5790986u:goto L585d0a;
case 5790993u:goto L585d11;
case 5791047u:goto L585d47;
case 5791054u:goto L585d4e;
case 5791083u:goto L585d6b;
case 5791112u:goto L585d88;
case 5791119u:goto L585d8f;
case 5791165u:goto L585dbd;
case 5791172u:goto L585dc4;
case 5791206u:goto L585de6;
case 5791213u:goto L585ded;
case 5791259u:goto L585e1b;
case 5791266u:goto L585e22;
case 5791300u:goto L585e44;
case 5791307u:goto L585e4b;
case 5791353u:goto L585e79;
case 5791360u:goto L585e80;
case 5791394u:goto L585ea2;
case 5791401u:goto L585ea9;
case 5791447u:goto L585ed7;
case 5791454u:goto L585ede;
case 5791504u:goto L585f10;
case 5791539u:goto L585f33;
case 5791552u:goto L585f40;
case 5791559u:goto L585f47;
case 5791581u:goto L585f5d;
case 5791588u:goto L585f64;
case 5791612u:goto L585f7c;
case 5791623u:goto L585f87;
case 5791719u:goto L585fe7;
case 5791766u:goto L586016;
case 5791773u:goto L58601d;
case 5791807u:goto L58603f;
case 5791814u:goto L586046;
case 5791846u:goto L586066;
case 5791853u:goto L58606d;
case 5791885u:goto L58608d;
case 5791892u:goto L586094;
case 5791951u:goto L5860cf;
case 5791952u:goto L5860d0;
case 5791963u:goto L5860db;
case 5792014u:goto L58610e;
case 5792026u:goto L58611a;
case 5792176u:goto L5861b0;
case 5792230u:goto L5861e6;
case 5792321u:goto L586241;
case 5792326u:goto L586246;
case 5792332u:goto L58624c;
case 5792343u:goto L586257;
case 5792432u:goto L5862b0;
case 5792481u:goto L5862e1;
case 5792488u:goto L5862e8;
case 5792515u:goto L586303;
case 5792522u:goto L58630a;
case 5792556u:goto L58632c;
case 5792563u:goto L586333;
case 5792595u:goto L586353;
case 5792602u:goto L58635a;
case 5792663u:goto L586397;
case 5792672u:goto L5863a0;
case 5792683u:goto L5863ab;
case 5792732u:goto L5863dc;
case 5792744u:goto L5863e8;
case 5792890u:goto L58647a;
case 5792944u:goto L5864b0;
case 5793044u:goto L586514;
case 5793065u:goto L586529;
case 5793105u:goto L586551;
case 5793137u:goto L586571;
case 5793144u:goto L586578;
case 5793170u:goto L586592;
case 5793186u:goto L5865a2;
case 5793197u:goto L5865ad;
case 5793296u:goto L586610;
case 5793300u:goto L586614;
case 5793349u:goto L586645;
case 5793356u:goto L58664c;
case 5793383u:goto L586667;
case 5793390u:goto L58666e;
case 5793424u:goto L586690;
case 5793431u:goto L586697;
case 5793463u:goto L5866b7;
case 5793470u:goto L5866be;
case 5793525u:goto L5866f5;
case 5793536u:goto L586700;
case 5793580u:goto L58672c;
case 5793592u:goto L586738;
case 5793727u:goto L5867bf;
case 5793784u:goto L5867f8;
case 5793873u:goto L586851;
case 5793880u:goto L586858;
case 5793886u:goto L58685e;
case 5793897u:goto L586869;
case 5794000u:goto L5868d0;
case 5794004u:goto L5868d4;
case 5794053u:goto L586905;
case 5794060u:goto L58690c;
case 5794087u:goto L586927;
case 5794094u:goto L58692e;
case 5794128u:goto L586950;
case 5794135u:goto L586957;
case 5794167u:goto L586977;
case 5794174u:goto L58697e;
case 5794231u:goto L5869b7;
case 5794240u:goto L5869c0;
case 5794251u:goto L5869cb;
case 5794295u:goto L5869f7;
case 5794307u:goto L586a03;
case 5794440u:goto L586a88;
case 5794497u:goto L586ac1;
case 5794586u:goto L586b1a;
default:goto out_flags;}
L585a60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5790304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5790316u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5790323u);r4=p;}
ST(u32,4,(180u+r4),r0,5790324u);
r0=LD(u32,4,(8u+r5),5790331u);
r2=LD(u32,4,(4u+r0),5790334u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5790337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790343u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(40u+r4),r1,5790349u);
ST(u32,4,(132u+r4),r7,5790353u);
if(((sf^of)|zf))goto L585aa2;
L585a9a:steps+=3;
r6=r1;
ST(u32,4,(40u+r4),r0,5790364u);
r1=r0;
L585aa2:steps+=3;
r0=LD(u32,4,(4u+r1),5790370u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5790373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L585abe;
L585aaa:steps+=4;
ST(u32,4,(132u+r4),r1,5790378u);
ST(u32,4,(40u+r4),r7,5790385u);
r1=r7;
r7=LD(u32,4,(132u+r4),5790391u);
L585abe:steps+=3;
r2=LD(u32,4,(4u+r6),5790398u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5790401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L585ad0;
L585ac6:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(40u+r4),r0,5790410u);
r1=r0;
L585ad0:steps+=10;
r0=LD(u32,4,(4u+r6),5790416u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5790425u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5790442u);
ST(u32,4,(196u+r4),r7,5790446u);
if(zf)goto L586b1a;
L585afb:steps+=12;
r1=LD(u32,4,(4u+r1),5790459u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5790471u);
r1=LD(u32,4,(4u+r6),5790475u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790482u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5790483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5790488u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5790495u,5790490u);r4=p;pc=t;goto out;}
L585b1f:steps+=13;
r1=LD(u32,4,(0u+r6),5790495u);
r3=r0;
r0=LD(u32,4,(132u+r4),5790499u);
r0=LD(u32,4,(0u+r0),5790506u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790510u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790516u);r4=p;}
ST(u32,4,(112u+r4),r1,5790517u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790526u,5790521u);r4=p;pc=t;goto out;}
L585b3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790533u,5790528u);r4=p;pc=t;goto out;}
L585b45:steps+=10;
r1=LD(u32,4,(132u+r4),5790533u);
ST(u32,4,(180u+r4),r0,5790540u);
r0=LD(u32,4,(8u+r1),5790547u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5790550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790553u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790557u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790563u,5790558u);r4=p;pc=t;goto out;}
L585b63:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790570u,5790565u);r4=p;pc=t;goto out;}
L585b6a:steps+=10;
r2=LD(u32,4,(132u+r4),5790570u);
ST(u32,4,(176u+r4),r0,5790577u);
r0=LD(u32,4,(12u+r2),5790584u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),5790587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790590u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790594u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790600u,5790595u);r4=p;pc=t;goto out;}
L585b88:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790607u,5790602u);r4=p;pc=t;goto out;}
L585b8f:steps+=10;
ST(u32,4,(172u+r4),r0,5790607u);
r0=LD(u32,4,(132u+r4),5790614u);
r0=LD(u32,4,(16u+r0),5790621u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5790624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790627u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790631u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790637u,5790632u);r4=p;pc=t;goto out;}
L585bad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790644u,5790639u);r4=p;pc=t;goto out;}
L585bb4:steps+=10;
r1=LD(u32,4,(132u+r4),5790644u);
ST(u32,4,(188u+r4),r0,5790651u);
r0=LD(u32,4,(20u+r1),5790658u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),5790661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790664u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790666u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790668u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790674u,5790669u);r4=p;pc=t;goto out;}
L585bd2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790681u,5790676u);r4=p;pc=t;goto out;}
L585bd9:steps+=17;
r2=LD(u32,4,(40u+r4),5790681u);
ST(u32,4,(192u+r4),r0,5790685u);
r0=LD(u32,4,(4u+r2),5790692u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5790695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(180u+r4),5790701u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790710u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5790712u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790716u);r4=p;}
ST(u32,4,(124u+r4),r1,5790717u);
ST(u32,4,(172u+r4),r2,5790721u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790733u,5790728u);r4=p;pc=t;goto out;}
L585c0d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790740u,5790735u);r4=p;pc=t;goto out;}
L585c14:steps+=7;
{u32 x=r0,y=(LD(u32,4,(96u+r4),5790740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),5790744u);
r1=LD(u32,4,(0u+r1),5790748u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5790752u);
ST(u32,4,(100u+r4),r1,5790756u);
if(zf)goto L586b1a;
L585c2e:steps+=12;
r0=LD(u32,4,(16u+r4),5790766u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5790773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790777u);r4=p;}
ST(u32,4,(56u+r4),r2,5790778u);
r2=LD(u32,4,(160u+r4),5790782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5790791u);r4=p;}
ST(u32,4,(64u+r4),r0,5790792u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790801u,5790796u);r4=p;pc=t;goto out;}
L585c51:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790808u,5790803u);r4=p;pc=t;goto out;}
L585c58:steps+=16;
r1=LD(u32,4,(8u+r6),5790808u);
ST(u32,4,(24u+r4),r1,5790811u);
r1=LD(u32,4,(52u+r4),5790815u);
r7=r0;
r0=LD(u32,4,(176u+r4),5790821u);
{u32 x=r7,y=(LD(u32,4,(96u+r4),5790828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790832u);r4=p;}
r1=LD(u32,4,(52u+r4),5790833u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790840u);r4=p;}
ST(u32,4,(72u+r4),r7,5790841u);
ST(u32,4,(128u+r4),r0,5790845u);
ST(u32,4,(132u+r4),r2,5790852u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790864u,5790859u);r4=p;pc=t;goto out;}
L585c90:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790871u,5790866u);r4=p;pc=t;goto out;}
L585c97:steps+=15;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5790871u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),5790875u);
ST(u32,4,(32u+r4),r1,5790878u);
r1=LD(u32,4,(52u+r4),5790882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790886u);r4=p;}
r1=LD(u32,4,(52u+r4),5790887u);
ST(u32,4,(72u+r4),r0,5790891u);
r0=LD(u32,4,(176u+r4),5790895u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790903u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790905u);r4=p;}
ST(u32,4,(160u+r4),r0,5790906u);
ST(u32,4,(164u+r4),r2,5790913u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790925u,5790920u);r4=p;pc=t;goto out;}
L585ccd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790932u,5790927u);r4=p;pc=t;goto out;}
L585cd4:steps+=15;
{u32 x=r0,y=(LD(u32,4,(32u+r4),5790932u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),5790936u);
ST(u32,4,(44u+r4),r1,5790939u);
r1=LD(u32,4,(52u+r4),5790943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790947u);r4=p;}
r1=LD(u32,4,(52u+r4),5790948u);
ST(u32,4,(88u+r4),r0,5790952u);
r0=LD(u32,4,(192u+r4),5790956u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5790964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5790965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5790966u);r4=p;}
ST(u32,4,(176u+r4),r0,5790967u);
ST(u32,4,(180u+r4),r2,5790974u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5790986u,5790981u);r4=p;pc=t;goto out;}
L585d0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5790993u,5790988u);r4=p;pc=t;goto out;}
L585d11:steps+=15;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5790993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5790997u);
r6=LD(u32,4,(20u+r6),5791001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791004u);r4=p;}
r1=LD(u32,4,(52u+r4),5791005u);
ST(u32,4,(68u+r4),r0,5791009u);
r0=LD(u32,4,(196u+r4),5791013u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791021u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791023u);r4=p;}
ST(u32,4,(152u+r4),r0,5791024u);
ST(u32,4,(156u+r4),r2,5791031u);
ST(u32,4,(52u+r4),r6,5791038u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791047u,5791042u);r4=p;pc=t;goto out;}
L585d47:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791054u,5791049u);r4=p;pc=t;goto out;}
L585d4e:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5791056u);
r0=LD(u32,4,(100u+r4),5791060u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5791064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791070u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5791071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5791076u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5791083u,5791078u);r4=p;pc=t;goto out;}
L585d6b:steps+=10;
r1=LD(u32,4,(112u+r4),5791083u);
ST(u32,4,(76u+r4),r2,5791087u);
r2=LD(u32,4,(108u+r4),5791091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791095u);r4=p;}
ST(u32,4,(76u+r4),r0,5791096u);
r0=LD(u32,4,(120u+r4),5791100u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791105u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791106u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791112u,5791107u);r4=p;pc=t;goto out;}
L585d88:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791119u,5791114u);r4=p;pc=t;goto out;}
L585d8f:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),5791121u);
r1=r0;
r0=LD(u32,4,(8u+r2),5791127u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),5791137u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5791146u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),5791152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791159u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791165u,5791160u);r4=p;pc=t;goto out;}
L585dbd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791172u,5791167u);r4=p;pc=t;goto out;}
L585dc4:steps+=9;
r1=LD(u32,4,(108u+r4),5791172u);
r2=LD(u32,4,(148u+r4),5791176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791184u);r4=p;}
ST(u32,4,(128u+r4),r0,5791185u);
r0=LD(u32,4,(152u+r4),5791192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791200u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791206u,5791201u);r4=p;pc=t;goto out;}
L585de6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791213u,5791208u);r4=p;pc=t;goto out;}
L585ded:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),5791215u);
r1=r0;
r0=LD(u32,4,(12u+r2),5791221u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),5791231u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5791240u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),5791246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791253u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791259u,5791254u);r4=p;pc=t;goto out;}
L585e1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791266u,5791261u);r4=p;pc=t;goto out;}
L585e22:steps+=9;
r1=LD(u32,4,(108u+r4),5791266u);
r2=LD(u32,4,(164u+r4),5791270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791278u);r4=p;}
ST(u32,4,(136u+r4),r0,5791279u);
r0=LD(u32,4,(168u+r4),5791286u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791294u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791300u,5791295u);r4=p;pc=t;goto out;}
L585e44:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791307u,5791302u);r4=p;pc=t;goto out;}
L585e4b:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),5791309u);
r1=r0;
r0=LD(u32,4,(16u+r2),5791315u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5791325u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5791334u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),5791340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791346u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791347u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791353u,5791348u);r4=p;pc=t;goto out;}
L585e79:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791360u,5791355u);r4=p;pc=t;goto out;}
L585e80:steps+=9;
r1=LD(u32,4,(108u+r4),5791360u);
r2=LD(u32,4,(140u+r4),5791364u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791372u);r4=p;}
ST(u32,4,(132u+r4),r0,5791373u);
r0=LD(u32,4,(144u+r4),5791380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791388u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791394u,5791389u);r4=p;pc=t;goto out;}
L585ea2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791401u,5791396u);r4=p;pc=t;goto out;}
L585ea9:steps+=20;
r6=r2;
r2=LD(u32,4,(40u+r4),5791403u);
r1=r0;
r0=LD(u32,4,(20u+r2),5791409u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),5791419u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5791428u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(76u+r4),5791434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791441u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791447u,5791442u);r4=p;pc=t;goto out;}
L585ed7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791454u,5791449u);r4=p;pc=t;goto out;}
L585ede:steps+=11;
r1=LD(u32,4,(16u+r4),5791454u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(184u+r4),5791460u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(160u+r4),r0,5791468u);
r0=LD(u32,4,(12u+r5),5791475u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(92u+r4),5791481u);
ST(u32,4,(136u+r4),r2,5791485u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5791494u);
if(zf)goto L586514;
L585f10:steps+=12;
r0=LD(u32,4,(100u+r4),5791504u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5791508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),5791512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791516u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791518u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5791521u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5791528u);r4=p;}
ST(u32,4,(28u+r4),r0,5791530u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5791539u,5791534u);r4=p;pc=t;goto out;}
L585f33:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791540u);r4=p;}
r0=LD(u32,4,(20u+r4),5791541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5791546u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791552u,5791547u);r4=p;pc=t;goto out;}
L585f40:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791559u,5791554u);r4=p;pc=t;goto out;}
L585f47:steps+=9;
r1=LD(u32,4,(52u+r4),5791559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791563u);r4=p;}
r1=LD(u32,4,(52u+r4),5791564u);
ST(u32,4,(16u+r4),r0,5791568u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791573u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791575u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791581u,5791576u);r4=p;pc=t;goto out;}
L585f5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791588u,5791583u);r4=p;pc=t;goto out;}
L585f64:steps+=7;
r2=LD(u32,4,(40u+r4),5791588u);
r1=r0;
r0=LD(u32,4,(0u+r2),5791594u);
r2=LD(u32,4,(88u+r4),5791596u);
{u32 x=r1,y=(LD(u32,4,(96u+r4),5791600u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L586246;
L585f7c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5791612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586514;
L585f87:steps+=23;
r0=LD(u32,4,(120u+r4),5791623u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5791628u);
r0=LD(u32,4,(128u+r4),5791632u);
ST(u32,4,(116u+r4),r2,5791639u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5791644u);
r0=LD(u32,4,(124u+r4),5791648u);
ST(u32,4,(108u+r4),r2,5791652u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5791657u);
r0=LD(u32,4,(160u+r4),5791661u);
ST(u32,4,(76u+r4),r2,5791668u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5791673u);
r0=LD(u32,4,(184u+r4),5791677u);
ST(u32,4,(52u+r4),r2,5791684u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(96u+r4),r2,5791707u);
ST(u32,4,(24u+r4),r1,5791711u);
ST(u32,4,(32u+r4),r0,5791715u);
L585fe7:steps+=15;
r0=LD(u32,4,(32u+r4),5791719u);
r1=LD(u32,4,(116u+r4),5791723u);
{u32 x=LD(u32,4,(28u+r4),5791727u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5791727u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5791737u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791744u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791747u);r4=p;}
ST(u32,4,(164u+r4),r2,5791748u);
r2=LD(u32,4,(120u+r4),5791755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791760u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791766u,5791761u);r4=p;pc=t;goto out;}
L586016:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791773u,5791768u);r4=p;pc=t;goto out;}
L58601d:steps+=11;
r1=LD(u32,4,(108u+r4),5791773u);
r2=LD(u32,4,(104u+r4),5791777u);
r6=r0;
r0=LD(u32,4,(156u+r4),5791783u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),5791790u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791794u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791797u);r4=p;}
ST(u32,4,(36u+r4),r6,5791798u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791807u,5791802u);r4=p;pc=t;goto out;}
L58603f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791814u,5791809u);r4=p;pc=t;goto out;}
L586046:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),5791814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),5791818u);
r2=LD(u32,4,(72u+r4),5791822u);
ST(u32,4,(100u+r4),r0,5791826u);
r0=LD(u32,4,(156u+r4),5791830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791837u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791839u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791840u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791846u,5791841u);r4=p;pc=t;goto out;}
L586066:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791853u,5791848u);r4=p;pc=t;goto out;}
L58606d:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5791853u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5791857u);
r2=LD(u32,4,(48u+r4),5791861u);
ST(u32,4,(16u+r4),r0,5791865u);
r0=LD(u32,4,(156u+r4),5791869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5791876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5791877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5791878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5791879u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5791885u,5791880u);r4=p;pc=t;goto out;}
L58608d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5791892u,5791887u);r4=p;pc=t;goto out;}
L586094:steps+=14;
r3=LD(u32,4,(24u+r4),5791892u);
r2=LD(u32,4,(136u+r4),5791896u);
r1=r0;
r0=LD(u32,4,(36u+r4),5791905u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),5791909u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),5791919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(44u+r4),r1,5791934u);
ST(u32,4,(144u+r4),r0,5791938u);
if(((sf^of)|zf))goto L5861e6;
L5860cf:steps+=1;

L5860d0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58610e;
L5860db:steps+=13;
r0=LD(u32,4,(16u+r4),5791963u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(46u+r4),5791969u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),5791980u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),5791994u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5792007u);
goto L5861b0;
L58610e:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5861b0;
L58611a:steps+=39;
r2=LD(u32,4,(100u+r4),5792026u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5792041u);
r0=r6;
r6=LD(u32,4,(144u+r4),5792047u);
r6=LD(u32,4,(0u+r6),5792054u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(36u+r4),r7,5792088u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),5792100u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),5792111u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(56u+r4),5792118u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(20u+r4),5792141u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5792158u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5792170u);
r1=LD(u32,4,(44u+r4),5792172u);
L5861b0:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),5792176u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(128u+r4),5792180u);
r0=LD(u32,4,(124u+r4),5792187u);
{u32 x=r1,y=(LD(u32,4,(160u+r4),5792191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(144u+r4),5792198u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5792198u);}
{u32 x=LD(u32,4,(100u+r4),5792206u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5792206u);}
{u32 x=LD(u32,4,(16u+r4),5792210u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5792210u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5792216u);
ST(u32,4,(44u+r4),r1,5792220u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5791952u;goto out_flags;}goto L5860d0;}
L5861e6:steps+=18;
r0=LD(u32,4,(180u+r4),5792230u);
{u32 x=LD(u32,4,(32u+r4),5792237u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5792237u);}
r1=LD(u32,4,(12u+r4),5792241u);
r2=LD(u32,4,(96u+r4),5792245u);
{u32 x=LD(u32,4,(24u+r4),5792249u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5792249u);}
{u32 x=LD(u32,4,(136u+r4),5792253u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5792253u);}
r1=LD(u32,4,(172u+r4),5792260u);
r2=LD(u32,4,(188u+r4),5792267u);
{u32 x=LD(u32,4,(84u+r4),5792274u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5792274u);}
{u32 x=LD(u32,4,(64u+r4),5792278u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5792278u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(176u+r4),5792284u);
{u32 x=LD(u32,4,(68u+r4),5792291u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5792291u);}
r0=LD(u32,4,(192u+r4),5792295u);
{u32 x=LD(u32,4,(60u+r4),5792302u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5792302u);}
{u32 x=LD(u32,4,(28u+r4),5792306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,5792311u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5791719u;goto out_flags;}goto L585fe7;}
L586241:steps+=1;
goto L586514;
L586246:steps+=1;
if(((sf^of)|zf))goto L586514;
L58624c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5792332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586514;
L586257:steps+=21;
r0=LD(u32,4,(120u+r4),5792343u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5792348u);
r0=LD(u32,4,(128u+r4),5792352u);
ST(u32,4,(116u+r4),r2,5792359u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5792364u);
r0=LD(u32,4,(124u+r4),5792368u);
ST(u32,4,(108u+r4),r2,5792372u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5792377u);
r0=LD(u32,4,(160u+r4),5792381u);
ST(u32,4,(76u+r4),r2,5792388u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5792393u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5792409u);
ST(u32,4,(32u+r4),r2,5792413u);
ST(u32,4,(44u+r4),r1,5792417u);
goto L5862b0;
L5862b0:steps+=16;
r0=LD(u32,4,(44u+r4),5792432u);
r1=LD(u32,4,(112u+r4),5792436u);
{u32 x=LD(u32,4,(28u+r4),5792440u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5792440u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5792450u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792459u);r4=p;}
r3=r0;
r0=LD(u32,4,(120u+r4),5792462u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5792466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792468u);r4=p;}
ST(u32,4,(172u+r4),r7,5792469u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5792481u,5792476u);r4=p;pc=t;goto out;}
L5862e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5792488u,5792483u);r4=p;pc=t;goto out;}
L5862e8:steps+=10;
r2=LD(u32,4,(108u+r4),5792488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5792492u);r4=p;}
r6=r0;
r0=LD(u32,4,(108u+r4),5792495u);
{u32 x=r6,y=(LD(u32,4,(72u+r4),5792499u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5792503u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5792504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792505u);r4=p;}
ST(u32,4,(52u+r4),r6,5792506u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5792515u,5792510u);r4=p;pc=t;goto out;}
L586303:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5792522u,5792517u);r4=p;pc=t;goto out;}
L58630a:steps+=11;
r1=LD(u32,4,(156u+r4),5792522u);
r2=LD(u32,4,(76u+r4),5792529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792533u);r4=p;}
r7=r0;
r0=LD(u32,4,(76u+r4),5792536u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),5792540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5792544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5792545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792546u);r4=p;}
ST(u32,4,(116u+r4),r7,5792547u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5792556u,5792551u);r4=p;pc=t;goto out;}
L58632c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5792563u,5792558u);r4=p;pc=t;goto out;}
L586333:steps+=10;
r1=LD(u32,4,(156u+r4),5792563u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5792570u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),5792574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5792578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5792579u);r4=p;}
ST(u32,4,(24u+r4),r0,5792580u);
r0=LD(u32,4,(56u+r4),5792584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5792588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5792589u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5792595u,5792590u);r4=p;pc=t;goto out;}
L586353:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5792602u,5792597u);r4=p;pc=t;goto out;}
L58635a:steps+=15;
r3=LD(u32,4,(32u+r4),5792602u);
r1=r2;
r1=LD(u32,4,(136u+r4),5792608u);
r2=r0;
r0=LD(u32,4,(20u+r4),5792617u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),5792621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5792631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r0<<2));
ST(u32,4,(24u+r4),r2,5792646u);
ST(u32,4,(144u+r4),r0,5792650u);
if(((sf^of)|zf))goto L5864b0;
L586397:steps+=1;
goto L5863a0;
L5863a0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5863dc;
L5863ab:steps+=13;
r0=LD(u32,4,(16u+r4),5792683u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(26u+r4),5792689u)))<<8)&65280u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(144u+r4),5792712u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5792725u);
goto L58647a;
L5863dc:steps+=2;
{u32 x=r6,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58647a;
L5863e8:steps+=38;
r1=LD(u32,4,(16u+r4),5792744u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r6=LD(u32,4,(144u+r4),5792761u);
r6=LD(u32,4,(0u+r6),5792768u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(20u+r4),r7,5792802u);
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),5792814u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5792825u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(100u+r4),5792832u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),5792849u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5792867u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),5792876u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5792888u);
L58647a:steps+=11;
{u32 x=r6,y=(LD(u32,4,(120u+r4),5792890u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(128u+r4),5792894u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(124u+r4),5792901u);
{u32 x=r2,y=(LD(u32,4,(160u+r4),5792905u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(144u+r4),5792912u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,5792912u);}
{u32 x=LD(u32,4,(16u+r4),5792920u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5792920u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,5792926u);
ST(u32,4,(100u+r4),r7,5792930u);
ST(u32,4,(24u+r4),r2,5792934u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5792672u;goto out_flags;}goto L5863a0;}
L5864b0:steps+=20;
r0=LD(u32,4,(180u+r4),5792944u);
{u32 x=LD(u32,4,(56u+r4),5792951u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5792951u);}
{u32 x=LD(u32,4,(32u+r4),5792955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5792955u);}
r0=LD(u32,4,(184u+r4),5792959u);
r1=LD(u32,4,(12u+r4),5792966u);
r2=LD(u32,4,(176u+r4),5792970u);
{u32 x=LD(u32,4,(44u+r4),5792977u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5792977u);}
{u32 x=LD(u32,4,(68u+r4),5792981u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5792981u);}
r1=LD(u32,4,(188u+r4),5792985u);
r2=LD(u32,4,(192u+r4),5792992u);
{u32 x=LD(u32,4,(64u+r4),5792999u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5792999u);}
{u32 x=LD(u32,4,(60u+r4),5793003u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5793003u);}
r7=LD(u32,4,(56u+r4),5793007u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(136u+r4),5793015u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5793015u);}
r0=LD(u32,4,(172u+r4),5793022u);
{u32 x=LD(u32,4,(84u+r4),5793029u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5793029u);}
{u32 x=LD(u32,4,(28u+r4),5793033u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5792432u;goto out_flags;}goto L5862b0;}
L586514:steps+=4;
r0=LD(u32,4,(196u+r4),5793044u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5793051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5793055u);
if(zf)goto L586b1a;
L586529:steps+=13;
r0=LD(u32,4,(40u+r4),5793065u);
r1=LD(u32,4,(4u+r0),5793069u);
r6=LD(u32,4,(0u+r0),5793072u);
r3=LD(u32,4,(132u+r4),5793074u);
r0=LD(u32,4,(4u+r3),5793081u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793088u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5793089u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5793094u);r4=p;}
ST(u32,4,(28u+r4),r1,5793096u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5793105u,5793100u);r4=p;pc=t;goto out;}
L586551:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(196u+r4),r0,5793109u);
r0=LD(u32,4,(0u+r3),5793116u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793121u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793122u);r4=p;}
r0=LD(u32,4,(204u+r4),5793123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793131u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5793137u,5793132u);r4=p;pc=t;goto out;}
L586571:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793144u,5793139u);r4=p;pc=t;goto out;}
L586578:steps+=8;
r1=r0;
r0=LD(u32,4,(92u+r4),5793146u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5793153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,5793157u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5793161u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5793161u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793170u,5793165u);r4=p;pc=t;goto out;}
L586592:steps+=5;
r1=r0;
r0=LD(u32,4,(88u+r4),5793172u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L586858;
L5865a2:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5793186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586b1a;
L5865ad:steps+=24;
r0=LD(u32,4,(120u+r4),5793197u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5793202u);
r0=LD(u32,4,(128u+r4),5793206u);
ST(u32,4,(116u+r4),r2,5793213u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5793218u);
r0=LD(u32,4,(124u+r4),5793222u);
ST(u32,4,(108u+r4),r2,5793226u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5793231u);
r0=LD(u32,4,(160u+r4),5793235u);
ST(u32,4,(76u+r4),r2,5793242u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,5793253u);
r2=LD(u32,4,(184u+r4),5793257u);
ST(u32,4,(48u+r4),r0,5793264u);
ST(u32,4,(24u+r4),r1,5793268u);
r0=(0u+(r2<<2));
r1=(65535u+r7);
ST(u32,4,(96u+r4),r0,5793285u);
ST(u32,4,(92u+r4),r1,5793289u);
goto L586614;
L586610:steps+=1;
r7=LD(u32,4,(56u+r4),5793296u);
L586614:steps+=16;
r0=LD(u32,4,(92u+r4),5793300u);
{u32 x=LD(u32,4,(28u+r4),5793304u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5793304u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5793314u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(116u+r4),5793323u);
r6=r0;
r0=LD(u32,4,(112u+r4),5793329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5793335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793336u);r4=p;}
ST(u32,4,(172u+r4),r3,5793337u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5793349u,5793344u);r4=p;pc=t;goto out;}
L586645:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793356u,5793351u);r4=p;pc=t;goto out;}
L58664c:steps+=10;
r1=LD(u32,4,(108u+r4),5793356u);
r2=LD(u32,4,(104u+r4),5793360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793365u);r4=p;}
r7=r0;
{u32 x=r7,y=(LD(u32,4,(76u+r4),5793368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5793372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793373u);r4=p;}
ST(u32,4,(52u+r4),r7,5793374u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5793383u,5793378u);r4=p;pc=t;goto out;}
L586667:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793390u,5793385u);r4=p;pc=t;goto out;}
L58666e:steps+=11;
r1=LD(u32,4,(72u+r4),5793390u);
r2=LD(u32,4,(156u+r4),5793394u);
r3=r0;
r0=LD(u32,4,(76u+r4),5793403u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),5793407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793414u);r4=p;}
ST(u32,4,(48u+r4),r3,5793415u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5793424u,5793419u);r4=p;pc=t;goto out;}
L586690:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793431u,5793426u);r4=p;pc=t;goto out;}
L586697:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5793431u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5793435u);
r2=LD(u32,4,(48u+r4),5793439u);
ST(u32,4,(16u+r4),r0,5793443u);
r0=LD(u32,4,(156u+r4),5793447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5793454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5793455u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5793456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5793457u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5793463u,5793458u);r4=p;pc=t;goto out;}
L5866b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5793470u,5793465u);r4=p;pc=t;goto out;}
L5866be:steps+=14;
r2=LD(u32,4,(136u+r4),5793470u);
r1=r0;
r0=LD(u32,4,(12u+r4),5793479u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),5793483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r2+(r0<<2));
r0=LD(u32,4,(24u+r4),5793493u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5793502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,5793506u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5793515u);
if(((sf^of)|zf))goto L5867f8;
L5866f5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L58672c;
L586700:steps+=12;
r2=LD(u32,4,(16u+r4),5793536u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(90u+r4),5793542u)))<<8)&65280u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5793573u);
goto L5867bf;
L58672c:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5867bf;
L586738:steps+=36;
r6=LD(u32,4,(0u+r6),5793592u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5793610u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,5793644u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5793656u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5793667u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5793674u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),5793689u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,5793721u);
r7=LD(u32,4,(36u+r4),5793723u);
L5867bf:steps+=13;
r1=LD(u32,4,(124u+r4),5793727u);
{u32 x=LD(u32,4,(16u+r4),5793731u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5793731u);}
r1=LD(u32,4,(88u+r4),5793735u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),5793739u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),5793743u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(160u+r4),5793750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5793762u);
ST(u32,4,(36u+r4),r7,5793766u);
ST(u32,4,(32u+r4),r3,5793770u);
ST(u32,4,(88u+r4),r1,5793774u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5793525u;goto out_flags;}goto L5866f5;}
L5867f8:steps+=17;
r0=LD(u32,4,(180u+r4),5793784u);
{u32 x=LD(u32,4,(56u+r4),5793791u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5793791u);}
{u32 x=LD(u32,4,(92u+r4),5793795u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5793795u);}
r2=LD(u32,4,(44u+r4),5793799u);
r0=LD(u32,4,(96u+r4),5793803u);
r1=LD(u32,4,(176u+r4),5793807u);
{u32 x=LD(u32,4,(24u+r4),5793814u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5793814u);}
{u32 x=LD(u32,4,(136u+r4),5793818u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5793818u);}
{u32 x=LD(u32,4,(68u+r4),5793825u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5793825u);}
r2=LD(u32,4,(172u+r4),5793829u);
r0=LD(u32,4,(188u+r4),5793836u);
r1=LD(u32,4,(192u+r4),5793843u);
{u32 x=LD(u32,4,(84u+r4),5793850u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5793850u);}
{u32 x=LD(u32,4,(64u+r4),5793854u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5793854u);}
{u32 x=LD(u32,4,(60u+r4),5793858u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5793858u);}
{u32 x=LD(u32,4,(28u+r4),5793862u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5793296u;goto out_flags;}goto L586610;}
L586851:steps+=6;
{u32 x=LD(u32,4,r4,5793873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5793874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5793875u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5793878u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5793879u);r4+=4;goto out;}
L586858:steps+=1;
if(((sf^of)|zf))goto L586b1a;
L58685e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5793886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586b1a;
L586869:steps+=24;
r0=LD(u32,4,(120u+r4),5793897u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,5793902u);
r0=LD(u32,4,(128u+r4),5793906u);
ST(u32,4,(116u+r4),r2,5793913u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5793918u);
r0=LD(u32,4,(124u+r4),5793922u);
ST(u32,4,(108u+r4),r2,5793926u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,5793931u);
r0=LD(u32,4,(160u+r4),5793935u);
ST(u32,4,(76u+r4),r2,5793942u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5793947u);
r2=LD(u32,4,(184u+r4),5793951u);
ST(u32,4,(48u+r4),r0,5793958u);
r0=(0u+(r2<<2));
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,5793981u);
ST(u32,4,(92u+r4),r2,5793985u);
ST(u32,4,(24u+r4),r1,5793989u);
goto L5868d4;
L5868d0:steps+=1;
r7=LD(u32,4,(56u+r4),5794000u);
L5868d4:steps+=16;
r0=LD(u32,4,(24u+r4),5794004u);
r1=LD(u32,4,(112u+r4),5794008u);
{u32 x=LD(u32,4,(28u+r4),5794012u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5794012u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5794022u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(116u+r4),5794031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794035u);r4=p;}
r3=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794040u);r4=p;}
ST(u32,4,(172u+r4),r3,5794041u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794053u,5794048u);r4=p;pc=t;goto out;}
L586905:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794060u,5794055u);r4=p;pc=t;goto out;}
L58690c:steps+=10;
r2=LD(u32,4,(108u+r4),5794060u);
r7=r0;
r0=LD(u32,4,(104u+r4),5794066u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5794070u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794076u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794077u);r4=p;}
ST(u32,4,(52u+r4),r7,5794078u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794087u,5794082u);r4=p;pc=t;goto out;}
L586927:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794094u,5794089u);r4=p;pc=t;goto out;}
L58692e:steps+=11;
r1=LD(u32,4,(76u+r4),5794094u);
r2=LD(u32,4,(72u+r4),5794098u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794102u);r4=p;}
r3=r0;
r0=LD(u32,4,(160u+r4),5794105u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),5794112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794118u);r4=p;}
ST(u32,4,(48u+r4),r3,5794119u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794128u,5794123u);r4=p;pc=t;goto out;}
L586950:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794135u,5794130u);r4=p;pc=t;goto out;}
L586957:steps+=10;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5794135u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5794139u);
r2=LD(u32,4,(48u+r4),5794143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794147u);r4=p;}
ST(u32,4,(20u+r4),r0,5794148u);
r0=LD(u32,4,(160u+r4),5794152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794161u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794167u,5794162u);r4=p;pc=t;goto out;}
L586977:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794174u,5794169u);r4=p;pc=t;goto out;}
L58697e:steps+=15;
r1=r2;
r1=LD(u32,4,(136u+r4),5794176u);
r2=r0;
r0=LD(u32,4,(12u+r4),5794185u);
{u32 x=r2,y=(LD(u32,4,(60u+r4),5794189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r1+(r0<<2));
r0=LD(u32,4,(92u+r4),5794199u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5794208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r2,5794212u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5794221u);
if(((sf^of)|zf))goto L586ac1;
L5869b7:steps+=1;
goto L5869c0;
L5869c0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(15728640u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5869f7;
L5869cb:steps+=12;
r1=LD(u32,4,(16u+r4),5794251u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(90u+r4),5794257u)))<<8)&65280u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,5794288u);
goto L586a88;
L5869f7:steps+=2;
{u32 x=r7,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L586a88;
L586a03:steps+=35;
r6=LD(u32,4,(0u+r6),5794307u);
r1=LD(u32,4,(16u+r4),5794309u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r6;
{u32 x=r7,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(12u+r4),r3,5794357u);
r3=r6;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),5794369u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),5794380u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5794387u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),5794402u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),r7,5794434u);
r7=LD(u32,4,(36u+r4),5794436u);
L586a88:steps+=13;
r2=LD(u32,4,(124u+r4),5794440u);
{u32 x=LD(u32,4,(16u+r4),5794444u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5794444u);}
r2=LD(u32,4,(88u+r4),5794448u);
{u32 x=r7,y=(LD(u32,4,(120u+r4),5794452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(128u+r4),5794456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(160u+r4),5794463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5794475u);
ST(u32,4,(36u+r4),r7,5794479u);
ST(u32,4,(32u+r4),r3,5794483u);
ST(u32,4,(88u+r4),r2,5794487u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5794240u;goto out_flags;}goto L5869c0;}
L586ac1:steps+=17;
r0=LD(u32,4,(180u+r4),5794497u);
{u32 x=LD(u32,4,(56u+r4),5794504u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5794504u);}
{u32 x=LD(u32,4,(92u+r4),5794508u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,5794508u);}
r0=LD(u32,4,(44u+r4),5794512u);
r1=LD(u32,4,(96u+r4),5794516u);
r2=LD(u32,4,(176u+r4),5794520u);
{u32 x=LD(u32,4,(24u+r4),5794527u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5794527u);}
{u32 x=LD(u32,4,(136u+r4),5794531u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5794531u);}
{u32 x=LD(u32,4,(68u+r4),5794538u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5794538u);}
r0=LD(u32,4,(172u+r4),5794542u);
r1=LD(u32,4,(188u+r4),5794549u);
r2=LD(u32,4,(192u+r4),5794556u);
{u32 x=LD(u32,4,(84u+r4),5794563u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5794563u);}
{u32 x=LD(u32,4,(64u+r4),5794567u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5794567u);}
{u32 x=LD(u32,4,(60u+r4),5794571u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5794571u);}
{u32 x=LD(u32,4,(28u+r4),5794575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5794000u;goto out_flags;}goto L5868d0;}
L586b1a:steps+=6;
{u32 x=LD(u32,4,r4,5794586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5794587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5794588u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5794591u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5794592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f586b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5794608u:goto L586b30;
case 5794683u:goto L586b7b;
case 5794691u:goto L586b83;
case 5794699u:goto L586b8b;
case 5794713u:goto L586b99;
case 5794721u:goto L586ba1;
case 5794729u:goto L586ba9;
case 5794769u:goto L586bd1;
case 5794809u:goto L586bf9;
case 5794837u:goto L586c15;
case 5794844u:goto L586c1c;
case 5794871u:goto L586c37;
case 5794878u:goto L586c3e;
case 5794905u:goto L586c59;
case 5794912u:goto L586c60;
case 5794968u:goto L586c98;
case 5794975u:goto L586c9f;
case 5795001u:goto L586cb9;
case 5795044u:goto L586ce4;
case 5795051u:goto L586ceb;
case 5795109u:goto L586d25;
case 5795116u:goto L586d2c;
case 5795165u:goto L586d5d;
case 5795172u:goto L586d64;
case 5795201u:goto L586d81;
case 5795240u:goto L586da8;
case 5795247u:goto L586daf;
case 5795293u:goto L586ddd;
case 5795300u:goto L586de4;
case 5795338u:goto L586e0a;
case 5795345u:goto L586e11;
case 5795389u:goto L586e3d;
case 5795396u:goto L586e44;
case 5795440u:goto L586e70;
case 5795475u:goto L586e93;
case 5795484u:goto L586e9c;
case 5795491u:goto L586ea3;
case 5795519u:goto L586ebf;
case 5795526u:goto L586ec6;
case 5795550u:goto L586ede;
case 5795561u:goto L586ee9;
case 5795616u:goto L586f20;
case 5795670u:goto L586f56;
case 5795677u:goto L586f5d;
case 5795714u:goto L586f82;
case 5795721u:goto L586f89;
case 5795767u:goto L586fb7;
case 5795792u:goto L586fd0;
case 5795813u:goto L586fe5;
case 5795822u:goto L586fee;
case 5795850u:goto L58700a;
case 5795863u:goto L587017;
case 5795871u:goto L58701f;
case 5795878u:goto L587026;
case 5795892u:goto L587034;
case 5795900u:goto L58703c;
case 5795914u:goto L58704a;
case 5795931u:goto L58705b;
case 5795939u:goto L587063;
case 5795951u:goto L58706f;
case 5795965u:goto L58707d;
case 5795967u:goto L58707f;
case 5796199u:goto L587167;
case 5796357u:goto L587205;
case 5796364u:goto L58720c;
case 5796437u:goto L587255;
case 5796442u:goto L58725a;
case 5796448u:goto L587260;
case 5796459u:goto L58726b;
case 5796512u:goto L5872a0;
case 5796566u:goto L5872d6;
case 5796573u:goto L5872dd;
case 5796610u:goto L587302;
case 5796617u:goto L587309;
case 5796663u:goto L587337;
case 5796688u:goto L587350;
case 5796709u:goto L587365;
case 5796718u:goto L58736e;
case 5796746u:goto L58738a;
case 5796759u:goto L587397;
case 5796767u:goto L58739f;
case 5796774u:goto L5873a6;
case 5796788u:goto L5873b4;
case 5796796u:goto L5873bc;
case 5796813u:goto L5873cd;
case 5796830u:goto L5873de;
case 5796838u:goto L5873e6;
case 5796850u:goto L5873f2;
case 5796867u:goto L587403;
case 5796869u:goto L587405;
case 5797101u:goto L5874ed;
case 5797259u:goto L58758b;
case 5797266u:goto L587592;
case 5797339u:goto L5875db;
case 5797357u:goto L5875ed;
case 5797397u:goto L587615;
case 5797423u:goto L58762f;
case 5797430u:goto L587636;
case 5797459u:goto L587653;
case 5797475u:goto L587663;
case 5797486u:goto L58766e;
case 5797553u:goto L5876b1;
case 5797610u:goto L5876ea;
case 5797617u:goto L5876f1;
case 5797654u:goto L587716;
case 5797661u:goto L58771d;
case 5797704u:goto L587748;
case 5797728u:goto L587760;
case 5797749u:goto L587775;
case 5797758u:goto L58777e;
case 5797786u:goto L58779a;
case 5797799u:goto L5877a7;
case 5797807u:goto L5877af;
case 5797814u:goto L5877b6;
case 5797828u:goto L5877c4;
case 5797836u:goto L5877cc;
case 5797850u:goto L5877da;
case 5797867u:goto L5877eb;
case 5797875u:goto L5877f3;
case 5797887u:goto L5877ff;
case 5797901u:goto L58780d;
case 5797903u:goto L58780f;
case 5798132u:goto L5878f4;
case 5798287u:goto L58798f;
case 5798294u:goto L587996;
case 5798363u:goto L5879db;
case 5798370u:goto L5879e2;
case 5798376u:goto L5879e8;
case 5798387u:goto L5879f3;
case 5798454u:goto L587a36;
case 5798508u:goto L587a6c;
case 5798515u:goto L587a73;
case 5798552u:goto L587a98;
case 5798559u:goto L587a9f;
case 5798602u:goto L587aca;
case 5798624u:goto L587ae0;
case 5798645u:goto L587af5;
case 5798654u:goto L587afe;
case 5798679u:goto L587b17;
case 5798692u:goto L587b24;
case 5798700u:goto L587b2c;
case 5798707u:goto L587b33;
case 5798721u:goto L587b41;
case 5798729u:goto L587b49;
case 5798739u:goto L587b53;
case 5798752u:goto L587b60;
case 5798760u:goto L587b68;
case 5798774u:goto L587b76;
case 5798788u:goto L587b84;
case 5798796u:goto L587b8c;
case 5799019u:goto L587c6b;
case 5799163u:goto L587cfb;
case 5799170u:goto L587d02;
case 5799239u:goto L587d47;
default:goto out_flags;}
L586b30:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5794608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5794620u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(64u+r4),r0,5794626u);
r0=LD(u32,4,(20u+r5),5794630u);
r1=LD(u32,4,(16u+r0),5794633u);
r2=LD(u32,4,(20u+r0),5794636u);
r0=LD(u32,4,(0u+r0),5794639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794641u);r4=p;}
ST(u32,4,(28u+r4),r0,5794642u);
r0=LD(u32,4,(8u+r5),5794646u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794649u);r4=p;}
r6=LD(u32,4,(4u+r0),5794650u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),5794653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,5794656u);
r1=(32u+r0);
ST(u32,4,(60u+r4),r2,5794663u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5794670u);r4=p;}
r7=r0;
ST(u32,4,(116u+r4),r1,5794673u);
ST(u32,4,(32u+r4),r2,5794677u);
if(((sf^of)|zf))goto L586b83;
L586b7b:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(116u+r4),r0,5794687u);
L586b83:steps+=3;
r0=LD(u32,4,(4u+r1),5794691u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5794694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586b99;
L586b8b:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(116u+r4),r1,5794703u);
r2=r0;
ST(u32,4,(32u+r4),r0,5794709u);
L586b99:steps+=3;
r0=LD(u32,4,(4u+r7),5794713u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5794716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L586ba9;
L586ba1:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(116u+r4),r0,5794725u);
L586ba9:steps+=10;
r0=LD(u32,4,(4u+r7),5794729u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),5794738u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r1,5794755u);
ST(u32,4,(104u+r4),r2,5794759u);
if(zf)goto L587d47;
L586bd1:steps+=13;
r1=LD(u32,4,(116u+r4),5794769u);
r1=LD(u32,4,(4u+r1),5794773u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,5794785u);
r1=LD(u32,4,(4u+r7),5794789u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794796u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5794797u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5794802u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5794809u,5794804u);r4=p;pc=t;goto out;}
L586bf9:steps+=13;
r1=LD(u32,4,(0u+r7),5794809u);
r3=r2;
r2=LD(u32,4,(32u+r4),5794813u);
r6=r0;
r0=LD(u32,4,(0u+r2),5794819u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794821u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794825u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794826u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794827u);r4=p;}
ST(u32,4,(32u+r4),r1,5794828u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794837u,5794832u);r4=p;pc=t;goto out;}
L586c15:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794844u,5794839u);r4=p;pc=t;goto out;}
L586c1c:steps+=10;
ST(u32,4,(180u+r4),r0,5794844u);
r0=LD(u32,4,(32u+r4),5794851u);
r0=LD(u32,4,(24u+r0),5794855u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),5794858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794861u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794865u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794871u,5794866u);r4=p;pc=t;goto out;}
L586c37:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794878u,5794873u);r4=p;pc=t;goto out;}
L586c3e:steps+=10;
r1=LD(u32,4,(32u+r4),5794878u);
ST(u32,4,(176u+r4),r0,5794882u);
r0=LD(u32,4,(28u+r1),5794889u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),5794892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794895u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794897u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5794899u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794905u,5794900u);r4=p;pc=t;goto out;}
L586c59:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794912u,5794907u);r4=p;pc=t;goto out;}
L586c60:steps+=18;
r2=LD(u32,4,(116u+r4),5794912u);
ST(u32,4,(172u+r4),r0,5794916u);
r0=LD(u32,4,(4u+r2),5794923u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5794926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),5794932u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5794941u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5794943u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5794946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5794947u);r4=p;}
ST(u32,4,(96u+r4),r1,5794948u);
ST(u32,4,(100u+r4),r3,5794952u);
ST(u32,4,(180u+r4),r2,5794956u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5794968u,5794963u);r4=p;pc=t;goto out;}
L586c98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5794975u,5794970u);r4=p;pc=t;goto out;}
L586c9f:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5794975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),5794979u);
r1=LD(u32,4,(0u+r1),5794983u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5794987u);
ST(u32,4,(20u+r4),r1,5794991u);
if(zf)goto L587d47;
L586cb9:steps+=13;
r0=LD(u32,4,(108u+r4),5795001u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5795008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795012u);r4=p;}
r3=r0;
ST(u32,4,(144u+r4),r2,5795015u);
r2=LD(u32,4,(168u+r4),5795022u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795029u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795030u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5795031u);r4=p;}
ST(u32,4,(152u+r4),r3,5795032u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795044u,5795039u);r4=p;pc=t;goto out;}
L586ce4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795051u,5795046u);r4=p;pc=t;goto out;}
L586ceb:steps+=15;
r1=LD(u32,4,(24u+r7),5795051u);
r6=r0;
r0=LD(u32,4,(176u+r4),5795056u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5795063u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,5795067u);
r1=LD(u32,4,(140u+r4),5795071u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795082u);r4=p;}
ST(u32,4,(148u+r4),r6,5795083u);
ST(u32,4,(200u+r4),r0,5795090u);
ST(u32,4,(204u+r4),r2,5795097u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795109u,5795104u);r4=p;pc=t;goto out;}
L586d25:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795116u,5795111u);r4=p;pc=t;goto out;}
L586d2c:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5795116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r4),5795120u);
r7=LD(u32,4,(28u+r7),5795127u);
ST(u32,4,(60u+r4),r0,5795130u);
r0=LD(u32,4,(172u+r4),5795134u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795143u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795145u);r4=p;}
ST(u32,4,(208u+r4),r0,5795146u);
ST(u32,4,(212u+r4),r2,5795153u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795165u,5795160u);r4=p;pc=t;goto out;}
L586d5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795172u,5795167u);r4=p;pc=t;goto out;}
L586d64:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5795174u);
r0=LD(u32,4,(20u+r4),5795178u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),5795182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795188u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5795189u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5795194u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5795201u,5795196u);r4=p;pc=t;goto out;}
L586d81:steps+=11;
r1=LD(u32,4,(188u+r4),5795201u);
ST(u32,4,(124u+r4),r2,5795208u);
r2=LD(u32,4,(84u+r4),5795212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795216u);r4=p;}
r2=LD(u32,4,(188u+r4),5795217u);
ST(u32,4,(124u+r4),r0,5795224u);
r0=LD(u32,4,(84u+r4),5795228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795233u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795234u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795240u,5795235u);r4=p;pc=t;goto out;}
L586da8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795247u,5795242u);r4=p;pc=t;goto out;}
L586daf:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),5795249u);
r1=r0;
r0=LD(u32,4,(24u+r2),5795255u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),5795265u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5795274u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5795280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795285u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795287u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795293u,5795288u);r4=p;pc=t;goto out;}
L586ddd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795300u,5795295u);r4=p;pc=t;goto out;}
L586de4:steps+=10;
r1=LD(u32,4,(84u+r4),5795300u);
r2=LD(u32,4,(80u+r4),5795304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795308u);r4=p;}
r1=LD(u32,4,(196u+r4),5795309u);
ST(u32,4,(160u+r4),r0,5795316u);
r0=LD(u32,4,(200u+r4),5795323u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795332u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795338u,5795333u);r4=p;pc=t;goto out;}
L586e0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795345u,5795340u);r4=p;pc=t;goto out;}
L586e11:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),5795347u);
r1=r0;
r0=LD(u32,4,(28u+r2),5795353u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),5795370u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),5795376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795380u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795382u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795383u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795389u,5795384u);r4=p;pc=t;goto out;}
L586e3d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795396u,5795391u);r4=p;pc=t;goto out;}
L586e44:steps+=11;
r1=LD(u32,4,(108u+r4),5795396u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),5795402u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(152u+r4),r0,5795407u);
r0=LD(u32,4,(12u+r5),5795414u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),5795420u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,5795426u);
ST(u32,4,(28u+r4),r0,5795430u);
if(zf)goto L5875db;
L586e70:steps+=12;
r0=LD(u32,4,(20u+r4),5795440u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5795444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),5795448u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(84u+r4),5795455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795460u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5795461u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5795466u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5795475u,5795470u);r4=p;pc=t;goto out;}
L586e93:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5795477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5795478u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795484u,5795479u);r4=p;pc=t;goto out;}
L586e9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795491u,5795486u);r4=p;pc=t;goto out;}
L586ea3:steps+=9;
r1=LD(u32,4,(140u+r4),5795491u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795498u);r4=p;}
r1=LD(u32,4,(140u+r4),5795499u);
ST(u32,4,(44u+r4),r0,5795506u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795513u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795519u,5795514u);r4=p;pc=t;goto out;}
L586ebf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795526u,5795521u);r4=p;pc=t;goto out;}
L586ec6:steps+=7;
r2=LD(u32,4,(116u+r4),5795526u);
r1=r0;
r0=LD(u32,4,(0u+r2),5795532u);
r2=LD(u32,4,(100u+r4),5795534u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),5795538u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58725a;
L586ede:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5795550u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5875db;
L586ee9:steps+=13;
r0=LD(u32,4,(156u+r4),5795561u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5795569u);
r0=LD(u32,4,(152u+r4),5795573u);
ST(u32,4,(124u+r4),r2,5795580u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5795585u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(84u+r4),r2,5795601u);
ST(u32,4,(44u+r4),r1,5795605u);
ST(u32,4,(108u+r4),r0,5795609u);
r1=(0u+r1);
L586f20:steps+=15;
r7=LD(u32,4,(108u+r4),5795616u);
r1=LD(u32,4,(124u+r4),5795620u);
{u32 x=LD(u32,4,(28u+r4),5795624u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5795624u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795641u);r4=p;}
ST(u32,4,(148u+r4),r2,5795642u);
r2=LD(u32,4,(128u+r4),5795649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795657u);r4=p;}
ST(u32,4,(152u+r4),r0,5795658u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795670u,5795665u);r4=p;pc=t;goto out;}
L586f56:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795677u,5795672u);r4=p;pc=t;goto out;}
L586f5d:steps+=11;
r1=LD(u32,4,(136u+r4),5795677u);
r2=LD(u32,4,(84u+r4),5795684u);
r3=r0;
r0=LD(u32,4,(140u+r4),5795690u);
{u32 x=r3,y=(LD(u32,4,(60u+r4),5795697u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795701u);r4=p;}
r0=LD(u32,4,(84u+r4),5795702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5795706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5795707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5795708u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5795714u,5795709u);r4=p;pc=t;goto out;}
L586f82:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5795721u,5795716u);r4=p;pc=t;goto out;}
L586f89:steps+=12;
r2=LD(u32,4,(48u+r4),5795721u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5795725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),5795737u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,5795754u);
if(((sf^of)|zf))goto L58720c;
L586fb7:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(24u+r4),r1,5795779u);
ST(u32,4,(72u+r4),r6,5795783u);
goto L586fd0;
L586fd0:steps+=5;
r3=LD(u32,4,(64u+r4),5795792u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,5795801u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5795813u,5795808u);r4=p;pc=t;goto out;}
L586fe5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5795822u,5795817u);r4=p;pc=t;goto out;}
L586fee:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5795827u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5795832u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587017;
L58700a:steps+=4;
r0=LD(u32,4,(36u+r4),5795850u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5795854u);
ST(u32,4,(20u+r4),r0,5795857u);
goto L58701f;
L587017:steps+=1;
ST(u32,4,(20u+r4),0u,5795863u);
L58701f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587034;
L587026:steps+=4;
r0=LD(u32,4,(36u+r4),5795878u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5795882u);
ST(u32,4,(16u+r4),r0,5795886u);
goto L58703c;
L587034:steps+=1;
ST(u32,4,(16u+r4),0u,5795892u);
L58703c:steps+=5;
r0=LD(u32,4,(52u+r4),5795900u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,5795908u);
if(!cf)goto L58705b;
L58704a:steps+=5;
r3=LD(u32,4,(36u+r4),5795914u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5795918u);
r3=LD(u32,4,(64u+r4),5795921u);
ST(u32,4,(96u+r4),r0,5795925u);
goto L587063;
L58705b:steps+=1;
ST(u32,4,(96u+r4),0u,5795931u);
L587063:steps+=4;
r0=LD(u32,4,(52u+r4),5795939u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58707d;
L58706f:steps+=4;
r0=LD(u32,4,(36u+r4),5795951u);
r2=LD(u32,4,(112u+r4),5795955u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5795959u);
goto L58707f;
L58707d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58707f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),5795967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5795985u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r6,5795998u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5796021u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),5796029u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5796049u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(96u+r4),5796059u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5796083u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(96u+r4),5796098u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5796116u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(112u+r4),r0,5796132u);
r0=LD(u32,4,(20u+r4),5796136u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(96u+r4),5796155u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5796166u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),5796173u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),5796178u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5796185u);
ST(u32,4,(192u+r4),r7,5796189u);
r7=((r0>>0)&255u);
L587167:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),5796218u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(192u+r4),5796228u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),5796242u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5796249u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),5796259u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(72u+r4),5796274u);
r1=LD(u32,4,(24u+r4),5796278u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5796282u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5796289u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),5796298u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),5796313u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5796329u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,5796336u);
ST(u32,4,(72u+r4),r6,5796343u);
ST(u32,4,(24u+r4),r1,5796347u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5795792u;goto out_flags;}goto L586fd0;}
L587205:steps+=1;
r6=LD(u32,4,(132u+r4),5796357u);
L58720c:steps+=16;
r0=LD(u32,4,(180u+r4),5796364u);
{u32 x=LD(u32,4,(108u+r4),5796371u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5796371u);}
r1=LD(u32,4,(40u+r4),5796375u);
r2=LD(u32,4,(176u+r4),5796379u);
{u32 x=LD(u32,4,(44u+r4),5796386u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5796386u);}
{u32 x=LD(u32,4,(60u+r4),5796390u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5796390u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),5796396u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5796404u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5796404u);}
r0=LD(u32,4,(172u+r4),5796408u);
{u32 x=LD(u32,4,(56u+r4),5796415u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5796415u);}
{u32 x=LD(u32,4,(28u+r4),5796419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5796424u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5795616u;goto out_flags;}goto L586f20;}
L587255:steps+=1;
goto L5875db;
L58725a:steps+=1;
if(((sf^of)|zf))goto L5875db;
L587260:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5796448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5875db;
L58726b:steps+=13;
r0=LD(u32,4,(156u+r4),5796459u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5796467u);
r0=LD(u32,4,(152u+r4),5796471u);
ST(u32,4,(124u+r4),r2,5796478u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,5796483u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,5796499u);
ST(u32,4,(44u+r4),r2,5796503u);
ST(u32,4,(108u+r4),r1,5796507u);

L5872a0:steps+=15;
r7=LD(u32,4,(108u+r4),5796512u);
r1=LD(u32,4,(120u+r4),5796516u);
{u32 x=LD(u32,4,(28u+r4),5796520u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5796520u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796537u);r4=p;}
ST(u32,4,(168u+r4),r0,5796538u);
r0=LD(u32,4,(132u+r4),5796545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796553u);r4=p;}
ST(u32,4,(180u+r4),r2,5796554u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5796566u,5796561u);r4=p;pc=t;goto out;}
L5872d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5796573u,5796568u);r4=p;pc=t;goto out;}
L5872dd:steps+=11;
r2=LD(u32,4,(164u+r4),5796573u);
r1=LD(u32,4,(84u+r4),5796580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796584u);r4=p;}
r2=LD(u32,4,(84u+r4),5796585u);
r3=r0;
r0=LD(u32,4,(164u+r4),5796591u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5796598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5796602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5796603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5796604u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5796610u,5796605u);r4=p;pc=t;goto out;}
L587302:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5796617u,5796612u);r4=p;pc=t;goto out;}
L587309:steps+=12;
r2=LD(u32,4,(48u+r4),5796617u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5796621u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),5796633u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,5796650u);
if(((sf^of)|zf))goto L587592;
L587337:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(92u+r4),r1,5796675u);
ST(u32,4,(112u+r4),r6,5796679u);
goto L587350;
L587350:steps+=5;
r3=LD(u32,4,(64u+r4),5796688u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,5796697u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5796709u,5796704u);r4=p;pc=t;goto out;}
L587365:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5796718u,5796713u);r4=p;pc=t;goto out;}
L58736e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5796723u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,5796728u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587397;
L58738a:steps+=4;
r0=LD(u32,4,(36u+r4),5796746u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5796750u);
ST(u32,4,(20u+r4),r0,5796753u);
goto L58739f;
L587397:steps+=1;
ST(u32,4,(20u+r4),0u,5796759u);
L58739f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5873b4;
L5873a6:steps+=4;
r0=LD(u32,4,(36u+r4),5796774u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5796778u);
ST(u32,4,(96u+r4),r0,5796782u);
goto L5873bc;
L5873b4:steps+=1;
ST(u32,4,(96u+r4),0u,5796788u);
L5873bc:steps+=5;
r0=LD(u32,4,(52u+r4),5796796u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,5796804u);
if(!cf)goto L5873de;
L5873cd:steps+=5;
r3=LD(u32,4,(36u+r4),5796813u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5796817u);
r3=LD(u32,4,(64u+r4),5796820u);
ST(u32,4,(16u+r4),r0,5796824u);
goto L5873e6;
L5873de:steps+=1;
ST(u32,4,(16u+r4),0u,5796830u);
L5873e6:steps+=4;
r0=LD(u32,4,(52u+r4),5796838u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587403;
L5873f2:steps+=4;
r0=LD(u32,4,(36u+r4),5796850u);
r2=LD(u32,4,(184u+r4),5796854u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5796861u);
goto L587405;
L587403:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L587405:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),5796869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5796887u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,5796900u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5796923u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5796931u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(96u+r4),5796951u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(16u+r4),5796961u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,5796985u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(16u+r4),5797000u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),5797018u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(72u+r4),r0,5797034u);
r0=LD(u32,4,(20u+r4),5797038u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(16u+r4),5797057u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5797068u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(96u+r4),5797075u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(72u+r4),5797080u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5797087u);
ST(u32,4,(184u+r4),r7,5797091u);
r7=((r0>>0)&255u);
L5874ed:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5797120u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),5797130u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),5797144u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),5797151u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5797161u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(112u+r4),5797176u);
r1=LD(u32,4,(92u+r4),5797180u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5797184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5797191u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),5797200u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(136u+r4),5797215u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5797231u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,5797238u);
ST(u32,4,(112u+r4),r6,5797245u);
ST(u32,4,(92u+r4),r1,5797249u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5796688u;goto out_flags;}goto L587350;}
L58758b:steps+=1;
r6=LD(u32,4,(132u+r4),5797259u);
L587592:steps+=16;
r0=LD(u32,4,(180u+r4),5797266u);
{u32 x=LD(u32,4,(44u+r4),5797273u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5797273u);}
r1=LD(u32,4,(40u+r4),5797277u);
r2=LD(u32,4,(176u+r4),5797281u);
{u32 x=LD(u32,4,(108u+r4),5797288u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,5797288u);}
{u32 x=LD(u32,4,(60u+r4),5797292u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5797292u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),5797298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),5797306u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5797306u);}
r0=LD(u32,4,(172u+r4),5797310u);
{u32 x=LD(u32,4,(56u+r4),5797317u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5797317u);}
{u32 x=LD(u32,4,(28u+r4),5797321u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5797326u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5796512u;goto out_flags;}goto L5872a0;}
L5875db:steps+=4;
r0=LD(u32,4,(104u+r4),5797339u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5797343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5797347u);
if(zf)goto L587d47;
L5875ed:steps+=13;
r0=LD(u32,4,(116u+r4),5797357u);
r1=LD(u32,4,(4u+r0),5797361u);
r7=LD(u32,4,(0u+r0),5797364u);
r3=LD(u32,4,(32u+r4),5797366u);
r0=LD(u32,4,(4u+r3),5797370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797377u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5797378u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5797383u);r4=p;}
ST(u32,4,(152u+r4),r1,5797385u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5797397u,5797392u);r4=p;pc=t;goto out;}
L587615:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(104u+r4),r0,5797401u);
r0=LD(u32,4,(0u+r3),5797405u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797411u);r4=p;}
r0=LD(u32,4,(112u+r4),5797412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797417u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5797423u,5797418u);r4=p;pc=t;goto out;}
L58762f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5797430u,5797425u);r4=p;pc=t;goto out;}
L587636:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),5797432u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),5797439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5797446u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5797450u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5797450u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5797459u,5797454u);r4=p;pc=t;goto out;}
L587653:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),5797461u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5879e2;
L587663:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5797475u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587d47;
L58766e:steps+=15;
r0=LD(u32,4,(156u+r4),5797486u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5797494u);
r0=LD(u32,4,(152u+r4),5797498u);
ST(u32,4,(124u+r4),r2,5797505u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,5797516u);
r2=LD(u32,4,(76u+r4),5797520u);
ST(u32,4,(80u+r4),r0,5797524u);
ST(u32,4,(68u+r4),r1,5797528u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(44u+r4),r0,5797545u);
ST(u32,4,(100u+r4),r1,5797549u);
L5876b1:steps+=15;
r7=LD(u32,4,(100u+r4),5797553u);
{u32 x=LD(u32,4,(28u+r4),5797557u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5797557u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797574u);r4=p;}
ST(u32,4,(172u+r4),r2,5797575u);
r2=LD(u32,4,(132u+r4),5797582u);
ST(u32,4,(168u+r4),r0,5797589u);
r0=LD(u32,4,(128u+r4),5797596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797604u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5797610u,5797605u);r4=p;pc=t;goto out;}
L5876ea:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5797617u,5797612u);r4=p;pc=t;goto out;}
L5876f1:steps+=11;
r1=LD(u32,4,(164u+r4),5797617u);
r2=LD(u32,4,(160u+r4),5797624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797631u);r4=p;}
r1=LD(u32,4,(84u+r4),5797632u);
r3=r0;
r0=LD(u32,4,(88u+r4),5797638u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5797642u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5797646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5797647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5797648u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5797654u,5797649u);r4=p;pc=t;goto out;}
L587716:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5797661u,5797656u);r4=p;pc=t;goto out;}
L58771d:steps+=12;
r1=LD(u32,4,(48u+r4),5797661u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5797665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(72u+r4),r2,5797677u);
r2=LD(u32,4,(68u+r4),5797681u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587996;
L587748:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(112u+r4),r1,5797716u);
ST(u32,4,(148u+r4),r6,5797720u);

L587760:steps+=5;
r3=LD(u32,4,(64u+r4),5797728u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,5797737u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5797749u,5797744u);r4=p;pc=t;goto out;}
L587775:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5797758u,5797753u);r4=p;pc=t;goto out;}
L58777e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5797763u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,5797768u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5877a7;
L58779a:steps+=4;
r0=LD(u32,4,(36u+r4),5797786u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5797790u);
ST(u32,4,(20u+r4),r0,5797793u);
goto L5877af;
L5877a7:steps+=1;
ST(u32,4,(20u+r4),0u,5797799u);
L5877af:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5877c4;
L5877b6:steps+=4;
r0=LD(u32,4,(36u+r4),5797814u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5797818u);
ST(u32,4,(16u+r4),r0,5797822u);
goto L5877cc;
L5877c4:steps+=1;
ST(u32,4,(16u+r4),0u,5797828u);
L5877cc:steps+=5;
r0=LD(u32,4,(52u+r4),5797836u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,5797844u);
if(!cf)goto L5877eb;
L5877da:steps+=5;
r3=LD(u32,4,(36u+r4),5797850u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5797854u);
r3=LD(u32,4,(64u+r4),5797857u);
ST(u32,4,(32u+r4),r0,5797861u);
goto L5877f3;
L5877eb:steps+=1;
ST(u32,4,(32u+r4),0u,5797867u);
L5877f3:steps+=4;
r0=LD(u32,4,(52u+r4),5797875u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L58780d;
L5877ff:steps+=4;
r0=LD(u32,4,(36u+r4),5797887u);
r2=LD(u32,4,(104u+r4),5797891u);
r2=LD(u32,4,(4u+r0+(r2<<2)),5797895u);
goto L58780f;
L58780d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L58780f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),5797903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5797921u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,5797934u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5797957u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),5797965u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5797985u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(32u+r4),5797995u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r1,5798019u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(32u+r4),5798034u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),5798052u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(24u+r4),r0,5798068u);
r0=LD(u32,4,(20u+r4),5798072u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(32u+r4),5798091u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5798102u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),5798109u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5798114u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5798121u);
ST(u32,4,(104u+r4),r7,5798125u);
r7=((r0>>0)&255u);
L5878f4:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5798151u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5798161u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),5798172u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),5798179u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5798189u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(148u+r4),5798204u);
r1=LD(u32,4,(112u+r4),5798211u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),5798215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),5798222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(72u+r4),5798231u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),5798243u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5798259u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5798266u);
ST(u32,4,(148u+r4),r6,5798270u);
ST(u32,4,(112u+r4),r1,5798277u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5797728u;goto out_flags;}goto L587760;}
L58798f:steps+=1;
r6=LD(u32,4,(132u+r4),5798287u);
L587996:steps+=14;
r0=LD(u32,4,(180u+r4),5798294u);
r1=LD(u32,4,(92u+r4),5798301u);
{u32 x=LD(u32,4,(100u+r4),5798305u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5798305u);}
{u32 x=LD(u32,4,(68u+r4),5798309u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5798309u);}
r2=LD(u32,4,(44u+r4),5798313u);
r1=LD(u32,4,(172u+r4),5798317u);
{u32 x=LD(u32,4,(48u+r4),5798324u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5798324u);}
{u32 x=LD(u32,4,(56u+r4),5798328u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5798328u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(176u+r4),5798334u);
{u32 x=LD(u32,4,(60u+r4),5798341u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5798341u);}
{u32 x=LD(u32,4,(28u+r4),5798345u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5798350u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5797553u;goto out_flags;}goto L5876b1;}
L5879db:steps+=6;
{u32 x=LD(u32,4,r4,5798363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5798364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5798365u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5798368u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5798369u);r4+=4;goto out;}
L5879e2:steps+=1;
if(((sf^of)|zf))goto L587d47;
L5879e8:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5798376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587d47;
L5879f3:steps+=15;
r0=LD(u32,4,(156u+r4),5798387u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,5798395u);
r0=LD(u32,4,(152u+r4),5798399u);
ST(u32,4,(124u+r4),r2,5798406u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,5798411u);
r2=LD(u32,4,(76u+r4),5798415u);
ST(u32,4,(80u+r4),r0,5798419u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,5798442u);
ST(u32,4,(100u+r4),r2,5798446u);
ST(u32,4,(68u+r4),r1,5798450u);
L587a36:steps+=15;
r7=LD(u32,4,(68u+r4),5798454u);
r1=LD(u32,4,(120u+r4),5798458u);
{u32 x=LD(u32,4,(28u+r4),5798462u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5798462u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5798478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798479u);r4=p;}
ST(u32,4,(168u+r4),r0,5798480u);
r0=LD(u32,4,(132u+r4),5798487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798495u);r4=p;}
ST(u32,4,(180u+r4),r2,5798496u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5798508u,5798503u);r4=p;pc=t;goto out;}
L587a6c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5798515u,5798510u);r4=p;pc=t;goto out;}
L587a73:steps+=11;
r2=LD(u32,4,(164u+r4),5798515u);
r1=LD(u32,4,(84u+r4),5798522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5798526u);r4=p;}
r2=LD(u32,4,(84u+r4),5798527u);
r3=r0;
r0=LD(u32,4,(164u+r4),5798533u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),5798540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5798544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5798545u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5798546u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5798552u,5798547u);r4=p;pc=t;goto out;}
L587a98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5798559u,5798554u);r4=p;pc=t;goto out;}
L587a9f:steps+=12;
r2=LD(u32,4,(48u+r4),5798559u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),5798563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(100u+r4),5798575u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5798592u);
if(((sf^of)|zf))goto L587d02;
L587aca:steps+=5;
r1=(4294934528u+r0);
r7=(4294934528u+r3);
ST(u32,4,(72u+r4),r1,5798614u);
ST(u32,4,(24u+r4),r7,5798618u);
r7=r7;
L587ae0:steps+=5;
r6=LD(u32,4,(64u+r4),5798624u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(136u+r4),r2,5798633u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5798645u,5798640u);r4=p;pc=t;goto out;}
L587af5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5798654u,5798649u);r4=p;pc=t;goto out;}
L587afe:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),5798659u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(104u+r4),r0,5798664u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587b24;
L587b17:steps+=4;
r0=LD(u32,4,(36u+r4),5798679u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5798683u);
ST(u32,4,(16u+r4),r0,5798686u);
goto L587b2c;
L587b24:steps+=1;
ST(u32,4,(16u+r4),0u,5798692u);
L587b2c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587b41;
L587b33:steps+=4;
r0=LD(u32,4,(36u+r4),5798707u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5798711u);
ST(u32,4,(32u+r4),r0,5798715u);
goto L587b49;
L587b41:steps+=1;
ST(u32,4,(32u+r4),0u,5798721u);
L587b49:steps+=4;
r0=LD(u32,4,(52u+r4),5798729u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587b60;
L587b53:steps+=4;
r6=LD(u32,4,(36u+r4),5798739u);
r6=LD(u32,4,(0u+r6+(r0<<2)),5798743u);
ST(u32,4,(76u+r4),r6,5798746u);
goto L587b68;
L587b60:steps+=1;
ST(u32,4,(76u+r4),0u,5798752u);
L587b68:steps+=4;
r6=LD(u32,4,(52u+r4),5798760u);
r2=(1u+r6+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(64u+r4),5798768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L587b84;
L587b76:steps+=4;
r2=LD(u32,4,(36u+r4),5798774u);
r0=LD(u32,4,(4u+r2+(r0<<2)),5798778u);
ST(u32,4,(20u+r4),r0,5798782u);
goto L587b8c;
L587b84:steps+=1;
ST(u32,4,(20u+r4),0u,5798788u);
L587b8c:steps+=64;
{u32 x=r1,y=(LD(u32,4,(104u+r4),5798796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),5798811u);
{u32 x=r7,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=65536u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=65536u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(32u+r4),5798857u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(76u+r4),5798878u);
r7=LD(u32,4,(20u+r4),5798882u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r7;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(76u+r4),5798906u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),5798936u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(16u+r4),5798954u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(20u+r4),5798972u);
ST(u32,4,(104u+r4),r1,5798976u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(76u+r4),5798989u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),5799004u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L587c6b:steps+=35;
r1=LD(u32,4,(16u+r4),5799019u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),5799034u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),5799039u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(76u+r4),5799058u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u8,1,(32u+r4),5799066u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(16u+r4),5799078u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(40u+r4),5799086u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(136u+r4),5799092u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(72u+r4),5799107u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),5799111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5799127u);
r7=LD(u32,4,(24u+r4),5799129u);
{u32 x=r7,y=(LD(u32,4,(156u+r4),5799133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5799145u);
ST(u32,4,(24u+r4),r7,5799149u);
ST(u32,4,(72u+r4),r1,5799153u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5798624u;goto out_flags;}goto L587ae0;}
L587cfb:steps+=1;
r6=LD(u32,4,(132u+r4),5799163u);
L587d02:steps+=14;
r0=LD(u32,4,(180u+r4),5799170u);
{u32 x=LD(u32,4,(100u+r4),5799177u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,5799177u);}
r1=LD(u32,4,(44u+r4),5799181u);
r2=LD(u32,4,(176u+r4),5799185u);
{u32 x=LD(u32,4,(48u+r4),5799192u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5799192u);}
{u32 x=LD(u32,4,(60u+r4),5799196u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5799196u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(92u+r4),5799202u);
{u32 x=LD(u32,4,(68u+r4),5799206u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5799206u);}
r0=LD(u32,4,(172u+r4),5799210u);
{u32 x=LD(u32,4,(56u+r4),5799217u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5799217u);}
{u32 x=LD(u32,4,(28u+r4),5799221u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5799226u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5798454u;goto out_flags;}goto L587a36;}
L587d47:steps+=6;
{u32 x=LD(u32,4,r4,5799239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5799240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5799241u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5799244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5799245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f587d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5799248u:goto L587d50;
case 5799332u:goto L587da4;
case 5799340u:goto L587dac;
case 5799348u:goto L587db4;
case 5799362u:goto L587dc2;
case 5799370u:goto L587dca;
case 5799380u:goto L587dd4;
case 5799420u:goto L587dfc;
case 5799456u:goto L587e20;
case 5799484u:goto L587e3c;
case 5799491u:goto L587e43;
case 5799515u:goto L587e5b;
case 5799522u:goto L587e62;
case 5799549u:goto L587e7d;
case 5799556u:goto L587e84;
case 5799603u:goto L587eb3;
case 5799610u:goto L587eba;
case 5799636u:goto L587ed4;
case 5799669u:goto L587ef5;
case 5799676u:goto L587efc;
case 5799728u:goto L587f30;
case 5799735u:goto L587f37;
case 5799776u:goto L587f60;
case 5799783u:goto L587f67;
case 5799812u:goto L587f84;
case 5799851u:goto L587fab;
case 5799858u:goto L587fb2;
case 5799904u:goto L587fe0;
case 5799911u:goto L587fe7;
case 5799940u:goto L588004;
case 5799947u:goto L58800b;
case 5799993u:goto L588039;
case 5800000u:goto L588040;
case 5800041u:goto L588069;
case 5800076u:goto L58808c;
case 5800085u:goto L588095;
case 5800092u:goto L58809c;
case 5800110u:goto L5880ae;
case 5800117u:goto L5880b5;
case 5800141u:goto L5880cd;
case 5800152u:goto L5880d8;
case 5800216u:goto L588118;
case 5800264u:goto L588148;
case 5800271u:goto L58814f;
case 5800305u:goto L588171;
case 5800312u:goto L588178;
case 5800359u:goto L5881a7;
case 5800368u:goto L5881b0;
case 5800376u:goto L5881b8;
case 5800404u:goto L5881d4;
case 5800416u:goto L5881e0;
case 5800418u:goto L5881e2;
case 5800496u:goto L588230;
case 5800619u:goto L5882ab;
case 5800627u:goto L5882b3;
case 5800656u:goto L5882d0;
case 5800714u:goto L58830a;
case 5800719u:goto L58830f;
case 5800725u:goto L588315;
case 5800736u:goto L588320;
case 5800786u:goto L588352;
case 5800834u:goto L588382;
case 5800841u:goto L588389;
case 5800872u:goto L5883a8;
case 5800879u:goto L5883af;
case 5800926u:goto L5883de;
case 5800928u:goto L5883e0;
case 5800936u:goto L5883e8;
case 5800964u:goto L588404;
case 5800976u:goto L588410;
case 5800978u:goto L588412;
case 5801056u:goto L588460;
case 5801179u:goto L5884db;
case 5801187u:goto L5884e3;
case 5801216u:goto L588500;
case 5801278u:goto L58853e;
case 5801282u:goto L588542;
case 5801300u:goto L588554;
case 5801340u:goto L58857c;
case 5801366u:goto L588596;
case 5801373u:goto L58859d;
case 5801402u:goto L5885ba;
case 5801418u:goto L5885ca;
case 5801429u:goto L5885d5;
case 5801492u:goto L588614;
case 5801496u:goto L588618;
case 5801542u:goto L588646;
case 5801549u:goto L58864d;
case 5801580u:goto L58866c;
case 5801587u:goto L588673;
case 5801634u:goto L5886a2;
case 5801636u:goto L5886a4;
case 5801644u:goto L5886ac;
case 5801672u:goto L5886c8;
case 5801684u:goto L5886d4;
case 5801686u:goto L5886d6;
case 5801764u:goto L588724;
case 5801881u:goto L588799;
case 5801889u:goto L5887a1;
case 5801918u:goto L5887be;
case 5801976u:goto L5887f8;
case 5801983u:goto L5887ff;
case 5801989u:goto L588805;
case 5802000u:goto L588810;
case 5802064u:goto L588850;
case 5802068u:goto L588854;
case 5802114u:goto L588882;
case 5802121u:goto L588889;
case 5802152u:goto L5888a8;
case 5802159u:goto L5888af;
case 5802206u:goto L5888de;
case 5802208u:goto L5888e0;
case 5802216u:goto L5888e8;
case 5802244u:goto L588904;
case 5802256u:goto L588910;
case 5802258u:goto L588912;
case 5802340u:goto L588964;
case 5802457u:goto L5889d9;
case 5802465u:goto L5889e1;
case 5802494u:goto L5889fe;
case 5802552u:goto L588a38;
default:goto out_flags;}
L587d50:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5799248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5799260u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,5799266u);
r0=LD(u32,4,(20u+r5),5799270u);
r1=LD(u32,4,(16u+r0),5799273u);
r2=LD(u32,4,(20u+r0),5799276u);
r0=LD(u32,4,(0u+r0),5799279u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799282u);r4=p;}
ST(u32,4,(132u+r4),r0,5799283u);
r0=LD(u32,4,(8u+r5),5799290u);
ST(u32,4,(128u+r4),r1,5799293u);
ST(u32,4,(136u+r4),r2,5799300u);
r2=LD(u32,4,(4u+r0),5799307u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),5799310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799316u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(32u+r4),r1,5799322u);
ST(u32,4,(108u+r4),r7,5799326u);
if(((sf^of)|zf))goto L587dac;
L587da4:steps+=3;
r6=r1;
ST(u32,4,(32u+r4),r0,5799334u);
r1=r0;
L587dac:steps+=3;
r0=LD(u32,4,(4u+r1),5799340u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5799343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587dc2;
L587db4:steps+=4;
ST(u32,4,(32u+r4),r7,5799348u);
ST(u32,4,(108u+r4),r1,5799352u);
r7=r1;
r1=LD(u32,4,(32u+r4),5799358u);
L587dc2:steps+=3;
r2=LD(u32,4,(4u+r6),5799362u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5799365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L587dd4;
L587dca:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(32u+r4),r0,5799374u);
r1=r0;
L587dd4:steps+=10;
r0=LD(u32,4,(4u+r6),5799380u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),5799389u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5799406u);
ST(u32,4,(104u+r4),r7,5799410u);
if(zf)goto L588a38;
L587dfc:steps+=12;
r1=LD(u32,4,(4u+r1),5799420u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,5799432u);
r1=LD(u32,4,(4u+r6),5799436u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799443u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5799444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5799449u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5799456u,5799451u);r4=p;pc=t;goto out;}
L587e20:steps+=13;
r1=LD(u32,4,(0u+r6),5799456u);
r3=r0;
r0=LD(u32,4,(108u+r4),5799460u);
r0=LD(u32,4,(0u+r0),5799464u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799468u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799474u);r4=p;}
ST(u32,4,(92u+r4),r1,5799475u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799484u,5799479u);r4=p;pc=t;goto out;}
L587e3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799491u,5799486u);r4=p;pc=t;goto out;}
L587e43:steps+=10;
r1=LD(u32,4,(108u+r4),5799491u);
ST(u32,4,(116u+r4),r0,5799495u);
r0=LD(u32,4,(24u+r1),5799499u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5799502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799505u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799507u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799509u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799515u,5799510u);r4=p;pc=t;goto out;}
L587e5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799522u,5799517u);r4=p;pc=t;goto out;}
L587e62:steps+=10;
r2=LD(u32,4,(108u+r4),5799522u);
ST(u32,4,(128u+r4),r0,5799526u);
r0=LD(u32,4,(28u+r2),5799533u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5799536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799539u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799541u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799543u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799549u,5799544u);r4=p;pc=t;goto out;}
L587e7d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799556u,5799551u);r4=p;pc=t;goto out;}
L587e84:steps+=18;
ST(u32,4,(112u+r4),r0,5799556u);
r0=LD(u32,4,(32u+r4),5799560u);
r0=LD(u32,4,(4u+r0),5799564u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5799567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(116u+r4),5799573u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799579u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799581u);r4=p;}
r3=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799585u);r4=p;}
ST(u32,4,(64u+r4),r1,5799586u);
ST(u32,4,(68u+r4),r7,5799590u);
ST(u32,4,(76u+r4),r2,5799594u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799603u,5799598u);r4=p;pc=t;goto out;}
L587eb3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799610u,5799605u);r4=p;pc=t;goto out;}
L587eba:steps+=7;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5799610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),5799614u);
r1=LD(u32,4,(0u+r1),5799618u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5799622u);
ST(u32,4,(72u+r4),r1,5799626u);
if(zf)goto L588a38;
L587ed4:steps+=12;
r0=LD(u32,4,(16u+r4),5799636u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5799643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799647u);r4=p;}
r7=r0;
ST(u32,4,(128u+r4),r2,5799650u);
r2=LD(u32,4,(64u+r4),5799657u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799661u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5799663u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799669u,5799664u);r4=p;pc=t;goto out;}
L587ef5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799676u,5799671u);r4=p;pc=t;goto out;}
L587efc:steps+=15;
r1=LD(u32,4,(24u+r6),5799676u);
r3=r0;
r0=LD(u32,4,(128u+r4),5799681u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),5799688u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r1,5799692u);
r1=LD(u32,4,(124u+r4),5799696u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799704u);r4=p;}
ST(u32,4,(40u+r4),r3,5799705u);
ST(u32,4,(160u+r4),r0,5799709u);
ST(u32,4,(164u+r4),r2,5799716u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799728u,5799723u);r4=p;pc=t;goto out;}
L587f30:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799735u,5799730u);r4=p;pc=t;goto out;}
L587f37:steps+=14;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5799735u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),5799739u);
r6=LD(u32,4,(28u+r6),5799743u);
ST(u32,4,(40u+r4),r0,5799746u);
r0=LD(u32,4,(112u+r4),5799750u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5799756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799758u);r4=p;}
ST(u32,4,(96u+r4),r0,5799759u);
ST(u32,4,(100u+r4),r2,5799763u);
ST(u32,4,(104u+r4),r6,5799767u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799776u,5799771u);r4=p;pc=t;goto out;}
L587f60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799783u,5799778u);r4=p;pc=t;goto out;}
L587f67:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5799785u);
r0=LD(u32,4,(72u+r4),5799789u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),5799793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799799u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5799800u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5799805u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5799812u,5799807u);r4=p;pc=t;goto out;}
L587f84:steps+=11;
r1=LD(u32,4,(148u+r4),5799812u);
ST(u32,4,(60u+r4),r2,5799819u);
r2=LD(u32,4,(52u+r4),5799823u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799827u);r4=p;}
r2=LD(u32,4,(148u+r4),5799828u);
ST(u32,4,(60u+r4),r0,5799835u);
r0=LD(u32,4,(52u+r4),5799839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799844u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799845u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799851u,5799846u);r4=p;pc=t;goto out;}
L587fab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799858u,5799853u);r4=p;pc=t;goto out;}
L587fb2:steps+=20;
r6=r2;
r2=LD(u32,4,(32u+r4),5799860u);
r1=r0;
r0=LD(u32,4,(24u+r2),5799866u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),5799876u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5799885u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),5799891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799897u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799898u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799904u,5799899u);r4=p;pc=t;goto out;}
L587fe0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799911u,5799906u);r4=p;pc=t;goto out;}
L587fe7:steps+=10;
r1=LD(u32,4,(52u+r4),5799911u);
r2=LD(u32,4,(48u+r4),5799915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799919u);r4=p;}
r1=LD(u32,4,(84u+r4),5799920u);
ST(u32,4,(104u+r4),r0,5799924u);
r0=LD(u32,4,(88u+r4),5799928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799933u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799934u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799940u,5799935u);r4=p;pc=t;goto out;}
L588004:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5799947u,5799942u);r4=p;pc=t;goto out;}
L58800b:steps+=20;
r6=r2;
r2=LD(u32,4,(32u+r4),5799949u);
r1=r0;
r0=LD(u32,4,(28u+r2),5799955u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(88u+r4),5799965u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),5799974u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),5799980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5799984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5799985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5799986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5799987u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5799993u,5799988u);r4=p;pc=t;goto out;}
L588039:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800000u,5799995u);r4=p;pc=t;goto out;}
L588040:steps+=11;
r1=LD(u32,4,(16u+r4),5800000u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),5800006u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5800011u);
r0=LD(u32,4,(12u+r5),5800015u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),5800021u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,5800027u);
ST(u32,4,(20u+r4),r0,5800031u);
if(zf)goto L588542;
L588069:steps+=12;
r0=LD(u32,4,(72u+r4),5800041u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),5800045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5800049u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(52u+r4),5800056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800061u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5800062u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5800067u);r4=p;}
r3=r2;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5800076u,5800071u);r4=p;pc=t;goto out;}
L58808c:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5800079u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800085u,5800080u);r4=p;pc=t;goto out;}
L588095:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800092u,5800087u);r4=p;pc=t;goto out;}
L58809c:steps+=8;
r1=LD(u32,4,(124u+r4),5800092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800096u);r4=p;}
ST(u32,4,(96u+r4),r0,5800097u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5800102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800104u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800110u,5800105u);r4=p;pc=t;goto out;}
L5880ae:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800117u,5800112u);r4=p;pc=t;goto out;}
L5880b5:steps+=7;
r2=LD(u32,4,(32u+r4),5800117u);
r1=r0;
r0=LD(u32,4,(0u+r2),5800123u);
r2=LD(u32,4,(64u+r4),5800125u);
{u32 x=r1,y=(LD(u32,4,(76u+r4),5800129u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L58830f;
L5880cd:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5800141u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58853e;
L5880d8:steps+=16;
r0=LD(u32,4,(100u+r4),5800152u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5800157u);
r0=LD(u32,4,(96u+r4),5800161u);
ST(u32,4,(60u+r4),r2,5800165u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,5800170u);
r0=LD(u32,4,(44u+r4),5800174u);
ST(u32,4,(52u+r4),r2,5800178u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(24u+r4),5800189u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r2,5800204u);
ST(u32,4,(12u+r4),r1,5800208u);
ST(u32,4,(16u+r4),r0,5800212u);
L588118:steps+=15;
r6=LD(u32,4,(16u+r4),5800216u);
r1=LD(u32,4,(60u+r4),5800220u);
{u32 x=LD(u32,4,(20u+r4),5800224u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5800224u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5800237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800241u);r4=p;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),5800245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800249u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800251u);r4=p;}
ST(u32,4,(140u+r4),r2,5800252u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800264u,5800259u);r4=p;pc=t;goto out;}
L588148:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800271u,5800266u);r4=p;pc=t;goto out;}
L58814f:steps+=11;
r1=LD(u32,4,(52u+r4),5800271u);
r2=LD(u32,4,(48u+r4),5800275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800279u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),5800282u);
{u32 x=r7,y=(LD(u32,4,(44u+r4),5800289u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800294u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800295u);r4=p;}
ST(u32,4,(104u+r4),r7,5800296u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800305u,5800300u);r4=p;pc=t;goto out;}
L588171:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800312u,5800307u);r4=p;pc=t;goto out;}
L588178:steps+=13;
r3=LD(u32,4,(12u+r4),5800312u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5800316u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5800320u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<2));
ST(u32,4,(72u+r4),r0,5800345u);
ST(u32,4,(80u+r4),r1,5800349u);
if(((sf^of)|zf))goto L5882d0;
L5881a7:steps+=1;
goto L5881b8;
L5881b0:steps+=2;
r0=LD(u32,4,(72u+r4),5800368u);
r7=LD(u32,4,(88u+r4),5800372u);
L5881b8:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5800379u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5800395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5881e0;
L5881d4:steps+=3;
r2=LD(u32,4,(136u+r4),5800404u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5800411u);
goto L5881e2;
L5881e0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5881e2:steps+=20;
r2=LD(u32,4,(24u+r5),5800418u);
r7=LD(u32,4,(0u+r2),5800421u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),5800434u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),5800444u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),5800453u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5800478u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5882ab;
L588230:steps+=32;
r6=LD(u32,4,(0u+r0),5800496u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r1,5800518u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(144u+r4),5800572u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),5800600u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5800615u);
goto L5882b3;
L5882ab:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5800625u);
L5882b3:steps+=7;
r1=LD(u32,4,(100u+r4),5800627u);
r2=LD(u32,4,(96u+r4),5800631u);
{u32 x=LD(u32,4,(80u+r4),5800635u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5800635u);}
{u32 x=LD(u32,4,(88u+r4),5800640u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5800640u);}
{u32 x=LD(u32,4,(72u+r4),5800644u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5800644u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5800368u;goto out_flags;}goto L5881b0;}
L5882d0:steps+=13;
r0=LD(u32,4,(116u+r4),5800656u);
{u32 x=LD(u32,4,(24u+r4),5800660u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5800660u);}
{u32 x=LD(u32,4,(16u+r4),5800664u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5800664u);}
r0=LD(u32,4,(92u+r4),5800668u);
{u32 x=LD(u32,4,(12u+r4),5800672u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5800672u);}
r1=LD(u32,4,(76u+r4),5800676u);
r2=LD(u32,4,(128u+r4),5800680u);
r0=LD(u32,4,(112u+r4),5800687u);
{u32 x=LD(u32,4,(28u+r4),5800691u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5800691u);}
{u32 x=LD(u32,4,(40u+r4),5800695u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5800695u);}
{u32 x=LD(u32,4,(36u+r4),5800699u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5800699u);}
{u32 x=LD(u32,4,(20u+r4),5800703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5800216u;goto out_flags;}goto L588118;}
L58830a:steps+=1;
goto L58853e;
L58830f:steps+=1;
if(((sf^of)|zf))goto L58853e;
L588315:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5800725u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58853e;
L588320:steps+=13;
r0=LD(u32,4,(100u+r4),5800736u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5800741u);
r0=LD(u32,4,(96u+r4),5800745u);
ST(u32,4,(60u+r4),r2,5800749u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5800754u);
r2=LD(u32,4,(24u+r4),5800758u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,5800774u);
ST(u32,4,(72u+r4),r2,5800778u);
ST(u32,4,(88u+r4),r1,5800782u);
L588352:steps+=15;
r6=LD(u32,4,(88u+r4),5800786u);
r1=LD(u32,4,(56u+r4),5800790u);
{u32 x=LD(u32,4,(20u+r4),5800794u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5800794u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5800807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),5800814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800820u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800821u);r4=p;}
ST(u32,4,(140u+r4),r2,5800822u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800834u,5800829u);r4=p;pc=t;goto out;}
L588382:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800841u,5800836u);r4=p;pc=t;goto out;}
L588389:steps+=11;
r2=LD(u32,4,(52u+r4),5800841u);
r1=LD(u32,4,(124u+r4),5800845u);
r7=r0;
r0=LD(u32,4,(48u+r4),5800851u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5800855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5800859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5800860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5800861u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5800862u);r4=p;}
ST(u32,4,(28u+r4),r7,5800863u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5800872u,5800867u);r4=p;pc=t;goto out;}
L5883a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5800879u,5800874u);r4=p;pc=t;goto out;}
L5883af:steps+=13;
r3=LD(u32,4,(72u+r4),5800879u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5800883u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5800887u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(16u+r4),r0,5800912u);
ST(u32,4,(80u+r4),r2,5800916u);
if(((sf^of)|zf))goto L588500;
L5883de:steps+=1;
goto L5883e8;
L5883e0:steps+=2;
r0=LD(u32,4,(16u+r4),5800928u);
r7=LD(u32,4,(12u+r4),5800932u);
L5883e8:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5800939u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5800955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588410;
L588404:steps+=3;
r1=LD(u32,4,(136u+r4),5800964u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5800971u);
goto L588412;
L588410:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588412:steps+=20;
r2=LD(u32,4,(24u+r5),5800978u);
r7=LD(u32,4,(0u+r2),5800981u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),5800994u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),5801004u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),5801013u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5801038u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5884db;
L588460:steps+=32;
r6=LD(u32,4,(0u+r0),5801056u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r1,5801078u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(144u+r4),5801132u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),5801160u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5801175u);
goto L5884e3;
L5884db:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5801185u);
L5884e3:steps+=7;
r1=LD(u32,4,(100u+r4),5801187u);
r2=LD(u32,4,(96u+r4),5801191u);
{u32 x=LD(u32,4,(80u+r4),5801195u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5801195u);}
{u32 x=LD(u32,4,(12u+r4),5801200u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5801200u);}
{u32 x=LD(u32,4,(16u+r4),5801204u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5801204u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5800928u;goto out_flags;}goto L5883e0;}
L588500:steps+=15;
r0=LD(u32,4,(116u+r4),5801216u);
{u32 x=LD(u32,4,(24u+r4),5801220u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5801220u);}
{u32 x=LD(u32,4,(72u+r4),5801224u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5801224u);}
r0=LD(u32,4,(92u+r4),5801228u);
{u32 x=LD(u32,4,(88u+r4),5801232u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5801232u);}
r0=LD(u32,4,(44u+r4),5801236u);
r1=LD(u32,4,(128u+r4),5801240u);
r2=LD(u32,4,(112u+r4),5801247u);
{u32 x=LD(u32,4,(40u+r4),5801251u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5801251u);}
{u32 x=LD(u32,4,(36u+r4),5801255u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5801255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),5801263u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5801263u);}
{u32 x=LD(u32,4,(20u+r4),5801267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5800786u;goto out_flags;}goto L588352;}
L58853e:steps+=1;
r3=LD(u32,4,(24u+r4),5801278u);
L588542:steps+=4;
r0=LD(u32,4,(104u+r4),5801282u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5801286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5801290u);
if(zf)goto L588a38;
L588554:steps+=13;
r0=LD(u32,4,(32u+r4),5801300u);
r1=LD(u32,4,(4u+r0),5801304u);
r6=LD(u32,4,(0u+r0),5801307u);
r7=LD(u32,4,(108u+r4),5801309u);
r0=LD(u32,4,(4u+r7),5801313u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5801319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801320u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5801321u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5801326u);r4=p;}
ST(u32,4,(160u+r4),r1,5801328u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5801340u,5801335u);r4=p;pc=t;goto out;}
L58857c:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(104u+r4),r0,5801344u);
r0=LD(u32,4,(0u+r7),5801348u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5801353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801354u);r4=p;}
r0=LD(u32,4,(112u+r4),5801355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801359u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5801360u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5801366u,5801361u);r4=p;pc=t;goto out;}
L588596:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5801373u,5801368u);r4=p;pc=t;goto out;}
L58859d:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),5801375u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(144u+r4),5801382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5801389u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5801393u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5801393u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5801402u,5801397u);r4=p;pc=t;goto out;}
L5885ba:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),5801404u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5887ff;
L5885ca:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5801418u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L588a38;
L5885d5:steps+=16;
r0=LD(u32,4,(100u+r4),5801429u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5801434u);
r0=LD(u32,4,(96u+r4),5801438u);
ST(u32,4,(60u+r4),r2,5801442u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,5801453u);
r2=LD(u32,4,(44u+r4),5801457u);
ST(u32,4,(48u+r4),r0,5801461u);
ST(u32,4,(16u+r4),r1,5801465u);
r0=(0u+(r2<<2));
r1=(65535u+r3);
ST(u32,4,(76u+r4),r0,5801482u);
ST(u32,4,(12u+r4),r1,5801486u);
goto L588618;
L588614:steps+=1;
r3=LD(u32,4,(24u+r4),5801492u);
L588618:steps+=15;
r6=LD(u32,4,(12u+r4),5801496u);
r1=LD(u32,4,(56u+r4),5801500u);
{u32 x=LD(u32,4,(20u+r4),5801504u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5801504u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),5801522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5801527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5801528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5801529u);r4=p;}
ST(u32,4,(140u+r4),r2,5801530u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5801542u,5801537u);r4=p;pc=t;goto out;}
L588646:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5801549u,5801544u);r4=p;pc=t;goto out;}
L58864d:steps+=11;
r2=LD(u32,4,(52u+r4),5801549u);
r1=LD(u32,4,(124u+r4),5801553u);
r7=r0;
r0=LD(u32,4,(48u+r4),5801559u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5801563u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5801567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5801568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5801569u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5801570u);r4=p;}
ST(u32,4,(80u+r4),r7,5801571u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5801580u,5801575u);r4=p;pc=t;goto out;}
L58866c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5801587u,5801582u);r4=p;pc=t;goto out;}
L588673:steps+=13;
r3=LD(u32,4,(16u+r4),5801587u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5801591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5801595u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(68u+r4),r0,5801620u);
ST(u32,4,(80u+r4),r2,5801624u);
if(((sf^of)|zf))goto L5887be;
L5886a2:steps+=1;
goto L5886ac;
L5886a4:steps+=2;
r0=LD(u32,4,(68u+r4),5801636u);
r7=LD(u32,4,(64u+r4),5801640u);
L5886ac:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5801647u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5801663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5886d4;
L5886c8:steps+=3;
r1=LD(u32,4,(136u+r4),5801672u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5801679u);
goto L5886d6;
L5886d4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5886d6:steps+=20;
r2=LD(u32,4,(24u+r5),5801686u);
r7=LD(u32,4,(0u+r2),5801689u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),5801702u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),5801712u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),5801721u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5801746u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588799;
L588724:steps+=32;
r6=LD(u32,4,(0u+r0),5801764u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,5801786u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(104u+r4),5801837u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),5801862u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5801877u);
goto L5887a1;
L588799:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5801887u);
L5887a1:steps+=7;
r1=LD(u32,4,(100u+r4),5801889u);
r2=LD(u32,4,(96u+r4),5801893u);
{u32 x=LD(u32,4,(80u+r4),5801897u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5801897u);}
{u32 x=LD(u32,4,(64u+r4),5801902u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5801902u);}
{u32 x=LD(u32,4,(68u+r4),5801906u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5801906u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5801636u;goto out_flags;}goto L5886a4;}
L5887be:steps+=13;
r0=LD(u32,4,(116u+r4),5801918u);
{u32 x=LD(u32,4,(24u+r4),5801922u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5801922u);}
{u32 x=LD(u32,4,(12u+r4),5801926u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5801926u);}
r0=LD(u32,4,(92u+r4),5801930u);
{u32 x=LD(u32,4,(16u+r4),5801934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5801934u);}
r1=LD(u32,4,(76u+r4),5801938u);
r2=LD(u32,4,(128u+r4),5801942u);
r0=LD(u32,4,(112u+r4),5801949u);
{u32 x=LD(u32,4,(28u+r4),5801953u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5801953u);}
{u32 x=LD(u32,4,(40u+r4),5801957u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5801957u);}
{u32 x=LD(u32,4,(36u+r4),5801961u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5801961u);}
{u32 x=LD(u32,4,(20u+r4),5801965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5801492u;goto out_flags;}goto L588614;}
L5887f8:steps+=6;
{u32 x=LD(u32,4,r4,5801976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5801977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5801978u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5801981u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5801982u);r4+=4;goto out;}
L5887ff:steps+=1;
if(((sf^of)|zf))goto L588a38;
L588805:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5801989u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L588a38;
L588810:steps+=16;
r0=LD(u32,4,(100u+r4),5802000u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,5802005u);
r0=LD(u32,4,(96u+r4),5802009u);
ST(u32,4,(60u+r4),r2,5802013u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,5802018u);
r2=LD(u32,4,(44u+r4),5802022u);
ST(u32,4,(48u+r4),r0,5802026u);
r0=(0u+(r2<<2));
r2=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,5802049u);
ST(u32,4,(12u+r4),r2,5802053u);
ST(u32,4,(16u+r4),r1,5802057u);
goto L588854;
L588850:steps+=1;
r3=LD(u32,4,(24u+r4),5802064u);
L588854:steps+=15;
r6=LD(u32,4,(16u+r4),5802068u);
r1=LD(u32,4,(56u+r4),5802072u);
{u32 x=LD(u32,4,(20u+r4),5802076u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5802076u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),5802094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802098u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802099u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5802101u);r4=p;}
ST(u32,4,(140u+r4),r2,5802102u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802114u,5802109u);r4=p;pc=t;goto out;}
L588882:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802121u,5802116u);r4=p;pc=t;goto out;}
L588889:steps+=11;
r2=LD(u32,4,(52u+r4),5802121u);
r1=LD(u32,4,(124u+r4),5802125u);
r7=r0;
r0=LD(u32,4,(48u+r4),5802131u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5802135u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5802142u);r4=p;}
ST(u32,4,(80u+r4),r7,5802143u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802152u,5802147u);r4=p;pc=t;goto out;}
L5888a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802159u,5802154u);r4=p;pc=t;goto out;}
L5888af:steps+=13;
r3=LD(u32,4,(12u+r4),5802159u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5802163u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5802167u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(68u+r4),r0,5802192u);
ST(u32,4,(44u+r4),r2,5802196u);
if(((sf^of)|zf))goto L5889fe;
L5888de:steps+=1;
goto L5888e8;
L5888e0:steps+=2;
r7=LD(u32,4,(64u+r4),5802208u);
r0=LD(u32,4,(68u+r4),5802212u);
L5888e8:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),5802219u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5802235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588910;
L588904:steps+=3;
r1=LD(u32,4,(136u+r4),5802244u);
r0=LD(u32,4,(0u+r1+(r0<<2)),5802251u);
goto L588912;
L588910:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L588912:steps+=20;
r2=LD(u32,4,(24u+r5),5802258u);
r7=LD(u32,4,(0u+r2),5802261u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),5802274u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),5802284u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),5802293u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),5802318u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5889d9;
L588964:steps+=32;
r6=LD(u32,4,(0u+r0),5802340u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,5802362u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(104u+r4),5802413u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5802438u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5802453u);
goto L5889e1;
L5889d9:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5802463u);
L5889e1:steps+=7;
r1=LD(u32,4,(100u+r4),5802465u);
r2=LD(u32,4,(96u+r4),5802469u);
{u32 x=LD(u32,4,(44u+r4),5802473u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5802473u);}
{u32 x=LD(u32,4,(64u+r4),5802478u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5802478u);}
{u32 x=LD(u32,4,(68u+r4),5802482u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5802482u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5802208u;goto out_flags;}goto L5888e0;}
L5889fe:steps+=13;
r0=LD(u32,4,(116u+r4),5802494u);
{u32 x=LD(u32,4,(24u+r4),5802498u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5802498u);}
{u32 x=LD(u32,4,(12u+r4),5802502u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5802502u);}
r0=LD(u32,4,(92u+r4),5802506u);
{u32 x=LD(u32,4,(16u+r4),5802510u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5802510u);}
r1=LD(u32,4,(76u+r4),5802514u);
r2=LD(u32,4,(128u+r4),5802518u);
r0=LD(u32,4,(112u+r4),5802525u);
{u32 x=LD(u32,4,(28u+r4),5802529u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5802529u);}
{u32 x=LD(u32,4,(40u+r4),5802533u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5802533u);}
{u32 x=LD(u32,4,(36u+r4),5802537u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5802537u);}
{u32 x=LD(u32,4,(20u+r4),5802541u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5802064u;goto out_flags;}goto L588850;}
L588a38:steps+=6;
{u32 x=LD(u32,4,r4,5802552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5802553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5802554u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5802557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5802558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f588a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5802560u:goto L588a40;
case 5802635u:goto L588a8b;
case 5802643u:goto L588a93;
case 5802651u:goto L588a9b;
case 5802665u:goto L588aa9;
case 5802673u:goto L588ab1;
case 5802681u:goto L588ab9;
case 5802720u:goto L588ae0;
case 5802764u:goto L588b0c;
case 5802799u:goto L588b2f;
case 5802806u:goto L588b36;
case 5802840u:goto L588b58;
case 5802847u:goto L588b5f;
case 5802881u:goto L588b81;
case 5802888u:goto L588b88;
case 5802939u:goto L588bbb;
case 5802946u:goto L588bc2;
case 5802972u:goto L588bdc;
case 5803006u:goto L588bfe;
case 5803013u:goto L588c05;
case 5803067u:goto L588c3b;
case 5803074u:goto L588c42;
case 5803131u:goto L588c7b;
case 5803138u:goto L588c82;
case 5803167u:goto L588c9f;
case 5803205u:goto L588cc5;
case 5803212u:goto L588ccc;
case 5803258u:goto L588cfa;
case 5803265u:goto L588d01;
case 5803302u:goto L588d26;
case 5803309u:goto L588d2d;
case 5803355u:goto L588d5b;
case 5803362u:goto L588d62;
case 5803405u:goto L588d8d;
case 5803443u:goto L588db3;
case 5803456u:goto L588dc0;
case 5803463u:goto L588dc7;
case 5803485u:goto L588ddd;
case 5803492u:goto L588de4;
case 5803516u:goto L588dfc;
case 5803527u:goto L588e07;
case 5803584u:goto L588e40;
case 5803637u:goto L588e75;
case 5803644u:goto L588e7c;
case 5803681u:goto L588ea1;
case 5803688u:goto L588ea8;
case 5803731u:goto L588ed3;
case 5803760u:goto L588ef0;
case 5803781u:goto L588f05;
case 5803790u:goto L588f0e;
case 5803815u:goto L588f27;
case 5803828u:goto L588f34;
case 5803836u:goto L588f3c;
case 5803843u:goto L588f43;
case 5803857u:goto L588f51;
case 5803865u:goto L588f59;
case 5803875u:goto L588f63;
case 5803888u:goto L588f70;
case 5803896u:goto L588f78;
case 5803910u:goto L588f86;
case 5803920u:goto L588f90;
case 5803922u:goto L588f92;
case 5804156u:goto L58907c;
case 5804403u:goto L589173;
case 5804414u:goto L58917e;
case 5804509u:goto L5891dd;
case 5804520u:goto L5891e8;
case 5804573u:goto L58921d;
case 5804641u:goto L589261;
case 5804646u:goto L589266;
case 5804652u:goto L58926c;
case 5804663u:goto L589277;
case 5804720u:goto L5892b0;
case 5804773u:goto L5892e5;
case 5804780u:goto L5892ec;
case 5804817u:goto L589311;
case 5804824u:goto L589318;
case 5804867u:goto L589343;
case 5804896u:goto L589360;
case 5804917u:goto L589375;
case 5804926u:goto L58937e;
case 5804954u:goto L58939a;
case 5804967u:goto L5893a7;
case 5804975u:goto L5893af;
case 5804982u:goto L5893b6;
case 5804996u:goto L5893c4;
case 5805004u:goto L5893cc;
case 5805014u:goto L5893d6;
case 5805027u:goto L5893e3;
case 5805035u:goto L5893eb;
case 5805049u:goto L5893f9;
case 5805059u:goto L589403;
case 5805061u:goto L589405;
case 5805298u:goto L5894f2;
case 5805544u:goto L5895e8;
case 5805552u:goto L5895f0;
case 5805653u:goto L589655;
case 5805664u:goto L589660;
case 5805717u:goto L589695;
case 5805785u:goto L5896d9;
case 5805806u:goto L5896ee;
case 5805846u:goto L589716;
case 5805878u:goto L589736;
case 5805885u:goto L58973d;
case 5805917u:goto L58975d;
case 5805933u:goto L58976d;
case 5805944u:goto L589778;
case 5806012u:goto L5897bc;
case 5806060u:goto L5897ec;
case 5806067u:goto L5897f3;
case 5806097u:goto L589811;
case 5806104u:goto L589818;
case 5806147u:goto L589843;
case 5806176u:goto L589860;
case 5806197u:goto L589875;
case 5806206u:goto L58987e;
case 5806234u:goto L58989a;
case 5806247u:goto L5898a7;
case 5806255u:goto L5898af;
case 5806262u:goto L5898b6;
case 5806276u:goto L5898c4;
case 5806284u:goto L5898cc;
case 5806301u:goto L5898dd;
case 5806318u:goto L5898ee;
case 5806326u:goto L5898f6;
case 5806338u:goto L589902;
case 5806355u:goto L589913;
case 5806357u:goto L589915;
case 5806585u:goto L5899f9;
case 5806823u:goto L589ae7;
case 5806834u:goto L589af2;
case 5806918u:goto L589b46;
case 5806925u:goto L589b4d;
case 5806984u:goto L589b88;
case 5807051u:goto L589bcb;
case 5807058u:goto L589bd2;
case 5807064u:goto L589bd8;
case 5807075u:goto L589be3;
case 5807142u:goto L589c26;
case 5807195u:goto L589c5b;
case 5807202u:goto L589c62;
case 5807239u:goto L589c87;
case 5807246u:goto L589c8e;
case 5807293u:goto L589cbd;
case 5807312u:goto L589cd0;
case 5807326u:goto L589cde;
case 5807337u:goto L589ce9;
case 5807362u:goto L589d02;
case 5807375u:goto L589d0f;
case 5807383u:goto L589d17;
case 5807390u:goto L589d1e;
case 5807404u:goto L589d2c;
case 5807412u:goto L589d34;
case 5807422u:goto L589d3e;
case 5807435u:goto L589d4b;
case 5807443u:goto L589d53;
case 5807457u:goto L589d61;
case 5807471u:goto L589d6f;
case 5807479u:goto L589d77;
case 5807710u:goto L589e5e;
case 5807948u:goto L589f4c;
case 5807962u:goto L589f5a;
case 5808063u:goto L589fbf;
case 5808074u:goto L589fca;
case 5808109u:goto L589fed;
case 5808176u:goto L58a030;
default:goto out_flags;}
L588a40:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5802560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),5802572u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,5802578u);
r0=LD(u32,4,(20u+r5),5802582u);
r1=LD(u32,4,(16u+r0),5802585u);
r2=LD(u32,4,(20u+r0),5802588u);
r0=LD(u32,4,(0u+r0),5802591u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5802593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5802594u);r4=p;}
ST(u32,4,(44u+r4),r0,5802595u);
r0=LD(u32,4,(8u+r5),5802599u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802602u);r4=p;}
r7=LD(u32,4,(4u+r0),5802603u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),5802606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,5802609u);
r1=(32u+r0);
ST(u32,4,(116u+r4),r2,5802616u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,5802625u);
ST(u32,4,(44u+r4),r2,5802629u);
if(((sf^of)|zf))goto L588a93;
L588a8b:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(60u+r4),r0,5802639u);
L588a93:steps+=3;
r0=LD(u32,4,(4u+r1),5802643u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5802646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L588aa9;
L588a9b:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(60u+r4),r1,5802655u);
r2=r0;
ST(u32,4,(44u+r4),r0,5802661u);
L588aa9:steps+=3;
r0=LD(u32,4,(4u+r6),5802665u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5802668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L588ab9;
L588ab1:steps+=3;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,5802677u);
L588ab9:steps+=9;
r3=LD(u32,4,(4u+r6),5802681u);
r0=LD(u32,4,(4u+r2),5802684u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r1,5802707u);
if(zf)goto L58a030;
L588ae0:steps+=14;
r1=LD(u32,4,(60u+r4),5802720u);
r1=LD(u32,4,(4u+r1),5802724u);
ST(u32,4,(24u+r4),r1,5802727u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,5802740u);
r1=LD(u32,4,(4u+r6),5802744u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802751u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5802752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5802757u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5802764u,5802759u);r4=p;pc=t;goto out;}
L588b0c:steps+=14;
r7=r0;
r0=LD(u32,4,(44u+r4),5802766u);
r0=LD(u32,4,(0u+r0),5802770u);
r1=r2;
r2=LD(u32,4,(0u+r6),5802774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802776u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,5802779u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802784u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802786u);r4=p;}
ST(u32,4,(172u+r4),r1,5802787u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802799u,5802794u);r4=p;pc=t;goto out;}
L588b2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802806u,5802801u);r4=p;pc=t;goto out;}
L588b36:steps+=11;
r1=LD(u32,4,(44u+r4),5802806u);
ST(u32,4,(188u+r4),r0,5802810u);
r0=LD(u32,4,(24u+r1),5802817u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),5802820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r4),5802823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802830u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802834u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802840u,5802835u);r4=p;pc=t;goto out;}
L588b58:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802847u,5802842u);r4=p;pc=t;goto out;}
L588b5f:steps+=11;
r2=LD(u32,4,(44u+r4),5802847u);
r1=LD(u32,4,(156u+r4),5802851u);
ST(u32,4,(172u+r4),r0,5802858u);
r0=LD(u32,4,(28u+r2),5802865u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),5802868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802871u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802873u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802875u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802881u,5802876u);r4=p;pc=t;goto out;}
L588b81:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802888u,5802883u);r4=p;pc=t;goto out;}
L588b88:steps+=16;
ST(u32,4,(168u+r4),r0,5802888u);
r0=LD(u32,4,(24u+r4),5802895u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5802899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(188u+r4),5802905u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5802916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802918u);r4=p;}
ST(u32,4,(180u+r4),r1,5802919u);
ST(u32,4,(96u+r4),r0,5802926u);
ST(u32,4,(100u+r4),r2,5802930u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5802939u,5802934u);r4=p;pc=t;goto out;}
L588bbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5802946u,5802941u);r4=p;pc=t;goto out;}
L588bc2:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5802946u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),5802950u);
r1=LD(u32,4,(0u+r2),5802954u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5802958u);
ST(u32,4,(56u+r4),r1,5802962u);
if(zf)goto L58a030;
L588bdc:steps+=13;
r1=LD(u32,4,(80u+r4),5802972u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5802981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5802985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802986u);r4=p;}
ST(u32,4,(112u+r4),r0,5802987u);
r0=LD(u32,4,(92u+r4),5802991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5802995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5802996u);r4=p;}
ST(u32,4,(124u+r4),r2,5802997u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803006u,5803001u);r4=p;pc=t;goto out;}
L588bfe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803013u,5803008u);r4=p;pc=t;goto out;}
L588c05:steps+=15;
{u32 x=r0,y=(LD(u32,4,(12u+r4),5803013u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r6),5803017u);
ST(u32,4,(28u+r4),r1,5803020u);
r1=LD(u32,4,(108u+r4),5803024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803028u);r4=p;}
r1=LD(u32,4,(108u+r4),5803029u);
ST(u32,4,(56u+r4),r0,5803033u);
r0=LD(u32,4,(176u+r4),5803037u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803047u);r4=p;}
ST(u32,4,(160u+r4),r0,5803048u);
ST(u32,4,(164u+r4),r2,5803055u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803067u,5803062u);r4=p;pc=t;goto out;}
L588c3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803074u,5803069u);r4=p;pc=t;goto out;}
L588c42:steps+=15;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5803074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),5803078u);
r6=LD(u32,4,(28u+r6),5803082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803085u);r4=p;}
r1=LD(u32,4,(108u+r4),5803086u);
ST(u32,4,(80u+r4),r0,5803090u);
r0=LD(u32,4,(172u+r4),5803094u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803104u);r4=p;}
ST(u32,4,(192u+r4),r0,5803105u);
ST(u32,4,(196u+r4),r2,5803112u);
ST(u32,4,(136u+r4),r6,5803119u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803131u,5803126u);r4=p;pc=t;goto out;}
L588c7b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803138u,5803133u);r4=p;pc=t;goto out;}
L588c82:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5803140u);
r0=LD(u32,4,(56u+r4),5803144u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),5803148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803154u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5803155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5803160u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5803167u,5803162u);r4=p;pc=t;goto out;}
L588c9f:steps+=10;
r1=LD(u32,4,(144u+r4),5803167u);
ST(u32,4,(84u+r4),r2,5803174u);
r2=LD(u32,4,(164u+r4),5803178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803185u);r4=p;}
ST(u32,4,(84u+r4),r0,5803186u);
r0=LD(u32,4,(152u+r4),5803190u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803198u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803199u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803205u,5803200u);r4=p;pc=t;goto out;}
L588cc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803212u,5803207u);r4=p;pc=t;goto out;}
L588ccc:steps+=20;
r6=r2;
r2=LD(u32,4,(60u+r4),5803214u);
r1=r0;
r0=LD(u32,4,(24u+r2),5803220u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),5803230u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5803239u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5803245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803252u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803258u,5803253u);r4=p;pc=t;goto out;}
L588cfa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803265u,5803260u);r4=p;pc=t;goto out;}
L588d01:steps+=9;
r1=LD(u32,4,(164u+r4),5803265u);
r2=LD(u32,4,(180u+r4),5803272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803280u);r4=p;}
ST(u32,4,(132u+r4),r0,5803281u);
r0=LD(u32,4,(184u+r4),5803288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803296u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803302u,5803297u);r4=p;pc=t;goto out;}
L588d26:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803309u,5803304u);r4=p;pc=t;goto out;}
L588d2d:steps+=20;
r6=r2;
r2=LD(u32,4,(60u+r4),5803311u);
r1=r0;
r0=LD(u32,4,(28u+r2),5803317u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),5803327u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5803336u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),5803342u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803349u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803355u,5803350u);r4=p;pc=t;goto out;}
L588d5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803362u,5803357u);r4=p;pc=t;goto out;}
L588d62:steps+=11;
r2=LD(u32,4,(12u+r5),5803362u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),5803367u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(128u+r4),r0,5803372u);
r0=(0u+r2+(r1<<2));
ST(u32,4,(68u+r4),r0,5803382u);
r0=LD(u32,4,(96u+r4),5803386u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r5),5803392u);
ST(u32,4,(36u+r4),r0,5803395u);
if(zf)goto L5896d9;
L588d8d:steps+=12;
r0=LD(u32,4,(56u+r4),5803405u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),5803409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),5803413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803420u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5803422u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5803425u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5803432u);r4=p;}
ST(u32,4,(40u+r4),r0,5803434u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5803443u,5803438u);r4=p;pc=t;goto out;}
L588db3:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803444u);r4=p;}
r0=LD(u32,4,(32u+r4),5803445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5803450u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803456u,5803451u);r4=p;pc=t;goto out;}
L588dc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803463u,5803458u);r4=p;pc=t;goto out;}
L588dc7:steps+=9;
r1=LD(u32,4,(108u+r4),5803463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803467u);r4=p;}
r1=LD(u32,4,(108u+r4),5803468u);
ST(u32,4,(28u+r4),r0,5803472u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803477u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803479u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803485u,5803480u);r4=p;pc=t;goto out;}
L588ddd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803492u,5803487u);r4=p;pc=t;goto out;}
L588de4:steps+=7;
r2=LD(u32,4,(60u+r4),5803492u);
r1=r0;
r0=LD(u32,4,(0u+r2),5803498u);
r2=LD(u32,4,(92u+r4),5803500u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),5803504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L589266;
L588dfc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5803516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5896d9;
L588e07:steps+=14;
r0=LD(u32,4,(124u+r4),5803527u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5803532u);
r0=LD(u32,4,(128u+r4),5803536u);
ST(u32,4,(84u+r4),r2,5803543u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5803548u);
r0=LD(u32,4,(52u+r4),5803552u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r2,5803567u);
ST(u32,4,(28u+r4),r1,5803571u);
ST(u32,4,(56u+r4),r0,5803575u);
goto L588e40;
L588e40:steps+=15;
r6=LD(u32,4,(56u+r4),5803584u);
r1=LD(u32,4,(84u+r4),5803588u);
{u32 x=LD(u32,4,(36u+r4),5803592u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5803592u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5803605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803611u);r4=p;}
ST(u32,4,(156u+r4),r2,5803612u);
r2=LD(u32,4,(88u+r4),5803619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803623u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803624u);r4=p;}
ST(u32,4,(160u+r4),r0,5803625u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803637u,5803632u);r4=p;pc=t;goto out;}
L588e75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803644u,5803639u);r4=p;pc=t;goto out;}
L588e7c:steps+=11;
r1=LD(u32,4,(144u+r4),5803644u);
r2=LD(u32,4,(108u+r4),5803651u);
r7=r0;
r0=LD(u32,4,(148u+r4),5803657u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5803664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803668u);r4=p;}
r0=LD(u32,4,(108u+r4),5803669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5803673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5803674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5803675u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5803681u,5803676u);r4=p;pc=t;goto out;}
L588ea1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5803688u,5803683u);r4=p;pc=t;goto out;}
L588ea8:steps+=12;
r2=LD(u32,4,(68u+r4),5803688u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5803692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(28u+r4),5803704u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5803721u);
if(((sf^of)|zf))goto L58921d;
L588ed3:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(120u+r4),r1,5803743u);
ST(u32,4,(160u+r4),r6,5803747u);
r3=(0u+r3);
L588ef0:steps+=5;
r3=LD(u32,4,(116u+r4),5803760u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(176u+r4),r2,5803769u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5803781u,5803776u);r4=p;pc=t;goto out;}
L588f05:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5803790u,5803785u);r4=p;pc=t;goto out;}
L588f0e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5803795u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5803800u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588f34;
L588f27:steps+=4;
r0=LD(u32,4,(48u+r4),5803815u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5803819u);
ST(u32,4,(20u+r4),r0,5803822u);
goto L588f3c;
L588f34:steps+=1;
ST(u32,4,(20u+r4),0u,5803828u);
L588f3c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588f51;
L588f43:steps+=4;
r0=LD(u32,4,(48u+r4),5803843u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5803847u);
ST(u32,4,(16u+r4),r0,5803851u);
goto L588f59;
L588f51:steps+=1;
ST(u32,4,(16u+r4),0u,5803857u);
L588f59:steps+=4;
r0=LD(u32,4,(72u+r4),5803865u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588f70;
L588f63:steps+=4;
r3=LD(u32,4,(48u+r4),5803875u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5803879u);
ST(u32,4,(40u+r4),r3,5803882u);
goto L588f78;
L588f70:steps+=1;
ST(u32,4,(40u+r4),0u,5803888u);
L588f78:steps+=4;
r3=LD(u32,4,(72u+r4),5803896u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),5803904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L588f90;
L588f86:steps+=3;
r2=LD(u32,4,(48u+r4),5803910u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5803914u);
goto L588f92;
L588f90:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L588f92:steps+=64;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5803922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),5803926u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,5803952u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,5803963u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),5803982u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5803987u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),5804004u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(40u+r4),5804014u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(64u+r4),r1,5804041u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(40u+r4),5804058u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5804073u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5804091u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(132u+r4),r3,5804107u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(40u+r4),5804116u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(64u+r4),5804127u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5804134u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(132u+r4),5804139u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(136u+r4),r7,5804147u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L58907c:steps+=64;
r1=LD(u32,4,(20u+r4),5804156u);
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(40u+r4),5804168u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),5804178u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),5804192u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5804205u);
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(132u+r4),5804216u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(136u+r4),5804245u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5804260u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r5),5804268u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r3),5804279u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),5804299u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),5804306u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),5804316u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L589173:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5891dd;
L58917e:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5804421u);
r0=LD(u32,4,(12u+r4),5804425u);
r1=LD(u32,4,(0u+r0),5804429u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),5804470u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),5804482u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5804505u);
goto L5891e8;
L5891dd:steps+=3;
r2=LD(u32,4,(12u+r4),5804509u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5804518u);
L5891e8:steps+=10;
r6=LD(u32,4,(160u+r4),5804520u);
r1=LD(u32,4,(120u+r4),5804527u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),5804531u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),5804535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(176u+r4),5804542u);
{u32 x=LD(u32,4,(12u+r4),5804549u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5804549u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,5804556u);
ST(u32,4,(120u+r4),r1,5804563u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5803760u;goto out_flags;}goto L588ef0;}
L58921d:steps+=15;
r0=LD(u32,4,(188u+r4),5804573u);
{u32 x=LD(u32,4,(52u+r4),5804580u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5804580u);}
{u32 x=LD(u32,4,(56u+r4),5804584u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5804584u);}
r0=LD(u32,4,(24u+r4),5804588u);
{u32 x=LD(u32,4,(28u+r4),5804592u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5804592u);}
r0=LD(u32,4,(100u+r4),5804596u);
r1=LD(u32,4,(172u+r4),5804600u);
r2=LD(u32,4,(168u+r4),5804607u);
{u32 x=LD(u32,4,(76u+r4),5804614u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5804614u);}
{u32 x=LD(u32,4,(88u+r4),5804618u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5804618u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),5804626u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5804626u);}
{u32 x=LD(u32,4,(36u+r4),5804630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5803584u;goto out_flags;}goto L588e40;}
L589261:steps+=1;
goto L5896d9;
L589266:steps+=1;
if(((sf^of)|zf))goto L5896d9;
L58926c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5804652u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5896d9;
L589277:steps+=14;
r0=LD(u32,4,(124u+r4),5804663u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5804668u);
r0=LD(u32,4,(128u+r4),5804672u);
ST(u32,4,(84u+r4),r2,5804679u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5804684u);
r0=LD(u32,4,(52u+r4),5804688u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,5804703u);
ST(u32,4,(56u+r4),r0,5804707u);
ST(u32,4,(64u+r4),r1,5804711u);
goto L5892b0;
L5892b0:steps+=15;
r6=LD(u32,4,(64u+r4),5804720u);
r1=LD(u32,4,(84u+r4),5804724u);
{u32 x=LD(u32,4,(36u+r4),5804728u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5804728u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5804741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804747u);r4=p;}
ST(u32,4,(164u+r4),r2,5804748u);
r2=LD(u32,4,(88u+r4),5804755u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804759u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804760u);r4=p;}
ST(u32,4,(168u+r4),r0,5804761u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5804773u,5804768u);r4=p;pc=t;goto out;}
L5892e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5804780u,5804775u);r4=p;pc=t;goto out;}
L5892ec:steps+=11;
r1=LD(u32,4,(152u+r4),5804780u);
r2=LD(u32,4,(108u+r4),5804787u);
r7=r0;
r0=LD(u32,4,(156u+r4),5804793u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5804800u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804804u);r4=p;}
r0=LD(u32,4,(108u+r4),5804805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5804809u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5804810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5804811u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5804817u,5804812u);r4=p;pc=t;goto out;}
L589311:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5804824u,5804819u);r4=p;pc=t;goto out;}
L589318:steps+=12;
r2=LD(u32,4,(68u+r4),5804824u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5804828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(56u+r4),5804840u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5804857u);
if(((sf^of)|zf))goto L589695;
L589343:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(32u+r4),r1,5804879u);
ST(u32,4,(132u+r4),r6,5804883u);
r3=(0u+r3);
L589360:steps+=5;
r3=LD(u32,4,(116u+r4),5804896u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(144u+r4),r2,5804905u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5804917u,5804912u);r4=p;pc=t;goto out;}
L589375:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5804926u,5804921u);r4=p;pc=t;goto out;}
L58937e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5804931u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(176u+r4),r0,5804936u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5893a7;
L58939a:steps+=4;
r0=LD(u32,4,(48u+r4),5804954u);
r0=LD(u32,4,(0u+r0+(r2<<2)),5804958u);
ST(u32,4,(20u+r4),r0,5804961u);
goto L5893af;
L5893a7:steps+=1;
ST(u32,4,(20u+r4),0u,5804967u);
L5893af:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5893c4;
L5893b6:steps+=4;
r0=LD(u32,4,(48u+r4),5804982u);
r0=LD(u32,4,(4u+r0+(r2<<2)),5804986u);
ST(u32,4,(16u+r4),r0,5804990u);
goto L5893cc;
L5893c4:steps+=1;
ST(u32,4,(16u+r4),0u,5804996u);
L5893cc:steps+=4;
r0=LD(u32,4,(72u+r4),5805004u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5893e3;
L5893d6:steps+=4;
r3=LD(u32,4,(48u+r4),5805014u);
r3=LD(u32,4,(0u+r3+(r0<<2)),5805018u);
ST(u32,4,(12u+r4),r3,5805021u);
goto L5893eb;
L5893e3:steps+=1;
ST(u32,4,(12u+r4),0u,5805027u);
L5893eb:steps+=4;
r3=LD(u32,4,(72u+r4),5805035u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),5805043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589403;
L5893f9:steps+=3;
r2=LD(u32,4,(48u+r4),5805049u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5805053u);
goto L589405;
L589403:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L589405:steps+=64;
{u32 x=r1,y=(LD(u32,4,(176u+r4),5805061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5805079u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,5805092u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(120u+r4),5805115u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),5805123u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),5805140u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(12u+r4),5805155u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,5805182u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(12u+r4),5805199u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5805214u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5805229u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(160u+r4),r3,5805245u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(12u+r4),5805254u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),5805265u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),5805272u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),5805277u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(136u+r4),r7,5805285u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5805294u);
L5894f2:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(12u+r4),5805306u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),5805316u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),5805330u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),5805337u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),5805354u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(136u+r4),5805383u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),5805398u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r5),5805406u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r3),5805417u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),5805437u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),5805444u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),5805454u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5895e8:steps+=2;
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589655;
L5895f0:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5805559u);
r0=LD(u32,4,(40u+r4),5805566u);
r1=LD(u32,4,(0u+r0),5805570u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r4),5805611u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5805626u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5805649u);
goto L589660;
L589655:steps+=3;
r2=LD(u32,4,(40u+r4),5805653u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5805662u);
L589660:steps+=10;
r6=LD(u32,4,(132u+r4),5805664u);
r1=LD(u32,4,(32u+r4),5805671u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),5805675u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),5805679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(144u+r4),5805686u);
{u32 x=LD(u32,4,(40u+r4),5805693u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5805693u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,5805700u);
ST(u32,4,(32u+r4),r1,5805707u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5804896u;goto out_flags;}goto L589360;}
L589695:steps+=15;
r0=LD(u32,4,(188u+r4),5805717u);
{u32 x=LD(u32,4,(52u+r4),5805724u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5805724u);}
{u32 x=LD(u32,4,(56u+r4),5805728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5805728u);}
r0=LD(u32,4,(24u+r4),5805732u);
{u32 x=LD(u32,4,(64u+r4),5805736u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5805736u);}
r0=LD(u32,4,(100u+r4),5805740u);
r1=LD(u32,4,(172u+r4),5805744u);
r2=LD(u32,4,(168u+r4),5805751u);
{u32 x=LD(u32,4,(76u+r4),5805758u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5805758u);}
{u32 x=LD(u32,4,(88u+r4),5805762u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5805762u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),5805770u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5805770u);}
{u32 x=LD(u32,4,(36u+r4),5805774u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5804720u;goto out_flags;}goto L5892b0;}
L5896d9:steps+=4;
r0=LD(u32,4,(140u+r4),5805785u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),5805792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5805796u);
if(zf)goto L58a030;
L5896ee:steps+=13;
r0=LD(u32,4,(60u+r4),5805806u);
r1=LD(u32,4,(4u+r0),5805810u);
r6=LD(u32,4,(0u+r0),5805813u);
r7=LD(u32,4,(44u+r4),5805815u);
r0=LD(u32,4,(4u+r7),5805819u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805826u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,5805827u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5805832u);r4=p;}
ST(u32,4,(160u+r4),r1,5805834u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,5805846u,5805841u);r4=p;pc=t;goto out;}
L589716:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(140u+r4),r0,5805850u);
r0=LD(u32,4,(0u+r7),5805857u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5805862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805863u);r4=p;}
r0=LD(u32,4,(148u+r4),5805864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5805871u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5805872u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5805878u,5805873u);r4=p;pc=t;goto out;}
L589736:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5805885u,5805880u);r4=p;pc=t;goto out;}
L58973d:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),5805887u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(144u+r4),5805894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r1,5805901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5805908u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5805908u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5805917u,5805912u);r4=p;pc=t;goto out;}
L58975d:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),5805919u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L589bd2;
L58976d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5805933u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58a030;
L589778:steps+=16;
r0=LD(u32,4,(124u+r4),5805944u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5805949u);
r0=LD(u32,4,(128u+r4),5805953u);
ST(u32,4,(84u+r4),r2,5805960u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5805971u);
r1=LD(u32,4,(52u+r4),5805975u);
ST(u32,4,(108u+r4),r2,5805979u);
r2=LD(u32,4,(100u+r4),5805983u);
ST(u32,4,(104u+r4),r0,5805987u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,5806004u);
ST(u32,4,(96u+r4),r1,5806008u);
L5897bc:steps+=15;
r6=LD(u32,4,(96u+r4),5806012u);
{u32 x=LD(u32,4,(36u+r4),5806016u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5806016u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5806029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5806034u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),5806037u);
ST(u32,4,(160u+r4),r2,5806041u);
r2=LD(u32,4,(88u+r4),5806048u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5806052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5806053u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806054u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5806060u,5806055u);r4=p;pc=t;goto out;}
L5897ec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5806067u,5806062u);r4=p;pc=t;goto out;}
L5897f3:steps+=10;
r1=LD(u32,4,(156u+r4),5806067u);
r2=LD(u32,4,(108u+r4),5806074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5806078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5806079u);r4=p;}
r3=r0;
r0=LD(u32,4,(112u+r4),5806082u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),5806086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5806090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5806091u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5806097u,5806092u);r4=p;pc=t;goto out;}
L589811:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5806104u,5806099u);r4=p;pc=t;goto out;}
L589818:steps+=12;
r7=LD(u32,4,(28u+r4),5806104u);
r2=LD(u32,4,(68u+r4),5806108u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5806112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r1,5806137u);
if(((sf^of)|zf))goto L589b88;
L589843:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(136u+r4),r1,5806159u);
ST(u32,4,(160u+r4),r6,5806166u);
r1=(0u+r1);
L589860:steps+=5;
r2=LD(u32,4,(116u+r4),5806176u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(176u+r4),r7,5806185u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5806197u,5806192u);r4=p;pc=t;goto out;}
L589875:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5806206u,5806201u);r4=p;pc=t;goto out;}
L58987e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),5806211u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(144u+r4),r0,5806216u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5898a7;
L58989a:steps+=4;
r0=LD(u32,4,(48u+r4),5806234u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5806238u);
ST(u32,4,(20u+r4),r0,5806241u);
goto L5898af;
L5898a7:steps+=1;
ST(u32,4,(20u+r4),0u,5806247u);
L5898af:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5898c4;
L5898b6:steps+=4;
r0=LD(u32,4,(48u+r4),5806262u);
r0=LD(u32,4,(4u+r0+(r7<<2)),5806266u);
ST(u32,4,(12u+r4),r0,5806270u);
goto L5898cc;
L5898c4:steps+=1;
ST(u32,4,(12u+r4),0u,5806276u);
L5898cc:steps+=5;
r0=LD(u32,4,(72u+r4),5806284u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,5806292u);
if(!cf)goto L5898ee;
L5898dd:steps+=5;
r2=LD(u32,4,(48u+r4),5806301u);
r0=LD(u32,4,(0u+r2+(r0<<2)),5806305u);
r2=LD(u32,4,(116u+r4),5806308u);
ST(u32,4,(44u+r4),r0,5806312u);
goto L5898f6;
L5898ee:steps+=1;
ST(u32,4,(44u+r4),0u,5806318u);
L5898f6:steps+=4;
r0=LD(u32,4,(72u+r4),5806326u);
r0=(1u+r7+(r0<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589913;
L589902:steps+=4;
r2=LD(u32,4,(48u+r4),5806338u);
r0=LD(u32,4,(140u+r4),5806342u);
r2=LD(u32,4,(4u+r2+(r0<<2)),5806349u);
goto L589915;
L589913:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L589915:steps+=64;
{u32 x=r1,y=(LD(u32,4,(144u+r4),5806357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),5806375u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,5806388u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5806411u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),5806419u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),5806436u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(44u+r4),5806451u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,5806478u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(44u+r4),5806495u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5806510u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),5806525u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,5806541u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(44u+r4),5806547u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),5806558u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),5806565u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),5806570u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r7,5806575u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),5806581u);
L5899f9:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(44u+r4),5806593u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),5806603u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),5806614u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),5806621u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),5806638u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),5806664u);
r7=LD(u32,4,(24u+r5),5806668u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),5806679u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),5806692u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),5806715u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),5806722u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r7),5806732u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
r7=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5806816u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L589ae7:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589b46;
L589af2:steps+=24;
r1=LD(u32,4,(0u+r1),5806834u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r4),5806904u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5806914u);
goto L589b4d;
L589b46:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5806923u);
L589b4d:steps+=10;
r6=LD(u32,4,(160u+r4),5806925u);
r1=LD(u32,4,(136u+r4),5806932u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),5806939u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),5806943u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(176u+r4),5806950u);
{u32 x=LD(u32,4,(16u+r4),5806957u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5806957u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,5806964u);
ST(u32,4,(136u+r4),r1,5806971u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5806176u;goto out_flags;}goto L589860;}
L589b88:steps+=13;
r0=LD(u32,4,(188u+r4),5806984u);
r2=LD(u32,4,(132u+r4),5806991u);
{u32 x=LD(u32,4,(52u+r4),5806998u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5806998u);}
{u32 x=LD(u32,4,(96u+r4),5807002u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5807002u);}
{u32 x=LD(u32,4,(28u+r4),5807006u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5807006u);}
r0=LD(u32,4,(64u+r4),5807010u);
r1=LD(u32,4,(172u+r4),5807014u);
r2=LD(u32,4,(168u+r4),5807021u);
{u32 x=LD(u32,4,(68u+r4),5807028u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5807028u);}
{u32 x=LD(u32,4,(76u+r4),5807032u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5807032u);}
{u32 x=LD(u32,4,(88u+r4),5807036u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5807036u);}
{u32 x=LD(u32,4,(36u+r4),5807040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5806012u;goto out_flags;}goto L5897bc;}
L589bcb:steps+=6;
{u32 x=LD(u32,4,r4,5807051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5807052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5807053u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5807056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5807057u);r4+=4;goto out;}
L589bd2:steps+=1;
if(((sf^of)|zf))goto L58a030;
L589bd8:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5807064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L58a030;
L589be3:steps+=16;
r0=LD(u32,4,(124u+r4),5807075u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,5807080u);
r0=LD(u32,4,(128u+r4),5807084u);
ST(u32,4,(84u+r4),r2,5807091u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,5807096u);
r0=LD(u32,4,(100u+r4),5807100u);
ST(u32,4,(108u+r4),r2,5807104u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(52u+r4),5807115u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r2,5807130u);
ST(u32,4,(28u+r4),r0,5807134u);
ST(u32,4,(56u+r4),r1,5807138u);
L589c26:steps+=15;
r6=LD(u32,4,(56u+r4),5807142u);
r1=LD(u32,4,(84u+r4),5807146u);
{u32 x=LD(u32,4,(36u+r4),5807150u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5807150u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5807163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5807168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807169u);r4=p;}
ST(u32,4,(164u+r4),r2,5807170u);
r2=LD(u32,4,(88u+r4),5807177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5807181u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5807182u);r4=p;}
ST(u32,4,(168u+r4),r0,5807183u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5807195u,5807190u);r4=p;pc=t;goto out;}
L589c5b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5807202u,5807197u);r4=p;pc=t;goto out;}
L589c62:steps+=11;
r1=LD(u32,4,(152u+r4),5807202u);
r2=LD(u32,4,(108u+r4),5807209u);
r7=r0;
r0=LD(u32,4,(156u+r4),5807215u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),5807222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807226u);r4=p;}
r0=LD(u32,4,(108u+r4),5807227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5807231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5807232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5807233u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,5807239u,5807234u);r4=p;pc=t;goto out;}
L589c87:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,5807246u,5807241u);r4=p;pc=t;goto out;}
L589c8e:steps+=13;
r2=LD(u32,4,(68u+r4),5807246u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),5807250u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(40u+r4),r1,5807262u);
r1=LD(u32,4,(28u+r4),5807266u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,5807283u);
if(((sf^of)|zf))goto L589fed;
L589cbd:steps+=4;
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r0,5807304u);
ST(u32,4,(20u+r4),r7,5807308u);
L589cd0:steps+=3;
r0=LD(u32,4,(20u+r4),5807312u);
{u32 x=LD(u32,4,(96u+r4),5807316u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5807316u);}
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5807326u,5807321u);r4=p;pc=t;goto out;}
L589cde:steps+=3;
r6=r0;
r0=LD(u32,4,(60u+r4),5807328u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,5807337u,5807332u);r4=p;pc=t;goto out;}
L589ce9:steps+=9;
r7=LD(u32,4,(116u+r4),5807337u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5807346u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589d0f;
L589d02:steps+=4;
r2=LD(u32,4,(48u+r4),5807362u);
r2=LD(u32,4,(0u+r2+(r1<<2)),5807366u);
ST(u32,4,(16u+r4),r2,5807369u);
goto L589d17;
L589d0f:steps+=1;
ST(u32,4,(16u+r4),0u,5807375u);
L589d17:steps+=3;
r2=(1u+r1);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589d2c;
L589d1e:steps+=4;
r2=LD(u32,4,(48u+r4),5807390u);
r2=LD(u32,4,(4u+r2+(r1<<2)),5807394u);
ST(u32,4,(12u+r4),r2,5807398u);
goto L589d34;
L589d2c:steps+=1;
ST(u32,4,(12u+r4),0u,5807404u);
L589d34:steps+=4;
r2=LD(u32,4,(72u+r4),5807412u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589d4b;
L589d3e:steps+=4;
r7=LD(u32,4,(48u+r4),5807422u);
r7=LD(u32,4,(0u+r7+(r2<<2)),5807426u);
ST(u32,4,(44u+r4),r7,5807429u);
goto L589d53;
L589d4b:steps+=1;
ST(u32,4,(44u+r4),0u,5807435u);
L589d53:steps+=4;
r7=LD(u32,4,(72u+r4),5807443u);
r1=(1u+r1+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(116u+r4),5807451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589d6f;
L589d61:steps+=4;
r1=LD(u32,4,(48u+r4),5807457u);
r2=LD(u32,4,(4u+r1+(r2<<2)),5807461u);
ST(u32,4,(100u+r4),r2,5807465u);
goto L589d77;
L589d6f:steps+=1;
ST(u32,4,(100u+r4),0u,5807471u);
L589d77:steps+=64;
r2=LD(u32,4,(20u+r4),5807479u);
r1=LD(u32,4,(60u+r4),5807483u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),5807500u);
{u32 x=r2,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,5807513u);
r7=65536u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=65536u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5807536u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5807544u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r4),5807564u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(44u+r4),5807574u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(100u+r4),5807587u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(100u+r4),5807597u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(92u+r4),r6,5807607u);
r6=r1;
r1=LD(u32,4,(44u+r4),5807613u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5807639u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),5807649u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5807656u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),5807674u);
ST(u32,4,(24u+r4),r6,5807678u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(44u+r4),5807691u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),5807706u);
L589e5e:steps+=64;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(92u+r4),5807716u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),5807723u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u8,1,(44u+r4),5807738u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(100u+r4),5807759u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5807764u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,5807769u);
r7=LD(u8,1,(12u+r4),5807773u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(92u+r4),5807780u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(16u+r4),5807789u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(32u+r4),5807799u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5807811u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(0u+r3),5807835u);
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),5807847u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),5807854u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),5807864u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L589f4c:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L589fbf;
L589f5a:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,5807969u);
r0=LD(u32,4,(40u+r4),5807976u);
r1=LD(u32,4,(0u+r0),5807980u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(140u+r4),5808021u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5808036u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,5808059u);
goto L589fca;
L589fbf:steps+=3;
r2=LD(u32,4,(40u+r4),5808063u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5808072u);
L589fca:steps+=7;
r0=LD(u32,4,(124u+r4),5808074u);
r1=LD(u32,4,(128u+r4),5808078u);
{u32 x=LD(u32,4,(40u+r4),5808085u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5808085u);}
{u32 x=LD(u32,4,(20u+r4),5808090u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5808090u);}
{u32 x=LD(u32,4,(60u+r4),5808094u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5808094u);}
{u32 x=LD(u32,4,(96u+r4),5808098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5807312u;goto out_flags;}goto L589cd0;}
L589fed:steps+=13;
r0=LD(u32,4,(188u+r4),5808109u);
r2=LD(u32,4,(132u+r4),5808116u);
{u32 x=LD(u32,4,(52u+r4),5808123u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5808123u);}
{u32 x=LD(u32,4,(28u+r4),5808127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5808127u);}
{u32 x=LD(u32,4,(56u+r4),5808131u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5808131u);}
r0=LD(u32,4,(64u+r4),5808135u);
r1=LD(u32,4,(172u+r4),5808139u);
r2=LD(u32,4,(168u+r4),5808146u);
{u32 x=LD(u32,4,(68u+r4),5808153u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5808153u);}
{u32 x=LD(u32,4,(76u+r4),5808157u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5808157u);}
{u32 x=LD(u32,4,(88u+r4),5808161u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5808161u);}
{u32 x=LD(u32,4,(36u+r4),5808165u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5807142u;goto out_flags;}goto L589c26;}
L58a030:steps+=6;
{u32 x=LD(u32,4,r4,5808176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5808177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5808178u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5808181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5808182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
