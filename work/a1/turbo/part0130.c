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
u32 a1_f65ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663776u:goto L65ae60;
case 6663808u:goto L65ae80;
case 6663869u:goto L65aebd;
case 6663909u:goto L65aee5;
case 6663944u:goto L65af08;
case 6663973u:goto L65af25;
case 6664054u:goto L65af76;
case 6664094u:goto L65af9e;
case 6664129u:goto L65afc1;
case 6664158u:goto L65afde;
case 6664239u:goto L65b02f;
case 6664279u:goto L65b057;
case 6664314u:goto L65b07a;
case 6664343u:goto L65b097;
case 6664422u:goto L65b0e6;
case 6664462u:goto L65b10e;
case 6664496u:goto L65b130;
case 6664525u:goto L65b14d;
case 6664563u:goto L65b173;
case 6664625u:goto L65b1b1;
case 6664665u:goto L65b1d9;
case 6664703u:goto L65b1ff;
case 6664732u:goto L65b21c;
case 6664811u:goto L65b26b;
case 6664851u:goto L65b293;
case 6664889u:goto L65b2b9;
case 6664918u:goto L65b2d6;
case 6664997u:goto L65b325;
case 6665037u:goto L65b34d;
case 6665075u:goto L65b373;
case 6665104u:goto L65b390;
case 6665180u:goto L65b3dc;
case 6665220u:goto L65b404;
case 6665257u:goto L65b429;
case 6665286u:goto L65b446;
case 6665321u:goto L65b469;
case 6665328u:goto L65b470;
case 6665390u:goto L65b4ae;
case 6665430u:goto L65b4d6;
case 6665465u:goto L65b4f9;
case 6665494u:goto L65b516;
case 6665576u:goto L65b568;
case 6665616u:goto L65b590;
case 6665651u:goto L65b5b3;
case 6665680u:goto L65b5d0;
case 6665762u:goto L65b622;
case 6665802u:goto L65b64a;
case 6665837u:goto L65b66d;
case 6665866u:goto L65b68a;
case 6665946u:goto L65b6da;
case 6665986u:goto L65b702;
case 6666020u:goto L65b724;
case 6666049u:goto L65b741;
case 6666087u:goto L65b767;
case 6666148u:goto L65b7a4;
case 6666188u:goto L65b7cc;
case 6666226u:goto L65b7f2;
case 6666255u:goto L65b80f;
case 6666333u:goto L65b85d;
case 6666373u:goto L65b885;
case 6666411u:goto L65b8ab;
case 6666440u:goto L65b8c8;
case 6666518u:goto L65b916;
case 6666558u:goto L65b93e;
case 6666596u:goto L65b964;
case 6666625u:goto L65b981;
case 6666700u:goto L65b9cc;
case 6666740u:goto L65b9f4;
case 6666777u:goto L65ba19;
case 6666806u:goto L65ba36;
case 6666841u:goto L65ba59;
default:goto out_flags;}
L65ae60:steps+=13;
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6663779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6663780u);r4=p;}
r5=LD(u32,4,(100u+r4),6663781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663786u);r4=p;}
r7=(4294967264u+r1+(r0<<2));
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=7982992u;
r3=(4294967264u+r1+(r0<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L65ae80:steps+=25;
r0=LD(u32,4,(24u+r7),6663808u);
r1=LD(u32,4,(24u+r3),6663811u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r7),r1,6663820u);
r1=LD(u32,4,(28u+r3),6663823u);
ST(u32,4,(108u+r4),r2,6663826u);
r2=LD(u32,4,(28u+r7),6663830u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r7),r2,6663839u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6663845u);
r0=LD(u32,4,(0u+r6),6663849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663851u);r4=p;}
ST(u32,4,(32u+r4),r1,6663852u);
r1=LD(u32,4,(28u+r4),6663856u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663861u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663863u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6663869u,6663864u);r4=p;pc=t;goto out;}
L65aebd:steps+=15;
ST(u32,4,(32u+r4),r0,6663869u);
r0=LD(u32,4,(108u+r4),6663873u);
ST(u32,4,(36u+r4),r2,6663877u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6663884u);
r0=LD(u32,4,(4u+r6),6663888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663891u);r4=p;}
ST(u32,4,(24u+r4),r1,6663892u);
r1=LD(u32,4,(20u+r4),6663896u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663903u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6663909u,6663904u);r4=p;pc=t;goto out;}
L65aee5:steps+=14;
r1=LD(u32,4,(20u+r4),6663909u);
ST(u32,4,(96u+r4),r0,6663913u);
r0=LD(u32,4,(36u+r4),6663917u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663925u);r4=p;}
r1=LD(u32,4,(20u+r4),6663926u);
ST(u32,4,(24u+r3),r2,6663930u);
r0=LD(u32,4,(0u+r6),6663933u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663938u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6663944u,6663939u);r4=p;pc=t;goto out;}
L65af08:steps+=11;
r1=LD(u32,4,(28u+r4),6663944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663948u);r4=p;}
r1=LD(u32,4,(28u+r4),6663949u);
ST(u32,4,(44u+r4),r0,6663953u);
r0=LD(u32,4,(4u+r6),6663957u);
ST(u32,4,(48u+r4),r2,6663960u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663965u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663967u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6663973u,6663968u);r4=p;pc=t;goto out;}
L65af25:steps+=32;
ST(u32,4,(96u+r4),r0,6663973u);
r0=LD(u32,4,(44u+r4),6663977u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r3),r1,6663988u);
r0=LD(u32,4,(16u+r7),6663991u);
r1=LD(u32,4,(16u+r3),6663994u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,6664005u);
r2=LD(u32,4,(20u+r7),6664009u);
ST(u32,4,(16u+r7),r1,6664012u);
r1=LD(u32,4,(20u+r3),6664015u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6664024u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6664030u);
r0=LD(u32,4,(0u+r6),6664034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664036u);r4=p;}
ST(u32,4,(32u+r4),r1,6664037u);
r1=LD(u32,4,(28u+r4),6664041u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664048u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664054u,6664049u);r4=p;pc=t;goto out;}
L65af76:steps+=15;
ST(u32,4,(48u+r4),r0,6664054u);
r0=LD(u32,4,(108u+r4),6664058u);
ST(u32,4,(52u+r4),r2,6664062u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6664069u);
r0=LD(u32,4,(4u+r6),6664073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664076u);r4=p;}
ST(u32,4,(24u+r4),r1,6664077u);
r1=LD(u32,4,(20u+r4),6664081u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664086u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664088u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664094u,6664089u);r4=p;pc=t;goto out;}
L65af9e:steps+=14;
r1=LD(u32,4,(20u+r4),6664094u);
ST(u32,4,(96u+r4),r0,6664098u);
r0=LD(u32,4,(52u+r4),6664102u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664110u);r4=p;}
r1=LD(u32,4,(20u+r4),6664111u);
ST(u32,4,(16u+r3),r2,6664115u);
r0=LD(u32,4,(0u+r6),6664118u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664121u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664123u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664129u,6664124u);r4=p;pc=t;goto out;}
L65afc1:steps+=11;
r1=LD(u32,4,(28u+r4),6664129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664133u);r4=p;}
r1=LD(u32,4,(28u+r4),6664134u);
ST(u32,4,(60u+r4),r0,6664138u);
r0=LD(u32,4,(4u+r6),6664142u);
ST(u32,4,(64u+r4),r2,6664145u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664152u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664158u,6664153u);r4=p;pc=t;goto out;}
L65afde:steps+=32;
ST(u32,4,(96u+r4),r0,6664158u);
r0=LD(u32,4,(60u+r4),6664162u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r3),r1,6664173u);
r0=LD(u32,4,(8u+r7),6664176u);
r1=LD(u32,4,(8u+r3),6664179u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,6664188u);
r1=LD(u32,4,(12u+r3),6664191u);
ST(u32,4,(108u+r4),r2,6664194u);
r2=LD(u32,4,(12u+r7),6664198u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6664209u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6664215u);
r0=LD(u32,4,(0u+r6),6664219u);
ST(u32,4,(28u+r4),r1,6664221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664225u);r4=p;}
r1=LD(u32,4,(28u+r4),6664226u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664233u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664239u,6664234u);r4=p;pc=t;goto out;}
L65b02f:steps+=15;
ST(u32,4,(64u+r4),r0,6664239u);
r0=LD(u32,4,(108u+r4),6664243u);
ST(u32,4,(68u+r4),r2,6664247u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6664254u);
r0=LD(u32,4,(4u+r6),6664258u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664261u);r4=p;}
ST(u32,4,(24u+r4),r1,6664262u);
r1=LD(u32,4,(20u+r4),6664266u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664273u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664279u,6664274u);r4=p;pc=t;goto out;}
L65b057:steps+=14;
r1=LD(u32,4,(20u+r4),6664279u);
ST(u32,4,(96u+r4),r0,6664283u);
r0=LD(u32,4,(68u+r4),6664287u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664295u);r4=p;}
r1=LD(u32,4,(20u+r4),6664296u);
ST(u32,4,(8u+r3),r2,6664300u);
r0=LD(u32,4,(0u+r6),6664303u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664306u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664308u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664314u,6664309u);r4=p;pc=t;goto out;}
L65b07a:steps+=11;
r1=LD(u32,4,(28u+r4),6664314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664318u);r4=p;}
r1=LD(u32,4,(28u+r4),6664319u);
ST(u32,4,(76u+r4),r0,6664323u);
r0=LD(u32,4,(4u+r6),6664327u);
ST(u32,4,(80u+r4),r2,6664330u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664337u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664343u,6664338u);r4=p;pc=t;goto out;}
L65b097:steps+=32;
ST(u32,4,(96u+r4),r0,6664343u);
r0=LD(u32,4,(76u+r4),6664347u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,6664358u);
r0=LD(u32,4,(0u+r7),6664361u);
r1=LD(u32,4,(0u+r3),6664363u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6664371u);
r1=LD(u32,4,(4u+r3),6664373u);
ST(u32,4,(108u+r4),r2,6664376u);
r2=LD(u32,4,(4u+r7),6664380u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6664389u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6664395u);
r0=LD(u32,4,(0u+r6+(r5<<0)),6664399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664402u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r1,6664405u);
r1=LD(u32,4,(28u+r4),6664409u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664414u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664416u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664422u,6664417u);r4=p;pc=t;goto out;}
L65b0e6:steps+=15;
ST(u32,4,(80u+r4),r0,6664422u);
ST(u32,4,(84u+r4),r2,6664426u);
r0=LD(u32,4,(108u+r4),6664430u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6664437u);
r0=LD(u32,4,(4u+r6),6664441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664444u);r4=p;}
ST(u32,4,(24u+r4),r1,6664445u);
r1=LD(u32,4,(20u+r4),6664449u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664454u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664456u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664462u,6664457u);r4=p;pc=t;goto out;}
L65b10e:steps+=14;
r1=LD(u32,4,(20u+r4),6664462u);
ST(u32,4,(96u+r4),r0,6664466u);
r0=LD(u32,4,(84u+r4),6664470u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664478u);r4=p;}
r1=LD(u32,4,(20u+r4),6664479u);
ST(u32,4,(0u+r3),r2,6664483u);
r0=LD(u32,4,(0u+r6),6664485u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664490u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664496u,6664491u);r4=p;pc=t;goto out;}
L65b130:steps+=11;
r1=LD(u32,4,(28u+r4),6664496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664500u);r4=p;}
r1=LD(u32,4,(28u+r4),6664501u);
ST(u32,4,(92u+r4),r0,6664505u);
r0=LD(u32,4,(4u+r6),6664509u);
ST(u32,4,(96u+r4),r2,6664512u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664517u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664519u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664525u,6664520u);r4=p;pc=t;goto out;}
L65b14d:steps+=11;
ST(u32,4,(96u+r4),r0,6664525u);
r0=LD(u32,4,(92u+r4),6664529u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6664540u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7987088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6663808u;goto out_flags;}goto L65ae80;}
L65b173:steps+=25;
r1=LD(u32,4,(24u+r7),6664563u);
r2=LD(u32,4,(24u+r3),6664566u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r7),r2,6664575u);
r1=LD(u32,4,(28u+r3),6664578u);
r2=LD(u32,4,(28u+r7),6664581u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6664586u);
r2=LD(u32,4,(28u+r7),6664590u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r7),r1,6664596u);
r1=r2;
ST(u32,4,(16u+r4),r0,6664601u);
r0=LD(u32,4,(0u+r6),6664605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664607u);r4=p;}
ST(u32,4,(24u+r4),r1,6664608u);
r1=LD(u32,4,(20u+r4),6664612u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664619u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664625u,6664620u);r4=p;pc=t;goto out;}
L65b1b1:steps+=15;
ST(u32,4,(88u+r4),r0,6664625u);
r0=LD(u32,4,(108u+r4),6664629u);
ST(u32,4,(92u+r4),r2,6664633u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6664640u);
r0=LD(u32,4,(4u+r6),6664644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664647u);r4=p;}
ST(u32,4,(32u+r4),r1,6664648u);
r1=LD(u32,4,(28u+r4),6664652u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664659u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664665u,6664660u);r4=p;pc=t;goto out;}
L65b1d9:steps+=15;
ST(u32,4,(96u+r4),r0,6664665u);
r0=LD(u32,4,(92u+r4),6664669u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r3),r1,6664680u);
r1=LD(u32,4,(28u+r4),6664683u);
r0=LD(u32,4,(0u+r6),6664687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664689u);r4=p;}
r1=LD(u32,4,(28u+r4),6664690u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664697u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664703u,6664698u);r4=p;pc=t;goto out;}
L65b1ff:steps+=11;
r1=LD(u32,4,(20u+r4),6664703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664707u);r4=p;}
r1=LD(u32,4,(20u+r4),6664708u);
ST(u32,4,(84u+r4),r0,6664712u);
r0=LD(u32,4,(4u+r6),6664716u);
ST(u32,4,(88u+r4),r2,6664719u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664724u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664725u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664726u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664732u,6664727u);r4=p;pc=t;goto out;}
L65b21c:steps+=31;
ST(u32,4,(96u+r4),r0,6664732u);
r0=LD(u32,4,(84u+r4),6664736u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r3),r2,6664744u);
r1=LD(u32,4,(16u+r7),6664747u);
r2=LD(u32,4,(16u+r3),6664750u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r7),r2,6664759u);
r2=LD(u32,4,(20u+r7),6664762u);
r1=LD(u32,4,(20u+r3),6664765u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6664772u);
r2=LD(u32,4,(20u+r7),6664776u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r7),r1,6664782u);
r1=r2;
ST(u32,4,(16u+r4),r0,6664787u);
r0=LD(u32,4,(0u+r6),6664791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664793u);r4=p;}
ST(u32,4,(24u+r4),r1,6664794u);
r1=LD(u32,4,(20u+r4),6664798u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664805u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664811u,6664806u);r4=p;pc=t;goto out;}
L65b26b:steps+=15;
ST(u32,4,(72u+r4),r0,6664811u);
r0=LD(u32,4,(108u+r4),6664815u);
ST(u32,4,(76u+r4),r2,6664819u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6664826u);
r0=LD(u32,4,(4u+r6),6664830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664833u);r4=p;}
ST(u32,4,(32u+r4),r1,6664834u);
r1=LD(u32,4,(28u+r4),6664838u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664843u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664845u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664851u,6664846u);r4=p;pc=t;goto out;}
L65b293:steps+=15;
ST(u32,4,(96u+r4),r0,6664851u);
r0=LD(u32,4,(76u+r4),6664855u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r3),r1,6664866u);
r1=LD(u32,4,(28u+r4),6664869u);
r0=LD(u32,4,(0u+r6),6664873u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664875u);r4=p;}
r1=LD(u32,4,(28u+r4),6664876u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664881u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664883u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664889u,6664884u);r4=p;pc=t;goto out;}
L65b2b9:steps+=11;
r1=LD(u32,4,(20u+r4),6664889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664893u);r4=p;}
r1=LD(u32,4,(20u+r4),6664894u);
ST(u32,4,(68u+r4),r0,6664898u);
r0=LD(u32,4,(4u+r6),6664902u);
ST(u32,4,(72u+r4),r2,6664905u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664912u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664918u,6664913u);r4=p;pc=t;goto out;}
L65b2d6:steps+=31;
ST(u32,4,(96u+r4),r0,6664918u);
r0=LD(u32,4,(68u+r4),6664922u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r3),r2,6664930u);
r1=LD(u32,4,(8u+r7),6664933u);
r2=LD(u32,4,(8u+r3),6664936u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6664945u);
r1=LD(u32,4,(12u+r3),6664948u);
r2=LD(u32,4,(12u+r7),6664951u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6664956u);
r2=LD(u32,4,(12u+r7),6664960u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(12u+r7),r1,6664968u);
r1=r2;
ST(u32,4,(16u+r4),r0,6664973u);
r0=LD(u32,4,(0u+r6),6664977u);
ST(u32,4,(20u+r4),r1,6664979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664983u);r4=p;}
r1=LD(u32,4,(20u+r4),6664984u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664989u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664991u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6664997u,6664992u);r4=p;pc=t;goto out;}
L65b325:steps+=15;
ST(u32,4,(56u+r4),r0,6664997u);
r0=LD(u32,4,(108u+r4),6665001u);
ST(u32,4,(60u+r4),r2,6665005u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665012u);
r0=LD(u32,4,(4u+r6),6665016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665019u);r4=p;}
ST(u32,4,(32u+r4),r1,6665020u);
r1=LD(u32,4,(28u+r4),6665024u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665029u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665031u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665037u,6665032u);r4=p;pc=t;goto out;}
L65b34d:steps+=15;
ST(u32,4,(96u+r4),r0,6665037u);
r0=LD(u32,4,(60u+r4),6665041u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6665052u);
r1=LD(u32,4,(28u+r4),6665055u);
r0=LD(u32,4,(0u+r6),6665059u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665061u);r4=p;}
r1=LD(u32,4,(28u+r4),6665062u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665069u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665075u,6665070u);r4=p;pc=t;goto out;}
L65b373:steps+=11;
r1=LD(u32,4,(20u+r4),6665075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665079u);r4=p;}
r1=LD(u32,4,(20u+r4),6665080u);
ST(u32,4,(52u+r4),r0,6665084u);
r0=LD(u32,4,(4u+r6),6665088u);
ST(u32,4,(56u+r4),r2,6665091u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665098u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665104u,6665099u);r4=p;pc=t;goto out;}
L65b390:steps+=31;
ST(u32,4,(96u+r4),r0,6665104u);
r0=LD(u32,4,(52u+r4),6665108u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r2,6665116u);
r1=LD(u32,4,(0u+r7),6665119u);
r2=LD(u32,4,(0u+r3),6665121u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6665129u);
r1=LD(u32,4,(4u+r3),6665131u);
r2=LD(u32,4,(4u+r7),6665134u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6665139u);
r2=LD(u32,4,(4u+r7),6665143u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(4u+r7),r1,6665149u);
r1=r2;
ST(u32,4,(16u+r4),r0,6665154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665158u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6665161u);
ST(u32,4,(24u+r4),r1,6665163u);
r1=LD(u32,4,(20u+r4),6665167u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665172u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665174u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665180u,6665175u);r4=p;pc=t;goto out;}
L65b3dc:steps+=15;
ST(u32,4,(40u+r4),r0,6665180u);
ST(u32,4,(44u+r4),r2,6665184u);
r0=LD(u32,4,(108u+r4),6665188u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665195u);
r0=LD(u32,4,(4u+r6),6665199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665202u);r4=p;}
ST(u32,4,(32u+r4),r1,6665203u);
r1=LD(u32,4,(28u+r4),6665207u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665214u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665220u,6665215u);r4=p;pc=t;goto out;}
L65b404:steps+=15;
ST(u32,4,(96u+r4),r0,6665220u);
r0=LD(u32,4,(44u+r4),6665224u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,6665235u);
r1=LD(u32,4,(28u+r4),6665237u);
r0=LD(u32,4,(0u+r6),6665241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665243u);r4=p;}
r1=LD(u32,4,(28u+r4),6665244u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665249u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665251u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665257u,6665252u);r4=p;pc=t;goto out;}
L65b429:steps+=11;
r1=LD(u32,4,(20u+r4),6665257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665261u);r4=p;}
r1=LD(u32,4,(20u+r4),6665262u);
ST(u32,4,(36u+r4),r0,6665266u);
r0=LD(u32,4,(4u+r6),6665270u);
ST(u32,4,(40u+r4),r2,6665273u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665278u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665280u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665286u,6665281u);r4=p;pc=t;goto out;}
L65b446:steps+=10;
ST(u32,4,(96u+r4),r0,6665286u);
r0=LD(u32,4,(36u+r4),6665290u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r3),r2,6665298u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7982992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6664563u;goto out_flags;}goto L65b173;}
L65b469:steps+=1;
r4=(0u+r4);
L65b470:steps+=25;
r1=LD(u32,4,(24u+r3),6665328u);
r2=LD(u32,4,(24u+r7),6665331u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(28u+r7),6665340u);
ST(u32,4,(24u+r7),r2,6665343u);
r2=LD(u32,4,(28u+r3),6665346u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6665351u);
r2=LD(u32,4,(28u+r3),6665355u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(28u+r7),r1,6665361u);
r1=r2;
ST(u32,4,(16u+r4),r0,6665366u);
r0=LD(u32,4,(0u+r6),6665370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665372u);r4=p;}
ST(u32,4,(24u+r4),r1,6665373u);
r1=LD(u32,4,(20u+r4),6665377u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665382u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665383u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665384u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665390u,6665385u);r4=p;pc=t;goto out;}
L65b4ae:steps+=15;
ST(u32,4,(88u+r4),r0,6665390u);
r0=LD(u32,4,(108u+r4),6665394u);
ST(u32,4,(92u+r4),r2,6665398u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665405u);
r0=LD(u32,4,(4u+r6),6665409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665412u);r4=p;}
ST(u32,4,(32u+r4),r1,6665413u);
r1=LD(u32,4,(28u+r4),6665417u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665422u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665424u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665430u,6665425u);r4=p;pc=t;goto out;}
L65b4d6:steps+=14;
r1=LD(u32,4,(28u+r4),6665430u);
ST(u32,4,(96u+r4),r0,6665434u);
r0=LD(u32,4,(92u+r4),6665438u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665446u);r4=p;}
r1=LD(u32,4,(28u+r4),6665447u);
ST(u32,4,(24u+r3),r2,6665451u);
r0=LD(u32,4,(0u+r6),6665454u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665459u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665465u,6665460u);r4=p;pc=t;goto out;}
L65b4f9:steps+=11;
r1=LD(u32,4,(20u+r4),6665465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665469u);r4=p;}
r1=LD(u32,4,(20u+r4),6665470u);
ST(u32,4,(84u+r4),r0,6665474u);
r0=LD(u32,4,(4u+r6),6665478u);
ST(u32,4,(88u+r4),r2,6665481u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665488u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665494u,6665489u);r4=p;pc=t;goto out;}
L65b516:steps+=32;
ST(u32,4,(96u+r4),r0,6665494u);
r0=LD(u32,4,(84u+r4),6665498u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r3),r1,6665509u);
r1=LD(u32,4,(16u+r3),6665512u);
r2=LD(u32,4,(16u+r7),6665515u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r7),6665524u);
ST(u32,4,(16u+r7),r2,6665527u);
r2=LD(u32,4,(20u+r3),6665530u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6665537u);
r2=LD(u32,4,(20u+r3),6665541u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r7),r1,6665547u);
r1=r2;
ST(u32,4,(16u+r4),r0,6665552u);
r0=LD(u32,4,(0u+r6),6665556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665558u);r4=p;}
ST(u32,4,(24u+r4),r1,6665559u);
r1=LD(u32,4,(20u+r4),6665563u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665570u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665576u,6665571u);r4=p;pc=t;goto out;}
L65b568:steps+=15;
ST(u32,4,(72u+r4),r0,6665576u);
r0=LD(u32,4,(108u+r4),6665580u);
ST(u32,4,(76u+r4),r2,6665584u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665591u);
r0=LD(u32,4,(4u+r6),6665595u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665598u);r4=p;}
ST(u32,4,(32u+r4),r1,6665599u);
r1=LD(u32,4,(28u+r4),6665603u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665608u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665610u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665616u,6665611u);r4=p;pc=t;goto out;}
L65b590:steps+=14;
r1=LD(u32,4,(28u+r4),6665616u);
ST(u32,4,(96u+r4),r0,6665620u);
r0=LD(u32,4,(76u+r4),6665624u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665632u);r4=p;}
r1=LD(u32,4,(28u+r4),6665633u);
ST(u32,4,(16u+r3),r2,6665637u);
r0=LD(u32,4,(0u+r6),6665640u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665645u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665651u,6665646u);r4=p;pc=t;goto out;}
L65b5b3:steps+=11;
r1=LD(u32,4,(20u+r4),6665651u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665655u);r4=p;}
r1=LD(u32,4,(20u+r4),6665656u);
ST(u32,4,(68u+r4),r0,6665660u);
r0=LD(u32,4,(4u+r6),6665664u);
ST(u32,4,(72u+r4),r2,6665667u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665674u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665680u,6665675u);r4=p;pc=t;goto out;}
L65b5d0:steps+=32;
ST(u32,4,(96u+r4),r0,6665680u);
r0=LD(u32,4,(68u+r4),6665684u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r3),r1,6665695u);
r1=LD(u32,4,(8u+r3),6665698u);
r2=LD(u32,4,(8u+r7),6665701u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r7),6665710u);
ST(u32,4,(8u+r7),r2,6665713u);
r2=LD(u32,4,(12u+r3),6665716u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6665721u);
r2=LD(u32,4,(12u+r3),6665725u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(12u+r7),r1,6665733u);
r1=r2;
ST(u32,4,(16u+r4),r0,6665738u);
r0=LD(u32,4,(0u+r6),6665742u);
ST(u32,4,(20u+r4),r1,6665744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665748u);r4=p;}
r1=LD(u32,4,(20u+r4),6665749u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665756u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665762u,6665757u);r4=p;pc=t;goto out;}
L65b622:steps+=15;
ST(u32,4,(56u+r4),r0,6665762u);
r0=LD(u32,4,(108u+r4),6665766u);
ST(u32,4,(60u+r4),r2,6665770u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665777u);
r0=LD(u32,4,(4u+r6),6665781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665784u);r4=p;}
ST(u32,4,(32u+r4),r1,6665785u);
r1=LD(u32,4,(28u+r4),6665789u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665796u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665802u,6665797u);r4=p;pc=t;goto out;}
L65b64a:steps+=14;
r1=LD(u32,4,(28u+r4),6665802u);
ST(u32,4,(96u+r4),r0,6665806u);
r0=LD(u32,4,(60u+r4),6665810u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665818u);r4=p;}
r1=LD(u32,4,(28u+r4),6665819u);
ST(u32,4,(8u+r3),r2,6665823u);
r0=LD(u32,4,(0u+r6),6665826u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665831u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665837u,6665832u);r4=p;pc=t;goto out;}
L65b66d:steps+=11;
r1=LD(u32,4,(20u+r4),6665837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665841u);r4=p;}
r1=LD(u32,4,(20u+r4),6665842u);
ST(u32,4,(52u+r4),r0,6665846u);
r0=LD(u32,4,(4u+r6),6665850u);
ST(u32,4,(56u+r4),r2,6665853u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665860u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665866u,6665861u);r4=p;pc=t;goto out;}
L65b68a:steps+=32;
ST(u32,4,(96u+r4),r0,6665866u);
r0=LD(u32,4,(52u+r4),6665870u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,6665881u);
r1=LD(u32,4,(0u+r3),6665884u);
r2=LD(u32,4,(0u+r7),6665886u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r7),6665894u);
ST(u32,4,(0u+r7),r2,6665897u);
r2=LD(u32,4,(4u+r3),6665899u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r2,6665904u);
r2=LD(u32,4,(4u+r3),6665908u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
ST(u32,4,(4u+r7),r1,6665914u);
r1=r2;
ST(u32,4,(16u+r4),r0,6665919u);
r0=LD(u32,4,(0u+r6+(r5<<0)),6665923u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665926u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r1,6665929u);
r1=LD(u32,4,(20u+r4),6665933u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665940u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665946u,6665941u);r4=p;pc=t;goto out;}
L65b6da:steps+=15;
ST(u32,4,(40u+r4),r0,6665946u);
ST(u32,4,(44u+r4),r2,6665950u);
r0=LD(u32,4,(108u+r4),6665954u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6665961u);
r0=LD(u32,4,(4u+r6),6665965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665968u);r4=p;}
ST(u32,4,(32u+r4),r1,6665969u);
r1=LD(u32,4,(28u+r4),6665973u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665980u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6665986u,6665981u);r4=p;pc=t;goto out;}
L65b702:steps+=14;
r1=LD(u32,4,(28u+r4),6665986u);
ST(u32,4,(96u+r4),r0,6665990u);
r0=LD(u32,4,(44u+r4),6665994u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666002u);r4=p;}
r1=LD(u32,4,(28u+r4),6666003u);
ST(u32,4,(0u+r3),r2,6666007u);
r0=LD(u32,4,(0u+r6),6666009u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666014u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666020u,6666015u);r4=p;pc=t;goto out;}
L65b724:steps+=11;
r1=LD(u32,4,(20u+r4),6666020u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666024u);r4=p;}
r1=LD(u32,4,(20u+r4),6666025u);
ST(u32,4,(36u+r4),r0,6666029u);
r0=LD(u32,4,(4u+r6),6666033u);
ST(u32,4,(40u+r4),r2,6666036u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666043u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666049u,6666044u);r4=p;pc=t;goto out;}
L65b741:steps+=11;
ST(u32,4,(96u+r4),r0,6666049u);
r0=LD(u32,4,(36u+r4),6666053u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6666064u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7987088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6665328u;goto out_flags;}goto L65b470;}
L65b767:steps+=25;
r0=LD(u32,4,(24u+r7),6666087u);
r1=LD(u32,4,(24u+r3),6666090u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r7),r1,6666099u);
r1=LD(u32,4,(28u+r3),6666102u);
ST(u32,4,(108u+r4),r2,6666105u);
r2=LD(u32,4,(28u+r7),6666109u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r7),r2,6666118u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6666124u);
r0=LD(u32,4,(0u+r6),6666128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666130u);r4=p;}
ST(u32,4,(32u+r4),r1,6666131u);
r1=LD(u32,4,(28u+r4),6666135u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666142u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666148u,6666143u);r4=p;pc=t;goto out;}
L65b7a4:steps+=15;
ST(u32,4,(88u+r4),r0,6666148u);
r0=LD(u32,4,(108u+r4),6666152u);
ST(u32,4,(92u+r4),r2,6666156u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6666163u);
r0=LD(u32,4,(4u+r6),6666167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666170u);r4=p;}
ST(u32,4,(24u+r4),r1,6666171u);
r1=LD(u32,4,(20u+r4),6666175u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666182u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666188u,6666183u);r4=p;pc=t;goto out;}
L65b7cc:steps+=15;
ST(u32,4,(96u+r4),r0,6666188u);
r0=LD(u32,4,(92u+r4),6666192u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r3),r1,6666203u);
r1=LD(u32,4,(20u+r4),6666206u);
r0=LD(u32,4,(0u+r6),6666210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666212u);r4=p;}
r1=LD(u32,4,(20u+r4),6666213u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666220u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666226u,6666221u);r4=p;pc=t;goto out;}
L65b7f2:steps+=11;
r1=LD(u32,4,(28u+r4),6666226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666230u);r4=p;}
r1=LD(u32,4,(28u+r4),6666231u);
ST(u32,4,(84u+r4),r0,6666235u);
r0=LD(u32,4,(4u+r6),6666239u);
ST(u32,4,(88u+r4),r2,6666242u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666247u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666249u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666255u,6666250u);r4=p;pc=t;goto out;}
L65b80f:steps+=31;
r1=LD(u32,4,(16u+r3),6666255u);
ST(u32,4,(96u+r4),r0,6666258u);
r0=LD(u32,4,(84u+r4),6666262u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r3),r2,6666270u);
r0=LD(u32,4,(16u+r7),6666273u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,6666284u);
r2=LD(u32,4,(20u+r7),6666288u);
ST(u32,4,(16u+r7),r1,6666291u);
r1=LD(u32,4,(20u+r3),6666294u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6666303u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6666309u);
r0=LD(u32,4,(0u+r6),6666313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666315u);r4=p;}
ST(u32,4,(32u+r4),r1,6666316u);
r1=LD(u32,4,(28u+r4),6666320u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666325u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666327u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666333u,6666328u);r4=p;pc=t;goto out;}
L65b85d:steps+=15;
ST(u32,4,(72u+r4),r0,6666333u);
r0=LD(u32,4,(108u+r4),6666337u);
ST(u32,4,(76u+r4),r2,6666341u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6666348u);
r0=LD(u32,4,(4u+r6),6666352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666355u);r4=p;}
ST(u32,4,(24u+r4),r1,6666356u);
r1=LD(u32,4,(20u+r4),6666360u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666365u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666367u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666373u,6666368u);r4=p;pc=t;goto out;}
L65b885:steps+=15;
ST(u32,4,(96u+r4),r0,6666373u);
r0=LD(u32,4,(76u+r4),6666377u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r3),r1,6666388u);
r1=LD(u32,4,(20u+r4),6666391u);
r0=LD(u32,4,(0u+r6),6666395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666397u);r4=p;}
r1=LD(u32,4,(20u+r4),6666398u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666405u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666411u,6666406u);r4=p;pc=t;goto out;}
L65b8ab:steps+=11;
r1=LD(u32,4,(28u+r4),6666411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666415u);r4=p;}
r1=LD(u32,4,(28u+r4),6666416u);
ST(u32,4,(68u+r4),r0,6666420u);
r0=LD(u32,4,(4u+r6),6666424u);
ST(u32,4,(72u+r4),r2,6666427u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666434u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666440u,6666435u);r4=p;pc=t;goto out;}
L65b8c8:steps+=31;
r1=LD(u32,4,(8u+r3),6666440u);
ST(u32,4,(96u+r4),r0,6666443u);
r0=LD(u32,4,(68u+r4),6666447u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r3),r2,6666455u);
r0=LD(u32,4,(8u+r7),6666458u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r7),r1,6666467u);
r1=LD(u32,4,(12u+r3),6666470u);
ST(u32,4,(108u+r4),r2,6666473u);
r2=LD(u32,4,(12u+r7),6666477u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6666488u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6666494u);
r0=LD(u32,4,(0u+r6),6666498u);
ST(u32,4,(28u+r4),r1,6666500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666504u);r4=p;}
r1=LD(u32,4,(28u+r4),6666505u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666512u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666518u,6666513u);r4=p;pc=t;goto out;}
L65b916:steps+=15;
ST(u32,4,(56u+r4),r0,6666518u);
r0=LD(u32,4,(108u+r4),6666522u);
ST(u32,4,(60u+r4),r2,6666526u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6666533u);
r0=LD(u32,4,(4u+r6),6666537u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666540u);r4=p;}
ST(u32,4,(24u+r4),r1,6666541u);
r1=LD(u32,4,(20u+r4),6666545u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666550u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666552u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666558u,6666553u);r4=p;pc=t;goto out;}
L65b93e:steps+=15;
ST(u32,4,(96u+r4),r0,6666558u);
r0=LD(u32,4,(60u+r4),6666562u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6666573u);
r1=LD(u32,4,(20u+r4),6666576u);
r0=LD(u32,4,(0u+r6),6666580u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666582u);r4=p;}
r1=LD(u32,4,(20u+r4),6666583u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666590u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666596u,6666591u);r4=p;pc=t;goto out;}
L65b964:steps+=11;
r1=LD(u32,4,(28u+r4),6666596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666600u);r4=p;}
r1=LD(u32,4,(28u+r4),6666601u);
ST(u32,4,(52u+r4),r0,6666605u);
r0=LD(u32,4,(4u+r6),6666609u);
ST(u32,4,(56u+r4),r2,6666612u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666617u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666619u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666625u,6666620u);r4=p;pc=t;goto out;}
L65b981:steps+=31;
r1=LD(u32,4,(0u+r3),6666625u);
ST(u32,4,(96u+r4),r0,6666627u);
r0=LD(u32,4,(52u+r4),6666631u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r2,6666639u);
r0=LD(u32,4,(0u+r7),6666642u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6666650u);
r1=LD(u32,4,(4u+r3),6666652u);
ST(u32,4,(108u+r4),r2,6666655u);
r2=LD(u32,4,(4u+r7),6666659u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6666668u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6666674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666678u);r4=p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6666681u);
ST(u32,4,(32u+r4),r1,6666683u);
r1=LD(u32,4,(28u+r4),6666687u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666694u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666700u,6666695u);r4=p;pc=t;goto out;}
L65b9cc:steps+=15;
ST(u32,4,(40u+r4),r0,6666700u);
ST(u32,4,(44u+r4),r2,6666704u);
r0=LD(u32,4,(108u+r4),6666708u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(16u+r4),r0,6666715u);
r0=LD(u32,4,(4u+r6),6666719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666722u);r4=p;}
ST(u32,4,(24u+r4),r1,6666723u);
r1=LD(u32,4,(20u+r4),6666727u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666734u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666740u,6666735u);r4=p;pc=t;goto out;}
L65b9f4:steps+=15;
ST(u32,4,(96u+r4),r0,6666740u);
r0=LD(u32,4,(44u+r4),6666744u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r3),r1,6666755u);
r1=LD(u32,4,(20u+r4),6666757u);
r0=LD(u32,4,(0u+r6),6666761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666763u);r4=p;}
r1=LD(u32,4,(20u+r4),6666764u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666771u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666777u,6666772u);r4=p;pc=t;goto out;}
L65ba19:steps+=11;
r1=LD(u32,4,(28u+r4),6666777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666781u);r4=p;}
r1=LD(u32,4,(28u+r4),6666782u);
ST(u32,4,(36u+r4),r0,6666786u);
r0=LD(u32,4,(4u+r6),6666790u);
ST(u32,4,(40u+r4),r2,6666793u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666800u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6666806u,6666801u);r4=p;pc=t;goto out;}
L65ba36:steps+=10;
ST(u32,4,(96u+r4),r0,6666806u);
r0=LD(u32,4,(36u+r4),6666810u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r3),r2,6666818u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7982992u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6666087u;goto out_flags;}goto L65b767;}
L65ba59:steps+=6;
{u32 x=LD(u32,4,r4,6666841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6666842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6666843u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6666844u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6666848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6666864u:goto L65ba70;
case 6666889u:goto L65ba89;
case 6666896u:goto L65ba90;
case 6666909u:goto L65ba9d;
case 6666944u:goto L65bac0;
case 6666954u:goto L65baca;
case 6666973u:goto L65badd;
case 6666977u:goto L65bae1;
case 6666991u:goto L65baef;
case 6666992u:goto L65baf0;
case 6667000u:goto L65baf8;
case 6667013u:goto L65bb05;
case 6667020u:goto L65bb0c;
case 6667031u:goto L65bb17;
default:goto out_flags;}
L65ba70:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6666867u);r4=p;}
r2=7u;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6666873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666877u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6666882u);r4=p;}
ST(u32,4,(16u+r4),r2,6666883u);
if(((sf^of)|zf))goto L65baf0;
L65ba89:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666889u);r4=p;}
r3=(0u+r3);
L65ba90:steps+=5;
r0=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65bae1;
L65ba9d:steps+=10;
r1=LD(u32,4,(36u+r4),6666909u);
r6=LD(u32,4,(32u+r4),6666913u);
r7=LD(u32,4,(28u+r4),6666917u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=4u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(16u+r4),r0,6666934u);
r3=(0u+r3);
L65bac0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666944u);r4=p;}
r0=r6;
r1=r7;
{u32 t=6663776u,p=r4-4;ST(u32,4,p,6666954u,6666949u);r4=p;pc=t;goto out;}
L65baca:steps+=5;
r0=(0u+(r6<<2));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6666966u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6666966u);}
if(!zf){if(steps>=X->end){pc=6666944u;goto out_flags;}goto L65bac0;}
L65badd:steps+=1;
r2=LD(u32,4,(20u+r4),6666973u);
L65bae1:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6666985u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6666896u;goto out_flags;}goto L65ba90;}
L65baef:steps+=1;
{u32 x=LD(u32,4,r4,6666991u);r4+=4;r3=x;}
L65baf0:steps+=3;
r0=LD(u32,4,(28u+r4),6666992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65bb17;
L65baf8:steps+=4;
r7=LD(u32,4,(24u+r4),6667000u);
r6=(4294967295u+r0);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65bb05:steps+=2;
r0=r7;
{u32 t=6662896u,p=r4-4;ST(u32,4,p,6667020u,6667015u);r4=p;pc=t;goto out;}
L65bb0c:steps+=3;
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6667013u;goto out_flags;}goto L65bb05;}
L65bb17:steps+=5;
{u32 x=LD(u32,4,r4,6667031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6667032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6667033u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6667037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65bb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6667088u:goto L65bb50;
case 6667122u:goto L65bb72;
case 6667135u:goto L65bb7f;
case 6667140u:goto L65bb84;
case 6667158u:goto L65bb96;
case 6667323u:goto L65bc3b;
case 6667374u:goto L65bc6e;
case 6667413u:goto L65bc95;
case 6667446u:goto L65bcb6;
case 6667657u:goto L65bd89;
case 6667705u:goto L65bdb9;
case 6667756u:goto L65bdec;
case 6667795u:goto L65be13;
case 6667834u:goto L65be3a;
case 6667945u:goto L65bea9;
case 6667952u:goto L65beb0;
case 6668116u:goto L65bf54;
case 6668174u:goto L65bf8e;
case 6668216u:goto L65bfb8;
case 6668249u:goto L65bfd9;
case 6668461u:goto L65c0ad;
case 6668504u:goto L65c0d8;
case 6668552u:goto L65c108;
case 6668591u:goto L65c12f;
case 6668624u:goto L65c150;
case 6668728u:goto L65c1b8;
default:goto out_flags;}
L65bb50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6667097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667100u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6667103u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r1+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667112u);r4=p;}
ST(u32,4,(16u+r4),r1,6667113u);
ST(u32,4,(8u+r5),r3,6667117u);
if((sf^of))goto L65bb7f;
L65bb72:steps+=4;
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(7982992u+(r0<<2));
goto L65bb84;
L65bb7f:steps+=1;
r7=7987096u;
L65bb84:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4096u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r1,6667150u);
ST(u32,4,(32u+r4),r2,6667154u);
L65bb96:steps+=53;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(8479720u+r0),6667166u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(8479720u+r1),6667178u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(8479720u+r1),6667198u);
r1=LD(u32,4,(12u+r5),6667205u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6667220u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6667230u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6667235u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6667241u);
r2=LD(u32,4,(4u+r2),6667243u);
ST(u32,4,(24u+r4),r0,6667246u);
r0=LD(u32,4,(0u+r0),6667250u);
ST(u32,4,(40u+r4),r0,6667252u);
ST(u32,4,(36u+r4),r1,6667256u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6667262u);
r0=LD(u32,4,(4u+r0),6667266u);
ST(u32,4,(56u+r4),r0,6667269u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6667275u);
r0=LD(u32,4,(4u+r7),6667279u);
ST(u32,4,(52u+r4),r2,6667282u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(88u+r4),r0,6667287u);
ST(u32,4,(92u+r4),r2,6667291u);
r0=r1;
r1=LD(u32,4,(92u+r4),6667297u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667301u);r4=p;}
r1=LD(u32,4,(92u+r4),6667302u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667309u);r4=p;}
ST(u32,4,(96u+r4),r0,6667310u);
ST(u32,4,(100u+r4),r2,6667314u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667323u,6667318u);r4=p;pc=t;goto out;}
L65bc3b:steps+=18;
ST(u32,4,(104u+r4),r0,6667323u);
r0=LD(u32,4,(20u+r4),6667327u);
ST(u32,4,(108u+r4),r2,6667331u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6667338u);
ST(u32,4,(76u+r4),r2,6667340u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6667345u);
r2=LD(u32,4,(76u+r4),6667349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667354u);r4=p;}
ST(u32,4,(80u+r4),r1,6667355u);
r1=LD(u32,4,(76u+r4),6667359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667364u);r4=p;}
ST(u32,4,(80u+r4),r0,6667365u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667374u,6667369u);r4=p;pc=t;goto out;}
L65bc6e:steps+=13;
r1=LD(u32,4,(92u+r4),6667374u);
ST(u32,4,(24u+r4),r0,6667378u);
r0=LD(u32,4,(108u+r4),6667382u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(76u+r4),6667388u);
ST(u32,4,(12u+r4),r2,6667392u);
r2=LD(u32,4,(88u+r4),6667396u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667400u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667402u);r4=p;}
r1=LD(u32,4,(84u+r4),6667403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667407u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667413u,6667408u);r4=p;pc=t;goto out;}
L65bc95:steps+=11;
r1=LD(u32,4,(68u+r4),6667413u);
ST(u32,4,(116u+r4),r2,6667417u);
r2=LD(u32,4,(84u+r4),6667421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667425u);r4=p;}
r2=LD(u32,4,(68u+r4),6667426u);
ST(u32,4,(116u+r4),r0,6667430u);
r0=LD(u32,4,(84u+r4),6667434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667439u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667440u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667446u,6667441u);r4=p;pc=t;goto out;}
L65bcb6:steps+=64;
r1=LD(u32,4,(56u+r4),6667446u);
ST(u32,4,(24u+r4),r0,6667450u);
r0=LD(u32,4,(116u+r4),6667454u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6667460u);
ST(u32,4,(24u+r4),r0,6667464u);
r0=LD(u32,4,(52u+r4),6667468u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6667474u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),6667478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6667486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6667492u);
r1=LD(u32,4,(16u+r4),6667496u);
ST(u32,4,(0u+r1),r2,6667500u);
r1=LD(u32,4,(24u+r4),6667502u);
r2=LD(u32,4,(20u+r4),6667506u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6667512u);
ST(u32,4,(4u+r1),r2,6667516u);
ST(u32,4,(4294967288u+r3),r0,6667519u);
r0=LD(u32,4,(24u+r4),6667522u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6667526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r3),r0,6667533u);
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(8479720u+r2),6667544u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(8479720u+r1),6667556u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(8479720u+r1),6667576u);
r1=LD(u32,4,(12u+r5),6667583u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6667590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6667602u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6667612u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6667617u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6667623u);
r2=LD(u32,4,(4u+r2),6667625u);
ST(u32,4,(24u+r4),r0,6667628u);
r0=LD(u32,4,(0u+r0),6667632u);
ST(u32,4,(40u+r4),r0,6667634u);
ST(u32,4,(36u+r4),r1,6667638u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6667644u);
r0=LD(u32,4,(4u+r0),6667648u);
ST(u32,4,(52u+r4),r0,6667651u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65bd89:steps+=17;
ST(u32,4,(20u+r4),r0,6667657u);
r0=LD(u32,4,(4u+r7),6667661u);
ST(u32,4,(56u+r4),r2,6667664u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(96u+r4),r0,6667669u);
ST(u32,4,(100u+r4),r2,6667673u);
r0=r1;
r1=LD(u32,4,(100u+r4),6667679u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667685u);r4=p;}
ST(u32,4,(92u+r4),r2,6667686u);
r2=LD(u32,4,(104u+r4),6667690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667695u);r4=p;}
ST(u32,4,(96u+r4),r0,6667696u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667705u,6667700u);r4=p;pc=t;goto out;}
L65bdb9:steps+=18;
ST(u32,4,(120u+r4),r0,6667705u);
r0=LD(u32,4,(20u+r4),6667709u);
ST(u32,4,(124u+r4),r2,6667713u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6667720u);
ST(u32,4,(76u+r4),r2,6667722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(68u+r4),r2,6667727u);
r2=LD(u32,4,(76u+r4),6667731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667736u);r4=p;}
ST(u32,4,(80u+r4),r1,6667737u);
r1=LD(u32,4,(76u+r4),6667741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667746u);r4=p;}
ST(u32,4,(80u+r4),r0,6667747u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667756u,6667751u);r4=p;pc=t;goto out;}
L65bdec:steps+=13;
r1=LD(u32,4,(76u+r4),6667756u);
ST(u32,4,(24u+r4),r0,6667760u);
r0=LD(u32,4,(124u+r4),6667764u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(100u+r4),6667770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667774u);r4=p;}
r1=LD(u32,4,(100u+r4),6667775u);
ST(u32,4,(16u+r4),r2,6667779u);
r2=LD(u32,4,(76u+r4),6667783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667789u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667795u,6667790u);r4=p;pc=t;goto out;}
L65be13:steps+=11;
r1=LD(u32,4,(68u+r4),6667795u);
ST(u32,4,(132u+r4),r2,6667799u);
r2=LD(u32,4,(84u+r4),6667806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667810u);r4=p;}
r2=LD(u32,4,(68u+r4),6667811u);
ST(u32,4,(132u+r4),r0,6667815u);
r0=LD(u32,4,(84u+r4),6667822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667826u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667827u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667828u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6667834u,6667829u);r4=p;pc=t;goto out;}
L65be3a:steps+=31;
r1=LD(u32,4,(52u+r4),6667834u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),6667838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r0,6667842u);
r0=LD(u32,4,(132u+r4),6667846u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6667855u);
ST(u32,4,(24u+r4),r0,6667859u);
r0=LD(u32,4,(56u+r4),6667863u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6667869u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),6667873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6667881u);
r1=LD(u32,4,(16u+r4),6667885u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,6667891u);
r1=LD(u32,4,(24u+r4),6667894u);
r2=LD(u32,4,(20u+r4),6667898u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6667904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6667908u);
ST(u32,4,(12u+r1),r2,6667912u);
ST(u32,4,(0u+r3),r0,6667915u);
r0=LD(u32,4,(24u+r4),6667917u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6667921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6667928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r0,6667932u);
ST(u32,4,(16u+r4),r1,6667935u);
if(cf){if(steps>=X->end){pc=6667158u;goto out_flags;}goto L65bb96;}
L65bea9:steps+=1;
r4=(0u+r4);
L65beb0:steps+=53;
r2=r6;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(8479720u+r2),6667960u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(8479720u+r1),6667972u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(8479720u+r1),6667992u);
r1=LD(u32,4,(12u+r5),6667999u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6668014u);
{u32 x=r7,y=(LD(u32,4,(32u+r4),6668017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6668028u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6668033u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6668039u);
r2=LD(u32,4,(4u+r2),6668041u);
ST(u32,4,(40u+r4),r0,6668044u);
r0=LD(u32,4,(0u+r0),6668048u);
ST(u32,4,(52u+r4),r0,6668050u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,6668056u);
r1=LD(u32,4,(40u+r4),6668060u);
r1=LD(u32,4,(4u+r1),6668064u);
ST(u32,4,(56u+r4),r1,6668067u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r2,6668073u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(20u+r4),r1,6668078u);
r1=r0;
r0=LD(u32,4,(0u+r7),6668084u);
ST(u32,4,(76u+r4),r2,6668086u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668091u);r4=p;}
ST(u32,4,(72u+r4),r2,6668092u);
r2=LD(u32,4,(80u+r4),6668096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668102u);r4=p;}
ST(u32,4,(88u+r4),r1,6668103u);
ST(u32,4,(80u+r4),r0,6668107u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668116u,6668111u);r4=p;pc=t;goto out;}
L65bf54:steps+=18;
ST(u32,4,(128u+r4),r0,6668116u);
r0=LD(u32,4,(4u+r7),6668123u);
ST(u32,4,(132u+r4),r2,6668126u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(20u+r4),6668136u);
ST(u32,4,(100u+r4),r2,6668140u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6668145u);
r2=LD(u32,4,(100u+r4),6668149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668153u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668154u);r4=p;}
ST(u32,4,(104u+r4),r1,6668155u);
r1=LD(u32,4,(92u+r4),6668159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668164u);r4=p;}
ST(u32,4,(96u+r4),r0,6668165u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668174u,6668169u);r4=p;pc=t;goto out;}
L65bf8e:steps+=13;
r1=LD(u32,4,(68u+r4),6668174u);
ST(u32,4,(40u+r4),r0,6668178u);
r0=LD(u32,4,(132u+r4),6668182u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(84u+r4),6668191u);
ST(u32,4,(12u+r4),r2,6668195u);
r2=LD(u32,4,(64u+r4),6668199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668203u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668205u);r4=p;}
r1=LD(u32,4,(92u+r4),6668206u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668210u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668216u,6668211u);r4=p;pc=t;goto out;}
L65bfb8:steps+=11;
r1=LD(u32,4,(100u+r4),6668216u);
ST(u32,4,(124u+r4),r2,6668220u);
r2=LD(u32,4,(76u+r4),6668224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668228u);r4=p;}
r2=LD(u32,4,(100u+r4),6668229u);
ST(u32,4,(124u+r4),r0,6668233u);
r0=LD(u32,4,(76u+r4),6668237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668243u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668249u,6668244u);r4=p;pc=t;goto out;}
L65bfd9:steps+=64;
r1=LD(u32,4,(56u+r4),6668249u);
ST(u32,4,(40u+r4),r0,6668253u);
r0=LD(u32,4,(124u+r4),6668257u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r4),6668263u);
ST(u32,4,(24u+r4),r0,6668267u);
r0=LD(u32,4,(60u+r4),6668271u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(36u+r4),6668277u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6668281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6668289u);
r1=(0u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(12u+r4),6668296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),6668300u);
ST(u32,4,(0u+r2),r1,6668304u);
r1=LD(u32,4,(20u+r4),6668306u);
r2=LD(u32,4,(24u+r4),6668310u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6668316u);
ST(u32,4,(4u+r2),r1,6668320u);
ST(u32,4,(4294967288u+r3),r0,6668323u);
r0=LD(u32,4,(24u+r4),6668326u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6668330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r3),r0,6668337u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u8,1,(8479720u+r0),6668348u);
r1=r6;
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(8479720u+r1),6668360u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u8,1,(8479720u+r1),6668377u);
r1=LD(u32,4,(12u+r5),6668384u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(4095u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r5),6668402u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967292u+r1+(r2<<2));
r1=LD(u32,4,(12u+r5),6668412u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r5),6668417u);
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(0u+r2),6668423u);
r2=LD(u32,4,(4u+r2),6668425u);
ST(u32,4,(40u+r4),r0,6668428u);
r0=LD(u32,4,(0u+r0),6668432u);
ST(u32,4,(52u+r4),r0,6668434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,6668440u);
r1=LD(u32,4,(40u+r4),6668444u);
r1=LD(u32,4,(4u+r1),6668448u);
ST(u32,4,(56u+r4),r1,6668451u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),6668457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L65c0ad:steps+=16;
ST(u32,4,(60u+r4),r2,6668461u);
ST(u32,4,(20u+r4),r1,6668465u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(0u+r7),6668472u);
ST(u32,4,(76u+r4),r2,6668474u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668479u);r4=p;}
ST(u32,4,(72u+r4),r2,6668480u);
r2=LD(u32,4,(80u+r4),6668484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668490u);r4=p;}
ST(u32,4,(88u+r4),r1,6668491u);
ST(u32,4,(80u+r4),r0,6668495u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668504u,6668499u);r4=p;pc=t;goto out;}
L65c0d8:steps+=17;
ST(u32,4,(112u+r4),r0,6668504u);
r0=LD(u32,4,(4u+r7),6668508u);
ST(u32,4,(116u+r4),r2,6668511u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(20u+r4),6668518u);
ST(u32,4,(92u+r4),r2,6668522u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668528u);r4=p;}
ST(u32,4,(88u+r4),r0,6668529u);
r0=LD(u32,4,(100u+r4),6668533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668537u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668538u);r4=p;}
ST(u32,4,(104u+r4),r1,6668539u);
ST(u32,4,(100u+r4),r2,6668543u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668552u,6668547u);r4=p;pc=t;goto out;}
L65c108:steps+=13;
r1=LD(u32,4,(116u+r4),6668552u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(84u+r4),6668558u);
ST(u32,4,(12u+r4),r2,6668562u);
r2=LD(u32,4,(68u+r4),6668566u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668570u);r4=p;}
r2=LD(u32,4,(84u+r4),6668571u);
ST(u32,4,(44u+r4),r0,6668575u);
r0=LD(u32,4,(68u+r4),6668579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668585u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668591u,6668586u);r4=p;pc=t;goto out;}
L65c12f:steps+=11;
r1=LD(u32,4,(72u+r4),6668591u);
ST(u32,4,(104u+r4),r0,6668595u);
r0=LD(u32,4,(76u+r4),6668599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668603u);r4=p;}
r0=LD(u32,4,(92u+r4),6668604u);
ST(u32,4,(112u+r4),r2,6668608u);
r2=LD(u32,4,(96u+r4),6668612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668618u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6668624u,6668619u);r4=p;pc=t;goto out;}
L65c150:steps+=30;
r1=LD(u32,4,(60u+r4),6668624u);
ST(u32,4,(40u+r4),r0,6668628u);
r0=LD(u32,4,(108u+r4),6668632u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6668638u);
ST(u32,4,(24u+r4),r0,6668642u);
r0=(0u+r1+(r2<<0));
r1=LD(u32,4,(36u+r4),6668649u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6668653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(20u+r4),r1,6668661u);
r1=LD(u32,4,(12u+r4),6668665u);
r2=(0u+r0+(r1<<0));
r1=LD(u32,4,(16u+r4),6668672u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6668676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r2,6668680u);
r1=LD(u32,4,(24u+r4),6668683u);
r2=LD(u32,4,(20u+r4),6668687u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6668693u);
ST(u32,4,(12u+r1),r2,6668697u);
ST(u32,4,(0u+r3),r0,6668700u);
r0=LD(u32,4,(24u+r4),6668702u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6668706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r0,6668713u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6668718u);
if(cf){if(steps>=X->end){pc=6667952u;goto out_flags;}goto L65beb0;}
L65c1b8:steps+=6;
{u32 x=LD(u32,4,r4,6668728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6668729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6668730u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6668733u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6668734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65c1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668736u:goto L65c1c0;
case 6668783u:goto L65c1ef;
case 6668784u:goto L65c1f0;
case 6668800u:goto L65c200;
case 6668880u:goto L65c250;
case 6669038u:goto L65c2ee;
case 6669040u:goto L65c2f0;
case 6669195u:goto L65c38b;
case 6669216u:goto L65c3a0;
case 6669376u:goto L65c440;
case 6669531u:goto L65c4db;
case 6669564u:goto L65c4fc;
case 6669584u:goto L65c510;
case 6669610u:goto L65c52a;
case 6669619u:goto L65c533;
case 6669624u:goto L65c538;
case 6669637u:goto L65c545;
case 6669642u:goto L65c54a;
case 6669664u:goto L65c560;
case 6669851u:goto L65c61b;
case 6669986u:goto L65c6a2;
case 6669991u:goto L65c6a7;
case 6670032u:goto L65c6d0;
case 6670036u:goto L65c6d4;
case 6670097u:goto L65c711;
case 6670139u:goto L65c73b;
case 6670177u:goto L65c761;
case 6670206u:goto L65c77e;
case 6670291u:goto L65c7d3;
case 6670338u:goto L65c802;
case 6670378u:goto L65c82a;
case 6670413u:goto L65c84d;
case 6670496u:goto L65c8a0;
case 6670538u:goto L65c8ca;
case 6670576u:goto L65c8f0;
case 6670608u:goto L65c910;
case 6670694u:goto L65c966;
case 6670742u:goto L65c996;
case 6670782u:goto L65c9be;
case 6670817u:goto L65c9e1;
case 6670855u:goto L65ca07;
case 6670860u:goto L65ca0c;
case 6670896u:goto L65ca30;
case 6670904u:goto L65ca38;
case 6670988u:goto L65ca8c;
case 6671036u:goto L65cabc;
case 6671073u:goto L65cae1;
case 6671100u:goto L65cafc;
case 6671114u:goto L65cb0a;
case 6671158u:goto L65cb36;
case 6671197u:goto L65cb5d;
case 6671237u:goto L65cb85;
case 6671265u:goto L65cba1;
case 6671372u:goto L65cc0c;
case 6671414u:goto L65cc36;
case 6671452u:goto L65cc5c;
case 6671487u:goto L65cc7f;
case 6671554u:goto L65ccc2;
case 6671602u:goto L65ccf2;
case 6671642u:goto L65cd1a;
case 6671671u:goto L65cd37;
case 6671706u:goto L65cd5a;
case 6671744u:goto L65cd80;
case 6671801u:goto L65cdb9;
case 6671809u:goto L65cdc1;
case 6671846u:goto L65cde6;
default:goto out_flags;}
L65c1c0:steps+=15;
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6668742u);r4=p;}
r3=LD(u32,4,(160u+r4),6668743u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6668750u);r4=p;}
r5=LD(u32,4,(168u+r4),6668751u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668758u);r4=p;}
r6=r3;
r0=r3;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668771u);r4=p;}
ST(u32,4,(104u+r4),r6,6668772u);
r2=6u;
if(!zf)goto L65c200;
L65c1ef:steps+=1;

