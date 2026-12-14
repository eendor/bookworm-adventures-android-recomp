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
u32 a2_f6af731(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7010097u:goto L6af731;
case 7010111u:goto L6af73f;
case 7010137u:goto L6af759;
case 7010148u:goto L6af764;
case 7010158u:goto L6af76e;
case 7010172u:goto L6af77c;
case 7010180u:goto L6af784;
case 7010186u:goto L6af78a;
case 7010201u:goto L6af799;
case 7010207u:goto L6af79f;
case 7010222u:goto L6af7ae;
case 7010228u:goto L6af7b4;
case 7010242u:goto L6af7c2;
case 7010248u:goto L6af7c8;
case 7010258u:goto L6af7d2;
case 7010261u:goto L6af7d5;
case 7010267u:goto L6af7db;
case 7010275u:goto L6af7e3;
case 7010281u:goto L6af7e9;
case 7010291u:goto L6af7f3;
case 7010299u:goto L6af7fb;
case 7010305u:goto L6af801;
case 7010311u:goto L6af807;
case 7010323u:goto L6af813;
case 7010331u:goto L6af81b;
case 7010337u:goto L6af821;
case 7010350u:goto L6af82e;
case 7010358u:goto L6af836;
case 7010362u:goto L6af83a;
case 7010364u:goto L6af83c;
case 7010368u:goto L6af840;
case 7010383u:goto L6af84f;
case 7010387u:goto L6af853;
case 7010393u:goto L6af859;
case 7010402u:goto L6af862;
case 7010407u:goto L6af867;
case 7010417u:goto L6af871;
case 7010420u:goto L6af874;
case 7010426u:goto L6af87a;
case 7010435u:goto L6af883;
case 7010444u:goto L6af88c;
case 7010454u:goto L6af896;
case 7010460u:goto L6af89c;
case 7010465u:goto L6af8a1;
case 7010467u:goto L6af8a3;
case 7010474u:goto L6af8aa;
case 7010484u:goto L6af8b4;
case 7010490u:goto L6af8ba;
case 7010495u:goto L6af8bf;
case 7010500u:goto L6af8c4;
case 7010503u:goto L6af8c7;
case 7010514u:goto L6af8d2;
case 7010519u:goto L6af8d7;
case 7010533u:goto L6af8e5;
case 7010535u:goto L6af8e7;
case 7010537u:goto L6af8e9;
case 7010542u:goto L6af8ee;
case 7010553u:goto L6af8f9;
case 7010558u:goto L6af8fe;
case 7010563u:goto L6af903;
case 7010570u:goto L6af90a;
case 7010583u:goto L6af917;
case 7010588u:goto L6af91c;
case 7010604u:goto L6af92c;
case 7010612u:goto L6af934;
case 7010647u:goto L6af957;
case 7010656u:goto L6af960;
case 7010660u:goto L6af964;
case 7010668u:goto L6af96c;
case 7010674u:goto L6af972;
case 7010679u:goto L6af977;
case 7010689u:goto L6af981;
case 7010694u:goto L6af986;
case 7010699u:goto L6af98b;
case 7010713u:goto L6af999;
case 7010718u:goto L6af99e;
case 7010723u:goto L6af9a3;
case 7010727u:goto L6af9a7;
case 7010735u:goto L6af9af;
case 7010746u:goto L6af9ba;
case 7010762u:goto L6af9ca;
case 7010768u:goto L6af9d0;
case 7010775u:goto L6af9d7;
case 7010777u:goto L6af9d9;
case 7010789u:goto L6af9e5;
case 7010799u:goto L6af9ef;
case 7010804u:goto L6af9f4;
case 7010810u:goto L6af9fa;
case 7010821u:goto L6afa05;
case 7010827u:goto L6afa0b;
case 7010832u:goto L6afa10;
case 7010841u:goto L6afa19;
case 7010845u:goto L6afa1d;
case 7010847u:goto L6afa1f;
case 7010851u:goto L6afa23;
case 7010861u:goto L6afa2d;
case 7010865u:goto L6afa31;
case 7010872u:goto L6afa38;
case 7010876u:goto L6afa3c;
case 7010882u:goto L6afa42;
case 7010896u:goto L6afa50;
case 7010899u:goto L6afa53;
case 7010905u:goto L6afa59;
case 7010909u:goto L6afa5d;
case 7010925u:goto L6afa6d;
case 7010927u:goto L6afa6f;
case 7010944u:goto L6afa80;
case 7010968u:goto L6afa98;
case 7010977u:goto L6afaa1;
case 7010984u:goto L6afaa8;
case 7010986u:goto L6afaaa;
case 7011024u:goto L6afad0;
case 7011030u:goto L6afad6;
case 7011034u:goto L6afada;
case 7011042u:goto L6afae2;
case 7011048u:goto L6afae8;
case 7011053u:goto L6afaed;
case 7011063u:goto L6afaf7;
case 7011068u:goto L6afafc;
case 7011077u:goto L6afb05;
case 7011085u:goto L6afb0d;
case 7011089u:goto L6afb11;
case 7011094u:goto L6afb16;
case 7011105u:goto L6afb21;
case 7011115u:goto L6afb2b;
case 7011124u:goto L6afb34;
case 7011131u:goto L6afb3b;
case 7011133u:goto L6afb3d;
case 7011145u:goto L6afb49;
case 7011156u:goto L6afb54;
case 7011161u:goto L6afb59;
case 7011167u:goto L6afb5f;
case 7011178u:goto L6afb6a;
case 7011184u:goto L6afb70;
case 7011189u:goto L6afb75;
case 7011198u:goto L6afb7e;
case 7011202u:goto L6afb82;
case 7011204u:goto L6afb84;
case 7011208u:goto L6afb88;
case 7011220u:goto L6afb94;
case 7011224u:goto L6afb98;
case 7011231u:goto L6afb9f;
case 7011235u:goto L6afba3;
case 7011241u:goto L6afba9;
case 7011254u:goto L6afbb6;
case 7011256u:goto L6afbb8;
case 7011262u:goto L6afbbe;
case 7011267u:goto L6afbc3;
case 7011285u:goto L6afbd5;
case 7011301u:goto L6afbe5;
case 7011303u:goto L6afbe7;
case 7011320u:goto L6afbf8;
case 7011344u:goto L6afc10;
case 7011353u:goto L6afc19;
case 7011360u:goto L6afc20;
default:goto out_flags;}
L6af731:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7010097u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010105u);r4=p;}
{u32 t=6958572u,p=r4-4;ST(u32,4,p,7010111u,7010106u);r4=p;pc=t;goto out;}
L6af73f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(7785432u),7010113u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7010119u);
ST(u32,4,(4294967292u+r5),r3,7010122u);
ST(u32,4,(4294967284u+r5),r3,7010125u);
ST(u32,4,(4294967280u+r5),r3,7010128u);
if(!zf)goto L6af807;
L6af759:steps+=2;
{u32 x=7243652u,p=r4-4;ST(u32,4,p,x,7010137u);r4=p;}
{u32 t=LD(u32,4,(7229772u),7010142u),p=r4-4;ST(u32,4,p,7010148u,7010142u);r4=p;pc=t;goto out;}
L6af764:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af8e7;
L6af76e:steps+=4;
r6=LD(u32,4,(7229788u),7010158u);
{u32 x=7243640u,p=r4-4;ST(u32,4,p,x,7010164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010169u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7010172u,7010170u);r4=p;pc=t;goto out;}
L6af77c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af8e7;
L6af784:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010180u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,7010186u,7010181u);r4=p;pc=t;goto out;}
L6af78a:steps+=4;
ST(u32,4,(0u+r4),7243624u,7010186u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010193u);r4=p;}
ST(u32,4,(7785432u),r0,7010194u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7010201u,7010199u);r4=p;pc=t;goto out;}
L6af799:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010201u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,7010207u,7010202u);r4=p;pc=t;goto out;}
L6af79f:steps+=4;
ST(u32,4,(0u+r4),7243604u,7010207u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010214u);r4=p;}
ST(u32,4,(7785436u),r0,7010215u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7010222u,7010220u);r4=p;pc=t;goto out;}
L6af7ae:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010222u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,7010228u,7010223u);r4=p;pc=t;goto out;}
L6af7b4:steps+=4;
ST(u32,4,(7785440u),r0,7010228u);
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010236u);r4=p;}
{u32 t=6900274u,p=r4-4;ST(u32,4,p,7010242u,7010237u);r4=p;pc=t;goto out;}
L6af7c2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010244u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7010245u);r4+=4;r1=x;}
if(zf)goto L6af7d5;
L6af7c8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010248u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010251u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010252u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7010258u,7010253u);r4=p;pc=t;goto out;}
L6af7d2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af7d5:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7010261u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af807;
L6af7db:steps+=3;
{u32 x=7243576u,p=r4-4;ST(u32,4,p,x,7010267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010272u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7010275u,7010273u);r4=p;pc=t;goto out;}
L6af7e3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010275u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,7010281u,7010276u);r4=p;pc=t;goto out;}
L6af7e9:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010283u);r4+=4;r1=x;}
ST(u32,4,(7785448u),r0,7010284u);
if(zf)goto L6af807;
L6af7f3:steps+=3;
{u32 x=7243552u,p=r4-4;ST(u32,4,p,x,7010291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010296u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7010299u,7010297u);r4=p;pc=t;goto out;}
L6af7fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010299u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,7010305u,7010300u);r4=p;pc=t;goto out;}
L6af801:steps+=2;
{u32 x=LD(u32,4,r4,7010305u);r4+=4;r1=x;}
ST(u32,4,(7785444u),r0,7010306u);
L6af807:steps+=4;
r0=LD(u32,4,(7785444u),7010311u);
r1=LD(u32,4,(4294967288u+r5),7010316u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af88c;
L6af813:steps+=2;
{u32 x=LD(u32,4,(7785448u),7010323u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af88c;
L6af81b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010331u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7010337u,7010332u);r4=p;pc=t;goto out;}
L6af821:steps+=3;
{u32 x=LD(u32,4,(7785448u),7010337u),p=r4-4;ST(u32,4,p,x,7010337u);r4=p;}
r6=r0;
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7010350u,7010345u);r4=p;pc=t;goto out;}
L6af82e:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010352u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7010353u);r4+=4;r1=x;}
r7=r0;
if(zf)goto L6af88c;
L6af836:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af88c;
L6af83a:steps+=1;
{u32 t=r6,p=r4-4;ST(u32,4,p,7010364u,7010362u);r4=p;pc=t;goto out;}
L6af83c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af859;
L6af840:steps+=8;
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010371u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7010372u);r4=p;}
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010377u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010380u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7010383u,7010381u);r4=p;pc=t;goto out;}
L6af84f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af859;
L6af853:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7010387u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af88c;
L6af859:steps+=3;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010396u);r4=p;}
{u32 t=6900389u,p=r4-4;ST(u32,4,p,7010402u,7010397u);r4=p;pc=t;goto out;}
L6af862:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010404u);r4+=4;r1=x;}
if(zf)goto L6af874;
L6af867:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010410u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010411u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7010417u,7010412u);r4=p;pc=t;goto out;}
L6af871:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6af874:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7010420u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6af883;
L6af87a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7010426u),y=(2097152u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7010426u);}
goto L6af8c7;
L6af883:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7010435u),y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7010435u);}
goto L6af8c7;
L6af88c:steps+=3;
r0=LD(u32,4,(7785436u),7010444u);
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7010449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af8c7;
L6af896:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010454u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7010460u,7010455u);r4=p;pc=t;goto out;}
L6af89c:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010462u);r4+=4;r1=x;}
if(zf)goto L6af8c7;
L6af8a1:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7010467u,7010465u);r4=p;pc=t;goto out;}
L6af8a3:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,7010469u);
if(zf)goto L6af8c7;
L6af8aa:steps+=3;
r0=LD(u32,4,(7785440u),7010474u);
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7010479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af8c7;
L6af8b4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010484u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7010490u,7010485u);r4=p;pc=t;goto out;}
L6af8ba:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010492u);r4+=4;r1=x;}
if(zf)goto L6af8c7;
L6af8bf:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7010495u),p=r4-4;ST(u32,4,p,x,7010495u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7010500u,7010498u);r4=p;pc=t;goto out;}
L6af8c4:steps+=1;
ST(u32,4,(4294967292u+r5),r0,7010500u);
L6af8c7:steps+=2;
{u32 x=LD(u32,4,(7785432u),7010503u),p=r4-4;ST(u32,4,p,x,7010503u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7010514u,7010509u);r4=p;pc=t;goto out;}
L6af8d2:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010516u);r4+=4;r1=x;}
if(zf)goto L6af8e7;
L6af8d7:steps+=5;
{u32 x=LD(u32,4,(16u+r5),7010519u),p=r4-4;ST(u32,4,p,x,7010519u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7010522u),p=r4-4;ST(u32,4,p,x,7010522u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7010525u),p=r4-4;ST(u32,4,p,x,7010525u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7010528u),p=r4-4;ST(u32,4,p,x,7010528u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7010533u,7010531u);r4=p;pc=t;goto out;}
L6af8e5:steps+=1;
goto L6af8e9;
L6af8e7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6af8e9:steps+=5;
{u32 x=LD(u32,4,r4,7010537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010539u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7010540u);r4+=4;
{pc=LD(u32,4,r4,7010541u);r4+=4;goto out;}
L6af8ee:steps+=5;
r1=LD(u32,4,(4u+r4),7010542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010546u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6af917;
L6af8f9:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6af90a;
L6af8fe:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af917;
L6af903:steps+=3;
r0=LD(u32,4,(7782660u),7010563u);
{u32 x=LD(u32,4,r4,7010568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7010569u);r4+=4;goto out;}
L6af90a:steps+=4;
r0=LD(u32,4,(7782660u),7010570u);
ST(u32,4,(7782660u),r1,7010575u);
{u32 x=LD(u32,4,r4,7010581u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7010582u);r4+=4;goto out;}
L6af917:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7010588u,7010583u);r4=p;pc=t;goto out;}
L6af91c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010592u);r4=p;}
ST(u32,4,(0u+r0),22u,7010593u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7010604u,7010599u);r4=p;pc=t;goto out;}
L6af92c:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7010610u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7010611u);r4+=4;goto out;}
L6af934:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7010612u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010616u);r4=p;}
r0=LD(u32,4,(7721152u),7010617u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7010624u);
r0=LD(u32,4,(7785452u),7010627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010633u);r4=p;}
r6=LD(u32,4,(7229684u),7010634u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010640u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af986;
L6af957:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010648u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010653u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7010656u,7010654u);r4=p;pc=t;goto out;}
L6af960:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af96c;
L6af964:steps+=2;
ST(u32,4,(7785452u),r3,7010660u);
goto L6af98b;
L6af96c:steps+=1;
{u32 t=LD(u32,4,(7229648u),7010668u),p=r4-4;ST(u32,4,p,7010674u,7010668u);r4=p;pc=t;goto out;}
L6af972:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af981;
L6af977:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7010679u);r4=p;}
{u32 x=LD(u32,4,r4,7010681u);r4+=4;r0=x;}
ST(u32,4,(7785452u),r0,7010682u);
goto L6af986;
L6af981:steps+=1;
r0=LD(u32,4,(7785452u),7010689u);
L6af986:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af99e;
L6af98b:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7010699u),p=r4-4;ST(u32,4,p,x,7010699u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7010702u),p=r4-4;ST(u32,4,p,x,7010702u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7010705u),p=r4-4;ST(u32,4,p,x,7010705u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7010708u),p=r4-4;ST(u32,4,p,x,7010708u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7010713u,7010711u);r4=p;pc=t;goto out;}
L6af999:steps+=1;
goto L6afa5d;
L6af99e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6af9a7;
L6af9a3:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af9d0;
L6af9a7:steps+=3;
{u32 x=LD(u32,4,(28u+r5),7010727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,7010730u);
if(!zf)goto L6af9ba;
L6af9af:steps+=4;
r0=LD(u32,4,(8u+r5),7010735u);
r0=LD(u32,4,(0u+r0),7010738u);
r0=LD(u32,4,(4u+r0),7010740u);
ST(u32,4,(28u+r5),r0,7010743u);
L6af9ba:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7010747u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7010748u),p=r4-4;ST(u32,4,p,x,7010748u);r4=p;}
r7=LD(u32,4,(7229988u),7010751u);
{u32 x=LD(u32,4,(12u+r5),7010757u),p=r4-4;ST(u32,4,p,x,7010757u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7010762u,7010760u);r4=p;pc=t;goto out;}
L6af9ca:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6af9d7;
L6af9d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6afa5d;
L6af9d7:steps+=1;
if(((sf^of)|zf))goto L6afa1d;
L6af9d9:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7010777u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7010781u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7010782u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7010782u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6afa1d;
L6af9e5:steps+=3;
r0=(8u+r3);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6afa05;
L6af9ef:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,7010804u,7010799u);r4=p;pc=t;goto out;}
L6af9f4:steps+=3;
r6=r4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7010768u;goto out_flags;}goto L6af9d0;}
L6af9fa:steps+=3;
ST(u32,4,(0u+r6),52428u,7010810u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6afa1f;
L6afa05:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010821u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,7010827u,7010822u);r4=p;pc=t;goto out;}
L6afa0b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7010829u);r4+=4;r1=x;}
if(zf)goto L6afa19;
L6afa10:steps+=2;
ST(u32,4,(0u+r0),56797u,7010832u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6afa19:steps+=2;
r6=r0;
goto L6afa1f;
L6afa1d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6afa1f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7010768u;goto out_flags;}goto L6af9d0;}
L6afa23:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7010851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010852u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7010853u),p=r4-4;ST(u32,4,p,x,7010853u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7010856u),p=r4-4;ST(u32,4,p,x,7010856u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7010861u,7010859u);r4=p;pc=t;goto out;}
L6afa2d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afa53;
L6afa31:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r5),7010867u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afa3c;
L6afa38:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010873u);r4=p;}
goto L6afa42;
L6afa3c:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7010876u),p=r4-4;ST(u32,4,p,x,7010876u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7010879u),p=r4-4;ST(u32,4,p,x,7010879u);r4=p;}
L6afa42:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7010882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010884u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7010885u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7010887u),p=r4-4;ST(u32,4,p,x,7010887u);r4=p;}
{u32 t=LD(u32,4,(7229884u),7010890u),p=r4-4;ST(u32,4,p,7010896u,7010890u);r4=p;pc=t;goto out;}
L6afa50:steps+=1;
ST(u32,4,(4294967288u+r5),r0,7010896u);
L6afa53:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7010899u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,7010905u,7010900u);r4=p;pc=t;goto out;}
L6afa59:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7010905u);
{u32 x=LD(u32,4,r4,7010908u);r4+=4;r1=x;}
L6afa5d:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7010912u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7010913u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7010914u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7010915u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7010925u,7010920u);r4=p;pc=t;goto out;}
L6afa6d:steps+=2;
r4=r5;r5=LD(u32,4,r4,7010925u);r4+=4;
{pc=LD(u32,4,r4,7010926u);r4+=4;goto out;}
L6afa6f:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7010927u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7010933u),p=r4-4;ST(u32,4,p,x,7010933u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7010944u,7010939u);r4=p;pc=t;goto out;}
L6afa80:steps+=8;
{u32 x=LD(u32,4,(28u+r5),7010944u),p=r4-4;ST(u32,4,p,x,7010944u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(24u+r5),7010950u),p=r4-4;ST(u32,4,p,x,7010950u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7010953u),p=r4-4;ST(u32,4,p,x,7010953u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7010956u),p=r4-4;ST(u32,4,p,x,7010956u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7010959u),p=r4-4;ST(u32,4,p,x,7010959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7010962u);r4=p;}
{u32 t=7010612u,p=r4-4;ST(u32,4,p,7010968u,7010963u);r4=p;pc=t;goto out;}
L6afa98:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7010971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afaa8;
L6afaa1:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7010977u);
{u32 x=LD(u32,4,(112u+r1),7010980u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7010980u);}
L6afaa8:steps+=2;
r4=r5;r5=LD(u32,4,r4,7010984u);r4+=4;
{pc=LD(u32,4,r4,7010985u);r4+=4;goto out;}
L6afaaa:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7010986u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7010990u);r4=p;}
r0=LD(u32,4,(7721152u),7010991u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7010998u);
r0=LD(u32,4,(7785456u),7011001u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011006u);r4=p;}
r3=LD(u32,4,(7229684u),7011007u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011014u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afafc;
L6afad0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011027u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7011030u,7011028u);r4=p;pc=t;goto out;}
L6afad6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afae2;
L6afada:steps+=2;
ST(u32,4,(7785456u),r7,7011034u);
goto L6afb11;
L6afae2:steps+=1;
{u32 t=LD(u32,4,(7229648u),7011042u),p=r4-4;ST(u32,4,p,7011048u,7011042u);r4=p;pc=t;goto out;}
L6afae8:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afaf7;
L6afaed:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7011053u);r4=p;}
{u32 x=LD(u32,4,r4,7011055u);r4+=4;r0=x;}
ST(u32,4,(7785456u),r0,7011056u);
goto L6afafc;
L6afaf7:steps+=1;
r0=LD(u32,4,(7785456u),7011063u);
L6afafc:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afbc3;
L6afb05:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afbc3;
L6afb0d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afb34;
L6afb11:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7011089u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afb21;
L6afb16:steps+=4;
r0=LD(u32,4,(8u+r5),7011094u);
r0=LD(u32,4,(0u+r0),7011097u);
r0=LD(u32,4,(4u+r0),7011099u);
ST(u32,4,(28u+r5),r0,7011102u);
L6afb21:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011106u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7011107u),p=r4-4;ST(u32,4,p,x,7011107u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7011110u),p=r4-4;ST(u32,4,p,x,7011110u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7011115u,7011113u);r4=p;pc=t;goto out;}
L6afb2b:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7011119u);
if(!zf)goto L6afb3b;
L6afb34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6afbd5;
L6afb3b:steps+=1;
if(((sf^of)|zf))goto L6afb82;
L6afb3d:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7011133u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7011137u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7011138u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7011138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6afb82;
L6afb49:steps+=3;
r0=(8u+r1+(r1<<0));
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6afb6a;
L6afb54:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,7011161u,7011156u);r4=p;pc=t;goto out;}
L6afb59:steps+=3;
r7=r4;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7011124u;goto out_flags;}goto L6afb34;}
L6afb5f:steps+=3;
ST(u32,4,(0u+r7),52428u,7011167u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6afb84;
L6afb6a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011178u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,7011184u,7011179u);r4=p;pc=t;goto out;}
L6afb70:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7011186u);r4+=4;r1=x;}
if(zf)goto L6afb7e;
L6afb75:steps+=2;
ST(u32,4,(0u+r0),56797u,7011189u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6afb7e:steps+=2;
r7=r0;
goto L6afb84;
L6afb82:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6afb84:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7011124u;goto out_flags;}goto L6afb34;}
L6afb88:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7011208u),p=r4-4;ST(u32,4,p,x,7011208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011211u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7011212u),p=r4-4;ST(u32,4,p,x,7011212u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7011215u),p=r4-4;ST(u32,4,p,x,7011215u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7011220u,7011218u);r4=p;pc=t;goto out;}
L6afb94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afbb8;
L6afb98:steps+=4;
{u32 x=LD(u32,4,(24u+r5),7011224u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011227u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011228u);r4=p;}
if(!zf)goto L6afba3;
L6afb9f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011231u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011232u);r4=p;}
goto L6afba9;
L6afba3:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7011235u),p=r4-4;ST(u32,4,p,x,7011235u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7011238u),p=r4-4;ST(u32,4,p,x,7011238u);r4=p;}
L6afba9:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7011241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011244u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7011245u),p=r4-4;ST(u32,4,p,x,7011245u);r4=p;}
{u32 t=LD(u32,4,(7229764u),7011248u),p=r4-4;ST(u32,4,p,7011254u,7011248u);r4=p;pc=t;goto out;}
L6afbb6:steps+=1;
r6=r0;
L6afbb8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011256u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,7011262u,7011257u);r4=p;pc=t;goto out;}
L6afbbe:steps+=3;
{u32 x=LD(u32,4,r4,7011262u);r4+=4;r1=x;}
r0=r6;
goto L6afbd5;
L6afbc3:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7011267u),p=r4-4;ST(u32,4,p,x,7011267u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7011270u),p=r4-4;ST(u32,4,p,x,7011270u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7011273u),p=r4-4;ST(u32,4,p,x,7011273u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7011276u),p=r4-4;ST(u32,4,p,x,7011276u);r4=p;}
{u32 t=LD(u32,4,(7229988u),7011279u),p=r4-4;ST(u32,4,p,7011285u,7011279u);r4=p;pc=t;goto out;}
L6afbd5:steps+=7;
r4=(4294967276u+r5);
{u32 x=LD(u32,4,r4,7011288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7011290u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),7011291u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7011301u,7011296u);r4=p;pc=t;goto out;}
L6afbe5:steps+=2;
r4=r5;r5=LD(u32,4,r4,7011301u);r4+=4;
{pc=LD(u32,4,r4,7011302u);r4+=4;goto out;}
L6afbe7:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7011303u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7011309u),p=r4-4;ST(u32,4,p,x,7011309u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7011320u,7011315u);r4=p;pc=t;goto out;}
L6afbf8:steps+=8;
{u32 x=LD(u32,4,(28u+r5),7011320u),p=r4-4;ST(u32,4,p,x,7011320u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(24u+r5),7011326u),p=r4-4;ST(u32,4,p,x,7011326u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7011329u),p=r4-4;ST(u32,4,p,x,7011329u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7011332u),p=r4-4;ST(u32,4,p,x,7011332u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7011335u),p=r4-4;ST(u32,4,p,x,7011335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011338u);r4=p;}
{u32 t=7010986u,p=r4-4;ST(u32,4,p,7011344u,7011339u);r4=p;pc=t;goto out;}
L6afc10:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7011347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afc20;
L6afc19:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7011353u);
{u32 x=LD(u32,4,(112u+r1),7011356u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7011356u);}
L6afc20:steps+=2;
r4=r5;r5=LD(u32,4,r4,7011360u);r4+=4;
{pc=LD(u32,4,r4,7011361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6afc22(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7011362u:goto L6afc22;
case 7011390u:goto L6afc3e;
case 7011398u:goto L6afc46;
case 7011403u:goto L6afc4b;
case 7011409u:goto L6afc51;
case 7011415u:goto L6afc57;
case 7011432u:goto L6afc68;
case 7011439u:goto L6afc6f;
case 7011445u:goto L6afc75;
case 7011449u:goto L6afc79;
case 7011455u:goto L6afc7f;
case 7011458u:goto L6afc82;
case 7011489u:goto L6afca1;
case 7011493u:goto L6afca5;
case 7011505u:goto L6afcb1;
case 7011522u:goto L6afcc2;
case 7011527u:goto L6afcc7;
case 7011535u:goto L6afccf;
case 7011541u:goto L6afcd5;
case 7011550u:goto L6afcde;
case 7011556u:goto L6afce4;
case 7011564u:goto L6afcec;
case 7011569u:goto L6afcf1;
case 7011576u:goto L6afcf8;
case 7011592u:goto L6afd08;
case 7011597u:goto L6afd0d;
case 7011629u:goto L6afd2d;
case 7011634u:goto L6afd32;
case 7011641u:goto L6afd39;
case 7011657u:goto L6afd49;
case 7011667u:goto L6afd53;
case 7011673u:goto L6afd59;
case 7011686u:goto L6afd66;
case 7011703u:goto L6afd77;
case 7011714u:goto L6afd82;
case 7011719u:goto L6afd87;
case 7011730u:goto L6afd92;
case 7011740u:goto L6afd9c;
case 7011752u:goto L6afda8;
case 7011758u:goto L6afdae;
case 7011763u:goto L6afdb3;
case 7011764u:goto L6afdb4;
case 7011772u:goto L6afdbc;
default:goto out_flags;}
L6afc22:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7011362u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011366u);r4=p;}
r0=LD(u32,4,(12u+r5),7011367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011370u);r4=p;}
r6=LD(u32,4,(8u+r5),7011371u);
ST(u32,4,(4294967288u+r5),r0,7011374u);
r0=LD(u32,4,(16u+r5),7011377u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011381u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7011382u);
{u32 t=6920911u,p=r4-4;ST(u32,4,p,7011390u,7011385u);r4=p;pc=t;goto out;}
L6afc3e:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7011395u);r4+=4;r1=x;}
if(!zf)goto L6afc57;
L6afc46:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011403u,7011398u);r4=p;pc=t;goto out;}
L6afc4b:steps+=1;
ST(u32,4,(0u+r0),9u,7011403u);
L6afc51:steps+=3;
r0=r7;
r2=r7;
goto L6afca1;
L6afc57:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7011415u),p=r4-4;ST(u32,4,p,x,7011415u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7011421u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7011422u),p=r4-4;ST(u32,4,p,x,7011422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011425u);r4=p;}
{u32 t=LD(u32,4,(7229740u),7011426u),p=r4-4;ST(u32,4,p,7011432u,7011426u);r4=p;pc=t;goto out;}
L6afc68:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7011434u);
if(!zf)goto L6afc82;
L6afc6f:steps+=1;
{u32 t=LD(u32,4,(7229648u),7011439u),p=r4-4;ST(u32,4,p,7011445u,7011439u);r4=p;pc=t;goto out;}
L6afc75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afc82;
L6afc79:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011449u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7011455u,7011450u);r4=p;pc=t;goto out;}
L6afc7f:steps+=2;
{u32 x=LD(u32,4,r4,7011455u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7011409u;goto out_flags;}goto L6afc51;}
L6afc82:steps+=9;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),7011463u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7011480u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7011480u);}
r0=LD(u32,4,(4294967288u+r5),7011483u);
r2=LD(u32,4,(4294967292u+r5),7011486u);
L6afca1:steps+=4;
{u32 x=LD(u32,4,r4,7011489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7011490u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7011491u);r4+=4;
{pc=LD(u32,4,r4,7011492u);r4+=4;goto out;}
L6afca5:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7011493u);r4=p;}
{u32 x=7555928u,p=r4-4;ST(u32,4,p,x,7011495u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7011505u,7011500u);r4=p;pc=t;goto out;}
L6afcb1:steps+=6;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967260u+r5),r6,7011508u);
ST(u32,4,(4294967264u+r5),r6,7011511u);
r0=LD(u32,4,(8u+r5),7011514u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afcde;
L6afcc2:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7011527u,7011522u);r4=p;pc=t;goto out;}
L6afcc7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7011527u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7011527u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011535u,7011530u);r4=p;pc=t;goto out;}
L6afccf:steps+=1;
ST(u32,4,(0u+r0),9u,7011535u);
L6afcd5:steps+=3;
r0=r6;
r2=r6;
goto L6afdae;
L6afcde:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6afcec;
L6afce4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),7011556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6afd0d;
L6afcec:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7011569u,7011564u);r4=p;pc=t;goto out;}
L6afcf1:steps+=2;
ST(u32,4,(0u+r0),r7,7011569u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011576u,7011571u);r4=p;pc=t;goto out;}
L6afcf8:steps+=7;
ST(u32,4,(0u+r0),9u,7011576u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011586u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7011592u,7011587u);r4=p;pc=t;goto out;}
L6afd08:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7011541u;goto out_flags;}goto L6afcd5;}
L6afd0d:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8198272u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(0u+r3),7011617u);
r1=LD(u8,1,(4u+r1+(r6<<0)),7011619u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6afd53;
L6afd2d:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7011634u,7011629u);r4=p;pc=t;goto out;}
L6afd32:steps+=2;
ST(u32,4,(0u+r0),r7,7011634u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011641u,7011636u);r4=p;pc=t;goto out;}
L6afd39:steps+=7;
ST(u32,4,(0u+r0),9u,7011641u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011647u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011651u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7011657u,7011652u);r4=p;pc=t;goto out;}
L6afd49:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L6afdae;
L6afd53:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7011667u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,7011673u,7011668u);r4=p;pc=t;goto out;}
L6afd59:steps+=5;
{u32 x=LD(u32,4,r4,7011673u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7011674u);
r0=LD(u32,4,(0u+r3),7011677u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),7011679u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afd82;
L6afd66:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7011686u),p=r4-4;ST(u32,4,p,x,7011686u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7011689u),p=r4-4;ST(u32,4,p,x,7011689u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7011692u),p=r4-4;ST(u32,4,p,x,7011692u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7011695u),p=r4-4;ST(u32,4,p,x,7011695u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7011703u,7011698u);r4=p;pc=t;goto out;}
L6afd77:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967260u+r5),r0,7011706u);
ST(u32,4,(4294967264u+r5),r2,7011709u);
goto L6afd9c;
L6afd82:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011719u,7011714u);r4=p;pc=t;goto out;}
L6afd87:steps+=2;
ST(u32,4,(0u+r0),9u,7011719u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7011730u,7011725u);r4=p;pc=t;goto out;}
L6afd92:steps+=3;
ST(u32,4,(0u+r0),r7,7011730u);
{u32 x=LD(u32,4,(4294967260u+r5),7011732u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7011732u);}
{u32 x=LD(u32,4,(4294967264u+r5),7011736u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7011736u);}
L6afd9c:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7011740u);
{u32 t=7011764u,p=r4-4;ST(u32,4,p,7011752u,7011747u);r4=p;pc=t;goto out;}
L6afda8:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7011752u);
r2=LD(u32,4,(4294967264u+r5),7011755u);
L6afdae:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7011763u,7011758u);r4=p;pc=t;goto out;}
L6afdb3:steps+=1;
{pc=LD(u32,4,r4,7011763u);r4+=4;goto out;}
L6afdb4:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7011764u),p=r4-4;ST(u32,4,p,x,7011764u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,7011772u,7011767u);r4=p;pc=t;goto out;}
L6afdbc:steps+=2;
{u32 x=LD(u32,4,r4,7011772u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7011773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6afdbe(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7011774u:goto L6afdbe;
case 7011783u:goto L6afdc7;
case 7011788u:goto L6afdcc;
case 7011797u:goto L6afdd5;
case 7011804u:goto L6afddc;
case 7011812u:goto L6afde4;
case 7011817u:goto L6afde9;
case 7011833u:goto L6afdf9;
case 7011840u:goto L6afe00;
case 7011868u:goto L6afe1c;
case 7011889u:goto L6afe31;
case 7011893u:goto L6afe35;
case 7011900u:goto L6afe3c;
case 7011902u:goto L6afe3e;
case 7011906u:goto L6afe42;
case 7011913u:goto L6afe49;
case 7011916u:goto L6afe4c;
case 7011924u:goto L6afe54;
case 7011929u:goto L6afe59;
case 7011944u:goto L6afe68;
case 7011947u:goto L6afe6b;
case 7011951u:goto L6afe6f;
case 7011962u:goto L6afe7a;
case 7011974u:goto L6afe86;
case 7011984u:goto L6afe90;
case 7011988u:goto L6afe94;
case 7011992u:goto L6afe98;
case 7012000u:goto L6afea0;
case 7012003u:goto L6afea3;
case 7012008u:goto L6afea8;
case 7012019u:goto L6afeb3;
case 7012026u:goto L6afeba;
case 7012033u:goto L6afec1;
case 7012038u:goto L6afec6;
case 7012042u:goto L6afeca;
case 7012046u:goto L6afece;
case 7012051u:goto L6afed3;
case 7012066u:goto L6afee2;
case 7012074u:goto L6afeea;
case 7012086u:goto L6afef6;
case 7012088u:goto L6afef8;
case 7012095u:goto L6afeff;
case 7012101u:goto L6aff05;
case 7012110u:goto L6aff0e;
case 7012122u:goto L6aff1a;
case 7012148u:goto L6aff34;
case 7012152u:goto L6aff38;
case 7012161u:goto L6aff41;
case 7012168u:goto L6aff48;
case 7012172u:goto L6aff4c;
case 7012178u:goto L6aff52;
case 7012187u:goto L6aff5b;
case 7012195u:goto L6aff63;
case 7012203u:goto L6aff6b;
case 7012211u:goto L6aff73;
case 7012219u:goto L6aff7b;
case 7012242u:goto L6aff92;
case 7012246u:goto L6aff96;
case 7012252u:goto L6aff9c;
case 7012258u:goto L6affa2;
case 7012263u:goto L6affa7;
case 7012274u:goto L6affb2;
case 7012284u:goto L6affbc;
case 7012286u:goto L6affbe;
case 7012291u:goto L6affc3;
case 7012294u:goto L6affc6;
case 7012297u:goto L6affc9;
case 7012305u:goto L6affd1;
case 7012319u:goto L6affdf;
case 7012324u:goto L6affe4;
case 7012330u:goto L6affea;
case 7012333u:goto L6affed;
case 7012376u:goto L6b0018;
case 7012380u:goto L6b001c;
case 7012402u:goto L6b0032;
case 7012404u:goto L6b0034;
case 7012424u:goto L6b0048;
case 7012429u:goto L6b004d;
case 7012434u:goto L6b0052;
case 7012445u:goto L6b005d;
case 7012450u:goto L6b0062;
case 7012451u:goto L6b0063;
case 7012454u:goto L6b0066;
case 7012456u:goto L6b0068;
case 7012459u:goto L6b006b;
case 7012466u:goto L6b0072;
case 7012474u:goto L6b007a;
case 7012487u:goto L6b0087;
case 7012493u:goto L6b008d;
case 7012499u:goto L6b0093;
case 7012507u:goto L6b009b;
case 7012513u:goto L6b00a1;
case 7012521u:goto L6b00a9;
case 7012539u:goto L6b00bb;
case 7012553u:goto L6b00c9;
case 7012558u:goto L6b00ce;
case 7012568u:goto L6b00d8;
case 7012576u:goto L6b00e0;
case 7012582u:goto L6b00e6;
case 7012590u:goto L6b00ee;
case 7012596u:goto L6b00f4;
case 7012604u:goto L6b00fc;
case 7012622u:goto L6b010e;
case 7012636u:goto L6b011c;
case 7012641u:goto L6b0121;
case 7012651u:goto L6b012b;
case 7012659u:goto L6b0133;
case 7012684u:goto L6b014c;
case 7012699u:goto L6b015b;
case 7012709u:goto L6b0165;
case 7012722u:goto L6b0172;
case 7012753u:goto L6b0191;
case 7012764u:goto L6b019c;
case 7012771u:goto L6b01a3;
case 7012800u:goto L6b01c0;
case 7012808u:goto L6b01c8;
case 7012813u:goto L6b01cd;
case 7012817u:goto L6b01d1;
case 7012821u:goto L6b01d5;
case 7012830u:goto L6b01de;
case 7012838u:goto L6b01e6;
case 7012847u:goto L6b01ef;
case 7012856u:goto L6b01f8;
case 7012868u:goto L6b0204;
case 7012877u:goto L6b020d;
case 7012882u:goto L6b0212;
case 7012902u:goto L6b0226;
case 7012914u:goto L6b0232;
case 7012935u:goto L6b0247;
case 7012944u:goto L6b0250;
case 7012949u:goto L6b0255;
case 7012969u:goto L6b0269;
case 7012978u:goto L6b0272;
case 7012999u:goto L6b0287;
case 7013004u:goto L6b028c;
case 7013009u:goto L6b0291;
case 7013014u:goto L6b0296;
case 7013023u:goto L6b029f;
case 7013035u:goto L6b02ab;
case 7013040u:goto L6b02b0;
case 7013056u:goto L6b02c0;
case 7013065u:goto L6b02c9;
case 7013074u:goto L6b02d2;
case 7013080u:goto L6b02d8;
case 7013086u:goto L6b02de;
case 7013103u:goto L6b02ef;
case 7013107u:goto L6b02f3;
case 7013113u:goto L6b02f9;
case 7013130u:goto L6b030a;
case 7013138u:goto L6b0312;
case 7013146u:goto L6b031a;
case 7013154u:goto L6b0322;
case 7013162u:goto L6b032a;
case 7013170u:goto L6b0332;
case 7013178u:goto L6b033a;
case 7013182u:goto L6b033e;
case 7013199u:goto L6b034f;
case 7013208u:goto L6b0358;
case 7013219u:goto L6b0363;
case 7013233u:goto L6b0371;
case 7013244u:goto L6b037c;
case 7013249u:goto L6b0381;
case 7013261u:goto L6b038d;
case 7013267u:goto L6b0393;
case 7013276u:goto L6b039c;
case 7013278u:goto L6b039e;
case 7013283u:goto L6b03a3;
case 7013287u:goto L6b03a7;
case 7013291u:goto L6b03ab;
case 7013299u:goto L6b03b3;
case 7013312u:goto L6b03c0;
case 7013340u:goto L6b03dc;
case 7013352u:goto L6b03e8;
case 7013360u:goto L6b03f0;
case 7013369u:goto L6b03f9;
case 7013377u:goto L6b0401;
case 7013384u:goto L6b0408;
case 7013392u:goto L6b0410;
case 7013397u:goto L6b0415;
case 7013421u:goto L6b042d;
case 7013425u:goto L6b0431;
case 7013433u:goto L6b0439;
case 7013448u:goto L6b0448;
case 7013457u:goto L6b0451;
case 7013461u:goto L6b0455;
case 7013469u:goto L6b045d;
case 7013477u:goto L6b0465;
case 7013491u:goto L6b0473;
case 7013514u:goto L6b048a;
case 7013521u:goto L6b0491;
case 7013530u:goto L6b049a;
case 7013543u:goto L6b04a7;
case 7013554u:goto L6b04b2;
case 7013566u:goto L6b04be;
case 7013573u:goto L6b04c5;
case 7013587u:goto L6b04d3;
case 7013604u:goto L6b04e4;
case 7013613u:goto L6b04ed;
case 7013622u:goto L6b04f6;
case 7013627u:goto L6b04fb;
case 7013633u:goto L6b0501;
case 7013642u:goto L6b050a;
case 7013648u:goto L6b0510;
case 7013657u:goto L6b0519;
case 7013666u:goto L6b0522;
case 7013671u:goto L6b0527;
case 7013676u:goto L6b052c;
case 7013685u:goto L6b0535;
case 7013694u:goto L6b053e;
case 7013703u:goto L6b0547;
case 7013716u:goto L6b0554;
case 7013724u:goto L6b055c;
case 7013730u:goto L6b0562;
case 7013739u:goto L6b056b;
case 7013744u:goto L6b0570;
case 7013756u:goto L6b057c;
case 7013760u:goto L6b0580;
case 7013767u:goto L6b0587;
case 7013779u:goto L6b0593;
case 7013792u:goto L6b05a0;
case 7013794u:goto L6b05a2;
case 7013799u:goto L6b05a7;
case 7013808u:goto L6b05b0;
case 7013813u:goto L6b05b5;
case 7013816u:goto L6b05b8;
case 7013825u:goto L6b05c1;
case 7013840u:goto L6b05d0;
case 7013853u:goto L6b05dd;
case 7013863u:goto L6b05e7;
case 7013870u:goto L6b05ee;
case 7013871u:goto L6b05ef;
case 7013921u:goto L6b0621;
case 7013924u:goto L6b0624;
case 7013938u:goto L6b0632;
case 7013944u:goto L6b0638;
case 7013960u:goto L6b0648;
case 7013963u:goto L6b064b;
case 7013965u:goto L6b064d;
case 7013971u:goto L6b0653;
case 7013975u:goto L6b0657;
case 7013991u:goto L6b0667;
case 7013994u:goto L6b066a;
case 7013996u:goto L6b066c;
case 7014001u:goto L6b0671;
case 7014012u:goto L6b067c;
case 7014018u:goto L6b0682;
case 7014021u:goto L6b0685;
case 7014026u:goto L6b068a;
case 7014035u:goto L6b0693;
case 7014043u:goto L6b069b;
case 7014052u:goto L6b06a4;
case 7014059u:goto L6b06ab;
case 7014076u:goto L6b06bc;
case 7014100u:goto L6b06d4;
case 7014111u:goto L6b06df;
case 7014119u:goto L6b06e7;
case 7014127u:goto L6b06ef;
case 7014133u:goto L6b06f5;
case 7014137u:goto L6b06f9;
case 7014140u:goto L6b06fc;
case 7014148u:goto L6b0704;
case 7014151u:goto L6b0707;
case 7014153u:goto L6b0709;
case 7014156u:goto L6b070c;
case 7014161u:goto L6b0711;
case 7014165u:goto L6b0715;
case 7014167u:goto L6b0717;
case 7014171u:goto L6b071b;
case 7014185u:goto L6b0729;
case 7014197u:goto L6b0735;
case 7014199u:goto L6b0737;
case 7014205u:goto L6b073d;
case 7014214u:goto L6b0746;
case 7014228u:goto L6b0754;
case 7014231u:goto L6b0757;
case 7014237u:goto L6b075d;
case 7014240u:goto L6b0760;
case 7014246u:goto L6b0766;
case 7014256u:goto L6b0770;
case 7014262u:goto L6b0776;
case 7014275u:goto L6b0783;
case 7014290u:goto L6b0792;
case 7014293u:goto L6b0795;
case 7014298u:goto L6b079a;
case 7014321u:goto L6b07b1;
case 7014325u:goto L6b07b5;
case 7014332u:goto L6b07bc;
case 7014344u:goto L6b07c8;
case 7014351u:goto L6b07cf;
case 7014353u:goto L6b07d1;
case 7014357u:goto L6b07d5;
case 7014364u:goto L6b07dc;
case 7014368u:goto L6b07e0;
case 7014376u:goto L6b07e8;
case 7014381u:goto L6b07ed;
case 7014387u:goto L6b07f3;
case 7014388u:goto L6b07f4;
case 7014392u:goto L6b07f8;
case 7014395u:goto L6b07fb;
case 7014398u:goto L6b07fe;
case 7014408u:goto L6b0808;
case 7014415u:goto L6b080f;
case 7014421u:goto L6b0815;
case 7014427u:goto L6b081b;
case 7014431u:goto L6b081f;
case 7014437u:goto L6b0825;
case 7014441u:goto L6b0829;
case 7014445u:goto L6b082d;
case 7014452u:goto L6b0834;
case 7014467u:goto L6b0843;
case 7014481u:goto L6b0851;
case 7014484u:goto L6b0854;
case 7014501u:goto L6b0865;
case 7014508u:goto L6b086c;
case 7014514u:goto L6b0872;
case 7014526u:goto L6b087e;
case 7014529u:goto L6b0881;
case 7014538u:goto L6b088a;
case 7014542u:goto L6b088e;
case 7014548u:goto L6b0894;
case 7014575u:goto L6b08af;
case 7014582u:goto L6b08b6;
case 7014587u:goto L6b08bb;
case 7014604u:goto L6b08cc;
case 7014611u:goto L6b08d3;
case 7014613u:goto L6b08d5;
case 7014619u:goto L6b08db;
case 7014631u:goto L6b08e7;
case 7014632u:goto L6b08e8;
case 7014638u:goto L6b08ee;
case 7014644u:goto L6b08f4;
case 7014656u:goto L6b0900;
case 7014659u:goto L6b0903;
case 7014665u:goto L6b0909;
case 7014673u:goto L6b0911;
case 7014678u:goto L6b0916;
case 7014690u:goto L6b0922;
case 7014700u:goto L6b092c;
case 7014705u:goto L6b0931;
case 7014723u:goto L6b0943;
case 7014730u:goto L6b094a;
case 7014740u:goto L6b0954;
case 7014746u:goto L6b095a;
case 7014753u:goto L6b0961;
case 7014756u:goto L6b0964;
case 7014772u:goto L6b0974;
case 7014813u:goto L6b099d;
case 7014820u:goto L6b09a4;
case 7014822u:goto L6b09a6;
case 7014840u:goto L6b09b8;
case 7014849u:goto L6b09c1;
case 7014854u:goto L6b09c6;
case 7014870u:goto L6b09d6;
case 7014879u:goto L6b09df;
case 7014886u:goto L6b09e6;
case 7014896u:goto L6b09f0;
case 7014904u:goto L6b09f8;
case 7014909u:goto L6b09fd;
case 7014925u:goto L6b0a0d;
case 7014934u:goto L6b0a16;
case 7014941u:goto L6b0a1d;
case 7014951u:goto L6b0a27;
case 7014959u:goto L6b0a2f;
case 7014970u:goto L6b0a3a;
case 7014983u:goto L6b0a47;
case 7014995u:goto L6b0a53;
case 7015001u:goto L6b0a59;
case 7015022u:goto L6b0a6e;
case 7015027u:goto L6b0a73;
case 7015031u:goto L6b0a77;
case 7015059u:goto L6b0a93;
case 7015067u:goto L6b0a9b;
case 7015074u:goto L6b0aa2;
case 7015083u:goto L6b0aab;
case 7015100u:goto L6b0abc;
case 7015111u:goto L6b0ac7;
case 7015123u:goto L6b0ad3;
case 7015136u:goto L6b0ae0;
case 7015139u:goto L6b0ae3;
case 7015157u:goto L6b0af5;
case 7015162u:goto L6b0afa;
case 7015166u:goto L6b0afe;
case 7015196u:goto L6b0b1c;
case 7015204u:goto L6b0b24;
case 7015211u:goto L6b0b2b;
case 7015216u:goto L6b0b30;
case 7015233u:goto L6b0b41;
case 7015242u:goto L6b0b4a;
case 7015254u:goto L6b0b56;
case 7015267u:goto L6b0b63;
case 7015270u:goto L6b0b66;
case 7015275u:goto L6b0b6b;
case 7015280u:goto L6b0b70;
case 7015288u:goto L6b0b78;
case 7015293u:goto L6b0b7d;
case 7015305u:goto L6b0b89;
case 7015312u:goto L6b0b90;
case 7015319u:goto L6b0b97;
case 7015331u:goto L6b0ba3;
case 7015340u:goto L6b0bac;
case 7015346u:goto L6b0bb2;
case 7015353u:goto L6b0bb9;
case 7015355u:goto L6b0bbb;
case 7015356u:goto L6b0bbc;
case 7015357u:goto L6b0bbd;
case 7015360u:goto L6b0bc0;
case 7015375u:goto L6b0bcf;
case 7015379u:goto L6b0bd3;
case 7015393u:goto L6b0be1;
case 7015400u:goto L6b0be8;
case 7015412u:goto L6b0bf4;
case 7015420u:goto L6b0bfc;
case 7015434u:goto L6b0c0a;
case 7015446u:goto L6b0c16;
case 7015458u:goto L6b0c22;
case 7015463u:goto L6b0c27;
case 7015468u:goto L6b0c2c;
case 7015484u:goto L6b0c3c;
case 7015492u:goto L6b0c44;
case 7015499u:goto L6b0c4b;
case 7015509u:goto L6b0c55;
case 7015517u:goto L6b0c5d;
case 7015522u:goto L6b0c62;
case 7015538u:goto L6b0c72;
case 7015546u:goto L6b0c7a;
case 7015553u:goto L6b0c81;
case 7015563u:goto L6b0c8b;
case 7015590u:goto L6b0ca6;
case 7015595u:goto L6b0cab;
case 7015607u:goto L6b0cb7;
case 7015612u:goto L6b0cbc;
case 7015618u:goto L6b0cc2;
case 7015622u:goto L6b0cc6;
case 7015634u:goto L6b0cd2;
case 7015652u:goto L6b0ce4;
case 7015657u:goto L6b0ce9;
case 7015661u:goto L6b0ced;
case 7015670u:goto L6b0cf6;
case 7015682u:goto L6b0d02;
case 7015687u:goto L6b0d07;
case 7015692u:goto L6b0d0c;
case 7015701u:goto L6b0d15;
case 7015706u:goto L6b0d1a;
case 7015713u:goto L6b0d21;
case 7015715u:goto L6b0d23;
case 7015716u:goto L6b0d24;
case 7015717u:goto L6b0d25;
case 7015720u:goto L6b0d28;
case 7015731u:goto L6b0d33;
case 7015740u:goto L6b0d3c;
case 7015759u:goto L6b0d4f;
default:goto out_flags;}
L6afdbe:steps+=3;
r0=LD(u32,4,(4u+r4),7011774u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6afdd5;
L6afdc7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011788u,7011783u);r4=p;pc=t;goto out;}
L6afdcc:steps+=3;
ST(u32,4,(0u+r0),9u,7011788u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7011796u);r4+=4;goto out;}
L6afdd5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011797u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6afde4;
L6afddc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),7011804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6afe00;
L6afde4:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011817u,7011812u);r4=p;pc=t;goto out;}
L6afde9:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011821u);r4=p;}
ST(u32,4,(0u+r0),9u,7011822u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7011833u,7011828u);r4=p;pc=t;goto out;}
L6afdf9:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7011838u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7011839u);r4+=4;goto out;}
L6afe00:steps+=9;
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7011848u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u8,1,(4u+r1+(r0<<0)),7011858u);
{u32 x=r0,y=(64u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7011866u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7011867u);r4+=4;goto out;}
L6afe1c:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7011868u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011875u);r4=p;}
r6=LD(u32,4,(12u+r5),7011876u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011883u);r4=p;}
r7=LD(u32,4,(16u+r5),7011884u);
if(!zf)goto L6afe42;
L6afe31:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6afe42;
L6afe35:steps+=3;
r0=LD(u32,4,(8u+r5),7011893u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afe3e;
L6afe3c:steps+=1;
ST(u32,4,(0u+r0),r3,7011900u);
L6afe3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6afec1;
L6afe42:steps+=3;
r0=LD(u32,4,(8u+r5),7011906u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afe4c;
L6afe49:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7011913u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7011913u);}
L6afe4c:steps+=2;
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6afe6f;
L6afe54:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7011929u,7011924u);r4=p;pc=t;goto out;}
L6afe59:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7011929u);r4=p;}
{u32 x=LD(u32,4,r4,7011931u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011935u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011936u);r4=p;}
ST(u32,4,(0u+r0),r6,7011937u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7011944u,7011939u);r4=p;pc=t;goto out;}
L6afe68:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6afe6b:steps+=2;
r0=r6;
goto L6afec1;
L6afe6f:steps+=3;
{u32 x=LD(u32,4,(24u+r5),7011951u),p=r4-4;ST(u32,4,p,x,7011951u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7011962u,7011957u);r4=p;pc=t;goto out;}
L6afe7a:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7011962u);
{u32 x=LD(u32,4,(20u+r0),7011965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6aff1a;
L6afe86:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(20u+r5),7011974u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6afec6;
L6afe90:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afea3;
L6afe94:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6afea3;
L6afe98:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7011992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7011993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7011994u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7012000u,7011995u);r4=p;pc=t;goto out;}
L6afea0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6afea3:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7012008u,7012003u);r4=p;pc=t;goto out;}
L6afea8:steps+=2;
ST(u32,4,(0u+r0),42u,7012008u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7012019u,7012014u);r4=p;pc=t;goto out;}
L6afeb3:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7012019u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r0),7012022u);
if(zf)goto L6afec1;
L6afeba:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7012026u);
{u32 x=LD(u32,4,(112u+r1),7012029u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7012029u);}
L6afec1:steps+=5;
{u32 x=LD(u32,4,r4,7012033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7012034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7012035u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7012036u);r4+=4;
{pc=LD(u32,4,r4,7012037u);r4+=4;goto out;}
L6afec6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6afef8;
L6afeca:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6afef6;
L6afece:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7012051u,7012046u);r4=p;pc=t;goto out;}
L6afed3:steps+=9;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7012051u);r4=p;}
{u32 x=LD(u32,4,r4,7012053u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012055u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012057u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012058u);r4=p;}
ST(u32,4,(0u+r0),r6,7012059u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7012066u,7012061u);r4=p;pc=t;goto out;}
L6afee2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7012069u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7011947u;goto out_flags;}goto L6afe6b;}
L6afeea:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7012074u);
{u32 x=LD(u32,4,(112u+r0),7012077u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7012077u);}
{if(steps>=X->end){pc=7011947u;goto out_flags;}goto L6afe6b;}
L6afef6:steps+=1;
ST(u8,1,(0u+r6),((r0>>0)&255u),7012086u);
L6afef8:steps+=3;
r0=LD(u32,4,(8u+r5),7012088u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aff05;
L6afeff:steps+=1;
ST(u32,4,(0u+r0),1u,7012095u);
L6aff05:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7012101u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7011902u;goto out_flags;}goto L6afe3e;}
L6aff0e:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7012110u);
{u32 x=LD(u32,4,(112u+r0),7012113u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7012113u);}
{if(steps>=X->end){pc=7011902u;goto out_flags;}goto L6afe3e;}
L6aff1a:steps+=12;
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7012125u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012128u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7012129u);r4=p;}
r1=(20u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7012134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012135u);r4=p;}
ST(u32,4,(12u+r5),r3,7012136u);
{u32 x=LD(u32,4,(4u+r0),7012139u),p=r4-4;ST(u32,4,p,x,7012139u);r4=p;}
{u32 t=LD(u32,4,(7229764u),7012142u),p=r4-4;ST(u32,4,p,7012148u,7012142u);r4=p;pc=t;goto out;}
L6aff34:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6aff4c;
L6aff38:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7012152u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012003u;goto out_flags;}goto L6afea3;}
L6aff41:steps+=3;
r1=LD(u32,4,(8u+r5),7012161u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7012101u;goto out_flags;}goto L6aff05;}
L6aff48:steps+=2;
ST(u32,4,(0u+r1),r0,7012168u);
{if(steps>=X->end){pc=7012101u;goto out_flags;}goto L6aff05;}
L6aff4c:steps+=1;
{u32 t=LD(u32,4,(7229648u),7012172u),p=r4-4;ST(u32,4,p,7012178u,7012172u);r4=p;pc=t;goto out;}
L6aff52:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012003u;goto out_flags;}goto L6afea3;}
L6aff5b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7012046u;goto out_flags;}goto L6afece;}
L6aff63:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7012046u;goto out_flags;}goto L6afece;}
L6aff6b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012205u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,7012211u,7012206u);r4=p;pc=t;goto out;}
L6aff73:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7012046u;goto out_flags;}goto L6afece;}
L6aff7b:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7012219u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7012221u),p=r4-4;ST(u32,4,p,x,7012221u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7012225u),p=r4-4;ST(u32,4,p,x,7012225u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7012229u),p=r4-4;ST(u32,4,p,x,7012229u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7012233u),p=r4-4;ST(u32,4,p,x,7012233u);r4=p;}
{u32 t=7011868u,p=r4-4;ST(u32,4,p,7012242u,7012237u);r4=p;pc=t;goto out;}
L6aff92:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7012245u);r4+=4;goto out;}
L6aff96:steps+=2;
{u32 x=LD(u8,1,(12u+r1),7012246u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6affa2;
L6aff9c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7012252u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6affc6;
L6affa2:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7012258u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,7012258u);}
if(sf)goto L6affb2;
L6affa7:steps+=5;
r2=LD(u32,4,(0u+r1),7012263u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7012265u);
{u32 x=LD(u32,4,(0u+r1),7012267u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7012267u);}
r0=((r0>>0)&255u);
goto L6affbe;
L6affb2:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7012277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012278u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,7012284u,7012279u);r4=p;pc=t;goto out;}
L6affbc:steps+=2;
{u32 x=LD(u32,4,r4,7012284u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7012285u);r4+=4;r1=x;}
L6affbe:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6affc6;
L6affc3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7012291u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7012291u);}
{pc=LD(u32,4,r4,7012293u);r4+=4;goto out;}
L6affc6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7012294u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7012294u);}
{pc=LD(u32,4,r4,7012296u);r4+=4;goto out;}
L6affc9:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7012297u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012300u);r4=p;}
r6=r0;
goto L6affe4;
L6affd1:steps+=4;
r1=LD(u32,4,(16u+r5),7012305u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7012308u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r5),7012311u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7012311u);}
{u32 t=7012246u,p=r4-4;ST(u32,4,p,7012319u,7012314u);r4=p;pc=t;goto out;}
L6affdf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7012319u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6affea;
L6affe4:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7012324u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7012305u;goto out_flags;}goto L6affd1;}
L6affea:steps+=3;
{u32 x=LD(u32,4,r4,7012330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7012331u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7012332u);r4+=4;goto out;}
L6affed:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7012333u);r4=p;}
r5=(4294966792u+r4);
{u32 x=r4,y=(632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7012347u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(500u+r5),r0,7012354u);
r0=LD(u32,4,(512u+r5),7012360u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7012366u);r4=p;}
r3=LD(u32,4,(516u+r5),7012367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012373u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b0018:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7012376u);r4=p;}
r7=LD(u32,4,(524u+r5),7012377u);
{u32 x=LD(u32,4,(520u+r5),7012383u),p=r4-4;ST(u32,4,p,x,7012383u);r4=p;}
r1=(4294967204u+r5);
ST(u32,4,(4294967248u+r5),r0,7012392u);
ST(u32,4,(4294967252u+r5),r7,7012395u);
ST(u32,4,(4294967196u+r5),r6,7012398u);
ST(u32,4,(4294967272u+r5),r6,7012401u);
goto L6b0034;
L6b001c:steps+=8;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),7012380u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
r1=(r1&4294902015u)|((((u32)(8u))<<8)&65280u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),7012386u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(1166648397u+r5),7012388u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1166648397u+r5),z,7012388u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7012394u;if(X->exec(X->cpu,33,66273317344381ull,17179869185ull,0ull)){X->fault=3;*X->steps=steps;return 7012394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7012400u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7012400u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967272u+r5),r6,7012401u);
goto L6b0034;
L6b0032:steps+=1;
if(!zf){if(steps>=X->end){pc=7012380u;goto out_flags;}goto L6b001c;}
L6b0034:steps+=6;
ST(u32,4,(4294967232u+r5),r6,7012404u);
ST(u32,4,(4294967264u+r5),r6,7012407u);
ST(u32,4,(4294967236u+r5),r6,7012410u);
ST(u32,4,(4294967192u+r5),r6,7012413u);
ST(u32,4,(4294967228u+r5),r6,7012416u);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7012424u,7012419u);r4=p;pc=t;goto out;}
L6b0048:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b007a;
L6b004d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7012434u,7012429u);r4=p;pc=t;goto out;}
L6b0052:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012437u);r4=p;}
ST(u32,4,(0u+r0),22u,7012438u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7012444u);r4=p;}
L6b005d:steps+=1;
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7012450u,7012445u);r4=p;pc=t;goto out;}
L6b0062:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967216u+r5),7012453u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0072;
goto L6b006b;
L6b0063:steps+=1;
X->fpc=7012451u;X->fault=2;goto fault;
L6b0066:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=7012376u;goto out_flags;}goto L6b0018;}
L6b0068:steps+=4;
{u32 x=LD(u8,1,(4294967179u+r7+(r0<<0)),7012456u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r7+(r0<<0)),z,7012456u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7012461u;if(X->exec(X->cpu,53,21474836480ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7012461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(112u+r0),7012462u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7012462u);}
goto L6b0072;
L6b006b:steps+=2;
r0=LD(u32,4,(4294967212u+r5),7012459u);
{u32 x=LD(u32,4,(112u+r0),7012462u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7012462u);}
L6b0072:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b0964;
L6b007a:steps+=3;
r0=LD(u32,4,(4294967248u+r5),7012474u);
{u32 x=LD(u8,1,(12u+r0),7012477u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b012b;
L6b0087:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7012487u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012493u,7012488u);r4=p;pc=t;goto out;}
L6b008d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7012496u);r4+=4;r1=x;}
if(zf)goto L6b00c9;
L6b0093:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012499u),p=r4-4;ST(u32,4,p,x,7012499u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012507u,7012502u);r4=p;pc=t;goto out;}
L6b009b:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7012510u);r4+=4;r1=x;}
if(zf)goto L6b00c9;
L6b00a1:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012513u),p=r4-4;ST(u32,4,p,x,7012513u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012521u,7012516u);r4=p;pc=t;goto out;}
L6b00a9:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7012521u),p=r4-4;ST(u32,4,p,x,7012521u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012539u,7012534u);r4=p;pc=t;goto out;}
L6b00bb:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7012545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7012547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7012548u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b00ce;
L6b00c9:steps+=1;
r0=7723408u;
L6b00ce:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7012558u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012429u;goto out_flags;}goto L6b004d;}
L6b00d8:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012568u),p=r4-4;ST(u32,4,p,x,7012568u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012576u,7012571u);r4=p;pc=t;goto out;}
L6b00e0:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7012579u);r4+=4;r1=x;}
if(zf)goto L6b011c;
L6b00e6:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012582u),p=r4-4;ST(u32,4,p,x,7012582u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012590u,7012585u);r4=p;pc=t;goto out;}
L6b00ee:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7012593u);r4+=4;r1=x;}
if(zf)goto L6b011c;
L6b00f4:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7012596u),p=r4-4;ST(u32,4,p,x,7012596u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012604u,7012599u);r4=p;pc=t;goto out;}
L6b00fc:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),7012604u),p=r4-4;ST(u32,4,p,x,7012604u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,7012622u,7012617u);r4=p;pc=t;goto out;}
L6b010e:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7012628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7012630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7012631u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b0121;
L6b011c:steps+=1;
r0=7723408u;
L6b0121:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7012641u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012429u;goto out_flags;}goto L6b004d;}
L6b012b:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7012429u;goto out_flags;}goto L6b004d;}
L6b0133:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7012659u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,7012663u);
ST(u32,4,(4294967256u+r5),r6,7012666u);
ST(u32,4,(4294967224u+r5),r6,7012669u);
ST(u32,4,(4294967200u+r5),r6,7012672u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7012675u);
if(zf)goto L6b0954;
L6b014c:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967244u+r5),7012687u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r3,7012690u);
if((sf^of))goto L6b0943;
L6b015b:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b0172;
L6b0165:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
r0=LD(u8,1,(7243632u+r0),7012712u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b0172:steps+=9;
r1=LD(u32,4,(4294967224u+r5),7012722u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(9u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=LD(u8,1,(7243664u+r0+(r1<<0)),7012728u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7012736u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7012741u);r4+=4;r6=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r0,7012744u);
if(zf)goto L6b092c;
L6b0191:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7012753u);r4=p;}
{u32 x=LD(u32,4,r4,7012755u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b0916;
L6b019c:steps+=1;
{pc=LD(u32,4,(7014781u+(r0<<2)),7012764u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6b01a3:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7012773u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7012773u);}
ST(u32,4,(4294967180u+r5),r0,7012777u);
ST(u32,4,(4294967192u+r5),r0,7012780u);
ST(u32,4,(4294967232u+r5),r0,7012783u);
ST(u32,4,(4294967236u+r5),r0,7012786u);
ST(u32,4,(4294967272u+r5),r0,7012789u);
ST(u32,4,(4294967228u+r5),r0,7012792u);
goto L6b0916;
L6b01c0:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b0204;
L6b01c8:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b01f8;
L6b01cd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b01ef;
L6b01d1:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b01e6;
L6b01d5:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b0916;
L6b01de:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7012830u),y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012830u);}
goto L6b0916;
L6b01e6:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7012838u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012838u);}
goto L6b0916;
L6b01ef:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7012847u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012847u);}
goto L6b0916;
L6b01f8:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7012856u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012856u);}
goto L6b0916;
L6b0204:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7012868u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012868u);}
goto L6b0916;
L6b020d:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0232;
L6b0212:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7012885u);
r7=LD(u32,4,(4294967292u+r7),7012888u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r5),r7,7012893u);
if(!(sf^of))goto L6b0916;
L6b0226:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7012902u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7012902u);}
{u32 y=LD(u32,4,(4294967232u+r5),7012906u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,7012906u);}
goto L6b0916;
L6b0232:steps+=6;
r0=LD(u32,4,(4294967232u+r5),7012914u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967232u+r5),r0,7012927u);
goto L6b0916;
L6b0247:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7012935u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7012935u);}
goto L6b0916;
L6b0250:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0272;
L6b0255:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7012952u);
r7=LD(u32,4,(4294967292u+r7),7012955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r7,7012960u);
if(!(sf^of))goto L6b0916;
L6b0269:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7012969u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7012969u);}
goto L6b0916;
L6b0272:steps+=6;
r0=LD(u32,4,(4294967264u+r5),7012978u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967264u+r5),r0,7012991u);
goto L6b0916;
L6b0287:steps+=2;
{u32 x=((r2>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b02d2;
L6b028c:steps+=2;
{u32 x=((r2>>0)&255u),y=(104u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b02c9;
L6b0291:steps+=2;
{u32 x=((r2>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b02ab;
L6b0296:steps+=2;
{u32 x=((r2>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0916;
L6b029f:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7013023u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013023u);}
goto L6b0916;
L6b02ab:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7013035u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b02c0;
L6b02b0:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7013041u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013041u);}
ST(u32,4,(4294967220u+r5),r3,7013048u);
goto L6b0916;
L6b02c0:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7013056u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013056u);}
goto L6b0916;
L6b02c9:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7013065u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013065u);}
goto L6b0916;
L6b02d2:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7013074u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b02ef;
L6b02d8:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7013080u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b02ef;
L6b02de:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7013088u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013088u);}
ST(u32,4,(4294967220u+r5),r3,7013095u);
goto L6b0916;
L6b02ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b030a;
L6b02f3:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7013107u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b030a;
L6b02f9:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7013115u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013115u);}
ST(u32,4,(4294967220u+r5),r3,7013122u);
goto L6b0916;
L6b030a:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b0312:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b031a:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b0322:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b032a:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b0332:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b033a:steps+=1;
{u32 x=LD(u32,4,(4294967224u+r5),7013178u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967224u+r5),z,7013178u);}
L6b033e:steps+=6;
{u32 x=LD(u32,4,(4294967228u+r5),7013182u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7013182u);}
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013189u);r4=p;}
r0=((r2>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013193u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,7013199u,7013194u);r4=p;pc=t;goto out;}
L6b034f:steps+=5;
{u32 x=LD(u32,4,r4,7013199u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7013202u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7013205u);r4+=4;r1=x;}
if(zf)goto L6b0371;
L6b0358:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7013208u);
r6=(4294967244u+r5);
{u32 t=7012246u,p=r4-4;ST(u32,4,p,7013219u,7013214u);r4=p;pc=t;goto out;}
L6b0363:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7013219u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r3,7013224u);
if(zf)goto L6b092c;
L6b0371:steps+=3;
r1=LD(u32,4,(4294967248u+r5),7013233u);
r6=(4294967244u+r5);
{u32 t=7012246u,p=r4-4;ST(u32,4,p,7013244u,7013239u);r4=p;pc=t;goto out;}
L6b037c:steps+=1;
goto L6b0916;
L6b0381:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b0501;
L6b038d:steps+=1;
if(zf)goto L6b057c;
L6b0393:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b0448;
L6b039c:steps+=1;
if(zf)goto L6b03f9;
L6b039e:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b03b3;
L6b03a3:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b03e8;
L6b03a7:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b03b3;
L6b03ab:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b07fe;
L6b03b3:steps+=3;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4294967180u+r5),1u,7013302u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),7013309u);
L6b03c0:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),7013312u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013312u);}
{u32 x=LD(u32,4,(4294967264u+r5),7013316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967276u+r5);
r0=512u;
ST(u32,4,(4294967260u+r5),r3,7013328u);
ST(u32,4,(4294967188u+r5),r0,7013331u);
if(!(sf^of))goto L6b05a0;
L6b03dc:steps+=2;
ST(u32,4,(4294967264u+r5),6u,7013340u);
goto L6b05ef;
L6b03e8:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7013352u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0465;
L6b03f0:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7013360u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013360u);}
goto L6b0465;
L6b03f9:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),7013369u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0408;
L6b0401:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7013377u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013377u);}
L6b0408:steps+=3;
r1=LD(u32,4,(4294967264u+r5),7013384u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0415;
L6b0410:steps+=1;
r1=2147483647u;
L6b0415:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7013400u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7013406u);
r7=LD(u32,4,(4294967292u+r7),7013409u);
ST(u32,4,(4294967260u+r5),r7,7013412u);
if(zf)goto L6b07dc;
L6b042d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0439;
L6b0431:steps+=2;
r0=LD(u32,4,(7722940u),7013425u);
ST(u32,4,(4294967260u+r5),r0,7013430u);
L6b0439:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7013433u);
ST(u32,4,(4294967228u+r5),1u,7013436u);
goto L6b07d1;
L6b0448:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b0685;
L6b0451:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b04b2;
L6b0455:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7013312u;goto out_flags;}goto L6b03c0;}
L6b045d:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b07fe;
L6b0465:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7013480u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7013486u);
if(zf)goto L6b049a;
L6b0473:steps+=8;
r0=LD(u16,2,(4294967292u+r7),7013491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013495u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7013496u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013504u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013508u);r4=p;}
{u32 t=7012219u,p=r4-4;ST(u32,4,p,7013514u,7013509u);r4=p;pc=t;goto out;}
L6b048a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b04a7;
L6b0491:steps+=2;
ST(u32,4,(4294967192u+r5),1u,7013521u);
goto L6b04a7;
L6b049a:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r7),7013530u)))<<0)&255u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),7013533u);
ST(u32,4,(4294967256u+r5),1u,7013536u);
L6b04a7:steps+=3;
r0=(4294967276u+r5);
ST(u32,4,(4294967260u+r5),r0,7013546u);
goto L6b07fe;
L6b04b2:steps+=5;
r0=LD(u32,4,(0u+r7),7013554u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7013561u);
if(zf)goto L6b04ed;
L6b04be:steps+=3;
r1=LD(u32,4,(4u+r0),7013566u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b04ed;
L6b04c5:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7013573u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7013579u));
ST(u32,4,(4294967260u+r5),r1,7013582u);
if(zf)goto L6b04e4;
L6b04d3:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967228u+r5),1u,7013592u);
goto L6b07fb;
L6b04e4:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),7013604u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967228u+r5),z,7013604u);}
goto L6b07fb;
L6b04ed:steps+=3;
r0=LD(u32,4,(7722936u),7013613u);
ST(u32,4,(4294967260u+r5),r0,7013618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013621u);r4=p;}
L6b04f6:steps+=1;
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7013627u,7013622u);r4=p;pc=t;goto out;}
L6b04fb:steps+=2;
{u32 x=LD(u32,4,r4,7013627u);r4+=4;r1=x;}
goto L6b07fb;
L6b0501:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b068a;
L6b050a:steps+=1;
if(zf)goto L6b0682;
L6b0510:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b07fe;
L6b0519:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7013312u;goto out_flags;}goto L6b03c0;}
L6b0522:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b057c;
L6b0527:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0547;
L6b052c:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b07fe;
L6b0535:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7013685u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r6,7013689u);
if(zf)goto L6b0587;
L6b053e:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7013694u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013694u);}
goto L6b0587;
L6b0547:steps+=4;
r6=LD(u32,4,(0u+r7),7013703u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,7013708u);
{u32 t=6920635u,p=r4-4;ST(u32,4,p,7013716u,7013711u);r4=p;pc=t;goto out;}
L6b0554:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b092c;
L6b055c:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7013724u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b056b;
L6b0562:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967244u+r5),7013730u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),7013734u);
goto L6b0570;
L6b056b:steps+=2;
r0=LD(u32,4,(4294967244u+r5),7013739u);
ST(u32,4,(0u+r6),r0,7013742u);
L6b0570:steps+=2;
ST(u32,4,(4294967192u+r5),1u,7013744u);
goto L6b0903;
L6b057c:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),7013756u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7013756u);}
L6b0580:steps+=1;
ST(u32,4,(4294967256u+r5),10u,7013760u);
L6b0587:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7013767u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6b06d4;
L6b0593:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967288u+r7),7013781u);
r2=LD(u32,4,(4294967292u+r7),7013784u);
goto L6b0709;
L6b05a0:steps+=1;
if(!zf)goto L6b05b0;
L6b05a2:steps+=2;
{u32 x=((r2>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b05ef;
L6b05a7:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7013799u);
goto L6b05ef;
L6b05b0:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7013808u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b05b8;
L6b05b5:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7013813u);
L6b05b8:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7013816u),y=(163u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b05ef;
L6b05c1:steps+=4;
r6=LD(u32,4,(4294967264u+r5),7013825u);
{u32 x=r6,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7013834u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,7013840u,7013835u);r4=p;pc=t;goto out;}
L6b05d0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),7013842u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7013845u);r4+=4;r1=x;}
ST(u32,4,(4294967200u+r5),r0,7013846u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7013849u);r4=p;}
if(zf)goto L6b05e7;
L6b05dd:steps+=4;
ST(u32,4,(4294967260u+r5),r0,7013853u);
ST(u32,4,(4294967188u+r5),r6,7013856u);
r3=r0;
goto L6b05ee;
L6b05e7:steps+=1;
ST(u32,4,(4294967264u+r5),163u,7013863u);
L6b05ee:steps+=1;
{u32 x=LD(u32,4,r4,7013870u);r4+=4;r6=x;}
L6b05ef:steps+=18;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4294967288u+r7),7013873u);
ST(u32,4,(4294967168u+r5),r0,7013876u);
r0=LD(u32,4,(4294967292u+r7),7013879u);
ST(u32,4,(4294967172u+r5),r0,7013882u);
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013888u);r4=p;}
{u32 x=LD(u32,4,(4294967180u+r5),7013889u),p=r4-4;ST(u32,4,p,x,7013889u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(4294967264u+r5),7013895u),p=r4-4;ST(u32,4,p,x,7013895u);r4=p;}
ST(u32,4,(4294967252u+r5),r7,7013898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013901u);r4=p;}
{u32 x=LD(u32,4,(4294967188u+r5),7013902u),p=r4-4;ST(u32,4,p,x,7013902u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013909u);r4=p;}
{u32 x=LD(u32,4,(7723256u),7013910u),p=r4-4;ST(u32,4,p,x,7013910u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7013921u,7013916u);r4=p;pc=t;goto out;}
L6b0621:steps+=2;
{u32 x=LD(u32,4,r4,7013921u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7013924u,7013922u);r4=p;pc=t;goto out;}
L6b0624:steps+=4;
r7=LD(u32,4,(4294967272u+r5),7013924u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6b064d;
L6b0632:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7013938u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b064d;
L6b0638:steps+=5;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013947u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013948u);r4=p;}
{u32 x=LD(u32,4,(7723268u),7013949u),p=r4-4;ST(u32,4,p,x,7013949u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7013960u,7013955u);r4=p;pc=t;goto out;}
L6b0648:steps+=2;
{u32 x=LD(u32,4,r4,7013960u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7013963u,7013961u);r4=p;pc=t;goto out;}
L6b064b:steps+=2;
{u32 x=LD(u32,4,r4,7013963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7013964u);r4+=4;r1=x;}
L6b064d:steps+=2;
{u32 x=LD(u8,1,(4294967271u+r5),7013965u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b066c;
L6b0653:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b066c;
L6b0657:steps+=5;
r0=(4294967204u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7013978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7013979u);r4=p;}
{u32 x=LD(u32,4,(7723264u),7013980u),p=r4-4;ST(u32,4,p,x,7013980u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,7013991u,7013986u);r4=p;pc=t;goto out;}
L6b0667:steps+=2;
{u32 x=LD(u32,4,r4,7013991u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7013994u,7013992u);r4=p;pc=t;goto out;}
L6b066a:steps+=2;
{u32 x=LD(u32,4,r4,7013994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7013995u);r4+=4;r1=x;}
L6b066c:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7013996u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b067c;
L6b0671:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),7014001u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7014001u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967260u+r5),r3,7014009u);
L6b067c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014012u);r4=p;}
{if(steps>=X->end){pc=7013622u;goto out_flags;}goto L6b04f6;}
L6b0682:steps+=1;
ST(u32,4,(4294967264u+r5),r6,7014018u);
L6b0685:steps+=2;
ST(u32,4,(4294967196u+r5),r1,7014021u);
goto L6b06ab;
L6b068a:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7013384u;goto out_flags;}goto L6b0408;}
L6b0693:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7013760u;goto out_flags;}goto L6b0580;}
L6b069b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b07fe;
L6b06a4:steps+=1;
ST(u32,4,(4294967196u+r5),39u,7014052u);
L6b06ab:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7014059u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),16u,7014063u);
if(zf){if(steps>=X->end){pc=7013767u;goto out_flags;}goto L6b0587;}
L6b06bc:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967196u+r5),7014076u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967240u+r5),48u,7014081u);
ST(u8,1,(4294967241u+r5),((r0>>0)&255u),7014085u);
ST(u32,4,(4294967236u+r5),2u,7014088u);
{if(steps>=X->end){pc=7013767u;goto out_flags;}goto L6b0587;}
L6b06d4:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7013779u;goto out_flags;}goto L6b0593;}
L6b06df:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b06fc;
L6b06e7:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7014122u);
if(zf)goto L6b06f5;
L6b06ef:steps+=2;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r7),7014127u));
goto L6b06f9;
L6b06f5:steps+=1;
r0=LD(u16,2,(4294967292u+r7),7014133u);
L6b06f9:steps+=2;
r2=(u32)((i32)r0>>31);
goto L6b070c;
L6b06fc:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967292u+r7),7014143u);
if(zf)goto L6b0707;
L6b0704:steps+=2;
r2=(u32)((i32)r0>>31);
goto L6b0709;
L6b0707:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b0709:steps+=1;
ST(u32,4,(4294967252u+r5),r7,7014153u);
L6b070c:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0729;
L6b0711:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b0729;
L6b0715:steps+=1;
if((sf^of))goto L6b071b;
L6b0717:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b0729;
L6b071b:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7014178u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7014178u);}
L6b0729:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),7014185u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L6b0737;
L6b0735:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b0737:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7014199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b0746;
L6b073d:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7014205u);
goto L6b0757;
L6b0746:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),7014214u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7014214u);}
r0=512u;
{u32 x=LD(u32,4,(4294967264u+r5),7014223u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b0757;
L6b0754:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7014228u);
L6b0757:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b0760;
L6b075d:steps+=1;
{u32 x=LD(u32,4,(4294967236u+r5),7014237u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,7014237u);}
L6b0760:steps+=1;
r6=(491u+r5);
L6b0766:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7014246u);
{u32 x=LD(u32,4,(4294967264u+r5),7014249u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7014249u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b0776;
L6b0770:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b079a;
L6b0776:steps+=7;
r0=LD(u32,4,(4294967256u+r5),7014262u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7014266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014268u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014269u);r4=p;}
{u32 t=7007072u,p=r4-4;ST(u32,4,p,7014275u,7014270u);r4=p;pc=t;goto out;}
L6b0783:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967188u+r5),r3,7014281u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L6b0795;
L6b0792:steps+=1;
{u32 x=r1,y=(LD(u32,4,(4294967196u+r5),7014290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b0795:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),7014293u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7014246u;goto out_flags;}goto L6b0766;}
L6b079a:steps+=7;
r0=(491u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(4294967272u+r5),7014307u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r0,7014313u);
ST(u32,4,(4294967260u+r5),r6,7014316u);
if(zf)goto L6b07fe;
L6b07b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b07bc;
L6b07b5:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),7014327u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b07fe;
L6b07bc:steps+=5;
{u32 x=LD(u32,4,(4294967260u+r5),7014332u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7014332u);}
r1=LD(u32,4,(4294967260u+r5),7014335u);
ST(u8,1,(0u+r1),48u,7014338u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b07fb;
L6b07c8:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),7014345u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b07d5;
L6b07cf:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b07d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7014344u;goto out_flags;}goto L6b07c8;}
L6b07d5:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7014357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L6b07fb;
L6b07dc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b07e8;
L6b07e0:steps+=2;
r0=LD(u32,4,(7722936u),7014368u);
ST(u32,4,(4294967260u+r5),r0,7014373u);
L6b07e8:steps+=2;
r0=LD(u32,4,(4294967260u+r5),7014376u);
goto L6b07f4;
L6b07ed:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),7014382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b07f8;
L6b07f3:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b07f4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7014381u;goto out_flags;}goto L6b07ed;}
L6b07f8:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),7014392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b07fb:steps+=1;
ST(u32,4,(4294967256u+r5),r0,7014395u);
L6b07fe:steps+=2;
{u32 x=LD(u32,4,(4294967192u+r5),7014398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0903;
L6b0808:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7014408u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0834;
L6b080f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b081b;
L6b0815:steps+=2;
ST(u8,1,(4294967240u+r5),45u,7014421u);
goto L6b082d;
L6b081b:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0825;
L6b081f:steps+=2;
ST(u8,1,(4294967240u+r5),43u,7014431u);
goto L6b082d;
L6b0825:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0834;
L6b0829:steps+=1;
ST(u8,1,(4294967240u+r5),32u,7014441u);
L6b082d:steps+=1;
ST(u32,4,(4294967236u+r5),1u,7014445u);
L6b0834:steps+=5;
r3=LD(u32,4,(4294967232u+r5),7014452u);
{u32 x=r3,y=(LD(u32,4,(4294967256u+r5),7014455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967236u+r5),7014458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967272u+r5),7014461u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0854;
L6b0843:steps+=5;
{u32 x=LD(u32,4,(4294967248u+r5),7014467u),p=r4-4;ST(u32,4,p,x,7014467u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014473u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7014474u);r4=p;}
{u32 t=7012297u,p=r4-4;ST(u32,4,p,7014481u,7014476u);r4=p;pc=t;goto out;}
L6b0851:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0854:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),7014484u),p=r4-4;ST(u32,4,p,x,7014484u);r4=p;}
r7=LD(u32,4,(4294967248u+r5),7014487u);
r0=(4294967244u+r5);
r1=(4294967240u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,7014501u,7014496u);r4=p;pc=t;goto out;}
L6b0865:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),7014501u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7014505u);r4+=4;r1=x;}
if(zf)goto L6b0881;
L6b086c:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7014508u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0881;
L6b0872:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014514u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014515u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7014516u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7012297u,p=r4-4;ST(u32,4,p,7014526u,7014521u);r4=p;pc=t;goto out;}
L6b087e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0881:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),7014529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),7014533u);
if(zf)goto L6b08db;
L6b088a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6b08db;
L6b088e:steps+=2;
r6=LD(u32,4,(4294967260u+r5),7014542u);
ST(u32,4,(4294967188u+r5),r0,7014545u);
L6b0894:steps+=11;
r0=LD(u16,2,(0u+r6),7014548u);
{u32 x=LD(u32,4,(4294967188u+r5),7014551u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967188u+r5),z,7014551u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014554u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7014555u);r4=p;}
r0=(492u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014563u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014568u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7012219u,p=r4-4;ST(u32,4,p,7014575u,7014570u);r4=p;pc=t;goto out;}
L6b08af:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b08d5;
L6b08b6:steps+=2;
{u32 x=LD(u32,4,(4294967176u+r5),7014582u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b08d5;
L6b08bb:steps+=4;
{u32 x=LD(u32,4,(4294967176u+r5),7014587u),p=r4-4;ST(u32,4,p,x,7014587u);r4=p;}
r0=(4294967244u+r5);
r1=(492u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,7014604u,7014599u);r4=p;pc=t;goto out;}
L6b08cc:steps+=3;
{u32 x=LD(u32,4,(4294967188u+r5),7014604u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7014608u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7014548u;goto out_flags;}goto L6b0894;}
L6b08d3:steps+=1;
goto L6b08e8;
L6b08d5:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7014613u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7014613u);}
goto L6b08e8;
L6b08db:steps+=4;
r1=LD(u32,4,(4294967260u+r5),7014619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014622u);r4=p;}
r0=(4294967244u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,7014631u,7014626u);r4=p;pc=t;goto out;}
L6b08e7:steps+=1;
{u32 x=LD(u32,4,r4,7014631u);r4+=4;r1=x;}
L6b08e8:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7014632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b0903;
L6b08ee:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),7014638u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0903;
L6b08f4:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014645u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7014646u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7012297u,p=r4-4;ST(u32,4,p,7014656u,7014651u);r4=p;pc=t;goto out;}
L6b0900:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b0903:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7014659u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0916;
L6b0909:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7014665u),p=r4-4;ST(u32,4,p,x,7014665u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7014673u,7014668u);r4=p;pc=t;goto out;}
L6b0911:steps+=2;
{u32 x=LD(u32,4,(4294967200u+r5),7014673u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,7014673u);}
{u32 x=LD(u32,4,r4,7014677u);r4+=4;r1=x;}
L6b0916:steps+=5;
r3=LD(u32,4,(4294967220u+r5),7014678u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7014681u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967271u+r5),((r0>>0)&255u),7014685u);
if(zf)goto L6b0943;
L6b0922:steps+=3;
r7=LD(u32,4,(4294967252u+r5),7014690u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=7012684u;goto out_flags;}goto L6b014c;}
L6b092c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7014705u,7014700u);r4=p;pc=t;goto out;}
L6b0931:steps+=8;
ST(u32,4,(0u+r0),22u,7014705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014717u);r4=p;}
{if(steps>=X->end){pc=7012445u;goto out_flags;}goto L6b005d;}
L6b0943:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967224u+r5),7014725u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0954;
L6b094a:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7014730u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7012429u;goto out_flags;}goto L6b004d;}
L6b0954:steps+=2;
{u32 x=LD(u8,1,(4294967216u+r5),7014740u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0961;
L6b095a:steps+=2;
r0=LD(u32,4,(4294967212u+r5),7014746u);
{u32 x=LD(u32,4,(112u+r0),7014749u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7014749u);}
L6b0961:steps+=1;
r0=LD(u32,4,(4294967244u+r5),7014753u);
L6b0964:steps+=6;
r1=LD(u32,4,(500u+r5),7014756u);
{u32 x=LD(u32,4,r4,7014762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7014763u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7014766u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7014772u,7014767u);r4=p;pc=t;goto out;}
L6b0974:steps+=3;
{u32 x=r5,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7014778u);r4+=4;
{pc=LD(u32,4,r4,7014779u);r4+=4;goto out;}
L6b099d:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7014813u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,7014820u,7014815u);r4=p;pc=t;goto out;}
L6b09a4:steps+=2;
{u32 x=LD(u32,4,r4,7014820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7014821u);r4+=4;goto out;}
L6b09a6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7014822u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014828u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7014829u),p=r4-4;ST(u32,4,p,x,7014829u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7014840u,7014835u);r4=p;pc=t;goto out;}
L6b09b8:steps+=4;
r2=LD(u32,4,(8u+r5),7014840u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b09f0;
L6b09c1:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7014854u,7014849u);r4=p;pc=t;goto out;}
L6b09c6:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014858u);r4=p;}
ST(u32,4,(0u+r0),22u,7014859u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7014870u,7014865u);r4=p;pc=t;goto out;}
L6b09d6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7014873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b09e6;
L6b09df:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7014879u);
{u32 x=LD(u32,4,(112u+r0),7014882u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7014882u);}
L6b09e6:steps+=2;
r0=2147483647u;
goto L6b0bbd;
L6b09f0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014896u);r4=p;}
r3=LD(u32,4,(12u+r5),7014897u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0a27;
L6b09f8:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7014909u,7014904u);r4=p;pc=t;goto out;}
L6b09fd:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7014913u);r4=p;}
ST(u32,4,(0u+r0),22u,7014914u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7014925u,7014920u);r4=p;pc=t;goto out;}
L6b0a0d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7014928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0a1d;
L6b0a16:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7014934u);
{u32 x=LD(u32,4,(112u+r0),7014937u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7014937u);}
L6b0a1d:steps+=2;
r0=2147483647u;
goto L6b0bbc;
L6b0a27:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7014951u);
{u32 x=LD(u32,4,(8u+r0),7014954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0a53;
L6b0a2f:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7014962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7014963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7014964u);r4=p;}
{u32 t=6898682u,p=r4-4;ST(u32,4,p,7014970u,7014965u);r4=p;pc=t;goto out;}
L6b0a3a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7014973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0bbc;
L6b0a47:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7014983u);
{u32 x=LD(u32,4,(112u+r1),7014986u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7014986u);}
goto L6b0bbc;
L6b0a53:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7014995u);r4=p;}
r7=512u;
L6b0a59:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),7015001u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r6=((r1>>0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),7015012u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r2,7015017u);
if(zf)goto L6b0ac7;
L6b0a6e:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7015022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0a77;
L6b0a73:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b0ae3;
L6b0a77:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7015031u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7015033u),p=r4-4;ST(u32,4,p,x,7015033u);r4=p;}
r1=(4294967292u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7015039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015041u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7015042u);r4=p;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7015045u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015046u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7015047u),p=r4-4;ST(u32,4,p,x,7015047u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015053u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,7015059u,7015054u);r4=p;pc=t;goto out;}
L6b0a93:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0aa2;
L6b0a9b:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7015067u)))<<0)&65535u);
goto L6b0abc;
L6b0aa2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0b78;
L6b0aab:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7015083u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r5),7015088u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
L6b0abc:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7015100u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7015100u);}
r6=((r0>>0)&65535u);
r0=LD(u32,4,(4294967280u+r5),7015106u);
goto L6b0ae3;
L6b0ac7:steps+=4;
r2=((r1>>0)&65535u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7015117u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0ae0;
L6b0ad3:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7015123u)))<<0)&65535u);
r6=((r1>>0)&65535u);
goto L6b0ae3;
L6b0ae0:steps+=1;
r6=((r2>>0)&65535u);
L6b0ae3:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r3),7015139u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r2=((r1>>0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(29u+r2+(r0<<0)),7015150u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0b4a;
L6b0af5:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7015157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0afe;
L6b0afa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b0b66;
L6b0afe:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7015166u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7015168u),p=r4-4;ST(u32,4,p,x,7015168u);r4=p;}
r1=(4294967292u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7015174u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015176u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7015177u);r4=p;}
r1=(4294967295u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7015182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015183u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7015184u),p=r4-4;ST(u32,4,p,x,7015184u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7015190u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,7015196u,7015191u);r4=p;pc=t;goto out;}
L6b0b1c:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0b2b;
L6b0b24:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7015204u)))<<0)&65535u);
goto L6b0b41;
L6b0b2b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0b78;
L6b0b30:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967292u+r5),7015216u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r5),7015221u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
L6b0b41:steps+=4;
r1=((r0>>0)&65535u);
r0=LD(u32,4,(4294967280u+r5),7015236u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6b0b66;
L6b0b4a:steps+=4;
r2=((r1>>0)&65535u);
r1=(0u+r2+(r0<<0));
{u32 x=LD(u8,1,(29u+r1),7015248u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0b63;
L6b0b56:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(285u+r1),7015254u)))<<0)&65535u);
r1=((r1>>0)&65535u);
goto L6b0b66;
L6b0b63:steps+=1;
r1=((r2>>0)&65535u);
L6b0b66:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0b97;
L6b0b6b:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0bac;
L6b0b70:steps+=2;
r2=LD(u32,4,(8u+r5),7015280u);
{if(steps>=X->end){pc=7015001u;goto out_flags;}goto L6b0a59;}
L6b0b78:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7015293u,7015288u);r4=p;pc=t;goto out;}
L6b0b7d:steps+=3;
ST(u32,4,(0u+r0),22u,7015293u);
{u32 x=LD(u8,1,(4294967288u+r5),7015299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0b90;
L6b0b89:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7015305u);
{u32 x=LD(u32,4,(112u+r0),7015308u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7015308u);}
L6b0b90:steps+=2;
r0=2147483647u;
goto L6b0bbb;
L6b0b97:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7015325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0bbb;
L6b0ba3:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7015331u);
{u32 x=LD(u32,4,(112u+r1),7015334u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7015334u);}
goto L6b0bbb;
L6b0bac:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7015340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0bb9;
L6b0bb2:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7015346u);
{u32 x=LD(u32,4,(112u+r0),7015349u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7015349u);}
L6b0bb9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b0bbb:steps+=1;
{u32 x=LD(u32,4,r4,7015355u);r4+=4;r7=x;}
L6b0bbc:steps+=1;
{u32 x=LD(u32,4,r4,7015356u);r4+=4;r3=x;}
L6b0bbd:steps+=3;
{u32 x=LD(u32,4,r4,7015357u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7015358u);r4+=4;
{pc=LD(u32,4,r4,7015359u);r4+=4;goto out;}
L6b0bc0:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7015360u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7015362u),p=r4-4;ST(u32,4,p,x,7015362u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7015366u),p=r4-4;ST(u32,4,p,x,7015366u);r4=p;}
{u32 t=7014822u,p=r4-4;ST(u32,4,p,7015375u,7015370u);r4=p;pc=t;goto out;}
L6b0bcf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7015378u);r4+=4;goto out;}
L6b0bd3:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7015379u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015385u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),7015388u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0be8;
L6b0be1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b0d25;
L6b0be8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015400u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7015401u),p=r4-4;ST(u32,4,p,x,7015401u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7015412u,7015407u);r4=p;pc=t;goto out;}
L6b0bf4:steps+=3;
r7=LD(u32,4,(4294967284u+r5),7015412u);
{u32 x=LD(u32,4,(8u+r7),7015415u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0c22;
L6b0bfc:steps+=4;
{u32 x=LD(u32,4,(16u+r5),7015420u),p=r4-4;ST(u32,4,p,x,7015420u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7015423u),p=r4-4;ST(u32,4,p,x,7015423u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7015426u),p=r4-4;ST(u32,4,p,x,7015426u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,7015434u,7015429u);r4=p;pc=t;goto out;}
L6b0c0a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7015437u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0d24;
L6b0c16:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7015446u);
{u32 x=LD(u32,4,(112u+r1),7015449u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7015449u);}
goto L6b0d24;
L6b0c22:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7015458u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0c55;
L6b0c27:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7015468u,7015463u);r4=p;pc=t;goto out;}
L6b0c2c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015468u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015472u);r4=p;}
ST(u32,4,(0u+r0),22u,7015473u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7015484u,7015479u);r4=p;pc=t;goto out;}
L6b0c3c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7015487u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0c4b;
L6b0c44:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7015492u);
{u32 x=LD(u32,4,(112u+r0),7015495u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7015495u);}
L6b0c4b:steps+=2;
r0=2147483647u;
goto L6b0d24;
L6b0c55:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015509u);r4=p;}
r6=LD(u32,4,(12u+r5),7015510u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0c8b;
L6b0c5d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7015522u,7015517u);r4=p;pc=t;goto out;}
L6b0c62:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015523u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015524u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015526u);r4=p;}
ST(u32,4,(0u+r0),22u,7015527u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7015538u,7015533u);r4=p;pc=t;goto out;}
L6b0c72:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7015541u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0c81;
L6b0c7a:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7015546u);
{u32 x=LD(u32,4,(112u+r0),7015549u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7015549u);}
L6b0c81:steps+=2;
r0=2147483647u;
goto L6b0d23;
L6b0c8b:steps+=9;
r0=LD(u32,4,(8u+r5),7015563u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),7015566u)))<<0)&65535u);
{u32 x=LD(u32,4,(16u+r5),7015570u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7015570u);}
r1=((r1>>0)&65535u);
r2=((r1>>0)&255u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(29u+r2+(r7<<0)),7015580u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,7015585u);
if(zf)goto L6b0cd2;
L6b0ca6:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7015590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0cbc;
L6b0cab:steps+=4;
r0=LD(u8,1,(0u+r6),7015595u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(29u+r0+(r7<<0)),7015600u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0d15;
L6b0cb7:steps+=2;
r0=((r0>>0)&65535u);
goto L6b0d02;
L6b0cbc:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7015612u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0cc6;
L6b0cc2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6b0cd2;
L6b0cc6:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),7015624u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7015624u);}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r1=((r2>>0)&65535u);
L6b0cd2:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),7015634u)))<<0)&65535u);
r0=((r0>>0)&65535u);
r2=((r0>>0)&255u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(29u+r2+(r7<<0)),7015645u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0d02;
L6b0ce4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7015652u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0ced;
L6b0ce9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b0d02;
L6b0ced:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7015661u)))<<0)&255u);
{u32 x=LD(u32,4,(16u+r5),7015663u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7015663u);}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7015657u;goto out_flags;}goto L6b0ce9;}
L6b0cf6:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=((r3>>0)&65535u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b0d02:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0d28;
L6b0d07:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0d15;
L6b0d0c:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7015692u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7015563u;goto out_flags;}goto L6b0c8b;}
L6b0d15:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7015701u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0d21;
L6b0d1a:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7015706u);
{u32 x=LD(u32,4,(112u+r0),7015709u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7015709u);}
L6b0d21:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b0d23:steps+=1;
{u32 x=LD(u32,4,r4,7015715u);r4+=4;r6=x;}
L6b0d24:steps+=1;
{u32 x=LD(u32,4,r4,7015716u);r4+=4;r7=x;}
L6b0d25:steps+=3;
{u32 x=LD(u32,4,r4,7015717u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7015718u);r4+=4;
{pc=LD(u32,4,r4,7015719u);r4+=4;goto out;}
L6b0d28:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7015726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7015715u;goto out_flags;}goto L6b0d23;}
L6b0d33:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7015731u);
{u32 x=LD(u32,4,(112u+r1),7015734u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7015734u);}
{if(steps>=X->end){pc=7015715u;goto out_flags;}goto L6b0d23;}
L6b0d3c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7015740u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7015742u),p=r4-4;ST(u32,4,p,x,7015742u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7015746u),p=r4-4;ST(u32,4,p,x,7015746u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7015750u),p=r4-4;ST(u32,4,p,x,7015750u);r4=p;}
{u32 t=7015379u,p=r4-4;ST(u32,4,p,7015759u,7015754u);r4=p;pc=t;goto out;}
L6b0d4f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7015762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6b0d53(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7015763u:goto L6b0d53;
case 7015830u:goto L6b0d96;
case 7015834u:goto L6b0d9a;
case 7015840u:goto L6b0da0;
case 7015846u:goto L6b0da6;
case 7015853u:goto L6b0dad;
case 7015869u:goto L6b0dbd;
case 7015920u:goto L6b0df0;
case 7015925u:goto L6b0df5;
case 7015950u:goto L6b0e0e;
case 7015966u:goto L6b0e1e;
case 7015971u:goto L6b0e23;
case 7015973u:goto L6b0e25;
case 7015979u:goto L6b0e2b;
case 7015981u:goto L6b0e2d;
case 7016002u:goto L6b0e42;
case 7016007u:goto L6b0e47;
case 7016036u:goto L6b0e64;
case 7016041u:goto L6b0e69;
case 7016045u:goto L6b0e6d;
case 7016065u:goto L6b0e81;
case 7016068u:goto L6b0e84;
case 7016070u:goto L6b0e86;
case 7016077u:goto L6b0e8d;
case 7016088u:goto L6b0e98;
case 7016091u:goto L6b0e9b;
case 7016110u:goto L6b0eae;
case 7016123u:goto L6b0ebb;
case 7016129u:goto L6b0ec1;
case 7016130u:goto L6b0ec2;
case 7016147u:goto L6b0ed3;
case 7016160u:goto L6b0ee0;
case 7016168u:goto L6b0ee8;
case 7016201u:goto L6b0f09;
case 7016206u:goto L6b0f0e;
case 7016233u:goto L6b0f29;
case 7016278u:goto L6b0f56;
case 7016291u:goto L6b0f63;
case 7016295u:goto L6b0f67;
case 7016303u:goto L6b0f6f;
case 7016308u:goto L6b0f74;
case 7016316u:goto L6b0f7c;
case 7016350u:goto L6b0f9e;
case 7016355u:goto L6b0fa3;
case 7016380u:goto L6b0fbc;
case 7016393u:goto L6b0fc9;
case 7016398u:goto L6b0fce;
case 7016400u:goto L6b0fd0;
case 7016406u:goto L6b0fd6;
case 7016408u:goto L6b0fd8;
case 7016429u:goto L6b0fed;
case 7016434u:goto L6b0ff2;
case 7016458u:goto L6b100a;
case 7016462u:goto L6b100e;
case 7016469u:goto L6b1015;
case 7016476u:goto L6b101c;
case 7016480u:goto L6b1020;
case 7016495u:goto L6b102f;
case 7016500u:goto L6b1034;
case 7016503u:goto L6b1037;
case 7016507u:goto L6b103b;
case 7016510u:goto L6b103e;
case 7016529u:goto L6b1051;
case 7016542u:goto L6b105e;
case 7016570u:goto L6b107a;
case 7016575u:goto L6b107f;
case 7016602u:goto L6b109a;
case 7016647u:goto L6b10c7;
case 7016660u:goto L6b10d4;
case 7016664u:goto L6b10d8;
case 7016672u:goto L6b10e0;
case 7016677u:goto L6b10e5;
case 7016685u:goto L6b10ed;
case 7016695u:goto L6b10f7;
case 7016713u:goto L6b1109;
case 7016749u:goto L6b112d;
case 7016754u:goto L6b1132;
case 7016781u:goto L6b114d;
case 7016826u:goto L6b117a;
case 7016839u:goto L6b1187;
case 7016843u:goto L6b118b;
case 7016851u:goto L6b1193;
case 7016856u:goto L6b1198;
case 7016864u:goto L6b11a0;
case 7016886u:goto L6b11b6;
case 7016921u:goto L6b11d9;
case 7016926u:goto L6b11de;
case 7016953u:goto L6b11f9;
case 7017001u:goto L6b1229;
case 7017014u:goto L6b1236;
case 7017018u:goto L6b123a;
case 7017026u:goto L6b1242;
case 7017031u:goto L6b1247;
case 7017039u:goto L6b124f;
case 7017041u:goto L6b1251;
case 7017042u:goto L6b1252;
case 7017082u:goto L6b127a;
case 7017095u:goto L6b1287;
case 7017100u:goto L6b128c;
case 7017105u:goto L6b1291;
default:goto out_flags;}
L6b0d53:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7015763u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7015769u);
r1=LD(u16,2,(10u+r0),7015772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7015776u);r4=p;}
r3=r1;
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r1,7015785u);
r1=LD(u32,4,(6u+r0),7015788u);
ST(u32,4,(4294967264u+r5),r1,7015791u);
r1=LD(u32,4,(2u+r0),7015794u);
r0=LD(u16,2,(0u+r0),7015797u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16383u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294950913u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7015821u);r4=p;}
ST(u32,4,(4294967268u+r5),r1,7015822u);
ST(u32,4,(4294967272u+r5),r0,7015825u);
if(!zf)goto L6b0dbd;
L6b0d96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b0d9a:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7015834u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b0dad;
L6b0da0:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7015834u;goto out_flags;}goto L6b0d9a;}
L6b0da6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1252;
L6b0dad:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7015858u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7015858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015859u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7015859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7015860u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7015862u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7015862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7015863u);r4+=4;r0=x;}
goto L6b1252;
L6b0dbd:steps+=20;
{u32 x=LD(u32,4,(8u+r5),7015869u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7015869u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7015873u);r4=p;}
r6=(4294967264u+r5);
r7=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7015880u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7015880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015881u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7015881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7015882u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7015882u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(7724616u),7015883u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r3,7015912u);
ST(u32,4,(4294967284u+r5),r0,7015915u);
if(!sf)goto L6b0df5;
L6b0df0:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b0df5:steps+=10;
r7=(4294967264u+r5+(r0<<2));
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7015929u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7015933u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r5),r1,7015939u);
{u32 x=LD(u32,4,(0u+r7),7015942u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0e9b;
L6b0e0e:steps+=6;
r0=LD(u32,4,(4294967284u+r5),7015950u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7015960u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b0e23;
L6b0e1e:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7015966u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b0e23:steps+=1;
if(!zf)goto L6b0e2d;
L6b0e25:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7015966u;goto out_flags;}goto L6b0e1e;}
L6b0e2b:steps+=1;
goto L6b0e9b;
L6b0e2d:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7015984u);r4=p;}
{u32 x=LD(u32,4,r4,7015986u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L6b0e47;
L6b0e42:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b0e47:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7016007u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016007u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7016022u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7016026u);
r6=LD(u32,4,(0u+r1),7016029u);
{u32 x=LD(u32,4,(8u+r5),7016031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b0e86;
L6b0e64:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7016036u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b0e84;
L6b0e69:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0e98;
L6b0e6d:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7016045u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016045u);}
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7016053u);
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r6,7016060u);
if(cf)goto L6b0e86;
L6b0e81:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b0e84:steps+=1;
if(!cf)goto L6b0e8d;
L6b0e86:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7016070u);
L6b0e8d:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r5),7016078u);
ST(u32,4,(0u+r1),r2,7016081u);
r1=LD(u32,4,(4294967292u+r5),7016083u);
if(!sf){if(steps>=X->end){pc=7016041u;goto out_flags;}goto L6b0e69;}
L6b0e98:steps+=1;
ST(u32,4,(8u+r5),r1,7016088u);
L6b0e9b:steps+=8;
r1=LD(u32,4,(4294967288u+r5),7016091u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r7),7016099u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7016099u);}
r0=LD(u32,4,(4294967284u+r5),7016101u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b0ebb;
L6b0eae:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7016110u);r4=p;}
{u32 x=LD(u32,4,r4,7016112u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7016121u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016121u;}LOAD_REGS;LOAD_FLAGS;
L6b0ebb:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7016123u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b0ec2;
L6b0ec1:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b0ec2:steps+=5;
r0=LD(u32,4,(7724612u),7016130u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(7724616u),7016137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b0ee0;
L6b0ed3:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7016152u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7016153u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7016154u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016154u;}LOAD_REGS;LOAD_FLAGS;
goto L6b10ed;
L6b0ee0:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b10f7;
L6b0ee8:steps+=14;
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7016168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967252u+r5);
r1=r0;
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7016179u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7016179u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7016186u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7016186u;}LOAD_REGS;LOAD_FLAGS;
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7016198u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7016198u;}LOAD_REGS;LOAD_FLAGS;
if(!sf)goto L6b0f0e;
L6b0f09:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b0f0e:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7016206u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7016206u);}
{u32 x=LD(u32,4,(8u+r5),7016210u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016210u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7016221u);
{u32 x=LD(u32,4,(4294967292u+r5),7016228u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016228u);}
r7=~(r7);
L6b0f29:steps+=17;
r3=LD(u32,4,(8u+r5),7016233u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7016240u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7016246u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7016253u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7016256u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7016259u);
r6=LD(u32,4,(4294967280u+r5),7016261u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7016266u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016266u);}
{u32 x=LD(u32,4,(8u+r5),7016269u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7016273u);
if((sf^of)){if(steps>=X->end){pc=7016233u;goto out_flags;}goto L6b0f29;}
L6b0f56:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7016280u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7016288u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b0f63:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b0f6f;
L6b0f67:steps+=3;
r6=LD(u32,4,(0u+r1),7016295u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7016297u);
goto L6b0f74;
L6b0f6f:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7016303u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7016303u);}
L6b0f74:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7016291u;goto out_flags;}goto L6b0f63;}
L6b0f7c:steps+=12;
r6=LD(u32,4,(7724616u),7016316u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r0,7016345u);
if(!sf)goto L6b0fa3;
L6b0f9e:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b0fa3:steps+=10;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7016355u);r4=p;}
{u32 x=LD(u32,4,r4,7016357u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4294967264u+r5+(r0<<2));
ST(u32,4,(4294967280u+r5),r1,7016369u);
{u32 x=LD(u32,4,(0u+r3),7016372u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b103e;
L6b0fbc:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7016387u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b0fce;
L6b0fc9:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7016393u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b0fce:steps+=1;
if(!zf)goto L6b0fd8;
L6b0fd0:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7016393u;goto out_flags;}goto L6b0fc9;}
L6b0fd6:steps+=1;
goto L6b103e;
L6b0fd8:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7016411u);r4=p;}
{u32 x=LD(u32,4,r4,7016413u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L6b0ff2;
L6b0fed:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b0ff2:steps+=10;
{u32 x=LD(u32,4,(8u+r5),7016434u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016434u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7016449u);
r7=(0u+r6+(r2<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b100e;
L6b100a:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1015;
L6b100e:steps+=1;
ST(u32,4,(8u+r5),1u,7016462u);
L6b1015:steps+=3;
ST(u32,4,(0u+r1),r7,7016469u);
r1=LD(u32,4,(8u+r5),7016471u);
goto L6b103b;
L6b101c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b103e;
L6b1020:steps+=6;
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7016484u);
r6=(1u+r2);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b1034;
L6b102f:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1037;
L6b1034:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b1037:steps+=2;
ST(u32,4,(0u+r1),r6,7016503u);
r1=r7;
L6b103b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf){if(steps>=X->end){pc=7016476u;goto out_flags;}goto L6b101c;}
L6b103e:steps+=8;
r1=LD(u32,4,(4294967280u+r5),7016510u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r3),7016518u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7016518u);}
r0=LD(u32,4,(4294967284u+r5),7016520u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b105e;
L6b1051:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7016529u);r4=p;}
{u32 x=LD(u32,4,r4,7016531u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7016540u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016540u;}LOAD_REGS;LOAD_FLAGS;
L6b105e:steps+=10;
r1=LD(u32,4,(7724620u),7016542u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b107f;
L6b107a:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b107f:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7016575u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7016575u);}
{u32 x=LD(u32,4,(8u+r5),7016579u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016579u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7016590u);
{u32 x=LD(u32,4,(4294967292u+r5),7016597u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016597u);}
r7=~(r7);
L6b109a:steps+=17;
r3=LD(u32,4,(8u+r5),7016602u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7016609u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7016615u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7016622u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7016625u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7016628u);
r6=LD(u32,4,(4294967280u+r5),7016630u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7016635u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016635u);}
{u32 x=LD(u32,4,(8u+r5),7016638u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7016642u);
if((sf^of)){if(steps>=X->end){pc=7016602u;goto out_flags;}goto L6b109a;}
L6b10c7:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7016649u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7016657u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b10d4:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b10e0;
L6b10d8:steps+=3;
r6=LD(u32,4,(0u+r1),7016664u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7016666u);
goto L6b10e5;
L6b10e0:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7016672u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7016672u);}
L6b10e5:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7016660u;goto out_flags;}goto L6b10d4;}
L6b10ed:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7016685u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7016689u);r4+=4;r0=x;}
goto L6b1251;
L6b10f7:steps+=3;
{u32 x=r3,y=(LD(u32,4,(7724608u),7016695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7724620u),7016701u);
if((sf^of))goto L6b11b6;
L6b1109:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7016718u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7016719u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7016720u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7016720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967264u+r5),7016721u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7016721u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b1132;
L6b112d:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1132:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7016754u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7016754u);}
{u32 x=LD(u32,4,(8u+r5),7016758u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016758u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7016769u);
{u32 x=LD(u32,4,(4294967292u+r5),7016776u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016776u);}
r7=~(r7);
L6b114d:steps+=17;
r3=LD(u32,4,(8u+r5),7016781u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7016788u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7016794u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7016801u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7016804u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7016807u);
r6=LD(u32,4,(4294967280u+r5),7016809u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7016814u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016814u);}
{u32 x=LD(u32,4,(8u+r5),7016817u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7016821u);
if((sf^of)){if(steps>=X->end){pc=7016781u;goto out_flags;}goto L6b114d;}
L6b117a:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7016828u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7016836u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b1187:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b1193;
L6b118b:steps+=3;
r6=LD(u32,4,(0u+r1),7016843u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7016845u);
goto L6b1198;
L6b1193:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7016851u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7016851u);}
L6b1198:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7016839u;goto out_flags;}goto L6b1187;}
L6b11a0:steps+=6;
r0=LD(u32,4,(7724608u),7016864u);
r1=LD(u32,4,(7724628u),7016869u);
r3=(0u+r1+(r0<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1251;
L6b11b6:steps+=11;
r0=LD(u32,4,(7724628u),7016886u);
{u32 x=LD(u32,4,(4294967264u+r5),7016891u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7016891u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b11de;
L6b11d9:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b11de:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7016926u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7016926u);}
{u32 x=LD(u32,4,(8u+r5),7016930u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016930u);}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967292u+r5),32u,7016941u);
{u32 x=LD(u32,4,(4294967292u+r5),7016948u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7016948u);}
r6=~(r6);
L6b11f9:steps+=17;
r1=LD(u32,4,(8u+r5),7016953u);
r7=LD(u32,4,(4294967264u+r5+(r1<<2)),7016956u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7016964u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7016971u);
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7016974u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967264u+r5+(r1<<2)),r7,7016977u);
r7=LD(u32,4,(4294967280u+r5),7016981u);
r1=LD(u32,4,(4294967292u+r5),7016984u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(8u+r5),7016989u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7016989u);}
{u32 x=LD(u32,4,(8u+r5),7016992u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7016996u);
if((sf^of)){if(steps>=X->end){pc=7016953u;goto out_flags;}goto L6b11f9;}
L6b1229:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7017003u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7017011u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b1236:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b1242;
L6b123a:steps+=3;
r6=LD(u32,4,(0u+r1),7017018u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7017020u);
goto L6b1247;
L6b1242:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7017026u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7017026u);}
L6b1247:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7017014u;goto out_flags;}goto L6b1236;}
L6b124f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1251:steps+=1;
{u32 x=LD(u32,4,r4,7017041u);r4+=4;r6=x;}
L6b1252:steps+=13;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7017042u);r4=p;}
{u32 x=LD(u32,4,r4,7017044u);r4+=4;r1=x;}
{u32 x=r1,y=(LD(u32,4,(7724620u),7017045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967276u+r5),7017053u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(7724624u),7017068u);
{u32 x=r3,y=(LD(u32,4,(4294967264u+r5),7017074u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1287;
L6b127a:steps+=5;
r1=LD(u32,4,(12u+r5),7017082u);
r2=LD(u32,4,(4294967268u+r5),7017085u);
ST(u32,4,(4u+r1),r3,7017088u);
ST(u32,4,(0u+r1),r2,7017091u);
goto L6b1291;
L6b1287:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1291;
L6b128c:steps+=2;
r1=LD(u32,4,(12u+r5),7017100u);
ST(u32,4,(0u+r1),r3,7017103u);
L6b1291:steps+=4;
{u32 x=LD(u32,4,r4,7017105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7017106u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7017107u);r4+=4;
{pc=LD(u32,4,r4,7017108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6b1295(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7017109u:goto L6b1295;
case 7017176u:goto L6b12d8;
case 7017180u:goto L6b12dc;
case 7017186u:goto L6b12e2;
case 7017192u:goto L6b12e8;
case 7017199u:goto L6b12ef;
case 7017215u:goto L6b12ff;
case 7017266u:goto L6b1332;
case 7017271u:goto L6b1337;
case 7017296u:goto L6b1350;
case 7017312u:goto L6b1360;
case 7017317u:goto L6b1365;
case 7017319u:goto L6b1367;
case 7017325u:goto L6b136d;
case 7017327u:goto L6b136f;
case 7017348u:goto L6b1384;
case 7017353u:goto L6b1389;
case 7017382u:goto L6b13a6;
case 7017387u:goto L6b13ab;
case 7017391u:goto L6b13af;
case 7017411u:goto L6b13c3;
case 7017414u:goto L6b13c6;
case 7017416u:goto L6b13c8;
case 7017423u:goto L6b13cf;
case 7017434u:goto L6b13da;
case 7017437u:goto L6b13dd;
case 7017456u:goto L6b13f0;
case 7017469u:goto L6b13fd;
case 7017475u:goto L6b1403;
case 7017476u:goto L6b1404;
case 7017493u:goto L6b1415;
case 7017506u:goto L6b1422;
case 7017514u:goto L6b142a;
case 7017547u:goto L6b144b;
case 7017552u:goto L6b1450;
case 7017579u:goto L6b146b;
case 7017624u:goto L6b1498;
case 7017637u:goto L6b14a5;
case 7017641u:goto L6b14a9;
case 7017649u:goto L6b14b1;
case 7017654u:goto L6b14b6;
case 7017662u:goto L6b14be;
case 7017696u:goto L6b14e0;
case 7017701u:goto L6b14e5;
case 7017726u:goto L6b14fe;
case 7017739u:goto L6b150b;
case 7017744u:goto L6b1510;
case 7017746u:goto L6b1512;
case 7017752u:goto L6b1518;
case 7017754u:goto L6b151a;
case 7017775u:goto L6b152f;
case 7017780u:goto L6b1534;
case 7017804u:goto L6b154c;
case 7017808u:goto L6b1550;
case 7017815u:goto L6b1557;
case 7017822u:goto L6b155e;
case 7017826u:goto L6b1562;
case 7017841u:goto L6b1571;
case 7017846u:goto L6b1576;
case 7017849u:goto L6b1579;
case 7017853u:goto L6b157d;
case 7017856u:goto L6b1580;
case 7017875u:goto L6b1593;
case 7017888u:goto L6b15a0;
case 7017916u:goto L6b15bc;
case 7017921u:goto L6b15c1;
case 7017948u:goto L6b15dc;
case 7017993u:goto L6b1609;
case 7018006u:goto L6b1616;
case 7018010u:goto L6b161a;
case 7018018u:goto L6b1622;
case 7018023u:goto L6b1627;
case 7018031u:goto L6b162f;
case 7018041u:goto L6b1639;
case 7018059u:goto L6b164b;
case 7018095u:goto L6b166f;
case 7018100u:goto L6b1674;
case 7018127u:goto L6b168f;
case 7018172u:goto L6b16bc;
case 7018185u:goto L6b16c9;
case 7018189u:goto L6b16cd;
case 7018197u:goto L6b16d5;
case 7018202u:goto L6b16da;
case 7018210u:goto L6b16e2;
case 7018232u:goto L6b16f8;
case 7018267u:goto L6b171b;
case 7018272u:goto L6b1720;
case 7018299u:goto L6b173b;
case 7018347u:goto L6b176b;
case 7018360u:goto L6b1778;
case 7018364u:goto L6b177c;
case 7018372u:goto L6b1784;
case 7018377u:goto L6b1789;
case 7018385u:goto L6b1791;
case 7018387u:goto L6b1793;
case 7018388u:goto L6b1794;
case 7018428u:goto L6b17bc;
case 7018441u:goto L6b17c9;
case 7018446u:goto L6b17ce;
case 7018451u:goto L6b17d3;
case 7018455u:goto L6b17d7;
case 7018503u:goto L6b1807;
case 7018586u:goto L6b185a;
case 7018590u:goto L6b185e;
case 7018597u:goto L6b1865;
case 7018606u:goto L6b186e;
case 7018613u:goto L6b1875;
case 7018618u:goto L6b187a;
case 7018621u:goto L6b187d;
case 7018628u:goto L6b1884;
case 7018632u:goto L6b1888;
case 7018647u:goto L6b1897;
case 7018651u:goto L6b189b;
case 7018654u:goto L6b189e;
case 7018661u:goto L6b18a5;
case 7018664u:goto L6b18a8;
case 7018724u:goto L6b18e4;
case 7018728u:goto L6b18e8;
case 7018735u:goto L6b18ef;
case 7018743u:goto L6b18f7;
case 7018752u:goto L6b1900;
case 7018757u:goto L6b1905;
case 7018760u:goto L6b1908;
case 7018767u:goto L6b190f;
case 7018771u:goto L6b1913;
case 7018787u:goto L6b1923;
case 7018791u:goto L6b1927;
case 7018829u:goto L6b194d;
case 7018834u:goto L6b1952;
case 7018844u:goto L6b195c;
case 7018892u:goto L6b198c;
case 7018913u:goto L6b19a1;
case 7018915u:goto L6b19a3;
case 7018932u:goto L6b19b4;
case 7018948u:goto L6b19c4;
case 7018954u:goto L6b19ca;
case 7018972u:goto L6b19dc;
case 7018974u:goto L6b19de;
case 7018978u:goto L6b19e2;
case 7018981u:goto L6b19e5;
case 7018987u:goto L6b19eb;
case 7018994u:goto L6b19f2;
case 7018996u:goto L6b19f4;
case 7019011u:goto L6b1a03;
case 7019015u:goto L6b1a07;
case 7019027u:goto L6b1a13;
case 7019035u:goto L6b1a1b;
case 7019044u:goto L6b1a24;
case 7019058u:goto L6b1a32;
case 7019065u:goto L6b1a39;
case 7019068u:goto L6b1a3c;
case 7019072u:goto L6b1a40;
case 7019079u:goto L6b1a47;
case 7019094u:goto L6b1a56;
case 7019095u:goto L6b1a57;
case 7019131u:goto L6b1a7b;
case 7019162u:goto L6b1a9a;
case 7019172u:goto L6b1aa4;
case 7019177u:goto L6b1aa9;
case 7019181u:goto L6b1aad;
case 7019186u:goto L6b1ab2;
case 7019188u:goto L6b1ab4;
default:goto out_flags;}
L6b1295:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7017109u);r4=p;}
r5=r4;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7017115u);
r1=LD(u16,2,(10u+r0),7017118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7017122u);r4=p;}
r3=r1;
{u32 x=r1,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r1,7017131u);
r1=LD(u32,4,(6u+r0),7017134u);
ST(u32,4,(4294967264u+r5),r1,7017137u);
r1=LD(u32,4,(2u+r0),7017140u);
r0=LD(u16,2,(0u+r0),7017143u);
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16383u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(4294950913u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7017167u);r4=p;}
ST(u32,4,(4294967268u+r5),r1,7017168u);
ST(u32,4,(4294967272u+r5),r0,7017171u);
if(!zf)goto L6b12ff;
L6b12d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b12dc:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7017180u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b12ef;
L6b12e2:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7017180u;goto out_flags;}goto L6b12dc;}
L6b12e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1794;
L6b12ef:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7017204u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017205u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7017206u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7017208u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7017209u);r4+=4;r0=x;}
goto L6b1794;
L6b12ff:steps+=20;
{u32 x=LD(u32,4,(8u+r5),7017215u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017215u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7017219u);r4=p;}
r6=(4294967264u+r5);
r7=(4294967252u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7017226u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017227u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017228u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017228u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(7724640u),7017229u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967280u+r5),r3,7017258u);
ST(u32,4,(4294967284u+r5),r0,7017261u);
if(!sf)goto L6b1337;
L6b1332:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1337:steps+=10;
r7=(4294967264u+r5+(r0<<2));
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7017275u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7017279u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r5),r1,7017285u);
{u32 x=LD(u32,4,(0u+r7),7017288u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b13dd;
L6b1350:steps+=6;
r0=LD(u32,4,(4294967284u+r5),7017296u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7017306u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b1365;
L6b1360:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7017312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b1365:steps+=1;
if(!zf)goto L6b136f;
L6b1367:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7017312u;goto out_flags;}goto L6b1360;}
L6b136d:steps+=1;
goto L6b13dd;
L6b136f:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7017330u);r4=p;}
{u32 x=LD(u32,4,r4,7017332u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L6b1389;
L6b1384:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b1389:steps+=12;
{u32 x=LD(u32,4,(4294967292u+r5),7017353u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7017353u);}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7017368u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7017372u);
r6=LD(u32,4,(0u+r1),7017375u);
{u32 x=LD(u32,4,(8u+r5),7017377u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b13c8;
L6b13a6:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7017382u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b13c6;
L6b13ab:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b13da;
L6b13af:steps+=7;
{u32 x=LD(u32,4,(4294967292u+r5),7017391u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7017391u);}
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7017399u);
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r6,7017406u);
if(cf)goto L6b13c8;
L6b13c3:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b13c6:steps+=1;
if(!cf)goto L6b13cf;
L6b13c8:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7017416u);
L6b13cf:steps+=5;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r5),7017424u);
ST(u32,4,(0u+r1),r2,7017427u);
r1=LD(u32,4,(4294967292u+r5),7017429u);
if(!sf){if(steps>=X->end){pc=7017387u;goto out_flags;}goto L6b13ab;}
L6b13da:steps+=1;
ST(u32,4,(8u+r5),r1,7017434u);
L6b13dd:steps+=8;
r1=LD(u32,4,(4294967288u+r5),7017437u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r7),7017445u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7017445u);}
r0=LD(u32,4,(4294967284u+r5),7017447u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b13fd;
L6b13f0:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7017456u);r4=p;}
{u32 x=LD(u32,4,r4,7017458u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7017467u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017467u;}LOAD_REGS;LOAD_FLAGS;
L6b13fd:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7017469u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1404;
L6b1403:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b1404:steps+=5;
r0=LD(u32,4,(7724636u),7017476u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(7724640u),7017483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b1422;
L6b1415:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7017498u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017499u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7017500u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017500u;}LOAD_REGS;LOAD_FLAGS;
goto L6b162f;
L6b1422:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6b1639;
L6b142a:steps+=14;
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7017514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967252u+r5);
r1=r0;
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7017525u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017525u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7017532u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017532u;}LOAD_REGS;LOAD_FLAGS;
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7017544u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7017544u;}LOAD_REGS;LOAD_FLAGS;
if(!sf)goto L6b1450;
L6b144b:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1450:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7017552u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7017552u);}
{u32 x=LD(u32,4,(8u+r5),7017556u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017556u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7017567u);
{u32 x=LD(u32,4,(4294967292u+r5),7017574u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7017574u);}
r7=~(r7);
L6b146b:steps+=17;
r3=LD(u32,4,(8u+r5),7017579u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7017586u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7017592u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7017599u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7017602u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7017605u);
r6=LD(u32,4,(4294967280u+r5),7017607u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7017612u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017612u);}
{u32 x=LD(u32,4,(8u+r5),7017615u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7017619u);
if((sf^of)){if(steps>=X->end){pc=7017579u;goto out_flags;}goto L6b146b;}
L6b1498:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7017626u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7017634u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b14a5:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b14b1;
L6b14a9:steps+=3;
r6=LD(u32,4,(0u+r1),7017641u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7017643u);
goto L6b14b6;
L6b14b1:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7017649u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7017649u);}
L6b14b6:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7017637u;goto out_flags;}goto L6b14a5;}
L6b14be:steps+=12;
r6=LD(u32,4,(7724640u),7017662u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967284u+r5),r0,7017691u);
if(!sf)goto L6b14e5;
L6b14e0:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b14e5:steps+=10;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7017701u);r4=p;}
{u32 x=LD(u32,4,r4,7017703u);r4+=4;r1=x;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(4294967264u+r5+(r0<<2));
ST(u32,4,(4294967280u+r5),r1,7017715u);
{u32 x=LD(u32,4,(0u+r3),7017718u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1580;
L6b14fe:steps+=5;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7017733u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6b1510;
L6b150b:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r0<<2)),7017739u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b1510:steps+=1;
if(!zf)goto L6b151a;
L6b1512:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7017739u;goto out_flags;}goto L6b150b;}
L6b1518:steps+=1;
goto L6b1580;
L6b151a:steps+=9;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7017757u);r4=p;}
{u32 x=LD(u32,4,r4,7017759u);r4+=4;r1=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L6b1534;
L6b152f:steps+=3;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b1534:steps+=10;
{u32 x=LD(u32,4,(8u+r5),7017780u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017780u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967264u+r5+(r0<<2));
r6=LD(u32,4,(0u+r1),7017795u);
r7=(0u+r6+(r2<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b1550;
L6b154c:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1557;
L6b1550:steps+=1;
ST(u32,4,(8u+r5),1u,7017808u);
L6b1557:steps+=3;
ST(u32,4,(0u+r1),r7,7017815u);
r1=LD(u32,4,(8u+r5),7017817u);
goto L6b157d;
L6b155e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1580;
L6b1562:steps+=6;
r1=(4294967264u+r5+(r0<<2));
r2=LD(u32,4,(0u+r1),7017830u);
r6=(1u+r2);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b1576;
L6b1571:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1579;
L6b1576:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b1579:steps+=2;
ST(u32,4,(0u+r1),r6,7017849u);
r1=r7;
L6b157d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf){if(steps>=X->end){pc=7017822u;goto out_flags;}goto L6b155e;}
L6b1580:steps+=8;
r1=LD(u32,4,(4294967280u+r5),7017856u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(0u+r3),7017864u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7017864u);}
r0=LD(u32,4,(4294967284u+r5),7017866u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b15a0;
L6b1593:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7017875u);r4=p;}
{u32 x=LD(u32,4,r4,7017877u);r4+=4;r1=x;}
r7=(4294967264u+r5+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7017886u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7017886u;}LOAD_REGS;LOAD_FLAGS;
L6b15a0:steps+=10;
r1=LD(u32,4,(7724644u),7017888u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b15c1;
L6b15bc:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b15c1:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7017921u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7017921u);}
{u32 x=LD(u32,4,(8u+r5),7017925u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017925u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7017936u);
{u32 x=LD(u32,4,(4294967292u+r5),7017943u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7017943u);}
r7=~(r7);
L6b15dc:steps+=17;
r3=LD(u32,4,(8u+r5),7017948u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7017955u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7017961u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7017968u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7017971u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7017974u);
r6=LD(u32,4,(4294967280u+r5),7017976u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7017981u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7017981u);}
{u32 x=LD(u32,4,(8u+r5),7017984u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7017988u);
if((sf^of)){if(steps>=X->end){pc=7017948u;goto out_flags;}goto L6b15dc;}
L6b1609:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7017995u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7018003u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b1616:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b1622;
L6b161a:steps+=3;
r6=LD(u32,4,(0u+r1),7018010u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7018012u);
goto L6b1627;
L6b1622:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7018018u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7018018u);}
L6b1627:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7018006u;goto out_flags;}goto L6b1616;}
L6b162f:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7018031u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7018035u);r4+=4;r0=x;}
goto L6b1793;
L6b1639:steps+=3;
{u32 x=r3,y=(LD(u32,4,(7724632u),7018041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7724644u),7018047u);
if((sf^of))goto L6b16f8;
L6b164b:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7018064u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7018064u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7018065u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7018065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7018066u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7018066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967264u+r5),7018067u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7018067u);}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b1674;
L6b166f:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1674:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7018100u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7018100u);}
{u32 x=LD(u32,4,(8u+r5),7018104u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7018104u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(4294967292u+r5),32u,7018115u);
{u32 x=LD(u32,4,(4294967292u+r5),7018122u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7018122u);}
r7=~(r7);
L6b168f:steps+=17;
r3=LD(u32,4,(8u+r5),7018127u);
r3=(4294967264u+r5+(r3<<2));
r6=LD(u32,4,(0u+r3),7018134u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7018140u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(4294967292u+r5),7018147u);
{u32 x=r6,y=(LD(u32,4,(4294967284u+r5),7018150u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r3),r6,7018153u);
r6=LD(u32,4,(4294967280u+r5),7018155u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(8u+r5),7018160u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7018160u);}
{u32 x=LD(u32,4,(8u+r5),7018163u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,7018167u);
if((sf^of)){if(steps>=X->end){pc=7018127u;goto out_flags;}goto L6b168f;}
L6b16bc:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7018174u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7018182u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b16c9:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b16d5;
L6b16cd:steps+=3;
r6=LD(u32,4,(0u+r1),7018189u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7018191u);
goto L6b16da;
L6b16d5:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7018197u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7018197u);}
L6b16da:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7018185u;goto out_flags;}goto L6b16c9;}
L6b16e2:steps+=6;
r0=LD(u32,4,(7724632u),7018210u);
r1=LD(u32,4,(7724652u),7018215u);
r3=(0u+r1+(r0<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1793;
L6b16f8:steps+=11;
r0=LD(u32,4,(7724652u),7018232u);
{u32 x=LD(u32,4,(4294967264u+r5),7018237u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7018237u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(2147483679u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L6b1720;
L6b171b:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967264u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1720:steps+=8;
{u32 x=LD(u32,4,(4294967284u+r5),7018272u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7018272u);}
{u32 x=LD(u32,4,(8u+r5),7018276u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7018276u);}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(4294967292u+r5),32u,7018287u);
{u32 x=LD(u32,4,(4294967292u+r5),7018294u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7018294u);}
r6=~(r6);
L6b173b:steps+=17;
r1=LD(u32,4,(8u+r5),7018299u);
r7=LD(u32,4,(4294967264u+r5+(r1<<2)),7018302u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,7018310u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),7018317u);
{u32 x=r7,y=(LD(u32,4,(4294967284u+r5),7018320u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967264u+r5+(r1<<2)),r7,7018323u);
r7=LD(u32,4,(4294967280u+r5),7018327u);
r1=LD(u32,4,(4294967292u+r5),7018330u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(8u+r5),7018335u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7018335u);}
{u32 x=LD(u32,4,(8u+r5),7018338u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,7018342u);
if((sf^of)){if(steps>=X->end){pc=7018299u;goto out_flags;}goto L6b173b;}
L6b176b:steps+=6;
r6=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7018349u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=(4294967272u+r5);
{u32 x=LD(u32,4,r4,7018357u);r4+=4;r2=x;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6b1778:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6b1784;
L6b177c:steps+=3;
r6=LD(u32,4,(0u+r1),7018364u);
ST(u32,4,(4294967264u+r5+(r2<<2)),r6,7018366u);
goto L6b1789;
L6b1784:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5+(r2<<2)),7018372u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5+(r2<<2)),z,7018372u);}
L6b1789:steps+=4;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7018360u;goto out_flags;}goto L6b1778;}
L6b1791:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1793:steps+=1;
{u32 x=LD(u32,4,r4,7018387u);r4+=4;r6=x;}
L6b1794:steps+=13;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7018388u);r4=p;}
{u32 x=LD(u32,4,r4,7018390u);r4+=4;r1=x;}
{u32 x=r1,y=(LD(u32,4,(7724644u),7018391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967276u+r5),7018399u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(7724648u),7018414u);
{u32 x=r3,y=(LD(u32,4,(4294967264u+r5),7018420u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b17c9;
L6b17bc:steps+=5;
r1=LD(u32,4,(12u+r5),7018428u);
r2=LD(u32,4,(4294967268u+r5),7018431u);
ST(u32,4,(4u+r1),r3,7018434u);
ST(u32,4,(0u+r1),r2,7018437u);
goto L6b17d3;
L6b17c9:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b17d3;
L6b17ce:steps+=2;
r1=LD(u32,4,(12u+r5),7018446u);
ST(u32,4,(0u+r1),r3,7018449u);
L6b17d3:steps+=4;
{u32 x=LD(u32,4,r4,7018451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018452u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7018453u);r4+=4;
{pc=LD(u32,4,r4,7018454u);r4+=4;goto out;}
L6b17d7:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018455u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),7018461u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7018468u);
r0=LD(u32,4,(16u+r5),7018471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7018474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7018475u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7018478u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7018481u);r4=p;}
ST(u32,4,(4294967272u+r5),16462u,7018482u);
ST(u32,4,(0u+r0),r6,7018489u);
ST(u32,4,(4u+r0),r6,7018491u);
ST(u32,4,(8u+r0),r6,7018494u);
if((cf|zf))goto L6b194d;
L6b1807:steps+=35;
r2=LD(u32,4,(0u+r0),7018503u);
r3=LD(u32,4,(4u+r0),7018505u);
r6=r0;
r7=(4294967280u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=7018513u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7018513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7018514u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7018514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7018515u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7018515u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(0u+r2+(r2<<0));
r2=(0u+r3+(r3<<0));
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),7018529u);
r6=r3;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967276u+r5),r7,7018541u);
r6=r7;
{u32 x=LD(u32,4,(4294967276u+r5),7018546u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7018546u);}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(4294967280u+r5),7018562u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r6+(r3<<0));
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7018576u);
ST(u32,4,(4u+r0),r2,7018578u);
ST(u32,4,(8u+r0),r1,7018581u);
if(cf)goto L6b185e;
L6b185a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1865;
L6b185e:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7018590u);
L6b1865:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7018599u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r7,7018602u);
if(zf)goto L6b1888;
L6b186e:steps+=3;
r6=(1u+r2);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b187a;
L6b1875:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b187d;
L6b187a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6b187d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,7018623u);
if(zf)goto L6b1888;
L6b1884:steps+=2;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,7018629u);
L6b1888:steps+=6;
r1=LD(u32,4,(4u+r0),7018632u);
r2=LD(u32,4,(4294967284u+r5),7018635u);
r3=(0u+r1+(r2<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b189b;
L6b1897:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b189e;
L6b189b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b189e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r3,7018656u);
if(zf)goto L6b18a8;
L6b18a5:steps+=1;
{u32 x=LD(u32,4,(8u+r0),7018661u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7018661u);}
L6b18a8:steps+=22;
r1=LD(u32,4,(4294967288u+r5),7018664u);
{u32 x=LD(u32,4,(8u+r0),7018667u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7018667u);}
{u32 x=LD(u32,4,(4294967276u+r5),7018670u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7018670u);}
r1=(0u+r7+(r7<<0));
r2=r7;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r3+(r3<<0));
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(8u+r0),7018687u);
r6=r3;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=(0u+r2+(r2<<0));
r2=LD(u32,4,(8u+r5),7018698u);
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r1,7018703u);
ST(u32,4,(4u+r0),r7,7018705u);
ST(u32,4,(8u+r0),r3,7018708u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r2),7018711u));
r6=(0u+r1+(r2<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r2,7018719u);
if(cf)goto L6b18e8;
L6b18e4:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b18ef;
L6b18e8:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7018728u);
L6b18ef:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7018735u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,7018739u);
if(zf)goto L6b1913;
L6b18f7:steps+=4;
r1=(1u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b1905;
L6b1900:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b1908;
L6b1905:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6b1908:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r1,7018762u);
if(zf)goto L6b1913;
L6b190f:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r3,7018768u);
L6b1913:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7018771u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7018771u);}
{u32 x=LD(u32,4,(8u+r5),7018774u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7018774u);}
{u32 x=LD(u32,4,(12u+r5),7018777u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7018503u;goto out_flags;}goto L6b1807;}
L6b1923:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6b194d;
L6b1927:steps+=13;
r1=LD(u32,4,(4u+r0),7018791u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r0),r2,7018799u);
r2=LD(u32,4,(0u+r0),7018802u);
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(4294967272u+r5),7018817u),y=(65520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7018817u);}
ST(u32,4,(4u+r0),r1,7018824u);
ST(u32,4,(0u+r0),r2,7018827u);
L6b194d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7018829u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7018791u;goto out_flags;}goto L6b1927;}
L6b1952:steps+=3;
r3=32768u;
{u32 x=LD(u32,4,(8u+r0),7018839u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b198c;
L6b195c:steps+=18;
r6=LD(u32,4,(0u+r0),7018844u);
r7=LD(u32,4,(4u+r0),7018846u);
{u32 x=LD(u32,4,(4294967272u+r5),7018849u),y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7018849u);}
r1=r6;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r0),r6,7018863u);
r6=(0u+r7+(r7<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(8u+r0),7018870u);
r2=r7;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r0),r6,7018884u);
ST(u32,4,(8u+r0),r1,7018887u);
if(zf){if(steps>=X->end){pc=7018844u;goto out_flags;}goto L6b195c;}
L6b198c:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967272u+r5),7018892u)))<<0)&65535u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),7018896u);
r1=LD(u32,4,(4294967292u+r5),7018900u);
{u32 x=LD(u32,4,r4,7018903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7018904u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7018907u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,7018913u,7018908u);r4=p;pc=t;goto out;}
L6b19a1:steps+=2;
r4=r5;r5=LD(u32,4,r4,7018913u);r4+=4;
{pc=LD(u32,4,r4,7018914u);r4+=4;goto out;}
L6b19a3:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7018915u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7018921u),p=r4-4;ST(u32,4,p,x,7018921u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7018932u,7018927u);r4=p;pc=t;goto out;}
L6b19b4:steps+=5;
r0=LD(u8,1,(12u+r5),7018932u);
r1=LD(u32,4,(4294967284u+r5),7018936u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r5),7018939u)))<<0)&255u);
{u32 x=LD(u8,1,(29u+r1+(r0<<0)),7018942u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b19e2;
L6b19c4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7018948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b19dc;
L6b19ca:steps+=5;
r1=LD(u32,4,(4294967280u+r5),7018954u);
r1=LD(u32,4,(200u+r1),7018957u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7018963u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7018967u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b19de;
L6b19dc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b19de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b19e5;
L6b19e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b19e5:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7018981u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b19f2;
L6b19eb:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7018987u);
{u32 x=LD(u32,4,(112u+r1),7018990u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7018990u);}
L6b19f2:steps+=2;
r4=r5;r5=LD(u32,4,r4,7018994u);r4+=4;
{pc=LD(u32,4,r4,7018995u);r4+=4;goto out;}
L6b19f4:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7018996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7018998u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7019000u),p=r4-4;ST(u32,4,p,x,7019000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7019004u);r4=p;}
{u32 t=7018915u,p=r4-4;ST(u32,4,p,7019011u,7019006u);r4=p;pc=t;goto out;}
L6b1a03:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7019014u);r4+=4;goto out;}
L6b1a07:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7019015u);r4=p;}
{u32 x=7555960u,p=r4-4;ST(u32,4,p,x,7019017u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7019027u,7019022u);r4=p;pc=t;goto out;}
L6b1a13:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7019027u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7019027u);}
X->fpc=7019031u;X->fault=2;goto fault;
L6b1a1b:steps+=2;
ST(u32,4,(4294967268u+r5),1u,7019035u);
goto L6b1a47;
L6b1a24:steps+=5;
r0=LD(u32,4,(4294967276u+r5),7019044u);
r0=LD(u32,4,(0u+r0),7019047u);
r0=LD(u32,4,(0u+r0),7019049u);
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1a3c;
L6b1a32:steps+=2;
{u32 x=r0,y=(3221225501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1a3c;
L6b1a39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7019067u);r4+=4;goto out;}
L6b1a3c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7019071u);r4+=4;goto out;}
L6b1a40:steps+=2;
r4=LD(u32,4,(4294967272u+r5),7019072u);
{u32 x=LD(u32,4,(4294967268u+r5),7019075u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7019075u);}
L6b1a47:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,7019079u);
r0=LD(u32,4,(4294967268u+r5),7019086u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7019094u,7019089u);r4=p;pc=t;goto out;}
L6b1a56:steps+=1;
{pc=LD(u32,4,r4,7019094u);r4+=4;goto out;}
L6b1a57:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7019095u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019103u);r4=p;}
ST(u32,4,(4294967292u+r5),r0,7019104u);
ST(u32,4,(4294967284u+r5),r0,7019107u);
ST(u32,4,(4294967288u+r5),r0,7019110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019113u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7019114u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7019115u);r4+=4;r0=x;}
r1=r0;
{u32 x=r0,y=(2097152u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019123u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7019124u;if(X->exec(X->cpu,108,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019125u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019125u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7019126u);r4+=4;r2=x;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6b1a9a;
L6b1a7b:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019131u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7019132u;if(X->exec(X->cpu,108,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7019135u;if(X->exec(X->cpu,109,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019135u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967284u+r5),r0,7019137u);
ST(u32,4,(4294967272u+r5),r3,7019140u);
ST(u32,4,(4294967276u+r5),r2,7019143u);
ST(u32,4,(4294967280u+r5),r1,7019146u);
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019154u;if(X->exec(X->cpu,109,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019154u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967292u+r5),r2,7019156u);
ST(u32,4,(4294967288u+r5),r0,7019159u);
L6b1a9a:steps+=3;
{u32 x=LD(u32,4,r4,7019162u);r4+=4;r3=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7019163u),y=(67108864u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1ab2;
L6b1aa4:steps+=1;
{u32 t=7019015u,p=r4-4;ST(u32,4,p,7019177u,7019172u);r4=p;pc=t;goto out;}
L6b1aa9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1ab2;
L6b1aad:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b1ab4;
L6b1ab2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1ab4:steps+=3;
{u32 x=LD(u32,4,r4,7019188u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7019189u);r4+=4;
{pc=LD(u32,4,r4,7019190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6b1ab7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019191u:goto L6b1ab7;
case 7019196u:goto L6b1abc;
default:goto out_flags;}
L6b1ab7:steps+=1;
{u32 t=7019095u,p=r4-4;ST(u32,4,p,7019196u,7019191u);r4=p;pc=t;goto out;}
L6b1abc:steps+=3;
ST(u32,4,(8198212u),r0,7019196u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7019203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6b1ac4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7019204u:goto L6b1ac4;
case 7019207u:goto L6b1ac7;
case 7019232u:goto L6b1ae0;
case 7019252u:goto L6b1af4;
case 7019256u:goto L6b1af8;
case 7019266u:goto L6b1b02;
case 7019275u:goto L6b1b0b;
case 7019313u:goto L6b1b31;
case 7019322u:goto L6b1b3a;
case 7019332u:goto L6b1b44;
case 7019341u:goto L6b1b4d;
case 7019346u:goto L6b1b52;
case 7019356u:goto L6b1b5c;
case 7019359u:goto L6b1b5f;
case 7019368u:goto L6b1b68;
case 7019373u:goto L6b1b6d;
case 7019383u:goto L6b1b77;
case 7019386u:goto L6b1b7a;
case 7019398u:goto L6b1b86;
case 7019406u:goto L6b1b8e;
case 7019411u:goto L6b1b93;
case 7019415u:goto L6b1b97;
case 7019434u:goto L6b1baa;
case 7019437u:goto L6b1bad;
case 7019440u:goto L6b1bb0;
case 7019445u:goto L6b1bb5;
case 7019455u:goto L6b1bbf;
case 7019470u:goto L6b1bce;
case 7019478u:goto L6b1bd6;
case 7019483u:goto L6b1bdb;
case 7019488u:goto L6b1be0;
case 7019496u:goto L6b1be8;
case 7019505u:goto L6b1bf1;
case 7019508u:goto L6b1bf4;
case 7019518u:goto L6b1bfe;
case 7019522u:goto L6b1c02;
case 7019526u:goto L6b1c06;
case 7019530u:goto L6b1c0a;
case 7019535u:goto L6b1c0f;
case 7019546u:goto L6b1c1a;
case 7019555u:goto L6b1c23;
case 7019564u:goto L6b1c2c;
case 7019573u:goto L6b1c35;
case 7019576u:goto L6b1c38;
case 7019600u:goto L6b1c50;
case 7019602u:goto L6b1c52;
case 7019606u:goto L6b1c56;
case 7019610u:goto L6b1c5a;
case 7019621u:goto L6b1c65;
case 7019632u:goto L6b1c70;
case 7019641u:goto L6b1c79;
case 7019650u:goto L6b1c82;
case 7019659u:goto L6b1c8b;
case 7019666u:goto L6b1c92;
case 7019673u:goto L6b1c99;
case 7019681u:goto L6b1ca1;
case 7019688u:goto L6b1ca8;
case 7019702u:goto L6b1cb6;
case 7019717u:goto L6b1cc5;
case 7019724u:goto L6b1ccc;
case 7019728u:goto L6b1cd0;
case 7019748u:goto L6b1ce4;
case 7019752u:goto L6b1ce8;
case 7019758u:goto L6b1cee;
case 7019761u:goto L6b1cf1;
case 7019765u:goto L6b1cf5;
case 7019774u:goto L6b1cfe;
case 7019783u:goto L6b1d07;
case 7019787u:goto L6b1d0b;
case 7019794u:goto L6b1d12;
case 7019799u:goto L6b1d17;
case 7019806u:goto L6b1d1e;
case 7019811u:goto L6b1d23;
case 7019821u:goto L6b1d2d;
case 7019832u:goto L6b1d38;
case 7019869u:goto L6b1d5d;
case 7019877u:goto L6b1d65;
case 7019891u:goto L6b1d73;
case 7019897u:goto L6b1d79;
case 7019926u:goto L6b1d96;
case 7019934u:goto L6b1d9e;
case 7019967u:goto L6b1dbf;
case 7019973u:goto L6b1dc5;
case 7019974u:goto L6b1dc6;
case 7019979u:goto L6b1dcb;
case 7019986u:goto L6b1dd2;
case 7019995u:goto L6b1ddb;
case 7019999u:goto L6b1ddf;
case 7020032u:goto L6b1e00;
case 7020040u:goto L6b1e08;
case 7020050u:goto L6b1e12;
case 7020054u:goto L6b1e16;
case 7020059u:goto L6b1e1b;
case 7020067u:goto L6b1e23;
case 7020072u:goto L6b1e28;
case 7020078u:goto L6b1e2e;
case 7020083u:goto L6b1e33;
case 7020087u:goto L6b1e37;
case 7020097u:goto L6b1e41;
case 7020172u:goto L6b1e8c;
case 7020181u:goto L6b1e95;
case 7020187u:goto L6b1e9b;
case 7020200u:goto L6b1ea8;
case 7020210u:goto L6b1eb2;
case 7020215u:goto L6b1eb7;
case 7020223u:goto L6b1ebf;
case 7020230u:goto L6b1ec6;
case 7020235u:goto L6b1ecb;
case 7020251u:goto L6b1edb;
case 7020258u:goto L6b1ee2;
case 7020265u:goto L6b1ee9;
case 7020278u:goto L6b1ef6;
case 7020285u:goto L6b1efd;
case 7020294u:goto L6b1f06;
case 7020301u:goto L6b1f0d;
case 7020311u:goto L6b1f17;
case 7020326u:goto L6b1f26;
case 7020333u:goto L6b1f2d;
case 7020338u:goto L6b1f32;
case 7020341u:goto L6b1f35;
case 7020350u:goto L6b1f3e;
case 7020357u:goto L6b1f45;
case 7020364u:goto L6b1f4c;
case 7020371u:goto L6b1f53;
case 7020378u:goto L6b1f5a;
case 7020385u:goto L6b1f61;
case 7020390u:goto L6b1f66;
case 7020392u:goto L6b1f68;
case 7020398u:goto L6b1f6e;
case 7020412u:goto L6b1f7c;
case 7020418u:goto L6b1f82;
case 7020421u:goto L6b1f85;
case 7020430u:goto L6b1f8e;
case 7020439u:goto L6b1f97;
case 7020460u:goto L6b1fac;
case 7020471u:goto L6b1fb7;
case 7020475u:goto L6b1fbb;
case 7020482u:goto L6b1fc2;
case 7020491u:goto L6b1fcb;
case 7020500u:goto L6b1fd4;
case 7020509u:goto L6b1fdd;
case 7020590u:goto L6b202e;
case 7020596u:goto L6b2034;
case 7020623u:goto L6b204f;
case 7020643u:goto L6b2063;
case 7020653u:goto L6b206d;
case 7020662u:goto L6b2076;
case 7020691u:goto L6b2093;
case 7020700u:goto L6b209c;
case 7020706u:goto L6b20a2;
case 7020712u:goto L6b20a8;
case 7020746u:goto L6b20ca;
case 7020752u:goto L6b20d0;
case 7020763u:goto L6b20db;
case 7020774u:goto L6b20e6;
case 7020784u:goto L6b20f0;
case 7020798u:goto L6b20fe;
case 7020811u:goto L6b210b;
case 7020823u:goto L6b2117;
case 7020828u:goto L6b211c;
case 7020837u:goto L6b2125;
case 7020846u:goto L6b212e;
case 7020855u:goto L6b2137;
case 7020866u:goto L6b2142;
case 7020875u:goto L6b214b;
case 7020884u:goto L6b2154;
case 7020895u:goto L6b215f;
case 7020902u:goto L6b2166;
case 7020912u:goto L6b2170;
case 7020917u:goto L6b2175;
case 7020926u:goto L6b217e;
case 7020931u:goto L6b2183;
case 7020946u:goto L6b2192;
case 7020953u:goto L6b2199;
case 7020959u:goto L6b219f;
case 7020964u:goto L6b21a4;
case 7020971u:goto L6b21ab;
case 7020978u:goto L6b21b2;
case 7020988u:goto L6b21bc;
case 7021000u:goto L6b21c8;
case 7021009u:goto L6b21d1;
case 7021018u:goto L6b21da;
case 7021023u:goto L6b21df;
case 7021032u:goto L6b21e8;
case 7021039u:goto L6b21ef;
case 7021055u:goto L6b21ff;
case 7021069u:goto L6b220d;
case 7021087u:goto L6b221f;
case 7021095u:goto L6b2227;
case 7021102u:goto L6b222e;
case 7021107u:goto L6b2233;
case 7021114u:goto L6b223a;
case 7021120u:goto L6b2240;
case 7021127u:goto L6b2247;
case 7021150u:goto L6b225e;
case 7021152u:goto L6b2260;
case 7021157u:goto L6b2265;
case 7021169u:goto L6b2271;
case 7021188u:goto L6b2284;
case 7021193u:goto L6b2289;
case 7021208u:goto L6b2298;
case 7021215u:goto L6b229f;
case 7021230u:goto L6b22ae;
case 7021235u:goto L6b22b3;
case 7021250u:goto L6b22c2;
case 7021276u:goto L6b22dc;
case 7021294u:goto L6b22ee;
case 7021301u:goto L6b22f5;
case 7021304u:goto L6b22f8;
case 7021309u:goto L6b22fd;
case 7021310u:goto L6b22fe;
case 7021315u:goto L6b2303;
case 7021320u:goto L6b2308;
case 7021325u:goto L6b230d;
case 7021352u:goto L6b2328;
case 7021359u:goto L6b232f;
case 7021360u:goto L6b2330;
default:goto out_flags;}
L6b1ac4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7019206u);r4+=4;goto out;}
L6b1ac7:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019208u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7019209u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019213u;if(X->exec(X->cpu,110,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019215u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7019218u;if(X->exec(X->cpu,3,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7019218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7019221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7019222u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7019223u);r4+=4;goto out;}
L6b1ae0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7019232u);r4=p;}
r1=(4u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=~(r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
{u32 x=r0,y=(4294963200u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b1af4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b1b02;
L6b1af8:steps+=6;
r0=r1;
{u32 x=LD(u32,4,r4,7019258u);r4+=4;r1=x;}
{u32 x=r4,y=r0;r0=x;r4=y;}
r0=LD(u32,4,(0u+r0),7019260u);
ST(u32,4,(0u+r4),r0,7019262u);
{pc=LD(u32,4,r4,7019265u);r4+=4;goto out;}
L6b1b02:steps+=3;
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7019271u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7019252u;goto out_flags;}goto L6b1af4;}
L6b1b0b:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7019275u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019281u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7019284u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7019288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7019289u);r4=p;}
r6=r0;
ST(u32,4,(4294967260u+r5),r3,7019292u);
ST(u32,4,(4294967256u+r5),r3,7019295u);
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7019298u);
ST(u32,4,(4294967240u+r5),12u,7019301u);
ST(u32,4,(4294967244u+r5),r3,7019308u);
if(zf)goto L6b1b3a;
L6b1b31:steps+=3;
ST(u32,4,(4294967248u+r5),r3,7019313u);
ST(u8,1,(4294967295u+r5),16u,7019316u);
goto L6b1b44;
L6b1b3a:steps+=2;
ST(u32,4,(4294967248u+r5),1u,7019322u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7019329u);
L6b1b44:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019335u);r4=p;}
{u32 t=7024767u,p=r4-4;ST(u32,4,p,7019341u,7019336u);r4=p;pc=t;goto out;}
L6b1b4d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7019343u);r4+=4;r1=x;}
if(zf)goto L6b1b5f;
L6b1b52:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019347u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019348u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019350u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7019356u,7019351u);r4=p;pc=t;goto out;}
L6b1b5c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1b5f:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019362u);r4=p;}
{u32 t=6900274u,p=r4-4;ST(u32,4,p,7019368u,7019363u);r4=p;pc=t;goto out;}
L6b1b68:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7019370u);r4+=4;r1=x;}
if(zf)goto L6b1b7a;
L6b1b6d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019377u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7019383u,7019378u);r4=p;pc=t;goto out;}
L6b1b77:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b1b7a:steps+=4;
r1=LD(u32,4,(16u+r5),7019386u);
r0=32768u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1b97;
L6b1b86:steps+=2;
{u32 x=r1,y=(475136u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1b93;
L6b1b8e:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7019406u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1b97;
L6b1b93:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7019411u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7019411u);}
L6b1b97:steps+=6;
r0=r1;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=3221225472u;
r7=2147483648u;
if(zf)goto L6b1bf1;
L6b1baa:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1bdb;
L6b1bad:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1bd6;
L6b1bb0:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7019445u,7019440u);r4=p;pc=t;goto out;}
L6b1bb5:steps+=3;
ST(u32,4,(0u+r0),r3,7019445u);
{u32 x=LD(u32,4,(0u+r6),7019447u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7019447u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7019455u,7019450u);r4=p;pc=t;goto out;}
L6b1bbf:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7019455u);r4=p;}
{u32 x=LD(u32,4,r4,7019457u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019459u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019460u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019462u);r4=p;}
ST(u32,4,(0u+r0),r6,7019463u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7019470u,7019465u);r4=p;pc=t;goto out;}
L6b1bce:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b21a4;
L6b1bd6:steps+=2;
ST(u32,4,(4294967288u+r5),r2,7019478u);
goto L6b1bf4;
L6b1bdb:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1be8;
L6b1be0:steps+=2;
{u32 x=r1,y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7019478u;goto out_flags;}goto L6b1bd6;}
L6b1be8:steps+=2;
ST(u32,4,(4294967288u+r5),1073741824u,7019496u);
goto L6b1bf4;
L6b1bf1:steps+=1;
ST(u32,4,(4294967288u+r5),r7,7019505u);
L6b1bf4:steps+=5;
r0=LD(u32,4,(20u+r5),7019508u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7019511u);r4=p;}
{u32 x=LD(u32,4,r4,7019513u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1c35;
L6b1bfe:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1c2c;
L6b1c02:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1c23;
L6b1c06:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b1c1a;
L6b1c0a:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7019440u;goto out_flags;}goto L6b1bb0;}
L6b1c0f:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),7019535u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967280u+r5),r0,7019541u);
goto L6b1c38;
L6b1c1a:steps+=2;
ST(u32,4,(4294967280u+r5),3u,7019546u);
goto L6b1c38;
L6b1c23:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7019555u);
goto L6b1c38;
L6b1c2c:steps+=2;
ST(u32,4,(4294967280u+r5),1u,7019564u);
goto L6b1c38;
L6b1c35:steps+=1;
ST(u32,4,(4294967280u+r5),r3,7019573u);
L6b1c38:steps+=7;
r0=LD(u32,4,(16u+r5),7019576u);
r2=1792u;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1024u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=256u;
if(!((sf^of)|zf))goto L6b1c8b;
L6b1c50:steps+=1;
if(zf)goto L6b1c82;
L6b1c52:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1c82;
L6b1c56:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1c79;
L6b1c5a:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1cfe;
L6b1c65:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7019440u;goto out_flags;}goto L6b1bb0;}
L6b1c70:steps+=2;
ST(u32,4,(4294967276u+r5),2u,7019632u);
goto L6b1ca8;
L6b1c79:steps+=2;
ST(u32,4,(4294967276u+r5),4u,7019641u);
goto L6b1ca8;
L6b1c82:steps+=2;
ST(u32,4,(4294967276u+r5),3u,7019650u);
goto L6b1ca8;
L6b1c8b:steps+=2;
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1ca1;
L6b1c92:steps+=2;
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1cfe;
L6b1c99:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7019440u;goto out_flags;}goto L6b1bb0;}
L6b1ca1:steps+=1;
ST(u32,4,(4294967276u+r5),1u,7019681u);
L6b1ca8:steps+=4;
r0=LD(u32,4,(16u+r5),7019688u);
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),128u,7019693u);
if(zf)goto L6b1ccc;
L6b1cb6:steps+=5;
r1=LD(u32,4,(7782580u),7019702u);
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(24u+r5),7019710u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L6b1ccc;
L6b1cc5:steps+=1;
ST(u32,4,(4294967284u+r5),1u,7019717u);
L6b1ccc:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1ce8;
L6b1cd0:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),7019728u),y=(67108864u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7019728u);}
{u32 x=LD(u32,4,(4294967288u+r5),7019735u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7019735u);}
{u32 x=LD(u32,4,(4294967256u+r5),7019742u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1ce8;
L6b1ce4:steps+=1;
{u32 x=LD(u32,4,(4294967280u+r5),7019748u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7019748u);}
L6b1ce8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1cf1;
L6b1cee:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7019758u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7019758u);}
L6b1cf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1d07;
L6b1cf5:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7019765u),y=(134217728u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7019765u);}
goto L6b1d12;
L6b1cfe:steps+=2;
ST(u32,4,(4294967276u+r5),5u,7019774u);
{if(steps>=X->end){pc=7019688u;goto out_flags;}goto L6b1ca8;}
L6b1d07:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1d12;
L6b1d0b:steps+=1;
{u32 x=LD(u32,4,(4294967284u+r5),7019787u),y=(268435456u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7019787u);}
L6b1d12:steps+=1;
{u32 t=6921218u,p=r4-4;ST(u32,4,p,7019799u,7019794u);r4=p;pc=t;goto out;}
L6b1d17:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7019802u);
if(!zf)goto L6b1d38;
L6b1d1e:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7019811u,7019806u);r4=p;pc=t;goto out;}
L6b1d23:steps+=3;
ST(u32,4,(0u+r0),r3,7019811u);
{u32 x=LD(u32,4,(0u+r6),7019813u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7019813u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7019821u,7019816u);r4=p;pc=t;goto out;}
L6b1d2d:steps+=2;
ST(u32,4,(0u+r0),24u,7019821u);
goto L6b1dc6;
L6b1d38:steps+=12;
r0=LD(u32,4,(8u+r5),7019832u);
r7=LD(u32,4,(7229680u),7019835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019841u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7019842u),p=r4-4;ST(u32,4,p,x,7019842u);r4=p;}
ST(u32,4,(0u+r0),1u,7019845u);
{u32 x=LD(u32,4,(4294967276u+r5),7019851u),p=r4-4;ST(u32,4,p,x,7019851u);r4=p;}
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019857u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7019858u),p=r4-4;ST(u32,4,p,x,7019858u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7019861u),p=r4-4;ST(u32,4,p,x,7019861u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7019864u),p=r4-4;ST(u32,4,p,x,7019864u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7019869u,7019867u);r4=p;pc=t;goto out;}
L6b1d5d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7019872u);
if(!zf)goto L6b1dd2;
L6b1d65:steps+=5;
r1=LD(u32,4,(4294967288u+r5),7019877u);
r0=3221225472u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1d9e;
L6b1d73:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7019891u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1d9e;
L6b1d79:steps+=10;
{u32 x=LD(u32,4,(4294967288u+r5),7019897u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7019897u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7019904u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7019905u),p=r4-4;ST(u32,4,p,x,7019905u);r4=p;}
r0=(4294967240u+r5);
{u32 x=LD(u32,4,(4294967276u+r5),7019911u),p=r4-4;ST(u32,4,p,x,7019911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019914u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7019915u),p=r4-4;ST(u32,4,p,x,7019915u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7019918u),p=r4-4;ST(u32,4,p,x,7019918u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7019921u),p=r4-4;ST(u32,4,p,x,7019921u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7019926u,7019924u);r4=p;pc=t;goto out;}
L6b1d96:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7019929u);
if(!zf)goto L6b1dd2;
L6b1d9e:steps+=9;
r6=LD(u32,4,(0u+r6),7019934u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),7019941u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7019958u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7019958u);}
{u32 t=LD(u32,4,(7229648u),7019961u),p=r4-4;ST(u32,4,p,7019967u,7019961u);r4=p;pc=t;goto out;}
L6b1dbf:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7019967u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7019973u,7019968u);r4=p;pc=t;goto out;}
L6b1dc5:steps+=1;
{u32 x=LD(u32,4,r4,7019973u);r4+=4;r1=x;}
L6b1dc6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7019979u,7019974u);r4=p;pc=t;goto out;}
L6b1dcb:steps+=2;
r0=LD(u32,4,(0u+r0),7019979u);
goto L6b2260;
L6b1dd2:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7019986u),p=r4-4;ST(u32,4,p,x,7019986u);r4=p;}
{u32 t=LD(u32,4,(7230064u),7019989u),p=r4-4;ST(u32,4,p,7019995u,7019989u);r4=p;pc=t;goto out;}
L6b1ddb:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1e23;
L6b1ddf:steps+=9;
r6=LD(u32,4,(0u+r6),7019999u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),7020006u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7020023u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7020023u);}
{u32 t=LD(u32,4,(7229648u),7020026u),p=r4-4;ST(u32,4,p,7020032u,7020026u);r4=p;pc=t;goto out;}
L6b1e00:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7020034u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7020040u,7020035u);r4=p;pc=t;goto out;}
L6b1e08:steps+=3;
{u32 x=LD(u32,4,r4,7020040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),7020041u),p=r4-4;ST(u32,4,p,x,7020041u);r4=p;}
{u32 t=LD(u32,4,(7229592u),7020044u),p=r4-4;ST(u32,4,p,7020050u,7020044u);r4=p;pc=t;goto out;}
L6b1e12:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7019974u;goto out_flags;}goto L6b1dc6;}
L6b1e16:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7020059u,7020054u);r4=p;pc=t;goto out;}
L6b1e1b:steps+=2;
ST(u32,4,(0u+r0),13u,7020059u);
{if(steps>=X->end){pc=7019974u;goto out_flags;}goto L6b1dc6;}
L6b1e23:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1e2e;
L6b1e28:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7020072u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7020072u);}
goto L6b1e37;
L6b1e2e:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1e37;
L6b1e33:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7020083u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7020083u);}
L6b1e37:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),7020087u),p=r4-4;ST(u32,4,p,x,7020087u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020090u),p=r4-4;ST(u32,4,p,x,7020090u);r4=p;}
{u32 t=6920657u,p=r4-4;ST(u32,4,p,7020097u,7020092u);r4=p;pc=t;goto out;}
L6b1e41:steps+=23;
r0=LD(u32,4,(0u+r6),7020097u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),7020107u);
{u32 x=LD(u32,4,r4,7020114u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7020118u);r4+=4;r1=x;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7020119u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),7020125u);
r0=LD(u32,4,(0u+r6),7020129u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),7020139u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7020153u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7020153u);}
ST(u8,1,(4294967293u+r5),((r1>>0)&255u),7020156u);
{u32 x=LD(u8,1,(4294967293u+r5),7020159u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967293u+r5),z,7020159u);}
ST(u8,1,(4294967295u+r5),((r1>>0)&255u),7020163u);
if(!zf)goto L6b1f0d;
L6b1e8c:steps+=2;
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1fdd;
L6b1e95:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7020181u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f0d;
L6b1e9b:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7020187u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020192u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020193u),p=r4-4;ST(u32,4,p,x,7020193u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7020200u,7020195u);r4=p;pc=t;goto out;}
L6b1ea8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r0,7020205u);
if(!zf)goto L6b1ecb;
L6b1eb2:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,7020215u,7020210u);r4=p;pc=t;goto out;}
L6b1eb7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7020215u),y=(131u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f0d;
L6b1ebf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7020223u),p=r4-4;ST(u32,4,p,x,7020223u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7020230u,7020225u);r4=p;pc=t;goto out;}
L6b1ec6:steps+=1;
{if(steps>=X->end){pc=7019973u;goto out_flags;}goto L6b1dc5;}
L6b1ecb:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7020235u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020240u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020241u),p=r4-4;ST(u32,4,p,x,7020241u);r4=p;}
ST(u32,4,(4294967252u+r5),r3,7020243u);
{u32 t=6976097u,p=r4-4;ST(u32,4,p,7020251u,7020246u);r4=p;pc=t;goto out;}
L6b1edb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1efd;
L6b1ee2:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),7020258u),y=(26u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1efd;
L6b1ee9:steps+=6;
r0=LD(u32,4,(4294967272u+r5),7020265u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7020269u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020270u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020271u),p=r4-4;ST(u32,4,p,x,7020271u);r4=p;}
{u32 t=7024819u,p=r4-4;ST(u32,4,p,7020278u,7020273u);r4=p;pc=t;goto out;}
L6b1ef6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b1efd:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020285u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020286u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020287u),p=r4-4;ST(u32,4,p,x,7020287u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7020294u,7020289u);r4=p;pc=t;goto out;}
L6b1f06:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b1f0d:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7020301u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1fdd;
L6b1f17:steps+=4;
r1=475136u;
{u32 x=LD(u32,4,(16u+r5),7020316u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16384u;
if(!zf)goto L6b1f35;
L6b1f26:steps+=3;
r0=LD(u32,4,(4294967260u+r5),7020326u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6b1f32;
L6b1f2d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7020333u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7020333u);}
goto L6b1f35;
L6b1f32:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7020338u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7020338u);}
L6b1f35:steps+=4;
r0=LD(u32,4,(16u+r5),7020341u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f82;
L6b1f3e:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f6e;
L6b1f45:steps+=2;
{u32 x=r0,y=(81920u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f6e;
L6b1f4c:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f7c;
L6b1f53:steps+=2;
{u32 x=r0,y=(147456u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f7c;
L6b1f5a:steps+=2;
{u32 x=r0,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1f68;
L6b1f61:steps+=1;
{u32 x=r0,y=(278528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6b1f66:steps+=1;
if(!zf)goto L6b1f85;
L6b1f68:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7020392u);
goto L6b1f85;
L6b1f6e:steps+=5;
r1=LD(u32,4,(16u+r5),7020398u);
r0=769u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1f85;
L6b1f7c:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7020412u);
goto L6b1f85;
L6b1f82:steps+=1;
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7020418u);
L6b1f85:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7020421u),y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b1fdd;
L6b1f8e:steps+=3;
{u32 x=LD(u8,1,(4294967295u+r5),7020430u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,7020434u);
if(!zf)goto L6b1fdd;
L6b1f97:steps+=5;
r0=LD(u32,4,(4294967288u+r5),7020439u);
r1=3221225472u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2137;
L6b1fac:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b20fe;
L6b1fb7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b1fdd;
L6b1fbb:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7020475u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b1fdd;
L6b1fc2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b21df;
L6b1fcb:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b20d0;
L6b1fd4:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b21df;
L6b1fdd:steps+=27;
r0=LD(u32,4,(0u+r6),7020509u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7020516u);
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r1+(r0<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7020533u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967294u+r5),7020535u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),7020541u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7020541u);}
r0=LD(u32,4,(0u+r6),7020543u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7020550u);
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(36u+r1+(r0<<0));
r1=LD(u32,4,(16u+r5),7020567u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7020570u)))<<0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967293u+r5),7020583u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7020586u);
if(!zf)goto L6b204f;
L6b202e:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7020590u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b204f;
L6b2034:steps+=8;
r0=LD(u32,4,(0u+r6),7020596u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7020606u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7020620u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7020620u);}
L6b204f:steps+=6;
r7=LD(u32,4,(4294967288u+r5),7020623u);
r0=3221225472u;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b225e;
L6b2063:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7020643u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b225e;
L6b206d:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7020653u),p=r4-4;ST(u32,4,p,x,7020653u);r4=p;}
{u32 t=LD(u32,4,(7229592u),7020656u),p=r4-4;ST(u32,4,p,7020662u,7020656u);r4=p;pc=t;goto out;}
L6b2076:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020662u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7020663u),p=r4-4;ST(u32,4,p,x,7020663u);r4=p;}
r0=(4294967240u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7020669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020671u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7020672u),p=r4-4;ST(u32,4,p,x,7020672u);r4=p;}
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7020681u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7020682u),p=r4-4;ST(u32,4,p,x,7020682u);r4=p;}
{u32 t=LD(u32,4,(7229680u),7020685u),p=r4-4;ST(u32,4,p,7020691u,7020685u);r4=p;pc=t;goto out;}
L6b2093:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2247;
L6b209c:steps+=1;
{u32 t=LD(u32,4,(7229648u),7020700u),p=r4-4;ST(u32,4,p,7020706u,7020700u);r4=p;pc=t;goto out;}
L6b20a2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020706u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,7020712u,7020707u);r4=p;pc=t;goto out;}
L6b20a8:steps+=10;
r0=LD(u32,4,(0u+r6),7020712u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7020722u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7020736u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7020736u);}
{u32 x=LD(u32,4,(0u+r6),7020739u),p=r4-4;ST(u32,4,p,x,7020739u);r4=p;}
{u32 t=6920782u,p=r4-4;ST(u32,4,p,7020746u,7020741u);r4=p;pc=t;goto out;}
L6b20ca:steps+=2;
{u32 x=LD(u32,4,r4,7020746u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7019973u;goto out_flags;}goto L6b1dc5;}
L6b20d0:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7020752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020755u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020756u),p=r4-4;ST(u32,4,p,x,7020756u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7020763u,7020758u);r4=p;pc=t;goto out;}
L6b20db:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b21df;
L6b20e6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020776u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020777u),p=r4-4;ST(u32,4,p,x,7020777u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7020784u,7020779u);r4=p;pc=t;goto out;}
L6b20f0:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b20fe:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7020798u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7020803u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020804u),p=r4-4;ST(u32,4,p,x,7020804u);r4=p;}
{u32 t=6976097u,p=r4-4;ST(u32,4,p,7020811u,7020806u);r4=p;pc=t;goto out;}
L6b210b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b2117:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2183;
L6b211c:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b21d1;
L6b2125:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7020837u),y=(12565487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2183;
L6b212e:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7020846u);
{if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b2137:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7020855u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b2142:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b21df;
L6b214b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7020500u;goto out_flags;}goto L6b1fd4;}
L6b2154:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7020884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020887u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020888u),p=r4-4;ST(u32,4,p,x,7020888u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7020895u,7020890u);r4=p;pc=t;goto out;}
L6b215f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b21df;
L6b2166:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020904u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020905u),p=r4-4;ST(u32,4,p,x,7020905u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,7020912u,7020907u);r4=p;pc=t;goto out;}
L6b2170:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b2175:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b217e:steps+=1;
{if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b2183:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7020931u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b21ab;
L6b2192:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7020946u),p=r4-4;ST(u32,4,p,x,7020946u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7020953u,7020948u);r4=p;pc=t;goto out;}
L6b2199:steps+=2;
{u32 x=LD(u32,4,r4,7020953u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7020959u,7020954u);r4=p;pc=t;goto out;}
L6b219f:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7020959u);r4=p;}
{u32 x=LD(u32,4,r4,7020961u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7020962u);
L6b21a4:steps+=2;
r0=r6;
goto L6b2260;
L6b21ab:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b21d1;
L6b21b2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7020978u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7020979u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7020981u),p=r4-4;ST(u32,4,p,x,7020981u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7020988u,7020983u);r4=p;pc=t;goto out;}
L6b21bc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7020223u;goto out_flags;}goto L6b1ebf;}
L6b21c8:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7021000u);
{if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b21d1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021010u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7021011u),p=r4-4;ST(u32,4,p,x,7021011u);r4=p;}
{u32 t=6979260u,p=r4-4;ST(u32,4,p,7021018u,7021013u);r4=p;pc=t;goto out;}
L6b21da:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7020917u;goto out_flags;}goto L6b2175;}
L6b21df:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967294u+r5),7021023u));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6b21ff;
L6b21e8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b21ef:steps+=3;
ST(u32,4,(4294967272u+r5),65279u,7021039u);
ST(u32,4,(4294967276u+r5),2u,7021046u);
goto L6b220d;
L6b21ff:steps+=2;
ST(u32,4,(4294967272u+r5),12565487u,7021055u);
ST(u32,4,(4294967276u+r5),3u,7021062u);
L6b220d:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7021069u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021074u);r4=p;}
r0=(4294967272u+r5+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021079u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7021080u),p=r4-4;ST(u32,4,p,x,7021080u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,7021087u,7021082u);r4=p;pc=t;goto out;}
L6b221f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2233;
L6b2227:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7021097u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7021069u;goto out_flags;}goto L6b220d;}
L6b222e:steps+=1;
{if(steps>=X->end){pc=7020509u;goto out_flags;}goto L6b1fdd;}
L6b2233:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7021107u),p=r4-4;ST(u32,4,p,x,7021107u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,7021114u,7021109u);r4=p;pc=t;goto out;}
L6b223a:steps+=2;
{u32 x=LD(u32,4,r4,7021114u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021120u,7021115u);r4=p;pc=t;goto out;}
L6b2240:steps+=3;
r0=LD(u32,4,(0u+r0),7021120u);
ST(u32,4,(4294967264u+r5),r0,7021122u);
goto L6b2260;
L6b2247:steps+=7;
r6=LD(u32,4,(0u+r6),7021127u);
r1=r6;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7021134u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(0u+r6+(r1<<0)),r0,7021147u);
L6b225e:steps+=1;
r0=r3;
L6b2260:steps+=5;
{u32 x=LD(u32,4,r4,7021152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7021153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021154u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7021155u);r4+=4;
{pc=LD(u32,4,r4,7021156u);r4+=4;goto out;}
L6b2265:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7021157u);r4=p;}
{u32 x=7555992u,p=r4-4;ST(u32,4,p,x,7021159u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,7021169u,7021164u);r4=p;pc=t;goto out;}
L6b2271:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7021171u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r5),7021176u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b229f;
L6b2284:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021193u,7021188u);r4=p;pc=t;goto out;}
L6b2289:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7021193u);r4=p;}
{u32 x=LD(u32,4,r4,7021195u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,7021196u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021199u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021202u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021208u,7021203u);r4=p;pc=t;goto out;}
L6b2298:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L6b22f8;
L6b229f:steps+=6;
{u32 x=LD(u32,4,(0u+r7),7021215u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7021215u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7021220u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021188u;goto out_flags;}goto L6b2284;}
L6b22ae:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7021230u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b22c2;
L6b22b3:steps+=6;
r0=LD(u32,4,(20u+r5),7021235u);
{u32 x=r0,y=(4294966911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7021188u;goto out_flags;}goto L6b2284;}
L6b22c2:steps+=9;
ST(u32,4,(4294967292u+r5),r6,7021250u);
{u32 x=LD(u32,4,(20u+r5),7021253u),p=r4-4;ST(u32,4,p,x,7021253u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7021256u),p=r4-4;ST(u32,4,p,x,7021256u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7021259u),p=r4-4;ST(u32,4,p,x,7021259u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7021262u),p=r4-4;ST(u32,4,p,x,7021262u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021268u);r4=p;}
r0=r7;
{u32 t=7019275u,p=r4-4;ST(u32,4,p,7021276u,7021271u);r4=p;pc=t;goto out;}
L6b22dc:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r0,7021279u);
ST(u32,4,(4294967292u+r5),4294967294u,7021282u);
{u32 t=7021315u,p=r4-4;ST(u32,4,p,7021294u,7021289u);r4=p;pc=t;goto out;}
L6b22ee:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7021294u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b22f8;
L6b22f5:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7021301u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7021301u);}
L6b22f8:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,7021309u,7021304u);r4=p;pc=t;goto out;}
L6b22fd:steps+=1;
{pc=LD(u32,4,r4,7021309u);r4+=4;goto out;}
L6b22fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r5),7021312u);
L6b2303:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7021315u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2330;
L6b2308:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7021320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2328;
L6b230d:steps+=8;
r0=LD(u32,4,(0u+r7),7021325u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8198272u+(r1<<2)),7021338u);
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7021349u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7021349u);}
L6b2328:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7021352u),p=r4-4;ST(u32,4,p,x,7021352u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,7021359u,7021354u);r4=p;pc=t;goto out;}
L6b232f:steps+=1;
{u32 x=LD(u32,4,r4,7021359u);r4+=4;r1=x;}
L6b2330:steps+=1;
{pc=LD(u32,4,r4,7021360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6b2331(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7021361u:goto L6b2331;
case 7021386u:goto L6b234a;
case 7021391u:goto L6b234f;
case 7021410u:goto L6b2362;
case 7021419u:goto L6b236b;
case 7021424u:goto L6b2370;
case 7021440u:goto L6b2380;
case 7021449u:goto L6b2389;
case 7021456u:goto L6b2390;
case 7021466u:goto L6b239a;
case 7021474u:goto L6b23a2;
case 7021479u:goto L6b23a7;
case 7021495u:goto L6b23b7;
case 7021504u:goto L6b23c0;
case 7021511u:goto L6b23c7;
case 7021521u:goto L6b23d1;
case 7021529u:goto L6b23d9;
case 7021538u:goto L6b23e2;
case 7021544u:goto L6b23e8;
case 7021547u:goto L6b23eb;
case 7021559u:goto L6b23f7;
case 7021565u:goto L6b23fd;
case 7021568u:goto L6b2400;
case 7021580u:goto L6b240c;
case 7021585u:goto L6b2411;
case 7021587u:goto L6b2413;
case 7021600u:goto L6b2420;
case 7021618u:goto L6b2432;
case 7021631u:goto L6b243f;
case 7021636u:goto L6b2444;
case 7021650u:goto L6b2452;
case 7021657u:goto L6b2459;
case 7021658u:goto L6b245a;
case 7021662u:goto L6b245e;
case 7021674u:goto L6b246a;
case 7021682u:goto L6b2472;
case 7021687u:goto L6b2477;
case 7021703u:goto L6b2487;
case 7021713u:goto L6b2491;
case 7021721u:goto L6b2499;
case 7021730u:goto L6b24a2;
case 7021736u:goto L6b24a8;
case 7021739u:goto L6b24ab;
case 7021751u:goto L6b24b7;
case 7021757u:goto L6b24bd;
case 7021760u:goto L6b24c0;
case 7021772u:goto L6b24cc;
case 7021777u:goto L6b24d1;
case 7021787u:goto L6b24db;
case 7021801u:goto L6b24e9;
case 7021804u:goto L6b24ec;
case 7021807u:goto L6b24ef;
case 7021816u:goto L6b24f8;
case 7021820u:goto L6b24fc;
case 7021826u:goto L6b2502;
case 7021831u:goto L6b2507;
case 7021839u:goto L6b250f;
case 7021844u:goto L6b2514;
case 7021850u:goto L6b251a;
case 7021860u:goto L6b2524;
case 7021878u:goto L6b2536;
case 7021887u:goto L6b253f;
case 7021892u:goto L6b2544;
case 7021899u:goto L6b254b;
case 7021906u:goto L6b2552;
case 7021911u:goto L6b2557;
case 7021916u:goto L6b255c;
case 7021932u:goto L6b256c;
case 7021940u:goto L6b2574;
case 7021947u:goto L6b257b;
case 7021957u:goto L6b2585;
case 7021962u:goto L6b258a;
case 7021972u:goto L6b2594;
case 7021977u:goto L6b2599;
case 7021993u:goto L6b25a9;
case 7021998u:goto L6b25ae;
case 7022008u:goto L6b25b8;
case 7022024u:goto L6b25c8;
case 7022029u:goto L6b25cd;
case 7022055u:goto L6b25e7;
case 7022062u:goto L6b25ee;
case 7022067u:goto L6b25f3;
case 7022073u:goto L6b25f9;
case 7022078u:goto L6b25fe;
case 7022085u:goto L6b2605;
case 7022089u:goto L6b2609;
case 7022092u:goto L6b260c;
case 7022097u:goto L6b2611;
case 7022104u:goto L6b2618;
case 7022105u:goto L6b2619;
case 7022108u:goto L6b261c;
case 7022117u:goto L6b2625;
case 7022128u:goto L6b2630;
case 7022135u:goto L6b2637;
case 7022144u:goto L6b2640;
case 7022148u:goto L6b2644;
case 7022151u:goto L6b2647;
case 7022157u:goto L6b264d;
case 7022172u:goto L6b265c;
case 7022185u:goto L6b2669;
case 7022197u:goto L6b2675;
case 7022199u:goto L6b2677;
case 7022203u:goto L6b267b;
case 7022212u:goto L6b2684;
case 7022223u:goto L6b268f;
case 7022234u:goto L6b269a;
case 7022241u:goto L6b26a1;
case 7022242u:goto L6b26a2;
case 7022248u:goto L6b26a8;
case 7022254u:goto L6b26ae;
case 7022265u:goto L6b26b9;
case 7022269u:goto L6b26bd;
case 7022278u:goto L6b26c6;
case 7022298u:goto L6b26da;
case 7022303u:goto L6b26df;
case 7022319u:goto L6b26ef;
case 7022327u:goto L6b26f7;
case 7022337u:goto L6b2701;
case 7022345u:goto L6b2709;
case 7022354u:goto L6b2712;
case 7022358u:goto L6b2716;
case 7022382u:goto L6b272e;
case 7022389u:goto L6b2735;
case 7022394u:goto L6b273a;
case 7022398u:goto L6b273e;
case 7022403u:goto L6b2743;
case 7022411u:goto L6b274b;
case 7022416u:goto L6b2750;
case 7022420u:goto L6b2754;
case 7022425u:goto L6b2759;
case 7022431u:goto L6b275f;
case 7022434u:goto L6b2762;
case 7022435u:goto L6b2763;
case 7022439u:goto L6b2767;
case 7022448u:goto L6b2770;
case 7022455u:goto L6b2777;
case 7022465u:goto L6b2781;
case 7022475u:goto L6b278b;
case 7022482u:goto L6b2792;
case 7022492u:goto L6b279c;
case 7022494u:goto L6b279e;
case 7022507u:goto L6b27ab;
case 7022521u:goto L6b27b9;
case 7022528u:goto L6b27c0;
case 7022532u:goto L6b27c4;
case 7022542u:goto L6b27ce;
case 7022548u:goto L6b27d4;
case 7022563u:goto L6b27e3;
case 7022575u:goto L6b27ef;
case 7022579u:goto L6b27f3;
case 7022587u:goto L6b27fb;
case 7022601u:goto L6b2809;
case 7022608u:goto L6b2810;
case 7022610u:goto L6b2812;
case 7022619u:goto L6b281b;
case 7022623u:goto L6b281f;
case 7022625u:goto L6b2821;
case 7022636u:goto L6b282c;
case 7022647u:goto L6b2837;
case 7022661u:goto L6b2845;
case 7022672u:goto L6b2850;
case 7022688u:goto L6b2860;
case 7022693u:goto L6b2865;
case 7022698u:goto L6b286a;
case 7022709u:goto L6b2875;
case 7022718u:goto L6b287e;
case 7022726u:goto L6b2886;
case 7022733u:goto L6b288d;
case 7022743u:goto L6b2897;
case 7022750u:goto L6b289e;
case 7022760u:goto L6b28a8;
case 7022763u:goto L6b28ab;
case 7022792u:goto L6b28c8;
case 7022796u:goto L6b28cc;
case 7022805u:goto L6b28d5;
case 7022811u:goto L6b28db;
case 7022817u:goto L6b28e1;
case 7022818u:goto L6b28e2;
case 7022823u:goto L6b28e7;
case 7022831u:goto L6b28ef;
case 7022837u:goto L6b28f5;
case 7022845u:goto L6b28fd;
case 7022853u:goto L6b2905;
case 7022859u:goto L6b290b;
case 7022866u:goto L6b2912;
case 7022884u:goto L6b2924;
case 7022893u:goto L6b292d;
case 7022898u:goto L6b2932;
case 7022914u:goto L6b2942;
case 7022922u:goto L6b294a;
case 7022929u:goto L6b2951;
case 7022933u:goto L6b2955;
case 7022942u:goto L6b295e;
case 7022951u:goto L6b2967;
case 7022955u:goto L6b296b;
case 7022965u:goto L6b2975;
case 7022972u:goto L6b297c;
case 7022988u:goto L6b298c;
case 7022991u:goto L6b298f;
case 7022999u:goto L6b2997;
case 7023000u:goto L6b2998;
case 7023012u:goto L6b29a4;
case 7023020u:goto L6b29ac;
case 7023025u:goto L6b29b1;
case 7023034u:goto L6b29ba;
case 7023039u:goto L6b29bf;
case 7023046u:goto L6b29c6;
case 7023048u:goto L6b29c8;
case 7023049u:goto L6b29c9;
case 7023052u:goto L6b29cc;
case 7023067u:goto L6b29db;
default:goto out_flags;}
L6b2331:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021361u);r4=p;}
r5=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7021364u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7021366u),p=r4-4;ST(u32,4,p,x,7021366u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7021369u),p=r4-4;ST(u32,4,p,x,7021369u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7021372u),p=r4-4;ST(u32,4,p,x,7021372u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7021375u),p=r4-4;ST(u32,4,p,x,7021375u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7021378u),p=r4-4;ST(u32,4,p,x,7021378u);r4=p;}
{u32 t=7021157u,p=r4-4;ST(u32,4,p,7021386u,7021381u);r4=p;pc=t;goto out;}
L6b234a:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7021389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7021390u);r4+=4;goto out;}
L6b234f:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021391u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021398u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7021399u),p=r4-4;ST(u32,4,p,x,7021399u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7021410u,7021405u);r4=p;pc=t;goto out;}
L6b2362:steps+=4;
r3=LD(u32,4,(8u+r5),7021410u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b239a;
L6b236b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021424u,7021419u);r4=p;pc=t;goto out;}
L6b2370:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021428u);r4=p;}
ST(u32,4,(0u+r0),22u,7021429u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021440u,7021435u);r4=p;pc=t;goto out;}
L6b2380:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7021443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2390;
L6b2389:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7021449u);
{u32 x=LD(u32,4,(112u+r0),7021452u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7021452u);}
L6b2390:steps+=2;
r0=2147483647u;
goto L6b245a;
L6b239a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021466u);r4=p;}
r7=LD(u32,4,(12u+r5),7021467u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b23d1;
L6b23a2:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021479u,7021474u);r4=p;pc=t;goto out;}
L6b23a7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021483u);r4=p;}
ST(u32,4,(0u+r0),22u,7021484u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021495u,7021490u);r4=p;pc=t;goto out;}
L6b23b7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7021498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b23c7;
L6b23c0:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7021504u);
{u32 x=LD(u32,4,(112u+r0),7021507u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7021507u);}
L6b23c7:steps+=2;
r0=2147483647u;
goto L6b2459;
L6b23d1:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7021521u);
{u32 x=LD(u32,4,(20u+r0),7021524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2413;
L6b23d9:steps+=3;
r0=LD(u16,2,(0u+r3),7021529u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b23eb;
L6b23e2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b23eb;
L6b23e8:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b23eb:steps+=4;
r6=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r7),7021550u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b2400;
L6b23f7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b2400;
L6b23fd:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b2400:steps+=7;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L6b2444;
L6b240c:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021529u;goto out_flags;}goto L6b23d9;}
L6b2411:steps+=1;
goto L6b2444;
L6b2413:steps+=5;
r0=LD(u16,2,(0u+r3),7021587u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7021593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021594u);r4=p;}
{u32 t=6913541u,p=r4-4;ST(u32,4,p,7021600u,7021595u);r4=p;pc=t;goto out;}
L6b2420:steps+=8;
r6=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r7),7021603u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7021609u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7021611u);r4=p;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6913541u,p=r4-4;ST(u32,4,p,7021618u,7021613u);r4=p;pc=t;goto out;}
L6b2432:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L6b2444;
L6b243f:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021587u;goto out_flags;}goto L6b2413;}
L6b2444:steps+=5;
r1=((r0>>0)&65535u);
r0=((r6>>0)&65535u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7021644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2459;
L6b2452:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7021650u);
{u32 x=LD(u32,4,(112u+r1),7021653u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7021653u);}
L6b2459:steps+=1;
{u32 x=LD(u32,4,r4,7021657u);r4+=4;r7=x;}
L6b245a:steps+=4;
{u32 x=LD(u32,4,r4,7021658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7021659u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7021660u);r4+=4;
{pc=LD(u32,4,r4,7021661u);r4+=4;goto out;}
L6b245e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021662u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7782728u),7021665u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7021671u);r4=p;}
if(!zf)goto L6b24db;
L6b246a:steps+=3;
r7=LD(u32,4,(12u+r4),7021674u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2491;
L6b2472:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021687u,7021682u);r4=p;pc=t;goto out;}
L6b2477:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021688u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021691u);r4=p;}
ST(u32,4,(0u+r0),22u,7021692u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021703u,7021698u);r4=p;pc=t;goto out;}
L6b2487:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L6b24ec;
L6b2491:steps+=3;
r2=LD(u32,4,(16u+r4),7021713u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021682u;goto out_flags;}goto L6b2472;}
L6b2499:steps+=3;
r0=LD(u16,2,(0u+r7),7021721u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b24ab;
L6b24a2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b24ab;
L6b24a8:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b24ab:steps+=4;
r1=((r0>>0)&65535u);
r0=LD(u16,2,(0u+r2),7021742u);
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6b24c0;
L6b24b7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(90u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6b24c0;
L6b24bd:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b24c0:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(zf)goto L6b24d1;
L6b24cc:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021721u;goto out_flags;}goto L6b2499;}
L6b24d1:steps+=4;
r2=((r0>>0)&65535u);
r0=((r1>>0)&65535u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b24ec;
L6b24db:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021787u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7021788u),p=r4-4;ST(u32,4,p,x,7021788u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7021792u),p=r4-4;ST(u32,4,p,x,7021792u);r4=p;}
{u32 t=7021391u,p=r4-4;ST(u32,4,p,7021801u,7021796u);r4=p;pc=t;goto out;}
L6b24e9:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b24ec:steps+=3;
{u32 x=LD(u32,4,r4,7021804u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7021805u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7021806u);r4+=4;goto out;}
L6b24ef:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021807u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(16u+r5),7021810u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b24fc;
L6b24f8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7021818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7021819u);r4+=4;goto out;}
L6b24fc:steps+=2;
r2=LD(u32,4,(12u+r5),7021820u);
r1=LD(u32,4,(8u+r5),7021823u);
L6b2502:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7021826u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7021826u);}
if(zf)goto L6b251a;
L6b2507:steps+=3;
r0=LD(u16,2,(0u+r1),7021831u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b251a;
L6b250f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(0u+r2),7021839u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b251a;
L6b2514:steps+=5;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=7021826u;goto out_flags;}goto L6b2502;}
L6b251a:steps+=5;
r0=LD(u16,2,(0u+r1),7021850u);
r1=LD(u16,2,(0u+r2),7021853u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7021858u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7021859u);r4+=4;goto out;}
L6b2524:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7021860u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021866u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7021867u),p=r4-4;ST(u32,4,p,x,7021867u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7021878u,7021873u);r4=p;pc=t;goto out;}
L6b2536:steps+=4;
r2=LD(u32,4,(16u+r5),7021878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2552;
L6b253f:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7021887u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b254b;
L6b2544:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7021892u);
{u32 x=LD(u32,4,(112u+r0),7021895u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7021895u);}
L6b254b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b2619;
L6b2552:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7021906u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2585;
L6b2557:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021916u,7021911u);r4=p;pc=t;goto out;}
L6b255c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021918u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021919u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021920u);r4=p;}
ST(u32,4,(0u+r0),22u,7021921u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021932u,7021927u);r4=p;pc=t;goto out;}
L6b256c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7021935u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b257b;
L6b2574:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7021940u);
{u32 x=LD(u32,4,(112u+r0),7021943u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7021943u);}
L6b257b:steps+=2;
r0=2147483647u;
goto L6b2619;
L6b2585:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7021957u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7021911u;goto out_flags;}goto L6b2557;}
L6b258a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7021962u);r4=p;}
r6=2147483647u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6b25ae;
L6b2594:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7021977u,7021972u);r4=p;pc=t;goto out;}
L6b2599:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7021981u);r4=p;}
ST(u32,4,(0u+r0),22u,7021982u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7021993u,7021988u);r4=p;pc=t;goto out;}
L6b25a9:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b25f9;
L6b25ae:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7021998u);
r1=LD(u32,4,(16u+r0),7022001u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b25cd;
L6b25b8:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7022012u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7022013u),p=r4-4;ST(u32,4,p,x,7022013u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7022016u),p=r4-4;ST(u32,4,p,x,7022016u);r4=p;}
{u32 t=6910733u,p=r4-4;ST(u32,4,p,7022024u,7022019u);r4=p;pc=t;goto out;}
L6b25c8:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6b260c;
L6b25cd:steps+=10;
{u32 x=LD(u32,4,(8u+r0),7022029u),p=r4-4;ST(u32,4,p,x,7022029u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7022035u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7022036u),p=r4-4;ST(u32,4,p,x,7022036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7022039u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7022040u),p=r4-4;ST(u32,4,p,x,7022040u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,7022043u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7022048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022049u);r4=p;}
{u32 t=6955196u,p=r4-4;ST(u32,4,p,7022055u,7022050u);r4=p;pc=t;goto out;}
L6b25e7:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2609;
L6b25ee:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7022067u,7022062u);r4=p;pc=t;goto out;}
L6b25f3:steps+=1;
ST(u32,4,(0u+r0),22u,7022067u);
L6b25f9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7022073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2605;
L6b25fe:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7022078u);
{u32 x=LD(u32,4,(112u+r0),7022081u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7022081u);}
L6b2605:steps+=2;
r0=r6;
goto L6b2618;
L6b2609:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b260c:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7022092u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2618;
L6b2611:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7022097u);
{u32 x=LD(u32,4,(112u+r1),7022100u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7022100u);}
L6b2618:steps+=1;
{u32 x=LD(u32,4,r4,7022104u);r4+=4;r6=x;}
L6b2619:steps+=3;
{u32 x=LD(u32,4,r4,7022105u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7022106u);r4+=4;
{pc=LD(u32,4,r4,7022107u);r4+=4;goto out;}
L6b261c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022108u);r4=p;}
r6=LD(u32,4,(7782616u),7022109u);
goto L6b2647;
L6b2625:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022118u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7022119u),p=r4-4;ST(u32,4,p,x,7022119u);r4=p;}
{u32 t=6991887u,p=r4-4;ST(u32,4,p,7022128u,7022123u);r4=p;pc=t;goto out;}
L6b2630:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2644;
L6b2637:steps+=4;
r0=LD(u32,4,(0u+r6),7022135u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),7022137u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b265c;
L6b2640:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b265c;
L6b2644:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6b2647:steps+=3;
r0=LD(u32,4,(0u+r6),7022151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7022117u;goto out_flags;}goto L6b2625;}
L6b264d:steps+=6;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(7782616u),7022159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7022165u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7022171u);r4+=4;goto out;}
L6b265c:steps+=5;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(7782616u),7022174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7022180u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7022184u);r4+=4;goto out;}
L6b2669:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7022185u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7022188u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L6b2677;
L6b2675:steps+=2;
r4=r5;r5=LD(u32,4,r4,7022197u);r4+=4;
{pc=LD(u32,4,r4,7022198u);r4+=4;goto out;}
L6b2677:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7022199u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2684;
L6b267b:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),7022207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7022203u;goto out_flags;}goto L6b267b;}
L6b2684:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022213u);r4=p;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7022215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022217u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,7022223u,7022218u);r4=p;pc=t;goto out;}
L6b268f:steps+=6;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7022228u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7022229u);
if(!zf)goto L6b26a2;
L6b269a:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7022234u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,7022241u,7022236u);r4=p;pc=t;goto out;}
L6b26a1:steps+=1;
{u32 x=LD(u32,4,r4,7022241u);r4+=4;r1=x;}
L6b26a2:steps+=3;
r0=LD(u32,4,(0u+r7),7022242u);
r3=r7;
goto L6b26b9;
L6b26a8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022248u);r4=p;}
{u32 t=7001233u,p=r4-4;ST(u32,4,p,7022254u,7022249u);r4=p;pc=t;goto out;}
L6b26ae:steps+=5;
ST(u32,4,(0u+r6),r0,7022254u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(0u+r3),7022262u);
{u32 x=LD(u32,4,r4,7022264u);r4+=4;r1=x;}
L6b26b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7022248u;goto out_flags;}goto L6b26a8;}
L6b26bd:steps+=6;
{u32 x=LD(u32,4,(0u+r6),7022269u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7022269u);}
r0=LD(u32,4,(4294967292u+r5),7022271u);
{u32 x=LD(u32,4,r4,7022274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7022275u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7022276u);r4+=4;
{pc=LD(u32,4,r4,7022277u);r4+=4;goto out;}
L6b26c6:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7022278u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7022284u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022287u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022292u);r4=p;}
ST(u32,4,(4294967280u+r5),r3,7022293u);
if(!zf)goto L6b26f7;
L6b26da:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7022303u,7022298u);r4=p;pc=t;goto out;}
L6b26df:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022304u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022305u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022307u);r4=p;}
ST(u32,4,(0u+r0),22u,7022308u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7022319u,7022314u);r4=p;pc=t;goto out;}
L6b26ef:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b2763;
L6b26f7:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022327u);r4=p;}
r6=LD(u32,4,(0u+r0),7022328u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r6,7022332u);
if(zf)goto L6b2754;
L6b2701:steps+=3;
{u32 x=61u,p=r4-4;ST(u32,4,p,x,7022337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022339u);r4=p;}
{u32 t=7023052u,p=r4-4;ST(u32,4,p,7022345u,7022340u);r4=p;pc=t;goto out;}
L6b2709:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7022348u);r4+=4;r1=x;}
ST(u32,4,(4294967284u+r5),r0,7022349u);
if(zf)goto L6b2754;
L6b2712:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2754;
L6b2716:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(1u+r0),7022360u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7782616u),7022363u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(LD(u32,4,(7782620u),7022371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,7022377u);
if(!zf)goto L6b273a;
L6b272e:steps+=2;
r7=r0;
{u32 t=7022185u,p=r4-4;ST(u32,4,p,7022389u,7022384u);r4=p;pc=t;goto out;}
L6b2735:steps+=1;
ST(u32,4,(7782616u),r0,7022389u);
L6b273a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b279e;
L6b273e:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7022398u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2767;
L6b2743:steps+=2;
{u32 x=LD(u32,4,(7782624u),7022403u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2767;
L6b274b:steps+=1;
{u32 t=6991910u,p=r4-4;ST(u32,4,p,7022416u,7022411u);r4=p;pc=t;goto out;}
L6b2750:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b279e;
L6b2754:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7022425u,7022420u);r4=p;pc=t;goto out;}
L6b2759:steps+=1;
ST(u32,4,(0u+r0),22u,7022425u);
L6b275f:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b2762:steps+=1;
{u32 x=LD(u32,4,r4,7022434u);r4+=4;r6=x;}
L6b2763:steps+=4;
{u32 x=LD(u32,4,r4,7022435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7022436u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7022437u);r4+=4;
{pc=LD(u32,4,r4,7022438u);r4+=4;goto out;}
L6b2767:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7022439u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b290b;
L6b2770:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7022448u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,7022455u,7022450u);r4=p;pc=t;goto out;}
L6b2777:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022457u);r4+=4;r1=x;}
ST(u32,4,(7782616u),r0,7022458u);
if(zf){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b2781:steps+=3;
ST(u32,4,(0u+r0),r3,7022465u);
{u32 x=LD(u32,4,(7782624u),7022467u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b279e;
L6b278b:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7022475u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,7022482u,7022477u);r4=p;pc=t;goto out;}
L6b2792:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022484u);r4+=4;r1=x;}
ST(u32,4,(7782624u),r0,7022485u);
if(zf){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b279c:steps+=1;
ST(u32,4,(0u+r0),r3,7022492u);
L6b279e:steps+=4;
r6=LD(u32,4,(7782616u),7022494u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,7022502u);
if(zf){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b27ab:steps+=4;
r7=LD(u32,4,(4294967284u+r5),7022507u);
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),7022510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7022513u),p=r4-4;ST(u32,4,p,x,7022513u);r4=p;}
{u32 t=7022108u,p=r4-4;ST(u32,4,p,7022521u,7022516u);r4=p;pc=t;goto out;}
L6b27b9:steps+=4;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022525u);r4+=4;r1=x;}
if((sf^of))goto L6b2812;
L6b27c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7022528u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2812;
L6b27c4:steps+=3;
r6=(0u+r6+(r7<<2));
{u32 x=LD(u32,4,(0u+r6),7022535u),p=r4-4;ST(u32,4,p,x,7022535u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7022542u,7022537u);r4=p;pc=t;goto out;}
L6b27ce:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7022542u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022545u);r4+=4;r1=x;}
if(!zf)goto L6b27ef;
L6b27d4:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7022548u);
ST(u32,4,(0u+r6),r0,7022551u);
r0=LD(u32,4,(8u+r5),7022553u);
ST(u32,4,(0u+r0),r3,7022556u);
goto L6b2865;
L6b27e3:steps+=5;
r0=LD(u32,4,(4u+r6),7022563u);
ST(u32,4,(0u+r6),r0,7022566u);
r0=LD(u32,4,(4294967276u+r5),7022568u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<2));
L6b27ef:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7022575u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7022563u;goto out_flags;}goto L6b27e3;}
L6b27f3:steps+=2;
{u32 x=r7,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6b2865;
L6b27fb:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7022587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022589u);r4=p;}
{u32 x=LD(u32,4,(7782616u),7022590u),p=r4-4;ST(u32,4,p,x,7022590u);r4=p;}
{u32 t=6946728u,p=r4-4;ST(u32,4,p,7022601u,7022596u);r4=p;pc=t;goto out;}
L6b2809:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2865;
L6b2810:steps+=1;
goto L6b2860;
L6b2812:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7022610u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b28fd;
L6b281b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6b2821;
L6b281f:steps+=1;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6b2821:steps+=3;
r0=(2u+r7);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b282c:steps+=2;
{u32 x=r0,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b2837:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022647u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7022648u);r4=p;}
{u32 x=LD(u32,4,(7782616u),7022650u),p=r4-4;ST(u32,4,p,x,7022650u);r4=p;}
{u32 t=6946728u,p=r4-4;ST(u32,4,p,7022661u,7022656u);r4=p;pc=t;goto out;}
L6b2845:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7022431u;goto out_flags;}goto L6b275f;}
L6b2850:steps+=6;
r2=LD(u32,4,(4294967292u+r5),7022672u);
r1=(0u+r0+(r7<<2));
ST(u32,4,(0u+r1),r2,7022678u);
ST(u32,4,(4u+r1),r3,7022680u);
r1=LD(u32,4,(8u+r5),7022683u);
ST(u32,4,(0u+r1),r3,7022686u);
L6b2860:steps+=1;
ST(u32,4,(7782616u),r0,7022688u);
L6b2865:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7022693u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b28e2;
L6b286a:steps+=4;
r6=LD(u32,4,(4294967292u+r5),7022698u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7022701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022703u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7022709u,7022704u);r4=p;pc=t;goto out;}
L6b2875:steps+=5;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7022710u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022712u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,7022718u,7022713u);r4=p;pc=t;goto out;}
L6b287e:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7022722u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7022723u);r4+=4;r1=x;}
if(zf)goto L6b28e2;
L6b2886:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022727u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,7022733u,7022728u);r4=p;pc=t;goto out;}
L6b288d:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7022734u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022737u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,7022743u,7022738u);r4=p;pc=t;goto out;}
L6b2897:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b28ab;
L6b289e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022754u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,7022760u,7022755u);r4=p;pc=t;goto out;}
L6b28a8:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6b28ab:steps+=13;
r1=LD(u32,4,(4294967288u+r5),7022763u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7022770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),7022773u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7022784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022785u);r4=p;}
{u32 t=LD(u32,4,(7230076u),7022786u),p=r4-4;ST(u32,4,p,7022792u,7022786u);r4=p;pc=t;goto out;}
L6b28c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b28db;
L6b28cc:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),7022796u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7022796u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7022805u,7022800u);r4=p;pc=t;goto out;}
L6b28d5:steps+=1;
ST(u32,4,(0u+r0),42u,7022805u);
L6b28db:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7022811u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7022817u,7022812u);r4=p;pc=t;goto out;}
L6b28e1:steps+=1;
{u32 x=LD(u32,4,r4,7022817u);r4+=4;r1=x;}
L6b28e2:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7022818u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b28f5;
L6b28e7:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7022823u),p=r4-4;ST(u32,4,p,x,7022823u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7022831u,7022826u);r4=p;pc=t;goto out;}
L6b28ef:steps+=3;
r0=LD(u32,4,(8u+r5),7022831u);
{u32 x=LD(u32,4,r4,7022834u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r3,7022835u);
L6b28f5:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7022837u);
{if(steps>=X->end){pc=7022434u;goto out_flags;}goto L6b2762;}
L6b28fd:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7022845u),p=r4-4;ST(u32,4,p,x,7022845u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,7022853u,7022848u);r4=p;pc=t;goto out;}
L6b2905:steps+=3;
r0=LD(u32,4,(8u+r5),7022853u);
{u32 x=LD(u32,4,r4,7022856u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r3,7022857u);
L6b290b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7022434u;goto out_flags;}goto L6b2762;}
L6b2912:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7022866u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022872u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7022873u),p=r4-4;ST(u32,4,p,x,7022873u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,7022884u,7022879u);r4=p;pc=t;goto out;}
L6b2924:steps+=4;
r0=LD(u32,4,(8u+r5),7022884u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2955;
L6b292d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,7022898u,7022893u);r4=p;pc=t;goto out;}
L6b2932:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022898u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022899u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7022902u);r4=p;}
ST(u32,4,(0u+r0),22u,7022903u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,7022914u,7022909u);r4=p;pc=t;goto out;}
L6b2942:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7022917u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b2951;
L6b294a:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7022922u);
{u32 x=LD(u32,4,(112u+r0),7022925u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7022925u);}
L6b2951:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b29c9;
L6b2955:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7022933u);r4=p;}
r6=LD(u32,4,(4294967284u+r5),7022934u);
{u32 x=LD(u32,4,(8u+r6),7022937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2998;
L6b295e:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7022942u),p=r4-4;ST(u32,4,p,x,7022942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7022945u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,7022951u,7022946u);r4=p;pc=t;goto out;}
L6b2967:steps+=3;
{u32 x=LD(u32,4,r4,7022951u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7022952u);r4+=4;r1=x;}
goto L6b29ac;
L6b296b:steps+=3;
r2=((r1>>0)&255u);
{u32 x=LD(u8,1,(29u+r2+(r6<<0)),7022958u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b298f;
L6b2975:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7022966u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b29ba;
L6b297c:steps+=6;
r1=((r1>>0)&65535u);
r2=((r2>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(12u+r5),7022983u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b2997;
L6b298c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6b29ac;
L6b298f:steps+=3;
r2=((r1>>0)&65535u);
{u32 x=LD(u32,4,(12u+r5),7022994u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b29a4;
L6b2997:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b2998:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),7023000u)))<<0)&65535u);
r1=((r1>>0)&65535u);
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7022955u;goto out_flags;}goto L6b296b;}
L6b29a4:steps+=3;
r1=((r1>>0)&65535u);
{u32 x=LD(u32,4,(12u+r5),7023015u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6b29ba;
L6b29ac:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7023020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b29c8;
L6b29b1:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7023025u);
{u32 x=LD(u32,4,(112u+r1),7023028u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7023028u);}
goto L6b29c8;
L6b29ba:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7023034u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6b29c6;
L6b29bf:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7023039u);
{u32 x=LD(u32,4,(112u+r0),7023042u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7023042u);}
L6b29c6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6b29c8:steps+=1;
{u32 x=LD(u32,4,r4,7023048u);r4+=4;r6=x;}
L6b29c9:steps+=3;
{u32 x=LD(u32,4,r4,7023049u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7023050u);r4+=4;
{pc=LD(u32,4,r4,7023051u);r4+=4;goto out;}
L6b29cc:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7023052u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7023054u),p=r4-4;ST(u32,4,p,x,7023054u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7023058u),p=r4-4;ST(u32,4,p,x,7023058u);r4=p;}
{u32 t=7022866u,p=r4-4;ST(u32,4,p,7023067u,7023062u);r4=p;pc=t;goto out;}
L6b29db:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7023070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