L65c1f0:steps+=6;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=1u;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6668784u;goto out_flags;}goto L65c1f0;}
L65c200:steps+=19;
r1=13u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=2u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(88u+r4),r1,6668814u);
r1=(0u+r0+(r6<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967268u+r5+(r6<<2));
r6=LD(u32,4,(180u+r4),6668827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r6+(r1<<2));
ST(u32,4,(164u+r4),r0,6668839u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6668848u);
ST(u32,4,(108u+r4),r6,6668852u);
r1=7982992u;
r3=(0u+(r2<<2));
ST(u32,4,(60u+r4),r0,6668868u);
goto L65c250;
L65c250:steps+=52;
r0=LD(u32,4,(0u+r1),6668880u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668882u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668882u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6668885u);
r0=LD(u32,4,(4u+r1),6668889u);
ST(u32,4,(48u+r4),r2,6668892u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668896u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668896u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6668899u);
r0=LD(u32,4,(48u+r4),6668903u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r6),r2,6668911u);
r0=LD(u32,4,(0u+r1),6668914u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668916u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668916u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r0,6668922u);
r0=LD(u32,4,(4u+r1),6668926u);
ST(u32,4,(56u+r4),r2,6668929u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668933u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668933u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6668936u);
r0=LD(u32,4,(56u+r4),6668940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6668950u);
r0=LD(u32,4,(0u+r1+(r3<<0)),6668953u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668956u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6668960u);
r0=LD(u32,4,(8u+r7),6668964u);
ST(u32,4,(36u+r4),r2,6668967u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668971u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668971u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6668974u);
r0=LD(u32,4,(36u+r4),6668978u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6668986u);
r0=LD(u32,4,(8u+r7),6668988u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6668991u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6668991u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6668993u);
r0=LD(u32,4,(4u+r1),6668997u);
ST(u32,4,(28u+r4),r2,6669000u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669004u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669004u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669006u);
r0=LD(u32,4,(28u+r4),6669010u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6669025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6669029u);
if(!cf){if(steps>=X->end){pc=6668880u;goto out_flags;}goto L65c250;}
L65c2ee:steps+=1;
r7=r7;
L65c2f0:steps+=52;
r0=LD(u32,4,(4u+r1),6669040u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669043u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669043u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6669046u);
r0=LD(u32,4,(0u+r1),6669050u);
ST(u32,4,(48u+r4),r2,6669052u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669056u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669056u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669059u);
r0=LD(u32,4,(48u+r4),6669063u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r6),r2,6669071u);
r0=LD(u32,4,(4u+r1),6669074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669077u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r0,6669083u);
r0=LD(u32,4,(0u+r1),6669087u);
ST(u32,4,(56u+r4),r2,6669089u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669093u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669093u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669096u);
r0=LD(u32,4,(56u+r4),6669100u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6669110u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r1),6669115u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669118u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6669120u);
r0=LD(u32,4,(8u+r7),6669124u);
ST(u32,4,(36u+r4),r2,6669127u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669131u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669131u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669133u);
r0=LD(u32,4,(36u+r4),6669137u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6669145u);
r0=LD(u32,4,(8u+r7),6669147u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669150u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669150u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6669153u);
r0=LD(u32,4,(0u+r1),6669157u);
ST(u32,4,(28u+r4),r2,6669159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669163u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669163u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669165u);
r0=LD(u32,4,(28u+r4),6669169u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6669186u);
if(!cf){if(steps>=X->end){pc=6669040u;goto out_flags;}goto L65c2f0;}
L65c38b:steps+=5;
r1=LD(u32,4,(104u+r4),6669195u);
r6=LD(u32,4,(108u+r4),6669199u);
r7=(4294967264u+r5+(r1<<2));
r1=7982992u;
r4=(0u+r4);
L65c3a0:steps+=52;
r0=LD(u32,4,(0u+r1+(r3<<0)),6669216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669219u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669219u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6669222u);
r0=LD(u32,4,(4u+r1+(r3<<0)),6669226u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r2,6669232u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669236u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669236u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669239u);
r0=LD(u32,4,(48u+r4),6669243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6669253u);
r0=LD(u32,4,(0u+r1),6669255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669257u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669257u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6669260u);
r0=LD(u32,4,(4u+r1),6669264u);
ST(u32,4,(56u+r4),r2,6669267u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669271u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669271u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669274u);
r0=LD(u32,4,(56u+r4),6669278u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6669286u);
r0=LD(u32,4,(8u+r7),6669289u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669292u;if(X->exec(X->cpu,2,13546326851584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669292u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6669297u);
r0=LD(u32,4,(4u+r1),6669301u);
ST(u32,4,(36u+r4),r2,6669304u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669308u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669308u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669310u);
r0=LD(u32,4,(36u+r4),6669314u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6669324u);
r0=LD(u32,4,(0u+r1),6669327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669329u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669329u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6669331u);
r0=LD(u32,4,(8u+r7),6669335u);
ST(u32,4,(28u+r4),r2,6669338u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669342u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669342u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669345u);
r0=LD(u32,4,(28u+r4),6669349u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6669357u);
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6669366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6669216u;goto out_flags;}goto L65c3a0;}
L65c440:steps+=52;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r1),6669378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669381u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669381u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6669384u);
r0=LD(u32,4,(0u+r1),6669388u);
ST(u32,4,(48u+r4),r2,6669390u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669394u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669394u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669397u);
r0=LD(u32,4,(48u+r4),6669401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6669411u);
r0=LD(u32,4,(4u+r1),6669413u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669416u;if(X->exec(X->cpu,2,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669416u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6669419u);
r0=LD(u32,4,(0u+r1),6669423u);
ST(u32,4,(56u+r4),r2,6669425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669429u;if(X->exec(X->cpu,2,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669429u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669432u);
r0=LD(u32,4,(56u+r4),6669436u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r6),r2,6669444u);
r0=LD(u32,4,(8u+r7),6669447u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669452u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669452u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6669455u);
r0=LD(u32,4,(0u+r1),6669459u);
ST(u32,4,(36u+r4),r2,6669461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669465u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669465u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669467u);
r0=LD(u32,4,(36u+r4),6669471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6669481u);
r0=LD(u32,4,(4u+r1),6669484u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669487u;if(X->exec(X->cpu,2,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669487u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6669489u);
r0=LD(u32,4,(8u+r7),6669493u);
ST(u32,4,(28u+r4),r2,6669496u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669500u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669500u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669502u);
r0=LD(u32,4,(28u+r4),6669506u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r6),r2,6669514u);
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6669376u;goto out_flags;}goto L65c440;}
L65c4db:steps+=9;
r1=LD(u32,4,(104u+r4),6669531u);
r6=LD(u32,4,(88u+r4),6669535u);
r7=LD(u32,4,(180u+r4),6669539u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669546u);r4=p;}
r0=(0u+r7+(r1<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669551u);r4=p;}
ST(u32,4,(172u+r4),r0,6669552u);
{u32 t=6666864u,p=r4-4;ST(u32,4,p,6669564u,6669559u);r4=p;pc=t;goto out;}
L65c4fc:steps+=6;
r0=LD(u32,4,(184u+r4),6669564u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669571u);r4=p;}
r6=LD(u32,4,(112u+r4),6669572u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669576u);r4=p;}
r2=r6;
{u32 t=6667088u,p=r4-4;ST(u32,4,p,6669584u,6669579u);r4=p;pc=t;goto out;}
L65c510:steps+=7;
r7=LD(u32,4,(128u+r4),6669584u);
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
if(zf)goto L65ca0c;
L65c52a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65c6a7;
L65c533:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65c545;
L65c538:steps+=4;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(7982992u+(r1<<2));
goto L65c54a;
L65c545:steps+=1;
r1=7987096u;
L65c54a:steps+=4;
r5=(0u+(r6<<2));
r6=LD(u32,4,(180u+r4),6669649u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65c560;
L65c560:steps+=64;
r0=LD(u32,4,(4294967284u+r6),6669664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669667u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669667u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r0,6669669u);
r0=LD(u32,4,(4294967288u+r6),6669673u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,6669678u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669682u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669682u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669685u);
r0=LD(u32,4,(48u+r4),6669689u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r7),r2,6669697u);
r0=LD(u32,4,(4294967288u+r6),6669700u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669705u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669705u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r0,6669707u);
r0=LD(u32,4,(4294967284u+r6),6669711u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r2,6669717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669721u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669721u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669724u);
r0=LD(u32,4,(56u+r4),6669728u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6669738u);
r0=LD(u32,4,(4294967292u+r6),6669740u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669743u;if(X->exec(X->cpu,2,22342419873792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669743u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6669746u);
r0=LD(u32,4,(0u+r6),6669750u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6669756u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669760u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669760u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669763u);
r0=LD(u32,4,(36u+r4),6669767u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6669775u);
r0=LD(u32,4,(0u+r6),6669778u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669782u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669782u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,6669784u);
r0=LD(u32,4,(4294967292u+r6),6669788u);
ST(u32,4,(28u+r4),r2,6669791u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669795u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669795u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669798u);
r0=LD(u32,4,(28u+r4),6669802u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r3),r0,6669812u);
r0=LD(u32,4,(4u+r6),6669815u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669818u;if(X->exec(X->cpu,2,22342419873792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669818u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,6669823u);
r0=LD(u32,4,(8u+r6),6669827u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r2,6669832u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669836u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669836u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669839u);
r0=LD(u32,4,(84u+r4),6669843u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65c61b:steps+=46;
ST(u32,4,(4u+r7),r2,6669851u);
r0=LD(u32,4,(8u+r6),6669854u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669859u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669859u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r0,6669861u);
r0=LD(u32,4,(4u+r6),6669865u);
ST(u32,4,(64u+r4),r2,6669868u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669872u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669872u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669875u);
r0=LD(u32,4,(64u+r4),6669879u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r3),r0,6669889u);
r0=LD(u32,4,(12u+r6),6669892u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669897u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669897u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,6669899u);
r0=LD(u32,4,(16u+r6),6669903u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r2,6669908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669912u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669912u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669915u);
r0=LD(u32,4,(92u+r4),6669919u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6669927u);
r0=LD(u32,4,(16u+r6),6669929u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6669934u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669934u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,6669936u);
r0=LD(u32,4,(12u+r6),6669940u);
ST(u32,4,(100u+r4),r2,6669943u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6669947u;if(X->exec(X->cpu,2,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6669947u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6669950u);
r0=LD(u32,4,(100u+r4),6669954u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r0,6669967u);
r2=(4294967284u+r6);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6669664u;goto out_flags;}goto L65c560;}
L65c6a2:steps+=1;
goto L65cd5a;
L65c6a7:steps+=7;
r6=LD(u32,4,(180u+r4),6669991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=7987096u;
ST(u32,4,(68u+r4),1073741823u,6670005u);
ST(u32,4,(76u+r4),7983000u,6670013u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65c6d4;
L65c6d0:steps+=1;
r0=LD(u32,4,(96u+r4),6670032u);
L65c6d4:steps+=23;
r1=LD(u32,4,(0u+r5),6670036u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6670043u);
r1=LD(u32,4,(4u+r5),6670047u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(68u+r4),6670055u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6670055u);}
r2=(u32)((i32)r0>>31);
ST(u32,4,(40u+r4),r1,6670060u);
r1=r2;
ST(u32,4,(80u+r4),r0,6670066u);
r0=LD(u32,4,(4294967284u+r6),6670070u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670073u);r4=p;}
ST(u32,4,(88u+r4),r1,6670074u);
r1=LD(u32,4,(84u+r4),6670078u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670085u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670097u,6670092u);r4=p;pc=t;goto out;}
L65c711:steps+=16;
ST(u32,4,(44u+r4),r0,6670097u);
r0=LD(u32,4,(68u+r4),6670101u);
ST(u32,4,(48u+r4),r2,6670105u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r0,6670110u);
r0=LD(u32,4,(4294967288u+r6),6670114u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670119u);r4=p;}
ST(u32,4,(68u+r4),r1,6670120u);
r1=LD(u32,4,(64u+r4),6670124u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670133u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670139u,6670134u);r4=p;pc=t;goto out;}
L65c73b:steps+=15;
r1=LD(u32,4,(84u+r4),6670139u);
ST(u32,4,(16u+r4),r0,6670143u);
r0=LD(u32,4,(48u+r4),6670147u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6670155u);
r0=LD(u32,4,(4294967288u+r6),6670158u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670161u);r4=p;}
r1=LD(u32,4,(84u+r4),6670162u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670169u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670171u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670177u,6670172u);r4=p;pc=t;goto out;}
L65c761:steps+=11;
r1=LD(u32,4,(64u+r4),6670177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670181u);r4=p;}
r1=LD(u32,4,(64u+r4),6670182u);
ST(u32,4,(56u+r4),r0,6670186u);
r0=LD(u32,4,(4294967284u+r6),6670190u);
ST(u32,4,(60u+r4),r2,6670193u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670198u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670200u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670206u,6670201u);r4=p;pc=t;goto out;}
L65c77e:steps+=31;
ST(u32,4,(16u+r4),r0,6670206u);
r0=LD(u32,4,(56u+r4),6670210u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(88u+r4),6670219u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(76u+r4),6670225u);
ST(u32,4,(0u+r3),r1,6670229u);
r1=LD(u32,4,(0u+r2),6670231u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(96u+r4),r1,6670238u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r2),6670244u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,6670248u);
{u32 x=LD(u32,4,(40u+r4),6670252u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6670252u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r4),r2,6670259u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6670266u);
r0=LD(u32,4,(4294967292u+r6),6670270u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670273u);r4=p;}
ST(u32,4,(32u+r4),r1,6670274u);
r1=LD(u32,4,(28u+r4),6670278u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670285u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670291u,6670286u);r4=p;pc=t;goto out;}
L65c7d3:steps+=16;
ST(u32,4,(144u+r4),r0,6670291u);
r0=LD(u32,4,(40u+r4),6670298u);
ST(u32,4,(148u+r4),r2,6670302u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6670310u);
r0=LD(u32,4,(0u+r6),6670314u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670318u);r4=p;}
ST(u32,4,(40u+r4),r1,6670319u);
r1=LD(u32,4,(36u+r4),6670323u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670330u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670332u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670338u,6670333u);r4=p;pc=t;goto out;}
L65c802:steps+=15;
r1=LD(u32,4,(28u+r4),6670338u);
ST(u32,4,(16u+r4),r0,6670342u);
r0=LD(u32,4,(148u+r4),6670346u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6670357u);
r0=LD(u32,4,(0u+r6),6670360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670362u);r4=p;}
r1=LD(u32,4,(28u+r4),6670363u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670372u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670378u,6670373u);r4=p;pc=t;goto out;}
L65c82a:steps+=11;
r1=LD(u32,4,(36u+r4),6670378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670382u);r4=p;}
r1=LD(u32,4,(36u+r4),6670383u);
ST(u32,4,(132u+r4),r0,6670387u);
r0=LD(u32,4,(4294967292u+r6),6670394u);
ST(u32,4,(136u+r4),r2,6670397u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670405u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670407u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670413u,6670408u);r4=p;pc=t;goto out;}
L65c84d:steps+=29;
ST(u32,4,(16u+r4),r0,6670413u);
r0=LD(u32,4,(132u+r4),6670417u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(96u+r4),6670427u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6670435u);
r1=LD(u32,4,(0u+r5),6670438u);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r1,6670445u);
r1=LD(u32,4,(4u+r5),6670449u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(68u+r4),6670458u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6670458u);}
ST(u32,4,(80u+r4),r0,6670462u);
r0=LD(u32,4,(4u+r6),6670466u);
ST(u32,4,(40u+r4),r1,6670469u);
r1=r2;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),r1,6670478u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670483u);r4=p;}
r1=LD(u32,4,(84u+r4),6670484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670490u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670496u,6670491u);r4=p;pc=t;goto out;}
L65c8a0:steps+=16;
ST(u32,4,(112u+r4),r0,6670496u);
r0=LD(u32,4,(68u+r4),6670500u);
ST(u32,4,(116u+r4),r2,6670504u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r0,6670509u);
r0=LD(u32,4,(8u+r6),6670513u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670518u);r4=p;}
ST(u32,4,(68u+r4),r1,6670519u);
r1=LD(u32,4,(64u+r4),6670523u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670532u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670538u,6670533u);r4=p;pc=t;goto out;}
L65c8ca:steps+=15;
r1=LD(u32,4,(84u+r4),6670538u);
ST(u32,4,(16u+r4),r0,6670542u);
r0=LD(u32,4,(116u+r4),6670546u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6670554u);
r0=LD(u32,4,(8u+r6),6670557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670560u);r4=p;}
r1=LD(u32,4,(84u+r4),6670561u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670570u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670576u,6670571u);r4=p;pc=t;goto out;}
L65c8f0:steps+=11;
r1=LD(u32,4,(64u+r4),6670576u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670580u);r4=p;}
r1=LD(u32,4,(64u+r4),6670581u);
ST(u32,4,(124u+r4),r0,6670585u);
r0=LD(u32,4,(4u+r6),6670589u);
ST(u32,4,(128u+r4),r2,6670592u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670600u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670602u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670608u,6670603u);r4=p;pc=t;goto out;}
L65c910:steps+=31;
ST(u32,4,(16u+r4),r0,6670608u);
r0=LD(u32,4,(124u+r4),6670612u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(88u+r4),6670621u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6670627u);
r1=LD(u32,4,(76u+r4),6670630u);
r2=LD(u32,4,(0u+r1),6670634u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r2,6670643u);
r2=LD(u32,4,(0u+r1),6670647u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(40u+r4),6670651u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6670651u);}
ST(u32,4,(68u+r4),r2,6670655u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r1,6670663u);
r1=r2;
ST(u32,4,(24u+r4),r0,6670669u);
r0=LD(u32,4,(12u+r6),6670673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670676u);r4=p;}
ST(u32,4,(32u+r4),r1,6670677u);
r1=LD(u32,4,(28u+r4),6670681u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670686u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670688u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670694u,6670689u);r4=p;pc=t;goto out;}
L65c966:steps+=16;
ST(u32,4,(136u+r4),r0,6670694u);
r0=LD(u32,4,(40u+r4),6670701u);
ST(u32,4,(140u+r4),r2,6670705u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6670713u);
r0=LD(u32,4,(16u+r6),6670717u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670722u);r4=p;}
ST(u32,4,(40u+r4),r1,6670723u);
r1=LD(u32,4,(36u+r4),6670727u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670736u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670742u,6670737u);r4=p;pc=t;goto out;}
L65c996:steps+=15;
r1=LD(u32,4,(28u+r4),6670742u);
ST(u32,4,(16u+r4),r0,6670746u);
r0=LD(u32,4,(140u+r4),6670750u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6670761u);
r0=LD(u32,4,(16u+r6),6670763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670766u);r4=p;}
r1=LD(u32,4,(28u+r4),6670767u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670774u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670776u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670782u,6670777u);r4=p;pc=t;goto out;}
L65c9be:steps+=11;
r1=LD(u32,4,(36u+r4),6670782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670786u);r4=p;}
r1=LD(u32,4,(36u+r4),6670787u);
ST(u32,4,(156u+r4),r0,6670791u);
r0=LD(u32,4,(12u+r6),6670798u);
ST(u32,4,(160u+r4),r2,6670801u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670809u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670811u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670817u,6670812u);r4=p;pc=t;goto out;}
L65c9e1:steps+=11;
ST(u32,4,(16u+r4),r0,6670817u);
r0=LD(u32,4,(156u+r4),6670821u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r1,6670838u);
r2=(4294967284u+r6);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6670032u;goto out_flags;}goto L65c6d0;}
L65ca07:steps+=1;
goto L65cd5a;
L65ca0c:steps+=7;
r6=LD(u32,4,(180u+r4),6670860u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=7987096u;
r2=2147483647u;
ST(u32,4,(76u+r4),7983000u,6670879u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65ca38;
L65ca30:steps+=2;
r2=LD(u32,4,(68u+r4),6670896u);
r1=LD(u32,4,(80u+r4),6670900u);
L65ca38:steps+=31;
r0=LD(u32,4,(0u+r1),6670904u);
ST(u32,4,(88u+r4),r0,6670906u);
r0=LD(u32,4,(4u+r1),6670910u);
ST(u32,4,(40u+r4),r0,6670913u);
r0=LD(u32,4,(88u+r4),6670917u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(96u+r4),r0,6670931u);
r0=LD(u32,4,(40u+r4),6670935u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(60u+r4),r0,6670946u);
ST(u32,4,(68u+r4),r2,6670950u);
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r0;
r0=LD(u32,4,(4294967284u+r6),6670962u);
ST(u32,4,(80u+r4),r1,6670965u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670971u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6670973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6670974u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670975u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r1,6670979u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6670988u,6670983u);r4=p;pc=t;goto out;}
L65ca8c:steps+=16;
ST(u32,4,(152u+r4),r0,6670988u);
r0=LD(u32,4,(68u+r4),6670995u);
ST(u32,4,(156u+r4),r2,6670999u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(44u+r4),r0,6671007u);
r0=LD(u32,4,(4294967288u+r6),6671011u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671016u);r4=p;}
ST(u32,4,(52u+r4),r1,6671017u);
r1=LD(u32,4,(48u+r4),6671021u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671028u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671029u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671030u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671036u,6671031u);r4=p;pc=t;goto out;}
L65cabc:steps+=14;
r1=LD(u32,4,(56u+r4),6671036u);
ST(u32,4,(68u+r4),r0,6671040u);
r0=LD(u32,4,(156u+r4),6671044u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r7),r2,6671055u);
r0=LD(u32,4,(4294967288u+r6),6671058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671061u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671067u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671073u,6671068u);r4=p;pc=t;goto out;}
L65cae1:steps+=11;
r1=LD(u32,4,(48u+r4),6671073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671077u);r4=p;}
r1=LD(u32,4,(48u+r4),6671078u);
ST(u32,4,(72u+r4),r0,6671082u);
r0=LD(u32,4,(4294967284u+r6),6671086u);
r5=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671092u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671094u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671100u,6671095u);r4=p;pc=t;goto out;}
L65cafc:steps+=4;
ST(u32,4,(68u+r4),r0,6671100u);
r0=(0u+r5+(r5<<0));
r5=LD(u32,4,(40u+r4),6671108u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65cb0a:steps+=17;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6671116u);
r0=LD(u32,4,(88u+r4),6671118u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6671122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r4),6671126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(52u+r4),r0,6671133u);
r0=LD(u32,4,(4294967292u+r6),6671137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671140u);r4=p;}
ST(u32,4,(60u+r4),r1,6671141u);
r1=LD(u32,4,(56u+r4),6671145u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671152u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671158u,6671153u);r4=p;pc=t;goto out;}
L65cb36:steps+=15;
ST(u32,4,(136u+r4),r0,6671158u);
ST(u32,4,(140u+r4),r2,6671165u);
r0=r5;
r2=(u32)((i32)r0>>31);
r5=r0;
r0=LD(u32,4,(0u+r6),6671177u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671181u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671187u);r4=p;}
ST(u32,4,(64u+r4),r1,6671188u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671197u,6671192u);r4=p;pc=t;goto out;}
L65cb5d:steps+=15;
r1=LD(u32,4,(56u+r4),6671197u);
ST(u32,4,(60u+r4),r0,6671201u);
r0=LD(u32,4,(140u+r4),6671205u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6671216u);
r0=LD(u32,4,(0u+r6),6671219u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671221u);r4=p;}
r1=LD(u32,4,(56u+r4),6671222u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671229u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671231u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671237u,6671232u);r4=p;pc=t;goto out;}
L65cb85:steps+=10;
r1=LD(u32,4,(48u+r4),6671237u);
ST(u32,4,(120u+r4),r0,6671241u);
r0=LD(u32,4,(4294967292u+r6),6671245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671248u);r4=p;}
ST(u32,4,(128u+r4),r2,6671249u);
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671257u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671259u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671265u,6671260u);r4=p;pc=t;goto out;}
L65cba1:steps+=38;
ST(u32,4,(60u+r4),r0,6671265u);
r0=LD(u32,4,(124u+r4),6671269u);
r1=(0u+r0+(r0<<0));
r0=LD(u32,4,(76u+r4),6671276u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r1,6671284u);
r5=LD(u32,4,(0u+r0),6671287u);
r2=LD(u32,4,(4u+r0),6671289u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6671298u);
r0=LD(u32,4,(88u+r4),6671302u);
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r1,6671315u);
r1=r2;
ST(u32,4,(68u+r4),r2,6671321u);
r2=LD(u32,4,(40u+r4),6671325u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r2,6671336u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r1,6671341u);
ST(u32,4,(32u+r4),r0,6671345u);
r1=r2;
r0=LD(u32,4,(4u+r6),6671351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671354u);r4=p;}
ST(u32,4,(40u+r4),r1,6671355u);
r1=LD(u32,4,(36u+r4),6671359u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671366u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671372u,6671367u);r4=p;pc=t;goto out;}
L65cc0c:steps+=16;
ST(u32,4,(112u+r4),r0,6671372u);
r0=LD(u32,4,(40u+r4),6671376u);
ST(u32,4,(116u+r4),r2,6671380u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(24u+r4),r0,6671385u);
r0=LD(u32,4,(8u+r6),6671389u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671394u);r4=p;}
ST(u32,4,(32u+r4),r1,6671395u);
r1=LD(u32,4,(28u+r4),6671399u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671406u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671408u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671414u,6671409u);r4=p;pc=t;goto out;}
L65cc36:steps+=15;
r1=LD(u32,4,(36u+r4),6671414u);
ST(u32,4,(88u+r4),r0,6671418u);
r0=LD(u32,4,(116u+r4),6671422u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r2,6671430u);
r0=LD(u32,4,(8u+r6),6671433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671436u);r4=p;}
r1=LD(u32,4,(36u+r4),6671437u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671444u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671446u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671452u,6671447u);r4=p;pc=t;goto out;}
L65cc5c:steps+=11;
r1=LD(u32,4,(28u+r4),6671452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671456u);r4=p;}
r1=LD(u32,4,(28u+r4),6671457u);
ST(u32,4,(132u+r4),r0,6671461u);
r0=LD(u32,4,(4u+r6),6671468u);
ST(u32,4,(136u+r4),r2,6671471u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671479u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671481u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671487u,6671482u);r4=p;pc=t;goto out;}
L65cc7f:steps+=23;
ST(u32,4,(88u+r4),r0,6671487u);
r0=LD(u32,4,(132u+r4),6671491u);
r1=(0u+r0+(r0<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6671505u);
r1=LD(u32,4,(68u+r4),6671508u);
{u32 x=r1,y=(LD(u32,4,(60u+r4),6671512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6671518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,6671522u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(32u+r4),r0,6671529u);
r0=LD(u32,4,(12u+r6),6671533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671536u);r4=p;}
ST(u32,4,(40u+r4),r1,6671537u);
r1=LD(u32,4,(36u+r4),6671541u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671548u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671554u,6671549u);r4=p;pc=t;goto out;}
L65ccc2:steps+=16;
ST(u32,4,(144u+r4),r0,6671554u);
r0=LD(u32,4,(40u+r4),6671561u);
ST(u32,4,(148u+r4),r2,6671565u);
r2=(u32)((i32)r0>>31);
r1=r2;
ST(u32,4,(24u+r4),r0,6671575u);
ST(u32,4,(28u+r4),r1,6671579u);
r0=LD(u32,4,(16u+r6),6671583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671586u);r4=p;}
r1=LD(u32,4,(28u+r4),6671587u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671596u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671602u,6671597u);r4=p;pc=t;goto out;}
L65ccf2:steps+=15;
r1=LD(u32,4,(36u+r4),6671602u);
ST(u32,4,(60u+r4),r0,6671606u);
r0=LD(u32,4,(148u+r4),6671610u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,6671621u);
r0=LD(u32,4,(16u+r6),6671623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671626u);r4=p;}
r1=LD(u32,4,(36u+r4),6671627u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671636u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671642u,6671637u);r4=p;pc=t;goto out;}
L65cd1a:steps+=11;
r1=LD(u32,4,(28u+r4),6671642u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671646u);r4=p;}
r1=LD(u32,4,(28u+r4),6671647u);
ST(u32,4,(20u+r4),r0,6671651u);
r0=LD(u32,4,(12u+r6),6671655u);
ST(u32,4,(24u+r4),r2,6671658u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671663u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671665u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6671671u,6671666u);r4=p;pc=t;goto out;}
L65cd37:steps+=11;
ST(u32,4,(60u+r4),r0,6671671u);
r0=LD(u32,4,(20u+r4),6671675u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r0+(r0<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r1,6671689u);
r2=(4294967284u+r6);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6670896u;goto out_flags;}goto L65ca30;}
L65cd5a:steps+=9;
r2=LD(u32,4,(164u+r4),6671706u);
r1=LD(u32,4,(180u+r4),6671713u);
r7=LD(u32,4,(108u+r4),6671720u);
r1=(8u+r2+(r1<<0));
r2=2u;
{u32 x=r2,y=(LD(u32,4,(104u+r4),6671733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
r2=(0u+r0+(r2<<2));
r7=r7;
L65cd80:steps+=22;
r6=LD(u32,4,(4294967292u+r0),6671744u);
ST(u32,4,(4294967284u+r2),r6,6671747u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967288u+r1),r6,6671755u);
r6=LD(u32,4,(8u+r0),6671758u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r2),r6,6671764u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r1),r6,6671768u);
r6=LD(u32,4,(4u+r0),6671771u);
ST(u32,4,(4294967292u+r2),r6,6671774u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6671779u);
r6=LD(u32,4,(0u+r0),6671781u);
ST(u32,4,(4294967288u+r2),r6,6671783u);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r1),r6,6671788u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(4294967288u+r1);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6671744u;goto out_flags;}goto L65cd80;}
L65cdb9:steps+=6;
r1=r7;
r0=r7;
{u32 x=LD(u32,4,r4,6671805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6671807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6671808u);r4+=4;r3=x;}
L65cdc1:steps+=12;
r2=LD(u32,4,(12u+r1),6671809u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6671815u);
r2=LD(u32,4,(8u+r1),6671817u);
ST(u32,4,(4u+r0),r2,6671820u);
r2=LD(u32,4,(4u+r1),6671823u);
ST(u32,4,(8u+r0),r2,6671826u);
r2=LD(u32,4,(0u+r1),6671829u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(144u+r4),6671834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r2,6671841u);
if(!(cf|zf)){if(steps>=X->end){pc=6671809u;goto out_flags;}goto L65cdc1;}
L65cde6:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6671852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671856u:goto L65cdf0;
case 6671900u:goto L65ce1c;
case 6671911u:goto L65ce27;
case 6671920u:goto L65ce30;
case 6671952u:goto L65ce50;
case 6671957u:goto L65ce55;
case 6671983u:goto L65ce6f;
case 6671987u:goto L65ce73;
case 6672018u:goto L65ce92;
case 6672029u:goto L65ce9d;
case 6672032u:goto L65cea0;
case 6672041u:goto L65cea9;
case 6672074u:goto L65ceca;
case 6672085u:goto L65ced5;
case 6672115u:goto L65cef3;
case 6672141u:goto L65cf0d;
case 6672145u:goto L65cf11;
case 6672179u:goto L65cf33;
case 6672188u:goto L65cf3c;
case 6672224u:goto L65cf60;
case 6672231u:goto L65cf67;
case 6672240u:goto L65cf70;
case 6672273u:goto L65cf91;
case 6672314u:goto L65cfba;
case 6672346u:goto L65cfda;
case 6672365u:goto L65cfed;
case 6672368u:goto L65cff0;
case 6672383u:goto L65cfff;
case 6672390u:goto L65d006;
case 6672405u:goto L65d015;
case 6672411u:goto L65d01b;
case 6672426u:goto L65d02a;
case 6672436u:goto L65d034;
case 6672447u:goto L65d03f;
case 6672467u:goto L65d053;
case 6672469u:goto L65d055;
case 6672521u:goto L65d089;
case 6672534u:goto L65d096;
case 6672539u:goto L65d09b;
case 6672559u:goto L65d0af;
case 6672561u:goto L65d0b1;
case 6672616u:goto L65d0e8;
case 6672627u:goto L65d0f3;
case 6672649u:goto L65d109;
case 6672653u:goto L65d10d;
default:goto out_flags;}
L65cdf0:steps+=17;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(44u+r4),6671859u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671863u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671864u);r4=p;}
r5=LD(u32,4,(0u+r0),6671865u);
r0=LD(u32,4,(4u+r0),6671867u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6671870u);r4=p;}
r6=LD(u32,4,(52u+r4),6671871u);
r1=LD(u32,4,(48u+r6),6671875u);
r2=LD(u32,4,(32u+r6),6671878u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671881u);r4=p;}
r7=LD(u32,4,(52u+r6),6671882u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6671887u);
r0=LD(u32,4,(28u+r6),6671891u);
ST(u32,4,(24u+r4),r5,6671894u);
if(!cf)goto L65ce27;
L65ce1c:steps+=4;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6671905u);
goto L65ce30;
L65ce27:steps+=3;
r6=LD(u32,4,(44u+r6),6671911u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6671916u);
L65ce30:steps+=7;
r1=LD(u32,4,(40u+r4),6671920u);
r1=LD(u32,4,(8479736u+(r1<<2)),6671924u);
ST(u32,4,(28u+r4),r1,6671931u);
r1=LD(u32,4,(44u+r4),6671935u);
r1=LD(u32,4,(8479736u+(r1<<2)),6671939u);
ST(u32,4,(44u+r4),r1,6671946u);
r7=r7;
L65ce50:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65ce73;
L65ce55:steps+=9;
r6=LD(u8,1,(0u+r5),6671957u);
{u32 x=LD(u32,4,(16u+r4),6671961u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6671961u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6671957u;goto out_flags;}goto L65ce55;}
L65ce6f:steps+=1;
ST(u32,4,(24u+r4),r5,6671983u);
L65ce73:steps+=9;
r1=LD(u32,4,(28u+r4),6671987u);
r6=LD(u32,4,(48u+r4),6671991u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6671997u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6672004u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d01b;
L65ce92:steps+=4;
r1=LD(u8,1,(1u+r6),6672018u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ced5;
L65ce9d:steps+=1;
r1=(0u+r1);
L65cea0:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d096;
L65cea9:steps+=9;
r1=LD(u32,4,(8479736u+(r3<<2)),6672041u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6672050u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6672053u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6672060u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d01b;
L65ceca:steps+=4;
r1=LD(u8,1,(1u+r6),6672074u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6672032u;goto out_flags;}goto L65cea0;}
L65ced5:steps+=10;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(8479736u+(r3<<2)),6672088u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6672097u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,6672102u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cf11;
L65cef3:steps+=9;
r6=LD(u8,1,(0u+r5),6672115u);
{u32 x=LD(u32,4,(16u+r4),6672119u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6672119u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6672115u;goto out_flags;}goto L65cef3;}
L65cf0d:steps+=1;
ST(u32,4,(24u+r4),r5,6672141u);
L65cf11:steps+=11;
r1=LD(u32,4,(44u+r4),6672145u);
r6=LD(u32,4,(52u+r4),6672149u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6672155u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6672162u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u8,1,(1u+r6),6672168u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cf60;
L65cf33:steps+=2;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d089;
L65cf3c:steps+=11;
r1=LD(u32,4,(8479736u+(r3<<2)),6672188u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6672197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(0u+r6+(r1<<3)),6672200u);
r6=(0u+r6+(r1<<3));
r1=LD(u8,1,(1u+r6),6672207u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6672218u);
if(zf){if(steps>=X->end){pc=6672179u;goto out_flags;}goto L65cf33;}
L65cf60:steps+=3;
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cf91;
L65cf67:steps+=1;
goto L65cf70;
L65cf70:steps+=11;
r5=LD(u8,1,(0u+r5),6672240u);
{u32 x=LD(u32,4,(16u+r4),6672244u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6672244u);}
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(24u+r4),6672258u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6672267u);
if(cf){if(steps>=X->end){pc=6672240u;goto out_flags;}goto L65cf70;}
L65cf91:steps+=14;
r5=LD(u32,4,(8479736u+(r3<<2)),6672273u);
r1=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(4u+r6),6672284u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(56u+r4),6672289u);
r1=LD(u32,4,(40u+r1),6672293u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(40u+r4),6672298u);
{u32 x=LD(u32,4,(20u+r4),6672302u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6672302u);}
r6=r7;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65cfda;
L65cfba:steps+=12;
r6=r7;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(0u+r6),6672318u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6672321u);
r1=LD(u8,1,(1u+r6),6672323u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6672333u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65d006;
L65cfda:steps+=8;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
r1=LD(u32,4,(56u+r4),6672352u);
r6=LD(u32,4,(44u+r1),6672356u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65d006;
L65cfed:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L65cff0:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6672368u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6672370u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6672368u;goto out_flags;}goto L65cff0;}
L65cfff:steps+=2;
r1=LD(u32,4,(56u+r4),6672383u);
r6=LD(u32,4,(40u+r1),6672387u);
L65d006:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6672390u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6672392u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6672390u;goto out_flags;}goto L65d006;}
L65d015:steps+=2;
r5=LD(u32,4,(24u+r4),6672405u);
goto L65d02a;
L65d01b:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6),6672413u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6672416u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6672421u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6672421u);}
L65d02a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6672426u),y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65d03f;
L65d034:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6672436u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6671952u;goto out_flags;}goto L65ce50;}
L65d03f:steps+=7;
r6=LD(u32,4,(60u+r4),6672447u);
r1=LD(u32,4,(4u+r6),6672451u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6672454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d055;
L65d053:steps+=1;
r1=r3;
L65d055:steps+=21;
r3=LD(u32,4,(56u+r4),6672469u);
ST(u32,4,(32u+r3),r2,6672473u);
r2=(0u+(r1<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r3),r0,6672485u);
r0=LD(u32,4,(16u+r4),6672488u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,6672496u);
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6672501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,6672503u);
{u32 x=LD(u32,4,(8u+r6),6672505u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672505u);}
ST(u32,4,(52u+r3),r7,6672508u);
{u32 x=LD(u32,4,r4,6672511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6672513u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6672516u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6672520u);r4+=4;goto out;}
L65d089:steps+=3;
r1=LD(u32,4,(60u+r4),6672521u);
ST(u32,4,(24u+r1),8134860u,6672525u);
goto L65d0f3;
L65d096:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d0e8;
L65d09b:steps+=7;
r6=LD(u32,4,(60u+r4),6672539u);
r1=LD(u32,4,(4u+r6),6672543u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6672546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(3u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d0b1;
L65d0af:steps+=1;
r1=r3;
L65d0b1:steps+=21;
r3=LD(u32,4,(56u+r4),6672561u);
ST(u32,4,(32u+r3),r2,6672565u);
r2=(0u+(r1<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r3),r0,6672577u);
r0=LD(u32,4,(16u+r4),6672580u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r1,6672588u);
r1=r5;
{u32 x=r1,y=(LD(u32,4,(0u+r6),6672593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r5,6672595u);
{u32 x=LD(u32,4,(8u+r6),6672597u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672597u);}
ST(u32,4,(52u+r3),r7,6672600u);
{u32 x=LD(u32,4,r4,6672603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6672605u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6672611u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6672615u);r4+=4;goto out;}
L65d0e8:steps+=2;
r1=LD(u32,4,(60u+r4),6672616u);
ST(u32,4,(24u+r1),8134832u,6672620u);
L65d0f3:steps+=7;
r6=LD(u32,4,(4u+r1),6672627u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6672630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6672634u);
r6=r0;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6672643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65d10d;
L65d109:steps+=1;
r6=LD(u32,4,(40u+r4),6672649u);
L65d10d:steps+=21;
r3=LD(u32,4,(56u+r4),6672653u);
ST(u32,4,(32u+r3),r2,6672657u);
r2=(0u+(r6<<3));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r3),r0,6672671u);
r0=LD(u32,4,(16u+r4),6672674u);
r2=r5;
{u32 x=r2,y=(LD(u32,4,(0u+r1),6672680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r1),6672684u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6672684u);}
ST(u32,4,(4u+r1),r6,6672687u);
ST(u32,4,(0u+r1),r5,6672690u);
ST(u32,4,(52u+r3),r7,6672692u);
{u32 x=LD(u32,4,r4,6672695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672696u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6672697u);r4+=4;r5=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6672703u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6672707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6672720u:goto L65d150;
case 6672742u:goto L65d166;
case 6672747u:goto L65d16b;
case 6672754u:goto L65d172;
case 6672761u:goto L65d179;
case 6672774u:goto L65d186;
case 6672784u:goto L65d190;
case 6672825u:goto L65d1b9;
case 6672860u:goto L65d1dc;
case 6672930u:goto L65d222;
case 6672941u:goto L65d22d;
case 6672946u:goto L65d232;
case 6672955u:goto L65d23b;
case 6672959u:goto L65d23f;
case 6672972u:goto L65d24c;
default:goto out_flags;}
L65d150:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6672724u);r4=p;}
r7=r0;
r0=LD(u32,4,(8547524u),6672727u);
r6=LD(u32,4,(120u+r0),6672732u);
r0=LD(u32,4,(0u+r7),6672735u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d190;
L65d166:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d172;
L65d16b:steps+=2;
r0=8160848u;
goto L65d179;
L65d172:steps+=1;
r0=LD(u32,4,(7980656u+(r0<<2)),6672754u);
L65d179:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672761u);r4=p;}
{u32 x=8134884u,p=r4-4;ST(u32,4,p,x,6672762u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,6672774u,6672769u);r4=p;pc=t;goto out;}
L65d186:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=7283504u;goto out_flags;}
L65d190:steps+=13;
r0=LD(u32,4,(8u+r6),6672784u);
r1=LD(u32,4,(0u+r7),6672787u);
ST(u32,4,(0u+r0),r1,6672789u);
r2=LD(u32,4,(4u+r7),6672791u);
ST(u32,4,(4u+r0),r2,6672794u);
r1=LD(u32,4,(8u+r7),6672797u);
ST(u32,4,(8u+r0),r1,6672800u);
r2=LD(u32,4,(12u+r7),6672803u);
ST(u32,4,(12u+r0),r2,6672806u);
{u32 x=LD(u32,4,(8u+r6),6672809u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672809u);}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6672813u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6672825u,6672820u);r4=p;pc=t;goto out;}
L65d1b9:steps+=12;
r0=LD(u32,4,(8u+r6),6672825u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672835u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6672839u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6672845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672846u);r4=p;}
ST(u32,4,(32u+r4),0u,6672847u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,6672860u,6672855u);r4=p;pc=t;goto out;}
L65d1dc:steps+=25;
r2=LD(u32,4,(0u+r0),6672860u);
r1=LD(u32,4,(8u+r6),6672862u);
ST(u32,4,(4294967280u+r1),r2,6672865u);
r2=LD(u32,4,(8u+r0),6672868u);
ST(u32,4,(4294967288u+r1),r2,6672871u);
r0=LD(u32,4,(12u+r0),6672874u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r1),r0,6672880u);
r0=LD(u32,4,(8u+r6),6672883u);
r1=LD(u32,4,(0u+r7),6672886u);
ST(u32,4,(0u+r0),r1,6672888u);
r2=LD(u32,4,(4u+r7),6672890u);
ST(u32,4,(4u+r0),r2,6672893u);
r1=LD(u32,4,(8u+r7),6672896u);
ST(u32,4,(8u+r0),r1,6672899u);
r2=LD(u32,4,(12u+r7),6672902u);
ST(u32,4,(12u+r0),r2,6672905u);
{u32 x=LD(u32,4,(8u+r6),6672908u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672908u);}
r0=LD(u32,4,(8u+r6),6672912u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6672918u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672924u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,6672930u,6672925u);r4=p;pc=t;goto out;}
L65d222:steps+=4;
r0=LD(u32,4,(8u+r6),6672930u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65d24c;
L65d22d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672941u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d23f;
L65d232:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6672955u,6672950u);r4=p;pc=t;goto out;}
L65d23b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d24c;
L65d23f:steps+=6;
r0=LD(u32,4,(8u+r0),6672959u);
{u32 x=LD(u32,4,(8u+r6),6672962u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672962u);}
{u32 x=LD(u32,4,r4,6672966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672967u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6672971u);r4+=4;goto out;}
L65d24c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6672974u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6672974u);}
{u32 x=LD(u32,4,r4,6672978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672979u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6672983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673056u:goto L65d2a0;
case 6673091u:goto L65d2c3;
case 6673095u:goto L65d2c7;
case 6673100u:goto L65d2cc;
case 6673104u:goto L65d2d0;
case 6673112u:goto L65d2d8;
case 6673117u:goto L65d2dd;
case 6673121u:goto L65d2e1;
case 6673129u:goto L65d2e9;
case 6673134u:goto L65d2ee;
case 6673142u:goto L65d2f6;
case 6673151u:goto L65d2ff;
case 6673156u:goto L65d304;
case 6673172u:goto L65d314;
case 6673177u:goto L65d319;
case 6673190u:goto L65d326;
case 6673201u:goto L65d331;
default:goto out_flags;}
L65d2a0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8765068u),6673065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6673071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673072u);r4=p;}
r3=r0;
r0=LD(u32,4,(0u+r2),6673075u);
r1=8765064u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673082u);r4=p;}
r7=r1;
ST(u32,4,(20u+r4),r0,6673085u);
r6=r0;
L65d2c3:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2d0;
L65d2c7:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6673095u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2d0;
L65d2cc:steps+=2;
r6=LD(u32,4,(0u+r6),6673100u);
{if(steps>=X->end){pc=6673091u;goto out_flags;}goto L65d2c3;}
L65d2d0:steps+=2;
{u32 x=r1,y=(8765064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2dd;
L65d2d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673117u,6673112u);r4=p;pc=t;goto out;}
L65d2dd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2e9;
L65d2e1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8765056u),6673121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2ee;
L65d2e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673134u,6673129u);r4=p;pc=t;goto out;}
L65d2ee:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8765060u),6673134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d326;
L65d2f6:steps+=2;
{u32 x=LD(u32,4,(8765056u),6673142u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d304;
L65d2ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673156u,6673151u);r4=p;pc=t;goto out;}
L65d304:steps+=4;
r0=LD(u32,4,(8765060u),6673156u);
r1=LD(u32,4,(8765056u),6673161u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6673167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d319;
L65d314:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673177u,6673172u);r4=p;pc=t;goto out;}
L65d319:steps+=3;
r2=LD(u32,4,(8765060u),6673177u);
r0=LD(u32,4,(0u+r2),6673183u);
ST(u32,4,(8765060u),r0,6673185u);
L65d326:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673191u);r4=p;}
r3=(24u+r4);
{u32 t=6673840u,p=r4-4;ST(u32,4,p,6673201u,6673196u);r4=p;pc=t;goto out;}
L65d331:steps+=6;
{u32 x=LD(u32,4,r4,6673201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673203u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673216u:goto L65d340;
case 6673232u:goto L65d350;
case 6673236u:goto L65d354;
case 6673244u:goto L65d35c;
case 6673248u:goto L65d360;
case 6673253u:goto L65d365;
case 6673259u:goto L65d36b;
case 6673263u:goto L65d36f;
case 6673265u:goto L65d371;
default:goto out_flags;}
L65d340:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673222u);r4=p;}
r1=LD(u32,4,(8765068u),6673223u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673229u);r4=p;}
r6=LD(u32,4,(0u+r1),6673230u);
L65d350:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d36f;
L65d354:steps+=3;
r0=LD(u32,4,(8u+r6),6673236u);
{u32 x=LD(u32,4,(20u+r0),6673239u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d371;
L65d35c:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d36b;
L65d360:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673253u,6673248u);r4=p;pc=t;goto out;}
L65d365:steps+=1;
r1=LD(u32,4,(8765068u),6673253u);
L65d36b:steps+=2;
r6=LD(u32,4,(0u+r6),6673259u);
{if(steps>=X->end){pc=6673232u;goto out_flags;}goto L65d350;}
L65d36f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65d371:steps+=4;
{u32 x=LD(u32,4,r4,6673265u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673268u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673280u:goto L65d380;
case 6673304u:goto L65d398;
case 6673319u:goto L65d3a7;
case 6673326u:goto L65d3ae;
case 6673331u:goto L65d3b3;
case 6673343u:goto L65d3bf;
case 6673352u:goto L65d3c8;
case 6673357u:goto L65d3cd;
case 6673374u:goto L65d3de;
case 6673379u:goto L65d3e3;
case 6673396u:goto L65d3f4;
case 6673401u:goto L65d3f9;
case 6673418u:goto L65d40a;
case 6673423u:goto L65d40f;
case 6673445u:goto L65d425;
case 6673454u:goto L65d42e;
case 6673460u:goto L65d434;
case 6673471u:goto L65d43f;
case 6673480u:goto L65d448;
case 6673488u:goto L65d450;
case 6673498u:goto L65d45a;
case 6673503u:goto L65d45f;
default:goto out_flags;}
L65d380:steps+=6;
r0=LD(u32,4,(8765068u),6673280u);
r0=LD(u32,4,(0u+r0),6673285u);
r1=8765064u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673292u);r4=p;}
ST(u32,4,(8765056u),r1,6673293u);
ST(u32,4,(8765060u),r0,6673299u);
L65d398:steps+=4;
r0=LD(u32,4,(8765056u),6673304u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8765068u),6673311u);
if(zf)goto L65d3ae;
L65d3a7:steps+=2;
{u32 x=r0,y=(8765064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3b3;
L65d3ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673331u,6673326u);r4=p;pc=t;goto out;}
L65d3b3:steps+=2;
{u32 x=LD(u32,4,(8765060u),6673331u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d45f;
L65d3bf:steps+=2;
{u32 x=LD(u32,4,(8765056u),6673343u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d3cd;
L65d3c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673357u,6673352u);r4=p;pc=t;goto out;}
L65d3cd:steps+=4;
r1=LD(u32,4,(8765060u),6673357u);
r2=LD(u32,4,(8765056u),6673363u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6673369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d3e3;
L65d3de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673379u,6673374u);r4=p;pc=t;goto out;}
L65d3e3:steps+=4;
{u32 x=LD(u32,4,(8765056u),6673379u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8765060u),6673386u);
r6=LD(u32,4,(8u+r0),6673391u);
if(!zf)goto L65d3f9;
L65d3f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673401u,6673396u);r4=p;pc=t;goto out;}
L65d3f9:steps+=4;
r1=LD(u32,4,(8765060u),6673401u);
r2=LD(u32,4,(8765056u),6673407u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6673413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d40f;
L65d40a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673423u,6673418u);r4=p;pc=t;goto out;}
L65d40f:steps+=5;
r0=LD(u32,4,(8765060u),6673423u);
r1=LD(u32,4,(0u+r0),6673428u);
ST(u32,4,(8765060u),r1,6673430u);
{u32 x=LD(u32,4,(20u+r6),6673436u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6673304u;goto out_flags;}goto L65d398;}
L65d425:steps+=4;
r2=LD(u32,4,(0u+r6),6673445u);
r0=LD(u32,4,(28u+r2),6673447u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6673454u,6673452u);r4=p;pc=t;goto out;}
L65d42e:steps+=2;
{u32 x=LD(u32,4,(20u+r0),6673454u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d43f;
L65d434:steps+=5;
r1=LD(u32,4,(20u+r0),6673460u);
r2=LD(u32,4,(0u+r1),6673463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673465u);r4=p;}
r0=LD(u32,4,(16u+r2),6673466u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6673471u,6673469u);r4=p;pc=t;goto out;}
L65d43f:steps+=4;
r2=LD(u32,4,(0u+r6),6673471u);
r0=LD(u32,4,(32u+r2),6673473u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6673480u,6673478u);r4=p;pc=t;goto out;}
L65d448:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6673304u;goto out_flags;}goto L65d398;}
L65d450:steps+=5;
r2=LD(u32,4,(0u+r0),6673488u);
r1=r0;
r0=LD(u32,4,(0u+r2),6673492u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673494u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6673498u,6673496u);r4=p;pc=t;goto out;}
L65d45a:steps+=1;
{if(steps>=X->end){pc=6673304u;goto out_flags;}goto L65d398;}
L65d45f:steps+=2;
{u32 x=LD(u32,4,r4,6673503u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6673504u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673520u:goto L65d470;
case 6673552u:goto L65d490;
case 6673562u:goto L65d49a;
case 6673569u:goto L65d4a1;
case 6673574u:goto L65d4a6;
case 6673579u:goto L65d4ab;
case 6673587u:goto L65d4b3;
case 6673591u:goto L65d4b7;
case 6673596u:goto L65d4bc;
case 6673601u:goto L65d4c1;
case 6673612u:goto L65d4cc;
case 6673617u:goto L65d4d1;
case 6673633u:goto L65d4e1;
case 6673641u:goto L65d4e9;
case 6673652u:goto L65d4f4;
case 6673662u:goto L65d4fe;
case 6673669u:goto L65d505;
default:goto out_flags;}
L65d470:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673526u);r4=p;}
r0=LD(u32,4,(8765068u),6673527u);
r1=LD(u32,4,(0u+r0),6673532u);
r0=8765064u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673539u);r4=p;}
ST(u32,4,(8765056u),r0,6673540u);
ST(u32,4,(8765060u),r1,6673545u);

L65d490:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8765068u),6673554u);
if(zf)goto L65d4a1;
L65d49a:steps+=2;
{u32 x=r0,y=(8765064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4ab;
L65d4a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673574u,6673569u);r4=p;pc=t;goto out;}
L65d4a6:steps+=1;
r0=LD(u32,4,(8765056u),6673574u);
L65d4ab:steps+=2;
{u32 x=LD(u32,4,(8765060u),6673579u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d505;
L65d4b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d4c1;
L65d4b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673596u,6673591u);r4=p;pc=t;goto out;}
L65d4bc:steps+=1;
r0=LD(u32,4,(8765056u),6673596u);
L65d4c1:steps+=3;
r1=LD(u32,4,(8765060u),6673601u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6673607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d4d1;
L65d4cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673617u,6673612u);r4=p;pc=t;goto out;}
L65d4d1:steps+=5;
r2=LD(u32,4,(8765060u),6673617u);
r1=LD(u32,4,(8u+r2),6673623u);
r0=LD(u32,4,(0u+r1),6673626u);
r2=LD(u32,4,(28u+r0),6673628u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6673633u,6673631u);r4=p;pc=t;goto out;}
L65d4e1:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6673635u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4f4;
L65d4e9:steps+=5;
r1=LD(u32,4,(20u+r6),6673641u);
r0=LD(u32,4,(0u+r1),6673644u);
r2=LD(u32,4,(16u+r0),6673646u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673649u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6673652u,6673650u);r4=p;pc=t;goto out;}
L65d4f4:steps+=5;
r0=LD(u32,4,(0u+r6),6673652u);
r2=LD(u32,4,(0u+r0),6673654u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673656u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6673662u,6673660u);r4=p;pc=t;goto out;}
L65d4fe:steps+=2;
r0=LD(u32,4,(8765056u),6673662u);
{if(steps>=X->end){pc=6673552u;goto out_flags;}goto L65d490;}
L65d505:steps+=4;
{u32 x=LD(u32,4,r4,6673669u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673672u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673744u:goto L65d550;
default:goto out_flags;}
L65d550:steps+=5;
r1=LD(u32,4,(8765068u),6673744u);
r2=LD(u32,4,(0u+r1),6673750u);
ST(u32,4,(4u+r0),r2,6673752u);
ST(u32,4,(0u+r0),8765064u,6673755u);
{pc=LD(u32,4,r4,6673761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673776u:goto L65d570;
default:goto out_flags;}
L65d570:steps+=4;
r1=LD(u32,4,(8765068u),6673776u);
ST(u32,4,(4u+r0),r1,6673782u);
ST(u32,4,(0u+r0),8765064u,6673785u);
{pc=LD(u32,4,r4,6673791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673792u:goto L65d580;
case 6673814u:goto L65d596;
case 6673821u:goto L65d59d;
default:goto out_flags;}
L65d580:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673792u);r4=p;}
r0=LD(u32,4,(8765068u),6673793u);
r2=LD(u32,4,(4u+r0),6673798u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673802u);r4=p;}
r7=(4u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6673807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673808u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6673814u,6673809u);r4=p;pc=t;goto out;}
L65d596:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6673821u,6673816u);r4=p;pc=t;goto out;}
L65d59d:steps+=7;
ST(u32,4,(0u+r7),r6,6673821u);
r0=LD(u32,4,(4u+r6),6673823u);
{u32 x=LD(u32,4,r4,6673826u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6673827u);
{u32 x=LD(u32,4,r4,6673829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673830u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6673831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673840u:goto L65d5b0;
case 6673862u:goto L65d5c6;
case 6673867u:goto L65d5cb;
case 6673872u:goto L65d5d0;
case 6673877u:goto L65d5d5;
case 6673887u:goto L65d5df;
case 6673908u:goto L65d5f4;
case 6673918u:goto L65d5fe;
case 6673946u:goto L65d61a;
case 6673956u:goto L65d624;
case 6673961u:goto L65d629;
case 6673978u:goto L65d63a;
case 6673988u:goto L65d644;
case 6673993u:goto L65d649;
case 6674026u:goto L65d66a;
case 6674031u:goto L65d66f;
case 6674058u:goto L65d68a;
case 6674063u:goto L65d68f;
default:goto out_flags;}
L65d5b0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673843u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673844u);r4=p;}
r6=LD(u32,4,(24u+r4),6673845u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673849u);r4=p;}
r7=LD(u32,4,(24u+r4),6673850u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,6673856u);
if(!zf)goto L65d5cb;
L65d5c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673867u,6673862u);r4=p;pc=t;goto out;}
L65d5cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6673867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d5d5;
L65d5d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673877u,6673872u);r4=p;pc=t;goto out;}
L65d5d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(8765068u),6673877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),6673883u);
if(zf)goto L65d5fe;
L65d5df:steps+=8;
r0=LD(u32,4,(4u+r6),6673887u);
r1=r5;
ST(u32,4,(0u+r0),r1,6673892u);
r2=LD(u32,4,(0u+r6),6673894u);
r0=LD(u32,4,(4u+r6),6673896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673899u);r4=p;}
ST(u32,4,(4u+r2),r0,6673900u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6673908u,6673903u);r4=p;pc=t;goto out;}
L65d5f4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765072u),6673911u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765072u),z,6673911u);}
L65d5fe:steps+=8;
ST(u32,4,(0u+r3),r7,6673918u);
{u32 x=LD(u32,4,r4,6673920u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673921u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),r5,6673922u);
r0=r3;
{u32 x=LD(u32,4,r4,6673927u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6673931u);r4+=12;goto out;}
L65d61a:steps+=4;
r0=LD(u32,4,(0u+r6),6673946u);
r1=LD(u32,4,(4u+r6),6673948u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6673951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d629;
L65d624:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673961u,6673956u);r4=p;pc=t;goto out;}
L65d629:steps+=3;
r0=LD(u32,4,(4u+r6),6673961u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6673967u);r4+=4;goto out;}
L65d63a:steps+=4;
r0=LD(u32,4,(0u+r6),6673978u);
r1=LD(u32,4,(4u+r6),6673980u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6673983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d649;
L65d644:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6673993u,6673988u);r4=p;pc=t;goto out;}
L65d649:steps+=5;
r2=LD(u32,4,(4u+r6),6673993u);
r0=LD(u32,4,(0u+r2),6673996u);
ST(u32,4,(4u+r6),r0,6673998u);
r0=r6;
{pc=LD(u32,4,r4,6674003u);r4+=4;goto out;}
L65d66a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674031u,6674026u);r4=p;pc=t;goto out;}
L65d66f:steps+=6;
r0=LD(u32,4,(4u+r7),6674031u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6674036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6674044u);r4+=4;goto out;}
L65d68a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674063u,6674058u);r4=p;pc=t;goto out;}
L65d68f:steps+=6;
r0=LD(u32,4,(4u+r7),6674063u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6674068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6674076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674096u:goto L65d6b0;
default:goto out_flags;}
L65d6b0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6674099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674112u:goto L65d6c0;
case 6674130u:goto L65d6d2;
case 6674137u:goto L65d6d9;
default:goto out_flags;}
L65d6c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6674112u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674114u);r4=p;}
r7=LD(u32,4,(20u+r4),6674115u);
r1=LD(u32,4,(4u+r7),6674119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6674122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6674123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674124u);r4=p;}
{u32 t=6674528u,p=r4-4;ST(u32,4,p,6674130u,6674125u);r4=p;pc=t;goto out;}
L65d6d2:steps+=2;
r6=r0;
{u32 t=6674592u,p=r4-4;ST(u32,4,p,6674137u,6674132u);r4=p;pc=t;goto out;}
L65d6d9:steps+=7;
ST(u32,4,(4u+r7),r6,6674137u);
r2=LD(u32,4,(4u+r6),6674140u);
{u32 x=LD(u32,4,r4,6674143u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,6674144u);
{u32 x=LD(u32,4,r4,6674146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6674147u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6674148u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674160u:goto L65d6f0;
case 6674170u:goto L65d6fa;
case 6674174u:goto L65d6fe;
case 6674176u:goto L65d700;
case 6674183u:goto L65d707;
case 6674185u:goto L65d709;
default:goto out_flags;}
L65d6f0:steps+=2;
r1=1u;
{u32 t=6675024u,p=r4-4;ST(u32,4,p,6674170u,6674165u);r4=p;pc=t;goto out;}
L65d6fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d700;
L65d6fe:steps+=1;
ST(u32,4,(0u+r0),r0,6674174u);
L65d700:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d709;
L65d707:steps+=1;
ST(u32,4,(0u+r1),r0,6674183u);
L65d709:steps+=1;
{pc=LD(u32,4,r4,6674185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674224u:goto L65d730;
default:goto out_flags;}
L65d730:steps+=2;
r0=8765064u;
{pc=LD(u32,4,r4,6674229u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674288u:goto L65d770;
case 6674323u:goto L65d793;
case 6674333u:goto L65d79d;
case 6674338u:goto L65d7a2;
case 6674362u:goto L65d7ba;
case 6674372u:goto L65d7c4;
case 6674377u:goto L65d7c9;
case 6674394u:goto L65d7da;
case 6674404u:goto L65d7e4;
case 6674409u:goto L65d7e9;
default:goto out_flags;}
L65d770:steps+=3;
ST(u32,4,(4u+r0),r1,6674288u);
ST(u32,4,(0u+r0),8765064u,6674291u);
{pc=LD(u32,4,r4,6674297u);r4+=4;goto out;}
L65d793:steps+=4;
r2=LD(u32,4,(0u+r6),6674323u);
r0=LD(u32,4,(4u+r6),6674325u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6674328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d7a2;
L65d79d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674338u,6674333u);r4=p;pc=t;goto out;}
L65d7a2:steps+=5;
r1=LD(u32,4,(4u+r6),6674338u);
r2=LD(u32,4,(0u+r1),6674341u);
ST(u32,4,(4u+r6),r2,6674343u);
r0=r7;
{pc=LD(u32,4,r4,6674348u);r4+=4;goto out;}
L65d7ba:steps+=4;
r0=LD(u32,4,(0u+r6),6674362u);
r1=LD(u32,4,(4u+r6),6674364u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6674367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d7c9;
L65d7c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674377u,6674372u);r4=p;pc=t;goto out;}
L65d7c9:steps+=3;
r0=LD(u32,4,(4u+r6),6674377u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6674383u);r4+=4;goto out;}
L65d7da:steps+=4;
r0=LD(u32,4,(0u+r6),6674394u);
r1=LD(u32,4,(4u+r6),6674396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6674399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d7e9;
L65d7e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674409u,6674404u);r4=p;pc=t;goto out;}
L65d7e9:steps+=5;
r2=LD(u32,4,(4u+r6),6674409u);
r0=LD(u32,4,(0u+r2),6674412u);
ST(u32,4,(4u+r6),r0,6674414u);
r0=r6;
{pc=LD(u32,4,r4,6674419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674432u:goto L65d800;
default:goto out_flags;}
L65d800:steps+=2;
r0=LD(u32,4,(4u+r0),6674432u);
{pc=LD(u32,4,r4,6674435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674448u:goto L65d810;
default:goto out_flags;}
L65d810:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6674451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674464u:goto L65d820;
case 6674501u:goto L65d845;
case 6674502u:goto L65d846;
case 6674510u:goto L65d84e;
case 6674523u:goto L65d85b;
case 6674524u:goto L65d85c;
default:goto out_flags;}
L65d820:steps+=8;
r1=LD(u32,4,(8765068u),6674464u);
r0=LD(u32,4,(0u+r1),6674470u);
ST(u32,4,(0u+r1),r1,6674472u);
r1=LD(u32,4,(8765068u),6674474u);
ST(u32,4,(4u+r1),r1,6674480u);
{u32 x=r0,y=(LD(u32,4,(8765068u),6674483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8765072u),0u,6674489u);
if(zf)goto L65d85c;
L65d845:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674501u);r4=p;}
L65d846:steps+=3;
r6=LD(u32,4,(0u+r0),6674502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6674504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6674510u,6674505u);r4=p;pc=t;goto out;}
L65d84e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(8765068u),6674513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=6674502u;goto out_flags;}goto L65d846;}
L65d85b:steps+=1;
{u32 x=LD(u32,4,r4,6674523u);r4+=4;r6=x;}
L65d85c:steps+=1;
{pc=LD(u32,4,r4,6674524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674528u:goto L65d860;
case 6674538u:goto L65d86a;
case 6674542u:goto L65d86e;
case 6674548u:goto L65d874;
case 6674555u:goto L65d87b;
case 6674561u:goto L65d881;
case 6674568u:goto L65d888;
case 6674576u:goto L65d890;
default:goto out_flags;}
L65d860:steps+=2;
r1=1u;
{u32 t=6675024u,p=r4-4;ST(u32,4,p,6674538u,6674533u);r4=p;pc=t;goto out;}
L65d86a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d874;
L65d86e:steps+=2;
r1=LD(u32,4,(4u+r4),6674542u);
ST(u32,4,(0u+r0),r1,6674546u);
L65d874:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d881;
L65d87b:steps+=2;
r2=LD(u32,4,(8u+r4),6674555u);
ST(u32,4,(0u+r1),r2,6674559u);
L65d881:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d890;
L65d888:steps+=3;
r2=LD(u32,4,(12u+r4),6674568u);
r2=LD(u32,4,(0u+r2),6674572u);
ST(u32,4,(0u+r1),r2,6674574u);
L65d890:steps+=1;
{pc=LD(u32,4,r4,6674576u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674592u:goto L65d8a0;
case 6674643u:goto L65d8d3;
case 6674680u:goto L65d8f8;
case 6674702u:goto L65d90e;
case 6674725u:goto L65d925;
default:goto out_flags;}
L65d8a0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6674592u);r4=p;}
{u32 x=7818088u,p=r4-4;ST(u32,4,p,x,6674594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6674599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6674605u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6674609u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6674616u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6674621u);
r0=1073741823u;
{u32 x=r0,y=(LD(u32,4,(8765072u),6674632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d925;
L65d8d3:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6674643u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,6674645u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6674654u);
ST(u32,4,(32u+r4),0u,6674662u);
ST(u8,1,(16u+r4),0u,6674670u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6674680u,6674675u);r4=p;pc=t;goto out;}
L65d8f8:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6674684u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6674689u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6674702u,6674697u);r4=p;pc=t;goto out;}
L65d90e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6674702u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6674711u);r4=p;}
ST(u32,4,(40u+r4),7964372u,6674712u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6674725u,6674720u);r4=p;pc=t;goto out;}
L65d925:steps+=6;
{u32 x=LD(u32,4,(8765072u),6674725u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765072u),z,6674725u);}
r1=LD(u32,4,(72u+r4),6674732u);
ST(u32,4,(0u+X->fs),r1,6674736u);
{u32 x=LD(u32,4,r4,6674743u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6674747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674752u:goto L65d940;
default:goto out_flags;}
L65d940:steps+=2;
r0=8765064u;
{pc=LD(u32,4,r4,6674757u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674784u:goto L65d960;
case 6674808u:goto L65d978;
default:goto out_flags;}
L65d960:steps+=2;
r1=1u;
{pc=6675024u;goto out_flags;}
L65d978:steps+=1;
{pc=LD(u32,4,r4,6674808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674832u:goto L65d990;
default:goto out_flags;}
L65d990:steps+=3;
ST(u32,4,(4u+r0),r1,6674832u);
ST(u32,4,(0u+r0),8765064u,6674835u);
{pc=LD(u32,4,r4,6674841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674848u:goto L65d9a0;
default:goto out_flags;}
L65d9a0:steps+=2;
ST(u32,4,(0u+r0),0u,6674848u);
{pc=LD(u32,4,r4,6674854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674864u:goto L65d9b0;
default:goto out_flags;}
L65d9b0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,6674869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674880u:goto L65d9c0;
case 6674904u:goto L65d9d8;
default:goto out_flags;}
L65d9c0:steps+=2;
r0=8765064u;
{pc=LD(u32,4,r4,6674885u);r4+=8;goto out;}
L65d9d8:steps+=1;
{pc=LD(u32,4,r4,6674904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674912u:goto L65d9e0;
default:goto out_flags;}
L65d9e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,6674917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65d9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6674928u:goto L65d9f0;
case 6674945u:goto L65da01;
case 6674949u:goto L65da05;
case 6674956u:goto L65da0c;
case 6674960u:goto L65da10;
case 6674964u:goto L65da14;
case 6674969u:goto L65da19;
default:goto out_flags;}
L65d9f0:steps+=7;
r1=LD(u32,4,(16u+r4),6674928u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6674932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6674933u);r4=p;}
r6=LD(u32,4,(16u+r4),6674934u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6674938u);r4=p;}
r7=LD(u32,4,(16u+r4),6674939u);
r0=r7;
L65da01:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65da10;
L65da05:steps+=3;
r5=LD(u32,4,(8u+r6),6674949u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),6674952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65da10;
L65da0c:steps+=2;
r6=LD(u32,4,(0u+r6),6674956u);
{if(steps>=X->end){pc=6674945u;goto out_flags;}goto L65da01;}
L65da10:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65da19;
L65da14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6674969u,6674964u);r4=p;pc=t;goto out;}
L65da19:steps+=7;
ST(u32,4,(0u+r3),r7,6674969u);
{u32 x=LD(u32,4,r4,6674971u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6674972u);
{u32 x=LD(u32,4,r4,6674975u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6674978u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6674979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65da50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675024u:goto L65da50;
case 6675039u:goto L65da5f;
case 6675060u:goto L65da74;
case 6675083u:goto L65da8b;
case 6675096u:goto L65da98;
case 6675112u:goto L65daa8;
default:goto out_flags;}
L65da50:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6675029u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6675029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65da8b;
L65da5f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675042u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6675047u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,6675060u,6675055u);r4=p;pc=t;goto out;}
L65da74:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,6675060u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6675069u);r4=p;}
ST(u32,4,(12u+r4),7964336u,6675070u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6675083u,6675078u);r4=p;pc=t;goto out;}
L65da8b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6675090u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6675096u,6675091u);r4=p;pc=t;goto out;}
L65da98:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6675102u);r4+=4;goto out;}
L65daa8:steps+=1;
{pc=LD(u32,4,r4,6675112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675136u:goto L65dac0;
case 6675160u:goto L65dad8;
default:goto out_flags;}
L65dac0:steps+=2;
r0=8765064u;
{pc=LD(u32,4,r4,6675141u);r4+=4;goto out;}
L65dad8:steps+=1;
{pc=LD(u32,4,r4,6675160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675168u:goto L65dae0;
case 6675200u:goto L65db00;
case 6675204u:goto L65db04;
case 6675211u:goto L65db0b;
case 6675215u:goto L65db0f;
case 6675247u:goto L65db2f;
case 6675287u:goto L65db57;
default:goto out_flags;}
L65dae0:steps+=5;
r2=LD(u32,4,(4u+r1),6675168u);
r1=LD(u32,4,(0u+r1),6675171u);
ST(u32,4,(4u+r0),r2,6675173u);
ST(u32,4,(0u+r0),r1,6675176u);
{pc=LD(u32,4,r4,6675178u);r4+=4;goto out;}
L65db00:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65db0f;
L65db04:steps+=3;
r7=LD(u32,4,(8u+r1),6675204u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),6675207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65db0f;
L65db0b:steps+=2;
r1=LD(u32,4,(0u+r1),6675211u);
{if(steps>=X->end){pc=6675200u;goto out_flags;}goto L65db00;}
L65db0f:steps+=5;
r2=LD(u32,4,(8u+r4),6675215u);
ST(u32,4,(0u+r0),r2,6675219u);
ST(u32,4,(4u+r0),r1,6675221u);
{u32 x=LD(u32,4,r4,6675224u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6675225u);r4+=4;goto out;}
L65db2f:steps+=3;
ST(u32,4,(4u+r6),r7,6675247u);
{u32 x=LD(u32,4,r4,6675250u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6675251u);r4+=4;goto out;}
L65db57:steps+=3;
r2=LD(u32,4,(8u+r4),6675287u);
ST(u32,4,(4u+r6),r2,6675291u);
{pc=LD(u32,4,r4,6675294u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675312u:goto L65db70;
default:goto out_flags;}
L65db70:steps+=3;
r0=LD(u32,4,(4u+r0),6675312u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6675318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65db80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675328u:goto L65db80;
default:goto out_flags;}
L65db80:steps+=4;
r1=LD(u32,4,(4u+r0),6675328u);
r2=LD(u32,4,(0u+r1),6675331u);
ST(u32,4,(4u+r0),r2,6675333u);
{pc=LD(u32,4,r4,6675336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675360u:goto L65dba0;
default:goto out_flags;}
L65dba0:steps+=3;
r0=LD(u32,4,(4u+r0),6675360u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6675366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675376u:goto L65dbb0;
default:goto out_flags;}
L65dbb0:steps+=4;
r1=LD(u32,4,(4u+r0),6675376u);
r2=LD(u32,4,(0u+r1),6675379u);
ST(u32,4,(4u+r0),r2,6675381u);
{pc=LD(u32,4,r4,6675384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675408u:goto L65dbd0;
default:goto out_flags;}
L65dbd0:steps+=5;
r2=LD(u32,4,(4u+r1),6675408u);
r1=LD(u32,4,(0u+r1),6675411u);
ST(u32,4,(4u+r0),r2,6675413u);
ST(u32,4,(0u+r0),r1,6675416u);
{pc=LD(u32,4,r4,6675418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675424u:goto L65dbe0;
default:goto out_flags;}
L65dbe0:steps+=5;
r2=LD(u32,4,(4u+r1),6675424u);
r1=LD(u32,4,(0u+r1),6675427u);
ST(u32,4,(4u+r0),r2,6675429u);
ST(u32,4,(0u+r0),r1,6675432u);
{pc=LD(u32,4,r4,6675434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675440u:goto L65dbf0;
default:goto out_flags;}
L65dbf0:steps+=3;
ST(u32,4,(4u+r0),r1,6675440u);
ST(u32,4,(0u+r0),r2,6675443u);
{pc=LD(u32,4,r4,6675445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675456u:goto L65dc00;
default:goto out_flags;}
L65dc00:steps+=3;
ST(u32,4,(4u+r0),r1,6675456u);
ST(u32,4,(0u+r0),r2,6675459u);
{pc=LD(u32,4,r4,6675461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675472u:goto L65dc10;
case 6675520u:goto L65dc40;
case 6675539u:goto L65dc53;
default:goto out_flags;}
L65dc10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6675472u);r4=p;}
{u32 x=7865240u,p=r4-4;ST(u32,4,p,x,6675474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6675479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675486u);r4=p;}
r0=LD(u32,4,(8474856u),6675487u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675494u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6675499u);
r6=LD(u32,4,(24u+r4),6675505u);
r0=LD(u32,4,(28u+r4),6675509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675514u);r4=p;}
{u32 t=5722160u,p=r4-4;ST(u32,4,p,6675520u,6675515u);r4=p;pc=t;goto out;}
L65dc40:steps+=3;
ST(u32,4,(16u+r4),0u,6675520u);
ST(u32,4,(0u+r6),8134916u,6675528u);
{u32 t=6680960u,p=r4-4;ST(u32,4,p,6675539u,6675534u);r4=p;pc=t;goto out;}
L65dc53:steps+=19;
r1=LD(u32,4,(32u+r4),6675539u);
ST(u32,4,(212u+r6),r0,6675543u);
ST(u8,1,(17u+r0),1u,6675549u);
r0=LD(u32,4,(212u+r6),6675553u);
ST(u32,4,(4u+r0),r0,6675559u);
r0=LD(u32,4,(212u+r6),6675562u);
ST(u32,4,(0u+r0),r0,6675568u);
r0=LD(u32,4,(212u+r6),6675570u);
ST(u32,4,(8u+r0),r0,6675576u);
ST(u32,4,(216u+r6),0u,6675579u);
ST(u32,4,(204u+r6),r1,6675589u);
ST(u32,4,(8547484u),r6,6675595u);
r0=r6;
r1=LD(u32,4,(8u+r4),6675603u);
ST(u32,4,(0u+X->fs),r1,6675607u);
{u32 x=LD(u32,4,r4,6675614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6675615u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6675619u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675632u:goto L65dcb0;
case 6675640u:goto L65dcb8;
case 6675647u:goto L65dcbf;
case 6675653u:goto L65dcc5;
case 6675656u:goto L65dcc8;
default:goto out_flags;}
L65dcb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675632u);r4=p;}
r6=r1;
{u32 t=6675680u,p=r4-4;ST(u32,4,p,6675640u,6675635u);r4=p;pc=t;goto out;}
L65dcb8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6675640u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dcc8;
L65dcbf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6675653u,6675648u);r4=p;pc=t;goto out;}
L65dcc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65dcc8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6675658u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6675659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675664u:goto L65dcd0;
default:goto out_flags;}
L65dcd0:steps+=1;
{pc=6680144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675680u:goto L65dce0;
case 6675748u:goto L65dd24;
case 6675763u:goto L65dd33;
default:goto out_flags;}
L65dce0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6675680u);r4=p;}
{u32 x=7865192u,p=r4-4;ST(u32,4,p,x,6675682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6675687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6675694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675695u);r4=p;}
r0=LD(u32,4,(8474856u),6675696u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675703u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6675708u);
r6=r1;
ST(u32,4,(8u+r4),r6,6675716u);
ST(u32,4,(0u+r6),8134916u,6675720u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6675728u);
ST(u32,4,(8547484u),r0,6675732u);
r0=(208u+r6);
{u32 t=6680144u,p=r4-4;ST(u32,4,p,6675748u,6675743u);r4=p;pc=t;goto out;}
L65dd24:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,6675750u);
{u32 t=5722592u,p=r4-4;ST(u32,4,p,6675763u,6675758u);r4=p;pc=t;goto out;}
L65dd33:steps+=6;
r1=LD(u32,4,(12u+r4),6675763u);
ST(u32,4,(0u+X->fs),r1,6675767u);
{u32 x=LD(u32,4,r4,6675774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6675775u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6675779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65dd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675792u:goto L65dd50;
case 6675833u:goto L65dd79;
case 6675844u:goto L65dd84;
case 6675848u:goto L65dd88;
case 6675853u:goto L65dd8d;
case 6675861u:goto L65dd95;
case 6675869u:goto L65dd9d;
case 6675878u:goto L65dda6;
case 6675882u:goto L65ddaa;
case 6675887u:goto L65ddaf;
case 6675892u:goto L65ddb4;
case 6675897u:goto L65ddb9;
case 6675911u:goto L65ddc7;
default:goto out_flags;}
L65dd50:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6675792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675801u);r4=p;}
ST(u32,4,(8u+r4),0u,6675802u);
r0=LD(u32,4,(8547484u),6675810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675815u);r4=p;}
r3=(16u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6675819u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675824u);r4=p;}
r0=LD(u32,4,(12u+r5),6675825u);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,6675833u,6675828u);r4=p;pc=t;goto out;}
L65dd79:steps+=4;
r6=LD(u32,4,(16u+r4),6675833u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),6675839u);
if(zf)goto L65dd88;
L65dd84:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65dd8d;
L65dd88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6675853u,6675848u);r4=p;pc=t;goto out;}
L65dd8d:steps+=3;
r3=LD(u32,4,(20u+r4),6675853u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65dda6;
L65dd95:steps+=2;
r0=LD(u32,4,(8u+r5),6675861u);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,6675869u,6675864u);r4=p;pc=t;goto out;}
L65dd9d:steps+=6;
{u32 x=LD(u32,4,r4,6675869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6675870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6675871u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6675874u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6675875u);r4+=12;goto out;}
L65dda6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ddaf;
L65ddaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6675887u,6675882u);r4=p;pc=t;goto out;}
L65ddaf:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6675887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ddb9;
L65ddb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6675897u,6675892u);r4=p;pc=t;goto out;}
L65ddb9:steps+=4;
r2=LD(u32,4,(40u+r3),6675897u);
r0=LD(u32,4,(8u+r5),6675900u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5276768u,p=r4-4;ST(u32,4,p,6675911u,6675906u);r4=p;pc=t;goto out;}
L65ddc7:steps+=6;
{u32 x=LD(u32,4,r4,6675911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6675912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6675913u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6675916u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6675917u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65ddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6675920u:goto L65ddd0;
case 6675948u:goto L65ddec;
case 6675959u:goto L65ddf7;
case 6675963u:goto L65ddfb;
case 6675968u:goto L65de00;
case 6675976u:goto L65de08;
case 6675987u:goto L65de13;
case 6675991u:goto L65de17;
case 6675996u:goto L65de1c;
case 6676001u:goto L65de21;
case 6676006u:goto L65de26;
default:goto out_flags;}
L65ddd0:steps+=10;
r0=LD(u32,4,(8547484u),6675920u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6675928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6675929u);r4=p;}
r3=(40u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6675933u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6675938u);r4=p;}
r0=LD(u32,4,(32u+r4),6675939u);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,6675948u,6675943u);r4=p;pc=t;goto out;}
L65ddec:steps+=4;
r6=LD(u32,4,(16u+r4),6675948u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),6675954u);
if(zf)goto L65ddfb;
L65ddf7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65de00;
L65ddfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6675968u,6675963u);r4=p;pc=t;goto out;}
L65de00:steps+=3;
r3=LD(u32,4,(20u+r4),6675968u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de13;
L65de08:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6675978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6675979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6675980u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6675984u);r4+=8;goto out;}
L65de13:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de1c;
L65de17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6675996u,6675991u);r4=p;pc=t;goto out;}
L65de1c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6675996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de26;
L65de21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6676006u,6676001u);r4=p;pc=t;goto out;}
L65de26:steps+=7;
r1=LD(u32,4,(40u+r3),6676006u);
r0=LD(u32,4,(108u+r1),6676009u);
{u32 x=LD(u32,4,r4,6676012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676014u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676018u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676032u:goto L65de40;
case 6676057u:goto L65de59;
case 6676068u:goto L65de64;
case 6676072u:goto L65de68;
case 6676077u:goto L65de6d;
case 6676085u:goto L65de75;
case 6676097u:goto L65de81;
case 6676101u:goto L65de85;
case 6676106u:goto L65de8a;
case 6676111u:goto L65de8f;
case 6676116u:goto L65de94;
default:goto out_flags;}
L65de40:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676036u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676039u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676044u);r4=p;}
r0=LD(u32,4,(28u+r4),6676045u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,6676057u,6676052u);r4=p;pc=t;goto out;}
L65de59:steps+=4;
r6=LD(u32,4,(12u+r4),6676057u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),6676063u);
if(zf)goto L65de68;
L65de64:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65de6d;
L65de68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6676077u,6676072u);r4=p;pc=t;goto out;}
L65de6d:steps+=3;
r3=LD(u32,4,(16u+r4),6676077u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de81;
L65de75:steps+=6;
{u32 x=LD(u32,4,r4,6676085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676086u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6676090u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676094u);r4+=8;goto out;}
L65de81:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de8a;
L65de85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6676106u,6676101u);r4=p;pc=t;goto out;}
L65de8a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6676106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65de94;
L65de8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6676116u,6676111u);r4=p;pc=t;goto out;}
L65de94:steps+=7;
r1=LD(u32,4,(40u+r3),6676116u);
r0=LD(u32,4,(108u+r1),6676119u);
{u32 x=LD(u32,4,r4,6676122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676124u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676128u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676144u:goto L65deb0;
case 6676207u:goto L65deef;
case 6676216u:goto L65def8;
case 6676225u:goto L65df01;
case 6676235u:goto L65df0b;
case 6676248u:goto L65df18;
case 6676277u:goto L65df35;
case 6676303u:goto L65df4f;
case 6676314u:goto L65df5a;
case 6676324u:goto L65df64;
case 6676340u:goto L65df74;
case 6676371u:goto L65df93;
case 6676387u:goto L65dfa3;
case 6676400u:goto L65dfb0;
case 6676426u:goto L65dfca;
case 6676433u:goto L65dfd1;
case 6676443u:goto L65dfdb;
case 6676459u:goto L65dfeb;
case 6676488u:goto L65e008;
case 6676513u:goto L65e021;
case 6676524u:goto L65e02c;
case 6676562u:goto L65e052;
case 6676588u:goto L65e06c;
case 6676595u:goto L65e073;
case 6676607u:goto L65e07f;
case 6676615u:goto L65e087;
case 6676631u:goto L65e097;
case 6676660u:goto L65e0b4;
case 6676687u:goto L65e0cf;
case 6676695u:goto L65e0d7;
case 6676713u:goto L65e0e9;
case 6676719u:goto L65e0ef;
case 6676735u:goto L65e0ff;
case 6676766u:goto L65e11e;
case 6676782u:goto L65e12e;
case 6676795u:goto L65e13b;
case 6676821u:goto L65e155;
case 6676823u:goto L65e157;
case 6676828u:goto L65e15c;
default:goto out_flags;}
L65deb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6676144u);r4=p;}
{u32 x=7939452u,p=r4-4;ST(u32,4,p,x,6676146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6676151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676157u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676164u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676166u);r4=p;}
r0=LD(u32,4,(8474856u),6676167u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676174u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,6676182u);
r5=LD(u32,4,(268u+r4),6676188u);
r0=LD(u32,4,(4u+r5),6676195u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65e073;
L65deef:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65dfd1;
L65def8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L65e15c;
L65df01:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6676225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65df0b:steps+=4;
r3=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676238u);r4=p;}
r6=(88u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676248u,6676243u);r4=p;pc=t;goto out;}
L65df18:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),5u,6676251u);
r1=LD(u32,4,(204u+r7),6676262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676269u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7148352u,p=r4-4;ST(u32,4,p,6676277u,6676272u);r4=p;pc=t;goto out;}
L65df35:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,6676279u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(84u+r4);
ST(u32,4,(260u+r4),r6,6676291u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676303u,6676298u);r4=p;pc=t;goto out;}
L65df4f:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6676303u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65df5a:steps+=4;
r0=LD(u32,4,(108u+r5),6676314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676317u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676318u);r4=p;}
{u32 t=6751616u,p=r4-4;ST(u32,4,p,6676324u,6676319u);r4=p;pc=t;goto out;}
L65df64:steps+=4;
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6676324u);r4=p;}
r1=(32u+r4);
r5=r0;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6676340u,6676335u);r4=p;pc=t;goto out;}
L65df74:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6676340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676342u);r4=p;}
r1=(36u+r4);
ST(u32,4,(268u+r4),6u,6676347u);
r2=LD(u32,4,(204u+r7),6676358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676365u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6676371u,6676366u);r4=p;pc=t;goto out;}
L65df93:steps+=3;
r1=(28u+r4);
ST(u32,4,(260u+r4),r6,6676375u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676387u,6676382u);r4=p;pc=t;goto out;}
L65dfa3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676387u);r4=p;}
r6=(144u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676400u,6676395u);r4=p;pc=t;goto out;}
L65dfb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),7u,6676403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676414u);r4=p;}
r0=LD(u32,4,(204u+r7),6676415u);
{u32 t=7150256u,p=r4-4;ST(u32,4,p,6676426u,6676421u);r4=p;pc=t;goto out;}
L65dfca:steps+=2;
r1=r6;
goto L65e157;
L65dfd1:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6676433u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65dfdb:steps+=4;
r3=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676446u);r4=p;}
r6=(200u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676459u,6676454u);r4=p;pc=t;goto out;}
L65dfeb:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),3u,6676462u);
r1=LD(u32,4,(204u+r7),6676473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676480u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7148352u,p=r4-4;ST(u32,4,p,6676488u,6676483u);r4=p;pc=t;goto out;}
L65e008:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
ST(u8,1,(19u+r4),zf,6676492u);
ST(u32,4,(260u+r4),4294967295u,6676497u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676513u,6676508u);r4=p;pc=t;goto out;}
L65e021:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6676513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65e02c:steps+=10;
r0=LD(u32,4,(204u+r7),6676524u);
r0=LD(u32,4,(120u+r0),6676530u);
r5=LD(u32,4,(108u+r5),6676533u);
r1=LD(u32,4,(8u+r0),6676536u);
ST(u32,4,(0u+r1),4u,6676539u);
ST(u32,4,(8u+r1),r5,6676545u);
{u32 x=LD(u32,4,(8u+r0),6676548u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6676548u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676552u);r4=p;}
r6=(116u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676562u,6676557u);r4=p;pc=t;goto out;}
L65e052:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),4u,6676565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676576u);r4=p;}
r0=LD(u32,4,(204u+r7),6676577u);
{u32 t=7150256u,p=r4-4;ST(u32,4,p,6676588u,6676583u);r4=p;pc=t;goto out;}
L65e06c:steps+=2;
r1=r6;
goto L65e157;
L65e073:steps+=3;
r0=(108u+r5);
ST(u32,4,(20u+r4),r0,6676598u);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,6676607u,6676602u);r4=p;pc=t;goto out;}
L65e07f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65e087:steps+=4;
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676618u);r4=p;}
r6=(172u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676631u,6676626u);r4=p;pc=t;goto out;}
L65e097:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),0u,6676634u);
r1=LD(u32,4,(204u+r7),6676645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676652u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7148352u,p=r4-4;ST(u32,4,p,6676660u,6676655u);r4=p;pc=t;goto out;}
L65e0b4:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(168u+r4);
ST(u32,4,(260u+r4),r6,6676675u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676687u,6676682u);r4=p;pc=t;goto out;}
L65e0cf:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e15c;
L65e0d7:steps+=5;
r2=LD(u32,4,(20u+r4),6676695u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,6676704u);
{u32 t=5276768u,p=r4-4;ST(u32,4,p,6676713u,6676708u);r4=p;pc=t;goto out;}
L65e0e9:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676713u);r4=p;}
{u32 t=6751456u,p=r4-4;ST(u32,4,p,6676719u,6676714u);r4=p;pc=t;goto out;}
L65e0ef:steps+=4;
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6676719u);r4=p;}
r1=(60u+r4);
r3=r0;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,6676735u,6676730u);r4=p;pc=t;goto out;}
L65e0ff:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6676735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676737u);r4=p;}
r0=(64u+r4);
ST(u32,4,(268u+r4),1u,6676742u);
r1=LD(u32,4,(204u+r7),6676753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676760u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,6676766u,6676761u);r4=p;pc=t;goto out;}
L65e11e:steps+=3;
r1=(56u+r4);
ST(u32,4,(260u+r4),r6,6676770u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676782u,6676777u);r4=p;pc=t;goto out;}
L65e12e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676782u);r4=p;}
r6=(228u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6676795u,6676790u);r4=p;pc=t;goto out;}
L65e13b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),2u,6676798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676809u);r4=p;}
r0=LD(u32,4,(204u+r7),6676810u);
{u32 t=7150256u,p=r4-4;ST(u32,4,p,6676821u,6676816u);r4=p;pc=t;goto out;}
L65e155:steps+=1;
r1=r6;
L65e157:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,6676828u,6676823u);r4=p;pc=t;goto out;}
L65e15c:steps+=8;
r1=LD(u32,4,(252u+r4),6676828u);
ST(u32,4,(0u+X->fs),r1,6676835u);
{u32 x=LD(u32,4,r4,6676842u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6676843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6676845u);r4+=4;r3=x;}
{u32 x=r4,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676864u:goto L65e180;
case 6676889u:goto L65e199;
default:goto out_flags;}
L65e180:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676867u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676872u);r4=p;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6676879u);r4=p;}
r3=(12u+r4);
{u32 t=6678320u,p=r4-4;ST(u32,4,p,6676889u,6676884u);r4=p;pc=t;goto out;}
L65e199:steps+=3;
{u32 x=LD(u32,4,r4,6676889u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6676893u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676896u:goto L65e1a0;
case 6676919u:goto L65e1b7;
case 6676928u:goto L65e1c0;
case 6676937u:goto L65e1c9;
case 6676942u:goto L65e1ce;
case 6676963u:goto L65e1e3;
case 6676969u:goto L65e1e9;
case 6676975u:goto L65e1ef;
case 6676984u:goto L65e1f8;
default:goto out_flags;}
L65e1a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6676907u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(216u+r7),6676910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65e1f8;
L65e1b7:steps+=2;
r6=(208u+r7);
r1=(0u+r1);
L65e1c0:steps+=4;
r0=LD(u32,4,(4u+r6),6676928u);
r3=LD(u32,4,(0u+r0),6676931u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e1ce;
L65e1c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6676942u,6676937u);r4=p;pc=t;goto out;}
L65e1ce:steps+=9;
r1=LD(u32,4,(4u+r6),6676942u);
r0=LD(u32,4,(0u+r1),6676945u);
r3=LD(u32,4,(12u+r3),6676947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6676950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676951u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6676956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6676957u);r4=p;}
{u32 t=6678544u,p=r4-4;ST(u32,4,p,6676963u,6676958u);r4=p;pc=t;goto out;}
L65e1e3:steps+=2;
{u32 x=LD(u8,1,(104u+r3),6676963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e1ef;
L65e1e9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6676969u);r4=p;}
{u32 t=6676144u,p=r4-4;ST(u32,4,p,6676975u,6676970u);r4=p;pc=t;goto out;}
L65e1ef:steps+=2;
{u32 x=LD(u32,4,(216u+r7),6676975u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6676928u;goto out_flags;}goto L65e1c0;}
L65e1f8:steps+=6;
{u32 x=LD(u32,4,r4,6676984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6676985u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6676986u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6676989u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6676990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6676992u:goto L65e200;
case 6677056u:goto L65e240;
case 6677070u:goto L65e24e;
case 6677074u:goto L65e252;
case 6677079u:goto L65e257;
case 6677089u:goto L65e261;
case 6677093u:goto L65e265;
case 6677098u:goto L65e26a;
case 6677103u:goto L65e26f;
case 6677108u:goto L65e274;
case 6677126u:goto L65e286;
case 6677131u:goto L65e28b;
case 6677134u:goto L65e28e;
case 6677147u:goto L65e29b;
case 6677151u:goto L65e29f;
case 6677178u:goto L65e2ba;
case 6677183u:goto L65e2bf;
case 6677196u:goto L65e2cc;
case 6677233u:goto L65e2f1;
case 6677255u:goto L65e307;
case 6677265u:goto L65e311;
case 6677268u:goto L65e314;
case 6677277u:goto L65e31d;
case 6677290u:goto L65e32a;
case 6677312u:goto L65e340;
case 6677326u:goto L65e34e;
case 6677330u:goto L65e352;
case 6677335u:goto L65e357;
case 6677345u:goto L65e361;
case 6677349u:goto L65e365;
case 6677354u:goto L65e36a;
case 6677359u:goto L65e36f;
case 6677364u:goto L65e374;
case 6677382u:goto L65e386;
case 6677387u:goto L65e38b;
case 6677390u:goto L65e38e;
case 6677403u:goto L65e39b;
case 6677407u:goto L65e39f;
case 6677434u:goto L65e3ba;
case 6677439u:goto L65e3bf;
case 6677452u:goto L65e3cc;
case 6677489u:goto L65e3f1;
case 6677511u:goto L65e407;
case 6677521u:goto L65e411;
case 6677524u:goto L65e414;
case 6677533u:goto L65e41d;
case 6677546u:goto L65e42a;
case 6677568u:goto L65e440;
case 6677582u:goto L65e44e;
case 6677586u:goto L65e452;
case 6677591u:goto L65e457;
case 6677601u:goto L65e461;
case 6677605u:goto L65e465;
case 6677610u:goto L65e46a;
case 6677615u:goto L65e46f;
case 6677620u:goto L65e474;
case 6677638u:goto L65e486;
case 6677643u:goto L65e48b;
case 6677646u:goto L65e48e;
case 6677659u:goto L65e49b;
case 6677667u:goto L65e4a3;
case 6677694u:goto L65e4be;
case 6677699u:goto L65e4c3;
case 6677712u:goto L65e4d0;
case 6677749u:goto L65e4f5;
case 6677771u:goto L65e50b;
case 6677781u:goto L65e515;
case 6677784u:goto L65e518;
case 6677805u:goto L65e52d;
case 6677814u:goto L65e536;
case 6677827u:goto L65e543;
case 6677838u:goto L65e54e;
default:goto out_flags;}
L65e200:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6676992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6676998u);r4=p;}
{u32 x=7888296u,p=r4-4;ST(u32,4,p,x,6677000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6677005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677011u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677017u);r4=p;}
r0=LD(u32,4,(8474856u),6677018u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677025u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6677030u);
r7=r1;
r0=LD(u32,4,(20u+r7),6677038u);
r0=LD(u32,4,(0u+r0),6677041u);
r3=(16u+r7);
r6=r0;
ST(u32,4,(20u+r4),r3,6677048u);
ST(u32,4,(24u+r4),r6,6677052u);
L65e240:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),6677058u);
r0=(16u+r7);
ST(u32,4,(32u+r4),r1,6677064u);
if(zf)goto L65e252;
L65e24e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e257;
L65e252:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677079u,6677074u);r4=p;pc=t;goto out;}
L65e257:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6677079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e32a;
L65e261:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e26a;
L65e265:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677098u,6677093u);r4=p;pc=t;goto out;}
L65e26a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e274;
L65e26f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677108u,6677103u);r4=p;pc=t;goto out;}
L65e274:steps+=6;
r0=LD(u32,4,(40u+r6),6677108u);
r1=(36u+r0);
r0=LD(u32,4,(8u+r5),6677114u);
{u32 x=LD(u32,4,(24u+r0),6677117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),6677121u);
if(cf)goto L65e28b;
L65e286:steps+=2;
r0=LD(u32,4,(4u+r0),6677126u);
goto L65e28e;
L65e28b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65e28e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677134u);r4=p;}
r2=LD(u32,4,(20u+r1),6677135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677138u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677139u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6677140u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6677147u,6677142u);r4=p;pc=t;goto out;}
L65e29b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e314;
L65e29f:steps+=7;
r0=LD(u32,4,(204u+r7),6677151u);
r0=LD(u32,4,(120u+r0),6677157u);
r1=LD(u32,4,(8u+r0),6677160u);
ST(u32,4,(0u+r1),0u,6677163u);
{u32 x=LD(u32,4,(8u+r0),6677169u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6677169u);}
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e2bf;
L65e2ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677183u,6677178u);r4=p;pc=t;goto out;}
L65e2bf:steps+=4;
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677186u);r4=p;}
r6=(68u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6677196u,6677191u);r4=p;pc=t;goto out;}
L65e2cc:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),0u,6677199u);
r6=LD(u32,4,(204u+r7),6677207u);
r2=LD(u32,4,(120u+r6),6677213u);
r1=LD(u32,4,(8u+r2),6677216u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6677219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677227u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,6677233u,6677228u);r4=p;pc=t;goto out;}
L65e2f1:steps+=5;
r6=LD(u32,4,(120u+r6),6677233u);
{u32 x=LD(u32,4,(8u+r6),6677236u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677236u);}
ST(u32,4,(104u+r4),4294967295u,6677240u);
{u32 x=LD(u32,4,(88u+r4),6677248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e314;
L65e307:steps+=3;
r2=LD(u32,4,(68u+r4),6677255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677259u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6677265u,6677260u);r4=p;pc=t;goto out;}
L65e311:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e314:steps+=2;
r6=(20u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6677277u,6677272u);r4=p;pc=t;goto out;}
L65e31d:steps+=3;
r6=LD(u32,4,(24u+r4),6677277u);
r3=LD(u32,4,(20u+r4),6677281u);
{if(steps>=X->end){pc=6677056u;goto out_flags;}goto L65e240;}
L65e32a:steps+=7;
r0=LD(u32,4,(32u+r7),6677290u);
r0=LD(u32,4,(0u+r0),6677293u);
r3=(28u+r7);
r6=r0;
ST(u32,4,(20u+r4),r3,6677300u);
ST(u32,4,(24u+r4),r6,6677304u);
r4=(0u+r4);
L65e340:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r7),6677314u);
r0=(28u+r7);
ST(u32,4,(32u+r4),r1,6677320u);
if(zf)goto L65e352;
L65e34e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e357;
L65e352:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677335u,6677330u);r4=p;pc=t;goto out;}
L65e357:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6677335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e42a;
L65e361:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e36a;
L65e365:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677354u,6677349u);r4=p;pc=t;goto out;}
L65e36a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e374;
L65e36f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677364u,6677359u);r4=p;pc=t;goto out;}
L65e374:steps+=6;
r0=LD(u32,4,(40u+r6),6677364u);
r1=(36u+r0);
r0=LD(u32,4,(8u+r5),6677370u);
{u32 x=LD(u32,4,(24u+r0),6677373u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),6677377u);
if(cf)goto L65e38b;
L65e386:steps+=2;
r0=LD(u32,4,(4u+r0),6677382u);
goto L65e38e;
L65e38b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65e38e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677390u);r4=p;}
r2=LD(u32,4,(20u+r1),6677391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677394u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6677396u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6677403u,6677398u);r4=p;pc=t;goto out;}
L65e39b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e414;
L65e39f:steps+=7;
r0=LD(u32,4,(204u+r7),6677407u);
r0=LD(u32,4,(120u+r0),6677413u);
r1=LD(u32,4,(8u+r0),6677416u);
ST(u32,4,(0u+r1),0u,6677419u);
{u32 x=LD(u32,4,(8u+r0),6677425u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6677425u);}
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e3bf;
L65e3ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677439u,6677434u);r4=p;pc=t;goto out;}
L65e3bf:steps+=4;
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677442u);r4=p;}
r6=(68u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6677452u,6677447u);r4=p;pc=t;goto out;}
L65e3cc:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),1u,6677455u);
r6=LD(u32,4,(204u+r7),6677463u);
r2=LD(u32,4,(120u+r6),6677469u);
r1=LD(u32,4,(8u+r2),6677472u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6677475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677483u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,6677489u,6677484u);r4=p;pc=t;goto out;}
L65e3f1:steps+=5;
r6=LD(u32,4,(120u+r6),6677489u);
{u32 x=LD(u32,4,(8u+r6),6677492u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677492u);}
ST(u32,4,(104u+r4),4294967295u,6677496u);
{u32 x=LD(u32,4,(88u+r4),6677504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e414;
L65e407:steps+=3;
r2=LD(u32,4,(68u+r4),6677511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677515u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6677521u,6677516u);r4=p;pc=t;goto out;}
L65e411:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e414:steps+=2;
r6=(20u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6677533u,6677528u);r4=p;pc=t;goto out;}
L65e41d:steps+=3;
r6=LD(u32,4,(24u+r4),6677533u);
r3=LD(u32,4,(20u+r4),6677537u);
{if(steps>=X->end){pc=6677312u;goto out_flags;}goto L65e340;}
L65e42a:steps+=7;
r0=LD(u32,4,(44u+r7),6677546u);
r0=LD(u32,4,(0u+r0),6677549u);
r3=(40u+r7);
r6=r0;
ST(u32,4,(20u+r4),r3,6677556u);
ST(u32,4,(24u+r4),r6,6677560u);
r4=(0u+r4);
L65e440:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(44u+r7),6677570u);
r0=(40u+r7);
ST(u32,4,(32u+r4),r1,6677576u);
if(zf)goto L65e452;
L65e44e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e457;
L65e452:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677591u,6677586u);r4=p;pc=t;goto out;}
L65e457:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6677591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e543;
L65e461:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e46a;
L65e465:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677610u,6677605u);r4=p;pc=t;goto out;}
L65e46a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e474;
L65e46f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677620u,6677615u);r4=p;pc=t;goto out;}
L65e474:steps+=6;
r0=LD(u32,4,(40u+r6),6677620u);
r1=(36u+r0);
r0=LD(u32,4,(8u+r5),6677626u);
{u32 x=LD(u32,4,(24u+r0),6677629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),6677633u);
if(cf)goto L65e48b;
L65e486:steps+=2;
r0=LD(u32,4,(4u+r0),6677638u);
goto L65e48e;
L65e48b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65e48e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677646u);r4=p;}
r2=LD(u32,4,(20u+r1),6677647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677651u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6677652u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6677659u,6677654u);r4=p;pc=t;goto out;}
L65e49b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e52d;
L65e4a3:steps+=7;
r0=LD(u32,4,(204u+r7),6677667u);
r0=LD(u32,4,(120u+r0),6677673u);
r1=LD(u32,4,(8u+r0),6677676u);
ST(u32,4,(0u+r1),0u,6677679u);
{u32 x=LD(u32,4,(8u+r0),6677685u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6677685u);}
{u32 x=r6,y=(LD(u32,4,(4u+r3),6677689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e4c3;
L65e4be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677699u,6677694u);r4=p;pc=t;goto out;}
L65e4c3:steps+=4;
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677702u);r4=p;}
r6=(40u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,6677712u,6677707u);r4=p;pc=t;goto out;}
L65e4d0:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),2u,6677715u);
r6=LD(u32,4,(204u+r7),6677723u);
r2=LD(u32,4,(120u+r6),6677729u);
r1=LD(u32,4,(8u+r2),6677732u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6677735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6677741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677743u);r4=p;}
{u32 t=7149392u,p=r4-4;ST(u32,4,p,6677749u,6677744u);r4=p;pc=t;goto out;}
L65e4f5:steps+=5;
r6=LD(u32,4,(120u+r6),6677749u);
{u32 x=LD(u32,4,(8u+r6),6677752u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6677752u);}
ST(u32,4,(104u+r4),4294967295u,6677756u);
{u32 x=LD(u32,4,(60u+r4),6677764u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65e518;
L65e50b:steps+=3;
r2=LD(u32,4,(40u+r4),6677771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6677775u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6677781u,6677776u);r4=p;pc=t;goto out;}
L65e515:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65e518:steps+=3;
ST(u32,4,(60u+r4),15u,6677784u);
ST(u32,4,(56u+r4),0u,6677792u);
ST(u8,1,(40u+r4),0u,6677800u);
L65e52d:steps+=2;
r6=(20u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6677814u,6677809u);r4=p;pc=t;goto out;}
L65e536:steps+=3;
r6=LD(u32,4,(24u+r4),6677814u);
r3=LD(u32,4,(20u+r4),6677818u);
{if(steps>=X->end){pc=6677568u;goto out_flags;}goto L65e440;}
L65e543:steps+=4;
r0=LD(u32,4,(8u+r5),6677827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6677830u);r4=p;}
r1=r7;
{u32 t=5723376u,p=r4-4;ST(u32,4,p,6677838u,6677833u);r4=p;pc=t;goto out;}
L65e54e:steps+=9;
r1=LD(u32,4,(96u+r4),6677838u);
ST(u32,4,(0u+X->fs),r1,6677842u);
{u32 x=LD(u32,4,r4,6677849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6677850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6677851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6677852u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6677855u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6677856u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6677872u:goto L65e570;
case 6677920u:goto L65e5a0;
case 6677931u:goto L65e5ab;
case 6677935u:goto L65e5af;
case 6677940u:goto L65e5b4;
case 6677946u:goto L65e5ba;
case 6677950u:goto L65e5be;
case 6677955u:goto L65e5c3;
case 6677960u:goto L65e5c8;
case 6677965u:goto L65e5cd;
case 6677974u:goto L65e5d6;
case 6677979u:goto L65e5db;
case 6677988u:goto L65e5e4;
case 6677998u:goto L65e5ee;
case 6678019u:goto L65e603;
case 6678026u:goto L65e60a;
case 6678030u:goto L65e60e;
case 6678035u:goto L65e613;
case 6678041u:goto L65e619;
case 6678045u:goto L65e61d;
case 6678050u:goto L65e622;
case 6678059u:goto L65e62b;
case 6678064u:goto L65e630;
case 6678077u:goto L65e63d;
case 6678082u:goto L65e642;
case 6678091u:goto L65e64b;
case 6678097u:goto L65e651;
case 6678118u:goto L65e666;
case 6678125u:goto L65e66d;
case 6678129u:goto L65e671;
case 6678134u:goto L65e676;
case 6678140u:goto L65e67c;
case 6678144u:goto L65e680;
case 6678149u:goto L65e685;
case 6678158u:goto L65e68e;
case 6678163u:goto L65e693;
case 6678176u:goto L65e6a0;
case 6678181u:goto L65e6a5;
case 6678190u:goto L65e6ae;
case 6678196u:goto L65e6b4;
default:goto out_flags;}
L65e570:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6677872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6677881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6677882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6677883u);r4=p;}
r7=LD(u32,4,(8u+r5),6677884u);
r0=LD(u32,4,(20u+r7),6677887u);
r0=LD(u32,4,(0u+r0),6677890u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
r3=r0;
ST(u32,4,(12u+r4),0u,6677899u);
ST(u32,4,(16u+r4),r6,6677907u);
ST(u32,4,(20u+r4),r3,6677911u);
goto L65e5a0;
L65e5a0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),6677922u);
ST(u32,4,(28u+r4),r1,6677925u);
if(zf)goto L65e5af;
L65e5ab:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e5b4;
L65e5af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677940u,6677935u);r4=p;pc=t;goto out;}
L65e5b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),6677940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e5ee;
L65e5ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e5c3;
L65e5be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677955u,6677950u);r4=p;pc=t;goto out;}
L65e5c3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6677955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e5cd;
L65e5c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6677965u,6677960u);r4=p;pc=t;goto out;}
L65e5cd:steps+=3;
r2=LD(u32,4,(40u+r3),6677965u);
{u32 x=LD(u8,1,(104u+r2),6677968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e5db;
L65e5d6:steps+=1;
{u32 x=LD(u32,4,(12u+r4),6677974u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6677974u);}
L65e5db:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6677988u,6677983u);r4=p;pc=t;goto out;}
L65e5e4:steps+=3;
r3=LD(u32,4,(20u+r4),6677988u);
r6=LD(u32,4,(16u+r4),6677992u);
{if(steps>=X->end){pc=6677920u;goto out_flags;}goto L65e5a0;}
L65e5ee:steps+=7;
r7=LD(u32,4,(8u+r5),6677998u);
r0=LD(u32,4,(32u+r7),6678001u);
r0=LD(u32,4,(0u+r0),6678004u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(16u+r4),r6,6678011u);
ST(u32,4,(20u+r4),r0,6678015u);
L65e603:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),6678021u);
if(zf)goto L65e60e;
L65e60a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e613;
L65e60e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678035u,6678030u);r4=p;pc=t;goto out;}
L65e613:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6678035u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e651;
L65e619:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e622;
L65e61d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678050u,6678045u);r4=p;pc=t;goto out;}
L65e622:steps+=3;
r1=LD(u32,4,(20u+r4),6678050u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6678054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e630;
L65e62b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678064u,6678059u);r4=p;pc=t;goto out;}
L65e630:steps+=4;
r2=LD(u32,4,(20u+r4),6678064u);
r0=LD(u32,4,(40u+r2),6678068u);
{u32 x=LD(u8,1,(104u+r0),6678071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e642;
L65e63d:steps+=1;
{u32 x=LD(u32,4,(12u+r4),6678077u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6678077u);}
L65e642:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6678091u,6678086u);r4=p;pc=t;goto out;}
L65e64b:steps+=2;
r6=LD(u32,4,(16u+r4),6678091u);
{if(steps>=X->end){pc=6678019u;goto out_flags;}goto L65e603;}
L65e651:steps+=7;
r7=LD(u32,4,(8u+r5),6678097u);
r1=LD(u32,4,(44u+r7),6678100u);
r0=LD(u32,4,(0u+r1),6678103u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(16u+r4),r6,6678110u);
ST(u32,4,(20u+r4),r0,6678114u);
L65e666:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),6678120u);
if(zf)goto L65e671;
L65e66d:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e676;
L65e671:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678134u,6678129u);r4=p;pc=t;goto out;}
L65e676:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6678134u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e6b4;
L65e67c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e685;
L65e680:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678149u,6678144u);r4=p;pc=t;goto out;}
L65e685:steps+=3;
r2=LD(u32,4,(20u+r4),6678149u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6678153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e693;
L65e68e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6678163u,6678158u);r4=p;pc=t;goto out;}
L65e693:steps+=4;
r0=LD(u32,4,(20u+r4),6678163u);
r1=LD(u32,4,(40u+r0),6678167u);
{u32 x=LD(u8,1,(104u+r1),6678170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e6a5;
L65e6a0:steps+=1;
{u32 x=LD(u32,4,(12u+r4),6678176u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6678176u);}
L65e6a5:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,6678190u,6678185u);r4=p;pc=t;goto out;}
L65e6ae:steps+=2;
r6=LD(u32,4,(16u+r4),6678190u);
{if(steps>=X->end){pc=6678118u;goto out_flags;}goto L65e666;}
L65e6b4:steps+=7;
r0=LD(u32,4,(12u+r4),6678196u);
{u32 x=LD(u32,4,r4,6678200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6678201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6678202u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6678205u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6678206u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678272u:goto L65e700;
default:goto out_flags;}
L65e700:steps+=1;
{pc=6680144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678288u:goto L65e710;
default:goto out_flags;}
L65e710:steps+=5;
r2=LD(u32,4,(4u+r1),6678288u);
r2=LD(u32,4,(0u+r2),6678291u);
ST(u32,4,(4u+r0),r2,6678293u);
ST(u32,4,(0u+r0),r1,6678296u);
{pc=LD(u32,4,r4,6678298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678304u:goto L65e720;
default:goto out_flags;}
L65e720:steps+=2;
r0=LD(u32,4,(8u+r0),6678304u);
{pc=LD(u32,4,r4,6678307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678320u:goto L65e730;
case 6678352u:goto L65e750;
case 6678357u:goto L65e755;
case 6678373u:goto L65e765;
case 6678377u:goto L65e769;
case 6678380u:goto L65e76c;
case 6678386u:goto L65e772;
case 6678400u:goto L65e780;
case 6678407u:goto L65e787;
case 6678427u:goto L65e79b;
case 6678451u:goto L65e7b3;
case 6678460u:goto L65e7bc;
case 6678467u:goto L65e7c3;
case 6678477u:goto L65e7cd;
case 6678497u:goto L65e7e1;
case 6678521u:goto L65e7f9;
default:goto out_flags;}
L65e730:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6678320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),6678329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6678333u);r4=p;}
r7=LD(u32,4,(4u+r2),6678334u);
r0=LD(u32,4,(4u+r7),6678337u);
{u32 x=LD(u8,1,(17u+r0),6678340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),6678346u);
if(!zf)goto L65e772;
L65e750:steps+=2;
r1=LD(u32,4,(12u+r5),6678352u);
r6=LD(u32,4,(0u+r1),6678355u);
L65e755:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),6678357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),6678367u);
if(zf)goto L65e769;
L65e765:steps+=2;
r0=LD(u32,4,(0u+r0),6678373u);
goto L65e76c;
L65e769:steps+=1;
r0=LD(u32,4,(8u+r0),6678377u);
L65e76c:steps+=2;
{u32 x=LD(u8,1,(17u+r0),6678380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6678357u;goto out_flags;}goto L65e755;}
L65e772:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6678390u);
ST(u32,4,(16u+r4),r2,6678394u);
if(zf)goto L65e7c3;
L65e780:steps+=3;
r0=LD(u32,4,(4u+r2),6678400u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6678403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e7b3;
L65e787:steps+=8;
r1=LD(u32,4,(12u+r5),6678407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678410u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6678411u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678419u);r4=p;}
r7=r2;
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6678427u,6678422u);r4=p;pc=t;goto out;}
L65e79b:steps+=11;
r1=LD(u32,4,(0u+r0),6678427u);
r2=LD(u32,4,(4u+r0),6678429u);
ST(u32,4,(4u+r3),r2,6678432u);
ST(u8,1,(8u+r3),1u,6678435u);
ST(u32,4,(0u+r3),r1,6678439u);
r0=r3;
{u32 x=LD(u32,4,r4,6678443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6678444u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6678447u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6678448u);r4+=12;goto out;}
L65e7b3:steps+=2;
r6=(16u+r4);
{u32 t=6681120u,p=r4-4;ST(u32,4,p,6678460u,6678455u);r4=p;pc=t;goto out;}
L65e7bc:steps+=2;
r0=LD(u32,4,(20u+r4),6678460u);
r2=LD(u32,4,(8u+r5),6678464u);
L65e7c3:steps+=4;
r6=LD(u32,4,(12u+r0),6678467u);
r1=LD(u32,4,(12u+r5),6678470u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6678473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65e7f9;
L65e7cd:steps+=8;
r0=LD(u32,4,(12u+r4),6678477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678482u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678487u);r4=p;}
r1=r7;
r7=r2;
{u32 t=6679424u,p=r4-4;ST(u32,4,p,6678497u,6678492u);r4=p;pc=t;goto out;}
L65e7e1:steps+=11;
r2=LD(u32,4,(0u+r0),6678497u);
r0=LD(u32,4,(4u+r0),6678499u);
ST(u32,4,(4u+r3),r0,6678502u);
ST(u32,4,(0u+r3),r2,6678505u);
ST(u8,1,(8u+r3),1u,6678507u);
r0=r3;
{u32 x=LD(u32,4,r4,6678513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6678514u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6678517u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6678518u);r4+=12;goto out;}
L65e7f9:steps+=10;
r1=LD(u32,4,(16u+r4),6678521u);
{u32 x=LD(u32,4,r4,6678525u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,6678526u);
ST(u8,1,(8u+r3),0u,6678529u);
ST(u32,4,(0u+r3),r1,6678533u);
r0=r3;
{u32 x=LD(u32,4,r4,6678537u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6678540u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6678541u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65e810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6678544u:goto L65e810;
case 6678597u:goto L65e845;
case 6678632u:goto L65e868;
case 6678650u:goto L65e87a;
case 6678673u:goto L65e891;
case 6678688u:goto L65e8a0;
case 6678696u:goto L65e8a8;
case 6678701u:goto L65e8ad;
case 6678710u:goto L65e8b6;
case 6678714u:goto L65e8ba;
case 6678725u:goto L65e8c5;
case 6678734u:goto L65e8ce;
case 6678737u:goto L65e8d1;
case 6678745u:goto L65e8d9;
case 6678750u:goto L65e8de;
case 6678754u:goto L65e8e2;
case 6678758u:goto L65e8e6;
case 6678761u:goto L65e8e9;
case 6678772u:goto L65e8f4;
case 6678778u:goto L65e8fa;
case 6678782u:goto L65e8fe;
case 6678789u:goto L65e905;
case 6678791u:goto L65e907;
case 6678803u:goto L65e913;
case 6678809u:goto L65e919;
case 6678816u:goto L65e920;
case 6678823u:goto L65e927;
case 6678828u:goto L65e92c;
case 6678840u:goto L65e938;
case 6678844u:goto L65e93c;
case 6678853u:goto L65e945;
case 6678856u:goto L65e948;
case 6678870u:goto L65e956;
case 6678878u:goto L65e95e;
case 6678883u:goto L65e963;
case 6678890u:goto L65e96a;
case 6678894u:goto L65e96e;
case 6678897u:goto L65e971;
case 6678915u:goto L65e983;
case 6678930u:goto L65e992;
case 6678942u:goto L65e99e;
case 6678944u:goto L65e9a0;
case 6678953u:goto L65e9a9;
case 6678959u:goto L65e9af;
case 6678968u:goto L65e9b8;
case 6678983u:goto L65e9c7;
case 6678986u:goto L65e9ca;
case 6678992u:goto L65e9d0;
case 6678999u:goto L65e9d7;
case 6679007u:goto L65e9df;
case 6679015u:goto L65e9e7;
case 6679030u:goto L65e9f6;
case 6679033u:goto L65e9f9;
case 6679056u:goto L65ea10;
case 6679058u:goto L65ea12;
case 6679064u:goto L65ea18;
case 6679079u:goto L65ea27;
case 6679081u:goto L65ea29;
case 6679087u:goto L65ea2f;
case 6679095u:goto L65ea37;
case 6679102u:goto L65ea3e;
case 6679106u:goto L65ea42;
case 6679123u:goto L65ea53;
case 6679125u:goto L65ea55;
case 6679132u:goto L65ea5c;
case 6679148u:goto L65ea6c;
case 6679150u:goto L65ea6e;
case 6679172u:goto L65ea84;
case 6679175u:goto L65ea87;
case 6679185u:goto L65ea91;
case 6679195u:goto L65ea9b;
case 6679201u:goto L65eaa1;
case 6679258u:goto L65eada;
case 6679268u:goto L65eae4;
case 6679273u:goto L65eae9;
default:goto out_flags;}
L65e810:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6678544u);r4=p;}
{u32 x=7818040u,p=r4-4;ST(u32,4,p,x,6678546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6678551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6678561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6678562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6678563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6678564u);r4=p;}
r0=LD(u32,4,(8474856u),6678565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678572u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6678577u);
r5=LD(u32,4,(104u+r4),6678583u);
r0=LD(u32,4,(116u+r4),6678587u);
{u32 x=LD(u8,1,(17u+r0),6678591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e891;
L65e845:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6678597u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,6678601u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6678610u);
ST(u32,4,(48u+r4),r6,6678618u);
ST(u8,1,(32u+r4),0u,6678622u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6678632u,6678627u);r4=p;pc=t;goto out;}
L65e868:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6678636u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6678641u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6678650u,6678645u);r4=p;pc=t;goto out;}
L65e87a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,6678650u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6678659u);r4=p;}
ST(u32,4,(56u+r4),7964384u,6678660u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6678673u,6678668u);r4=p;pc=t;goto out;}
L65e891:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,6678679u);
{u32 t=6681248u,p=r4-4;ST(u32,4,p,6678688u,6678683u);r4=p;pc=t;goto out;}
L65e8a0:steps+=3;
r0=LD(u32,4,(0u+r3),6678688u);
{u32 x=LD(u8,1,(17u+r0),6678690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e8ad;
L65e8a8:steps+=2;
r7=LD(u32,4,(8u+r3),6678696u);
goto L65e8c5;
L65e8ad:steps+=3;
r2=LD(u32,4,(8u+r3),6678701u);
{u32 x=LD(u8,1,(17u+r2),6678704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e8ba;
L65e8b6:steps+=2;
r7=r0;
goto L65e8c5;
L65e8ba:steps+=4;
r1=LD(u32,4,(116u+r4),6678714u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6678720u);
if(!zf)goto L65e92c;
L65e8c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6678725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6678729u);
if(!zf)goto L65e8d1;
L65e8ce:steps+=1;
ST(u32,4,(4u+r7),r6,6678734u);
L65e8d1:steps+=3;
r0=LD(u32,4,(4u+r5),6678737u);
{u32 x=LD(u32,4,(4u+r0),6678740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e8de;
L65e8d9:steps+=2;
ST(u32,4,(4u+r0),r7,6678745u);
goto L65e8e9;
L65e8de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6678750u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e8e6;
L65e8e2:steps+=2;
ST(u32,4,(0u+r6),r7,6678754u);
goto L65e8e9;
L65e8e6:steps+=1;
ST(u32,4,(8u+r6),r7,6678758u);
L65e8e9:steps+=4;
r3=LD(u32,4,(4u+r5),6678761u);
r0=LD(u32,4,(0u+r3),6678764u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6678766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e907;
L65e8f4:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6678772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e8fe;
L65e8fa:steps+=2;
r0=r6;
goto L65e905;
L65e8fe:steps+=2;
r0=r7;
{u32 t=6680000u,p=r4-4;ST(u32,4,p,6678789u,6678784u);r4=p;pc=t;goto out;}
L65e905:steps+=1;
ST(u32,4,(0u+r3),r0,6678789u);
L65e907:steps+=4;
r3=LD(u32,4,(4u+r5),6678791u);
r1=LD(u32,4,(104u+r4),6678794u);
{u32 x=LD(u32,4,(8u+r3),6678798u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e983;
L65e913:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6678803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65e920;
L65e919:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6678811u);
goto L65e983;
L65e920:steps+=2;
r0=r7;
{u32 t=6679968u,p=r4-4;ST(u32,4,p,6678823u,6678818u);r4=p;pc=t;goto out;}
L65e927:steps+=2;
ST(u32,4,(8u+r3),r0,6678823u);
goto L65e983;
L65e92c:steps+=5;
ST(u32,4,(4u+r0),r1,6678828u);
r2=LD(u32,4,(0u+r3),6678831u);
ST(u32,4,(0u+r1),r2,6678833u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6678835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e93c;
L65e938:steps+=2;
r6=r1;
goto L65e956;
L65e93c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6678844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6678848u);
if(!zf)goto L65e948;
L65e945:steps+=1;
ST(u32,4,(4u+r7),r6,6678853u);
L65e948:steps+=5;
ST(u32,4,(0u+r6),r7,6678856u);
r0=LD(u32,4,(8u+r3),6678858u);
ST(u32,4,(8u+r1),r0,6678861u);
r2=LD(u32,4,(8u+r3),6678864u);
ST(u32,4,(4u+r2),r1,6678867u);
L65e956:steps+=3;
r0=LD(u32,4,(4u+r5),6678870u);
{u32 x=LD(u32,4,(4u+r0),6678873u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e963;
L65e95e:steps+=2;
ST(u32,4,(4u+r0),r1,6678878u);
goto L65e971;
L65e963:steps+=3;
r0=LD(u32,4,(4u+r3),6678883u);
{u32 x=LD(u32,4,(0u+r0),6678886u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e96e;
L65e96a:steps+=2;
ST(u32,4,(0u+r0),r1,6678890u);
goto L65e971;
L65e96e:steps+=1;
ST(u32,4,(8u+r0),r1,6678894u);
L65e971:steps+=6;
r0=LD(u32,4,(4u+r3),6678897u);
ST(u32,4,(4u+r1),r0,6678900u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),6678903u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6678906u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6678909u);
ST(u8,1,(16u+r3),((r0>>0)&255u),6678912u);
L65e983:steps+=4;
r0=LD(u32,4,(104u+r4),6678915u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),6678921u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea87;
L65e992:steps+=3;
r1=LD(u32,4,(4u+r5),6678930u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6678933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ea84;
L65e99e:steps+=1;
r7=r7;
L65e9a0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6678944u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea84;
L65e9a9:steps+=3;
r1=LD(u32,4,(0u+r6),6678953u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea12;
L65e9af:steps+=3;
r1=LD(u32,4,(8u+r6),6678959u);
{u32 x=LD(u8,1,(16u+r1),6678962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e9ca;
L65e9b8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6678968u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6678971u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6678974u);
{u32 t=6679888u,p=r4-4;ST(u32,4,p,6678983u,6678978u);r4=p;pc=t;goto out;}
L65e9c7:steps+=1;
r1=LD(u32,4,(8u+r6),6678983u);
L65e9ca:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6678986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea42;
L65e9d0:steps+=3;
r2=LD(u32,4,(0u+r1),6678992u);
{u32 x=LD(u8,1,(16u+r2),6678994u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e9df;
L65e9d7:steps+=3;
r0=LD(u32,4,(8u+r1),6678999u);
{u32 x=LD(u8,1,(16u+r0),6679002u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ea3e;
L65e9df:steps+=3;
r2=LD(u32,4,(8u+r1),6679007u);
{u32 x=LD(u8,1,(16u+r2),6679010u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65e9f9;
L65e9e7:steps+=5;
r0=LD(u32,4,(0u+r1),6679015u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6679017u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679020u);r4=p;}
ST(u8,1,(16u+r1),0u,6679021u);
{u32 t=6680064u,p=r4-4;ST(u32,4,p,6679030u,6679025u);r4=p;pc=t;goto out;}
L65e9f6:steps+=1;
r1=LD(u32,4,(8u+r6),6679030u);
L65e9f9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6679033u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6679036u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6679039u);
r0=LD(u32,4,(8u+r1),6679042u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679045u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6679048u);
{u32 t=6679888u,p=r4-4;ST(u32,4,p,6679056u,6679051u);r4=p;pc=t;goto out;}
L65ea10:steps+=1;
goto L65ea84;
L65ea12:steps+=2;
{u32 x=LD(u8,1,(16u+r1),6679058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea29;
L65ea18:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6679064u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679067u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6679070u);
{u32 t=6680064u,p=r4-4;ST(u32,4,p,6679079u,6679074u);r4=p;pc=t;goto out;}
L65ea27:steps+=1;
r1=LD(u32,4,(0u+r6),6679079u);
L65ea29:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6679081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea42;
L65ea2f:steps+=3;
r2=LD(u32,4,(8u+r1),6679087u);
{u32 x=LD(u8,1,(16u+r2),6679090u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea55;
L65ea37:steps+=3;
r0=LD(u32,4,(0u+r1),6679095u);
{u32 x=LD(u8,1,(16u+r0),6679097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea55;
L65ea3e:steps+=1;
ST(u8,1,(16u+r1),0u,6679102u);
L65ea42:steps+=5;
r1=LD(u32,4,(4u+r5),6679106u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6679111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6679114u);
if(!zf){if(steps>=X->end){pc=6678944u;goto out_flags;}goto L65e9a0;}
L65ea53:steps+=1;
goto L65ea84;
L65ea55:steps+=3;
r2=LD(u32,4,(0u+r1),6679125u);
{u32 x=LD(u8,1,(16u+r2),6679127u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ea6e;
L65ea5c:steps+=5;
r0=LD(u32,4,(8u+r1),6679132u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6679135u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679138u);r4=p;}
ST(u8,1,(16u+r1),0u,6679139u);
{u32 t=6679888u,p=r4-4;ST(u32,4,p,6679148u,6679143u);r4=p;pc=t;goto out;}
L65ea6c:steps+=1;
r1=LD(u32,4,(0u+r6),6679148u);
L65ea6e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6679150u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6679153u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6679156u);
r0=LD(u32,4,(0u+r1),6679159u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679161u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6679164u);
{u32 t=6680064u,p=r4-4;ST(u32,4,p,6679172u,6679167u);r4=p;pc=t;goto out;}
L65ea84:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),6679172u);
L65ea87:steps+=3;
r1=LD(u32,4,(104u+r4),6679175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679179u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6679185u,6679180u);r4=p;pc=t;goto out;}
L65ea91:steps+=4;
r0=LD(u32,4,(8u+r5),6679185u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65eaa1;
L65ea9b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6679198u);
L65eaa1:steps+=14;
r0=LD(u32,4,(108u+r4),6679201u);
r2=LD(u32,4,(112u+r4),6679205u);
r1=LD(u32,4,(116u+r4),6679209u);
ST(u32,4,(0u+r0),r2,6679213u);
ST(u32,4,(4u+r0),r1,6679215u);
r1=LD(u32,4,(88u+r4),6679218u);
ST(u32,4,(0u+X->fs),r1,6679222u);
{u32 x=LD(u32,4,r4,6679229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6679230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6679231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679232u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6679233u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6679237u);r4+=20;goto out;}
L65eada:steps+=4;
r0=LD(u32,4,(0u+r6),6679258u);
r1=LD(u32,4,(4u+r6),6679260u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6679263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65eae9;
L65eae4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6679273u,6679268u);r4=p;pc=t;goto out;}
L65eae9:steps+=3;
r0=LD(u32,4,(4u+r6),6679273u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679280u:goto L65eaf0;
default:goto out_flags;}
L65eaf0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679296u:goto L65eb00;
default:goto out_flags;}
L65eb00:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679312u:goto L65eb10;
default:goto out_flags;}
L65eb10:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679344u:goto L65eb30;
default:goto out_flags;}
L65eb30:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679360u:goto L65eb40;
default:goto out_flags;}
L65eb40:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6679363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f65eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6679424u:goto L65eb80;
case 6679473u:goto L65ebb1;
case 6679508u:goto L65ebd4;
case 6679526u:goto L65ebe6;
case 6679549u:goto L65ebfd;
case 6679565u:goto L65ec0d;
case 6679582u:goto L65ec1e;
case 6679598u:goto L65ec2e;
case 6679605u:goto L65ec35;
case 6679614u:goto L65ec3e;
case 6679618u:goto L65ec42;
case 6679629u:goto L65ec4d;
case 6679632u:goto L65ec50;
case 6679650u:goto L65ec62;
case 6679659u:goto L65ec6b;
case 6679668u:goto L65ec74;
case 6679690u:goto L65ec8a;
case 6679695u:goto L65ec8f;
case 6679703u:goto L65ec97;
case 6679731u:goto L65ecb3;
case 6679733u:goto L65ecb5;
case 6679741u:goto L65ecbd;
case 6679763u:goto L65ecd3;
case 6679767u:goto L65ecd7;
case 6679775u:goto L65ecdf;
case 6679803u:goto L65ecfb;
case 6679819u:goto L65ed0b;
default:goto out_flags;}
L65eb80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6679424u);r4=p;}
{u32 x=7817992u,p=r4-4;ST(u32,4,p,x,6679426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6679431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679437u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6679441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6679442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679443u);r4=p;}
r0=LD(u32,4,(8474856u),6679444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679451u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6679456u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6679464u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ebfd;
L65ebb1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6679473u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,6679477u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6679486u);
ST(u32,4,(48u+r4),r6,6679494u);
ST(u8,1,(32u+r4),0u,6679498u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6679508u,6679503u);r4=p;pc=t;goto out;}
L65ebd4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679512u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6679517u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6679526u,6679521u);r4=p;pc=t;goto out;}
L65ebe6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6679526u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6679535u);r4=p;}
ST(u32,4,(56u+r4),7964372u,6679536u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6679549u,6679544u);r4=p;pc=t;goto out;}
L65ebfd:steps+=7;
r2=LD(u32,4,(116u+r4),6679549u);
r0=LD(u32,4,(4u+r7),6679553u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6679556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6679558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6679559u);r4=p;}
{u32 t=6680752u,p=r4-4;ST(u32,4,p,6679565u,6679560u);r4=p;pc=t;goto out;}
L65ec0d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6679567u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6679575u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6679575u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec2e;
L65ec1e:steps+=6;
ST(u32,4,(4u+r0),r5,6679582u);
r0=LD(u32,4,(4u+r7),6679585u);
ST(u32,4,(0u+r0),r5,6679588u);
r1=LD(u32,4,(4u+r7),6679590u);
ST(u32,4,(8u+r1),r5,6679593u);
goto L65ec50;
L65ec2e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6679598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ec42;
L65ec35:steps+=4;
ST(u32,4,(0u+r6),r5,6679605u);
r0=LD(u32,4,(4u+r7),6679607u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6679610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec50;
L65ec3e:steps+=2;
ST(u32,4,(0u+r0),r5,6679614u);
goto L65ec50;
L65ec42:steps+=4;
ST(u32,4,(8u+r6),r5,6679618u);
r0=LD(u32,4,(4u+r7),6679621u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6679624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec50;
L65ec4d:steps+=1;
ST(u32,4,(8u+r0),r5,6679629u);
L65ec50:steps+=5;
r2=LD(u32,4,(4u+r5),6679632u);
{u32 x=LD(u8,1,(16u+r2),6679635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L65ed0b;
L65ec62:steps+=4;
r1=LD(u32,4,(0u+r0),6679650u);
r2=LD(u32,4,(4u+r1),6679652u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6679655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ecb5;
L65ec6b:steps+=3;
r2=LD(u32,4,(8u+r2),6679659u);
{u32 x=LD(u8,1,(16u+r2),6679662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec8a;
L65ec74:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6679668u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6679671u);
r2=LD(u32,4,(0u+r0),6679674u);
r1=LD(u32,4,(4u+r2),6679676u);
ST(u8,1,(16u+r1),0u,6679679u);
r2=LD(u32,4,(0u+r0),6679683u);
r6=LD(u32,4,(4u+r2),6679685u);
goto L65ecfb;
L65ec8a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6679690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ec97;
L65ec8f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679695u);r4=p;}
r6=r1;
{u32 t=6679888u,p=r4-4;ST(u32,4,p,6679703u,6679698u);r4=p;pc=t;goto out;}
L65ec97:steps+=9;
r0=LD(u32,4,(4u+r6),6679703u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6679706u);
r1=LD(u32,4,(4u+r6),6679709u);
r2=LD(u32,4,(4u+r1),6679712u);
ST(u8,1,(16u+r2),0u,6679715u);
r0=LD(u32,4,(4u+r6),6679719u);
r1=LD(u32,4,(4u+r0),6679722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679725u);r4=p;}
{u32 t=6680064u,p=r4-4;ST(u32,4,p,6679731u,6679726u);r4=p;pc=t;goto out;}
L65ecb3:steps+=1;
goto L65ecfb;
L65ecb5:steps+=3;
r2=LD(u32,4,(0u+r2),6679733u);
{u32 x=LD(u8,1,(16u+r2),6679735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ecd3;
L65ecbd:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6679741u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6679744u);
r2=LD(u32,4,(0u+r0),6679747u);
r1=LD(u32,4,(4u+r2),6679749u);
ST(u8,1,(16u+r1),0u,6679752u);
r2=LD(u32,4,(0u+r0),6679756u);
r6=LD(u32,4,(4u+r2),6679758u);
goto L65ecfb;
L65ecd3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6679763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ecdf;
L65ecd7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679767u);r4=p;}
r6=r1;
{u32 t=6680064u,p=r4-4;ST(u32,4,p,6679775u,6679770u);r4=p;pc=t;goto out;}
L65ecdf:steps+=9;
r0=LD(u32,4,(4u+r6),6679775u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6679778u);
r1=LD(u32,4,(4u+r6),6679781u);
r2=LD(u32,4,(4u+r1),6679784u);
ST(u8,1,(16u+r2),0u,6679787u);
r0=LD(u32,4,(4u+r6),6679791u);
r1=LD(u32,4,(4u+r0),6679794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6679797u);r4=p;}
{u32 t=6679888u,p=r4-4;ST(u32,4,p,6679803u,6679798u);r4=p;pc=t;goto out;}
L65ecfb:steps+=4;
r1=LD(u32,4,(4u+r6),6679803u);
{u32 x=LD(u8,1,(16u+r1),6679806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6679650u;goto out_flags;}goto L65ec62;}
L65ed0b:steps+=14;
r2=LD(u32,4,(4u+r7),6679819u);
r0=LD(u32,4,(4u+r2),6679822u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6679825u);
r0=LD(u32,4,(108u+r4),6679828u);
ST(u32,4,(4u+r0),r5,6679832u);
ST(u32,4,(0u+r0),r7,6679835u);
r1=LD(u32,4,(92u+r4),6679837u);
ST(u32,4,(0u+X->fs),r1,6679841u);
{u32 x=LD(u32,4,r4,6679848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6679849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6679850u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6679851u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6679855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
