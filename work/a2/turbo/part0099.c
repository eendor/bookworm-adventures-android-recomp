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
u32 a2_f5baa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6007360u:goto L5baa40;
case 6007443u:goto L5baa93;
case 6007451u:goto L5baa9b;
case 6007459u:goto L5baaa3;
case 6007473u:goto L5baab1;
case 6007481u:goto L5baab9;
case 6007491u:goto L5baac3;
case 6007534u:goto L5baaee;
case 6007570u:goto L5bab12;
case 6007598u:goto L5bab2e;
case 6007605u:goto L5bab35;
case 6007632u:goto L5bab50;
case 6007639u:goto L5bab57;
case 6007666u:goto L5bab72;
case 6007673u:goto L5bab79;
case 6007700u:goto L5bab94;
case 6007707u:goto L5bab9b;
case 6007734u:goto L5babb6;
case 6007741u:goto L5babbd;
case 6007768u:goto L5babd8;
case 6007775u:goto L5babdf;
case 6007802u:goto L5babfa;
case 6007809u:goto L5bac01;
case 6007864u:goto L5bac38;
case 6007871u:goto L5bac3f;
case 6007891u:goto L5bac53;
case 6007930u:goto L5bac7a;
case 6007937u:goto L5bac81;
case 6007983u:goto L5bacaf;
case 6007990u:goto L5bacb6;
case 6008036u:goto L5bace4;
case 6008043u:goto L5baceb;
case 6008089u:goto L5bad19;
case 6008096u:goto L5bad20;
case 6008142u:goto L5bad4e;
case 6008149u:goto L5bad55;
case 6008192u:goto L5bad80;
case 6008199u:goto L5bad87;
case 6008248u:goto L5badb8;
case 6008255u:goto L5badbf;
case 6008293u:goto L5bade5;
case 6008330u:goto L5bae0a;
case 6008337u:goto L5bae11;
case 6008379u:goto L5bae3b;
case 6008386u:goto L5bae42;
case 6008424u:goto L5bae68;
case 6008431u:goto L5bae6f;
case 6008473u:goto L5bae99;
case 6008480u:goto L5baea0;
case 6008518u:goto L5baec6;
case 6008525u:goto L5baecd;
case 6008567u:goto L5baef7;
case 6008574u:goto L5baefe;
case 6008612u:goto L5baf24;
case 6008619u:goto L5baf2b;
case 6008661u:goto L5baf55;
case 6008668u:goto L5baf5c;
case 6008700u:goto L5baf7c;
case 6008707u:goto L5baf83;
case 6008749u:goto L5bafad;
case 6008756u:goto L5bafb4;
case 6008794u:goto L5bafda;
case 6008801u:goto L5bafe1;
case 6008846u:goto L5bb00e;
case 6008853u:goto L5bb015;
case 6008897u:goto L5bb041;
case 6008935u:goto L5bb067;
case 6008944u:goto L5bb070;
case 6008951u:goto L5bb077;
case 6008972u:goto L5bb08c;
case 6008979u:goto L5bb093;
case 6009003u:goto L5bb0ab;
case 6009014u:goto L5bb0b6;
case 6009168u:goto L5bb150;
case 6009211u:goto L5bb17b;
case 6009218u:goto L5bb182;
case 6009252u:goto L5bb1a4;
case 6009259u:goto L5bb1ab;
case 6009293u:goto L5bb1cd;
case 6009300u:goto L5bb1d4;
case 6009331u:goto L5bb1f3;
case 6009338u:goto L5bb1fa;
case 6009369u:goto L5bb219;
case 6009376u:goto L5bb220;
case 6009401u:goto L5bb239;
case 6009408u:goto L5bb240;
case 6009455u:goto L5bb26f;
case 6009456u:goto L5bb270;
case 6009488u:goto L5bb290;
case 6009500u:goto L5bb29c;
case 6009502u:goto L5bb29e;
case 6009609u:goto L5bb309;
case 6009734u:goto L5bb386;
case 6009770u:goto L5bb3aa;
case 6009859u:goto L5bb403;
case 6009967u:goto L5bb46f;
case 6009972u:goto L5bb474;
case 6009978u:goto L5bb47a;
case 6009989u:goto L5bb485;
case 6010150u:goto L5bb526;
case 6010199u:goto L5bb557;
case 6010206u:goto L5bb55e;
case 6010237u:goto L5bb57d;
case 6010244u:goto L5bb584;
case 6010275u:goto L5bb5a3;
case 6010282u:goto L5bb5aa;
case 6010313u:goto L5bb5c9;
case 6010320u:goto L5bb5d0;
case 6010351u:goto L5bb5ef;
case 6010358u:goto L5bb5f6;
case 6010383u:goto L5bb60f;
case 6010390u:goto L5bb616;
case 6010440u:goto L5bb648;
case 6010448u:goto L5bb650;
case 6010480u:goto L5bb670;
case 6010492u:goto L5bb67c;
case 6010494u:goto L5bb67e;
case 6010595u:goto L5bb6e3;
case 6010720u:goto L5bb760;
case 6010756u:goto L5bb784;
case 6010839u:goto L5bb7d7;
case 6010953u:goto L5bb849;
case 6010974u:goto L5bb85e;
case 6011007u:goto L5bb87f;
case 6011039u:goto L5bb89f;
case 6011046u:goto L5bb8a6;
case 6011070u:goto L5bb8be;
case 6011086u:goto L5bb8ce;
case 6011097u:goto L5bb8d9;
case 6011252u:goto L5bb974;
case 6011295u:goto L5bb99f;
case 6011302u:goto L5bb9a6;
case 6011333u:goto L5bb9c5;
case 6011340u:goto L5bb9cc;
case 6011371u:goto L5bb9eb;
case 6011378u:goto L5bb9f2;
case 6011409u:goto L5bba11;
case 6011416u:goto L5bba18;
case 6011447u:goto L5bba37;
case 6011454u:goto L5bba3e;
case 6011479u:goto L5bba57;
case 6011486u:goto L5bba5e;
case 6011533u:goto L5bba8d;
case 6011536u:goto L5bba90;
case 6011568u:goto L5bbab0;
case 6011580u:goto L5bbabc;
case 6011582u:goto L5bbabe;
case 6011679u:goto L5bbb1f;
case 6011804u:goto L5bbb9c;
case 6011840u:goto L5bbbc0;
case 6011923u:goto L5bbc13;
case 6012031u:goto L5bbc7f;
case 6012038u:goto L5bbc86;
case 6012044u:goto L5bbc8c;
case 6012055u:goto L5bbc97;
case 6012210u:goto L5bbd32;
case 6012256u:goto L5bbd60;
case 6012263u:goto L5bbd67;
case 6012294u:goto L5bbd86;
case 6012301u:goto L5bbd8d;
case 6012335u:goto L5bbdaf;
case 6012342u:goto L5bbdb6;
case 6012373u:goto L5bbdd5;
case 6012380u:goto L5bbddc;
case 6012411u:goto L5bbdfb;
case 6012418u:goto L5bbe02;
case 6012443u:goto L5bbe1b;
case 6012450u:goto L5bbe22;
case 6012497u:goto L5bbe51;
case 6012529u:goto L5bbe71;
case 6012541u:goto L5bbe7d;
case 6012543u:goto L5bbe7f;
case 6012640u:goto L5bbee0;
case 6012765u:goto L5bbf5d;
case 6012801u:goto L5bbf81;
case 6012884u:goto L5bbfd4;
case 6012992u:goto L5bc040;
default:goto out_flags;}
L5baa40:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6007360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6007372u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,6007377u);
r0=LD(u32,4,(20u+r5),6007381u);
r1=LD(u32,4,(16u+r0),6007384u);
r2=LD(u32,4,(20u+r0),6007387u);
r0=LD(u32,4,(0u+r0),6007390u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6007393u);r4=p;}
ST(u32,4,(236u+r4),r0,6007394u);
r0=LD(u32,4,(8u+r5),6007401u);
ST(u32,4,(240u+r4),r1,6007404u);
ST(u32,4,(244u+r4),r2,6007411u);
r2=LD(u32,4,(4u+r0),6007418u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6007421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007427u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(48u+r4),r1,6007433u);
ST(u32,4,(116u+r4),r7,6007437u);
if(((sf^of)|zf))goto L5baa9b;
L5baa93:steps+=3;
r6=r1;
ST(u32,4,(48u+r4),r0,6007445u);
r1=r0;
L5baa9b:steps+=3;
r0=LD(u32,4,(4u+r1),6007451u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6007454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5baab1;
L5baaa3:steps+=4;
ST(u32,4,(48u+r4),r7,6007459u);
ST(u32,4,(116u+r4),r1,6007463u);
r7=r1;
r1=LD(u32,4,(48u+r4),6007469u);
L5baab1:steps+=3;
r2=LD(u32,4,(4u+r6),6007473u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6007476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5baac3;
L5baab9:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(48u+r4),r0,6007485u);
r1=r0;
L5baac3:steps+=10;
r0=LD(u32,4,(4u+r6),6007491u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6007500u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6007517u);
ST(u32,4,(252u+r4),r7,6007521u);
if(zf)goto L5bc040;
L5baaee:steps+=12;
r1=LD(u32,4,(4u+r1),6007534u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(112u+r4),r1,6007546u);
r1=LD(u32,4,(4u+r6),6007550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007557u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6007558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6007563u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6007570u,6007565u);r4=p;pc=t;goto out;}
L5bab12:steps+=13;
r1=LD(u32,4,(0u+r6),6007570u);
r7=r0;
r0=LD(u32,4,(116u+r4),6007574u);
r0=LD(u32,4,(0u+r0),6007578u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007582u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007588u);r4=p;}
ST(u32,4,(32u+r4),r1,6007589u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007598u,6007593u);r4=p;pc=t;goto out;}
L5bab2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007605u,6007600u);r4=p;pc=t;goto out;}
L5bab35:steps+=10;
r1=LD(u32,4,(116u+r4),6007605u);
ST(u32,4,(216u+r4),r0,6007609u);
r0=LD(u32,4,(8u+r1),6007616u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6007619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007622u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007626u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007632u,6007627u);r4=p;pc=t;goto out;}
L5bab50:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007639u,6007634u);r4=p;pc=t;goto out;}
L5bab57:steps+=10;
r2=LD(u32,4,(116u+r4),6007639u);
ST(u32,4,(228u+r4),r0,6007643u);
r0=LD(u32,4,(12u+r2),6007650u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6007653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007656u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007660u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007666u,6007661u);r4=p;pc=t;goto out;}
L5bab72:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007673u,6007668u);r4=p;pc=t;goto out;}
L5bab79:steps+=10;
ST(u32,4,(232u+r4),r0,6007673u);
r0=LD(u32,4,(116u+r4),6007680u);
r0=LD(u32,4,(16u+r0),6007684u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6007687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007690u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007694u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007700u,6007695u);r4=p;pc=t;goto out;}
L5bab94:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007707u,6007702u);r4=p;pc=t;goto out;}
L5bab9b:steps+=10;
r1=LD(u32,4,(116u+r4),6007707u);
ST(u32,4,(220u+r4),r0,6007711u);
r0=LD(u32,4,(20u+r1),6007718u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6007721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007724u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007728u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007734u,6007729u);r4=p;pc=t;goto out;}
L5babb6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007741u,6007736u);r4=p;pc=t;goto out;}
L5babbd:steps+=10;
r2=LD(u32,4,(116u+r4),6007741u);
ST(u32,4,(212u+r4),r0,6007745u);
r0=LD(u32,4,(24u+r2),6007752u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6007755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007758u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007762u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007768u,6007763u);r4=p;pc=t;goto out;}
L5babd8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007775u,6007770u);r4=p;pc=t;goto out;}
L5babdf:steps+=10;
ST(u32,4,(236u+r4),r0,6007775u);
r0=LD(u32,4,(116u+r4),6007782u);
r0=LD(u32,4,(28u+r0),6007786u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6007789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007792u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007796u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007802u,6007797u);r4=p;pc=t;goto out;}
L5babfa:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007809u,6007804u);r4=p;pc=t;goto out;}
L5bac01:steps+=18;
r1=LD(u32,4,(48u+r4),6007809u);
ST(u32,4,(224u+r4),r0,6007813u);
r0=LD(u32,4,(4u+r1),6007820u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6007823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(216u+r4),6007829u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6007840u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007842u);r4=p;}
ST(u32,4,(112u+r4),r1,6007843u);
ST(u32,4,(116u+r4),r7,6007847u);
ST(u32,4,(72u+r4),r0,6007851u);
ST(u32,4,(76u+r4),r2,6007855u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007864u,6007859u);r4=p;pc=t;goto out;}
L5bac38:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007871u,6007866u);r4=p;pc=t;goto out;}
L5bac3f:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6007871u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6007875u);
{u32 x=LD(u32,4,(0u+r2),6007879u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6007881u);
if(zf)goto L5bc040;
L5bac53:steps+=14;
r0=LD(u32,4,(20u+r4),6007891u);
r1=LD(u32,4,(56u+r4),6007895u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6007902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007908u);r4=p;}
r7=r0;
r0=LD(u32,4,(64u+r4),6007911u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007916u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6007917u);r4=p;}
ST(u32,4,(276u+r4),r3,6007918u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007930u,6007925u);r4=p;pc=t;goto out;}
L5bac7a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007937u,6007932u);r4=p;pc=t;goto out;}
L5bac81:steps+=13;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6007937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6007941u);
ST(u32,4,(52u+r4),r0,6007944u);
r0=LD(u32,4,(228u+r4),6007948u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6007956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6007957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6007958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6007959u);r4=p;}
ST(u32,4,(144u+r4),r0,6007960u);
ST(u32,4,(148u+r4),r2,6007967u);
ST(u32,4,(28u+r4),r1,6007974u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6007983u,6007978u);r4=p;pc=t;goto out;}
L5bacaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6007990u,6007985u);r4=p;pc=t;goto out;}
L5bacb6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6007990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6007994u);
ST(u32,4,(88u+r4),r0,6007997u);
r0=LD(u32,4,(232u+r4),6008001u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008010u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008012u);r4=p;}
ST(u32,4,(184u+r4),r0,6008013u);
ST(u32,4,(188u+r4),r2,6008020u);
ST(u32,4,(48u+r4),r1,6008027u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008036u,6008031u);r4=p;pc=t;goto out;}
L5bace4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008043u,6008038u);r4=p;pc=t;goto out;}
L5baceb:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6008043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6008047u);
ST(u32,4,(68u+r4),r0,6008050u);
r0=LD(u32,4,(220u+r4),6008054u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008063u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008065u);r4=p;}
ST(u32,4,(168u+r4),r0,6008066u);
ST(u32,4,(172u+r4),r2,6008073u);
ST(u32,4,(52u+r4),r1,6008080u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008089u,6008084u);r4=p;pc=t;goto out;}
L5bad19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008096u,6008091u);r4=p;pc=t;goto out;}
L5bad20:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6008096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),6008100u);
ST(u32,4,(84u+r4),r0,6008103u);
r0=LD(u32,4,(212u+r4),6008107u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008118u);r4=p;}
ST(u32,4,(152u+r4),r0,6008119u);
ST(u32,4,(156u+r4),r2,6008126u);
ST(u32,4,(44u+r4),r1,6008133u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008142u,6008137u);r4=p;pc=t;goto out;}
L5bad4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008149u,6008144u);r4=p;pc=t;goto out;}
L5bad55:steps+=13;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6008149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6008153u);
r0=LD(u32,4,(236u+r4),6008157u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6008165u);
r1=LD(u32,4,(24u+r6),6008169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008173u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008175u);r4=p;}
ST(u32,4,(140u+r4),r2,6008176u);
ST(u32,4,(40u+r4),r1,6008183u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008192u,6008187u);r4=p;pc=t;goto out;}
L5bad80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008199u,6008194u);r4=p;pc=t;goto out;}
L5bad87:steps+=13;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6008199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),6008203u);
ST(u32,4,(64u+r4),r0,6008206u);
r0=LD(u32,4,(224u+r4),6008210u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008221u);r4=p;}
ST(u32,4,(216u+r4),r0,6008222u);
ST(u32,4,(220u+r4),r2,6008229u);
ST(u32,4,(164u+r4),r6,6008236u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008248u,6008243u);r4=p;pc=t;goto out;}
L5badb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008255u,6008250u);r4=p;pc=t;goto out;}
L5badbf:steps+=12;
r2=LD(u32,4,(48u+r4),6008255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6008261u);
r0=LD(u32,4,(0u+r2),6008265u);
ST(u32,4,(164u+r4),r0,6008267u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6008274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008280u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6008281u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6008286u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6008293u,6008288u);r4=p;pc=t;goto out;}
L5bade5:steps+=11;
r1=LD(u32,4,(96u+r4),6008293u);
r6=r0;
r0=LD(u32,4,(100u+r4),6008299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008303u);r4=p;}
r0=LD(u32,4,(132u+r4),6008304u);
ST(u32,4,(64u+r4),r2,6008311u);
r2=LD(u32,4,(136u+r4),6008315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008324u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008330u,6008325u);r4=p;pc=t;goto out;}
L5bae0a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008337u,6008332u);r4=p;pc=t;goto out;}
L5bae11:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008339u);
r1=r0;
r0=LD(u32,4,(8u+r2),6008345u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6008355u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008372u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008373u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008379u,6008374u);r4=p;pc=t;goto out;}
L5bae3b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008386u,6008381u);r4=p;pc=t;goto out;}
L5bae42:steps+=10;
r1=LD(u32,4,(96u+r4),6008386u);
r2=LD(u32,4,(172u+r4),6008390u);
ST(u32,4,(192u+r4),r0,6008397u);
r0=LD(u32,4,(100u+r4),6008404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008408u);r4=p;}
r0=LD(u32,4,(172u+r4),6008409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008418u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008424u,6008419u);r4=p;pc=t;goto out;}
L5bae68:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008431u,6008426u);r4=p;pc=t;goto out;}
L5bae6f:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008433u);
r1=r0;
r0=LD(u32,4,(12u+r2),6008439u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6008449u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008467u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008473u,6008468u);r4=p;pc=t;goto out;}
L5bae99:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008480u,6008475u);r4=p;pc=t;goto out;}
L5baea0:steps+=10;
r1=LD(u32,4,(96u+r4),6008480u);
r2=LD(u32,4,(156u+r4),6008484u);
ST(u32,4,(184u+r4),r0,6008491u);
r0=LD(u32,4,(100u+r4),6008498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008502u);r4=p;}
r0=LD(u32,4,(156u+r4),6008503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008512u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008518u,6008513u);r4=p;pc=t;goto out;}
L5baec6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008525u,6008520u);r4=p;pc=t;goto out;}
L5baecd:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008527u);
r1=r0;
r0=LD(u32,4,(16u+r2),6008533u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6008543u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008561u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008567u,6008562u);r4=p;pc=t;goto out;}
L5baef7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008574u,6008569u);r4=p;pc=t;goto out;}
L5baefe:steps+=10;
r1=LD(u32,4,(96u+r4),6008574u);
r2=LD(u32,4,(140u+r4),6008578u);
ST(u32,4,(180u+r4),r0,6008585u);
r0=LD(u32,4,(100u+r4),6008592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008596u);r4=p;}
r0=LD(u32,4,(140u+r4),6008597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008604u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008606u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008612u,6008607u);r4=p;pc=t;goto out;}
L5baf24:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008619u,6008614u);r4=p;pc=t;goto out;}
L5baf2b:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008621u);
r1=r0;
r0=LD(u32,4,(20u+r2),6008627u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6008637u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008653u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008654u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008655u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008661u,6008656u);r4=p;pc=t;goto out;}
L5baf55:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008668u,6008663u);r4=p;pc=t;goto out;}
L5baf5c:steps+=10;
r1=LD(u32,4,(96u+r4),6008668u);
r2=LD(u32,4,(124u+r4),6008672u);
ST(u32,4,(196u+r4),r0,6008676u);
r0=LD(u32,4,(100u+r4),6008683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008687u);r4=p;}
r0=LD(u32,4,(124u+r4),6008688u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008694u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008700u,6008695u);r4=p;pc=t;goto out;}
L5baf7c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008707u,6008702u);r4=p;pc=t;goto out;}
L5baf83:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008709u);
r1=r0;
r0=LD(u32,4,(24u+r2),6008715u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6008725u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008742u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008743u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008749u,6008744u);r4=p;pc=t;goto out;}
L5bafad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008756u,6008751u);r4=p;pc=t;goto out;}
L5bafb4:steps+=10;
r1=LD(u32,4,(96u+r4),6008756u);
r2=LD(u32,4,(204u+r4),6008760u);
ST(u32,4,(188u+r4),r0,6008767u);
r0=LD(u32,4,(100u+r4),6008774u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008778u);r4=p;}
r0=LD(u32,4,(204u+r4),6008779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008788u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008794u,6008789u);r4=p;pc=t;goto out;}
L5bafda:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008801u,6008796u);r4=p;pc=t;goto out;}
L5bafe1:steps+=19;
r3=r2;
r2=LD(u32,4,(48u+r4),6008803u);
r1=r0;
r0=LD(u32,4,(28u+r2),6008809u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(148u+r4),6008819u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6008833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008839u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008840u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008846u,6008841u);r4=p;pc=t;goto out;}
L5bb00e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008853u,6008848u);r4=p;pc=t;goto out;}
L5bb015:steps+=11;
r1=LD(u32,4,(20u+r4),6008853u);
r2=LD(u32,4,(12u+r5),6008857u);
ST(u32,4,(200u+r4),r0,6008860u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),6008869u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(80u+r4),r0,6008877u);
r0=LD(u32,4,(112u+r4),6008881u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6008887u);
if(zf)goto L5bb849;
L5bb041:steps+=12;
r0=LD(u32,4,(164u+r4),6008897u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6008904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6008908u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008913u);r4=p;}
r3=r2;
r2=LD(u32,4,(100u+r4),6008916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008920u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6008921u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6008926u);r4=p;}
r6=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6008935u,6008930u);r4=p;pc=t;goto out;}
L5bb067:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6008937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6008938u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008944u,6008939u);r4=p;pc=t;goto out;}
L5bb070:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008951u,6008946u);r4=p;pc=t;goto out;}
L5bb077:steps+=8;
r1=LD(u32,4,(260u+r4),6008951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6008958u);r4=p;}
ST(u32,4,(48u+r4),r0,6008959u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6008964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6008965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6008966u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6008972u,6008967u);r4=p;pc=t;goto out;}
L5bb08c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6008979u,6008974u);r4=p;pc=t;goto out;}
L5bb093:steps+=7;
r2=LD(u32,4,(48u+r4),6008979u);
r1=r0;
r0=LD(u32,4,(0u+r2),6008985u);
r2=LD(u32,4,(108u+r4),6008987u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6008991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bb474;
L5bb0ab:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6009003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb849;
L5bb0b6:steps+=32;
r0=LD(u32,4,(192u+r4),6009014u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6009022u);
r0=LD(u32,4,(184u+r4),6009026u);
ST(u32,4,(124u+r4),r2,6009033u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6009038u);
r0=LD(u32,4,(180u+r4),6009045u);
ST(u32,4,(140u+r4),r2,6009052u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6009060u);
r0=LD(u32,4,(196u+r4),6009067u);
ST(u32,4,(156u+r4),r2,6009074u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6009082u);
r0=LD(u32,4,(188u+r4),6009089u);
ST(u32,4,(172u+r4),r2,6009096u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6009104u);
r0=LD(u32,4,(200u+r4),6009111u);
ST(u32,4,(132u+r4),r2,6009118u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6009126u);
r0=LD(u32,4,(92u+r4),6009130u);
ST(u32,4,(60u+r4),r2,6009134u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(52u+r4),6009141u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6009156u);
ST(u32,4,(12u+r4),r1,6009160u);
ST(u32,4,(32u+r4),r0,6009164u);
L5bb150:steps+=15;
r3=LD(u32,4,(32u+r4),6009168u);
r1=LD(u32,4,(124u+r4),6009172u);
{u32 x=LD(u32,4,(40u+r4),6009176u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6009176u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6009189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(120u+r4),6009196u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009200u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6009204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6009205u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009211u,6009206u);r4=p;pc=t;goto out;}
L5bb17b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009218u,6009213u);r4=p;pc=t;goto out;}
L5bb182:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6009218u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6009222u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009229u);r4=p;}
ST(u32,4,(168u+r4),r0,6009230u);
r0=LD(u32,4,(144u+r4),6009237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6009245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6009246u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009252u,6009247u);r4=p;pc=t;goto out;}
L5bb1a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009259u,6009254u);r4=p;pc=t;goto out;}
L5bb1ab:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6009259u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6009263u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009271u);r4=p;}
ST(u32,4,(156u+r4),r0,6009272u);
r0=LD(u32,4,(160u+r4),6009279u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6009286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6009287u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009293u,6009288u);r4=p;pc=t;goto out;}
L5bb1cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009300u,6009295u);r4=p;pc=t;goto out;}
L5bb1d4:steps+=9;
r1=LD(u32,4,(172u+r4),6009300u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6009307u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6009311u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009319u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6009320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6009321u);r4=p;}
ST(u32,4,(36u+r4),r0,6009322u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009331u,6009326u);r4=p;pc=t;goto out;}
L5bb1f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009338u,6009333u);r4=p;pc=t;goto out;}
L5bb1fa:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6009338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6009342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009349u);r4=p;}
ST(u32,4,(28u+r4),r0,6009350u);
r0=LD(u32,4,(136u+r4),6009354u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6009362u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6009363u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009369u,6009364u);r4=p;pc=t;goto out;}
L5bb219:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009376u,6009371u);r4=p;pc=t;goto out;}
L5bb220:steps+=9;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6009376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6009380u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6009384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6009385u);r4=p;}
ST(u32,4,(36u+r4),r0,6009386u);
r0=LD(u32,4,(64u+r4),6009390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6009394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6009395u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6009401u,6009396u);r4=p;pc=t;goto out;}
L5bb239:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6009408u,6009403u);r4=p;pc=t;goto out;}
L5bb240:steps+=13;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6009408u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6009412u);
r7=LD(u32,4,(12u+r4),6009416u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(36u+r4),r0,6009428u);
ST(u32,4,(16u+r4),r1,6009432u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb403;
L5bb26f:steps+=1;

L5bb270:steps+=8;
r2=LD(u32,4,(28u+r4),6009456u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6009463u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r4),6009479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bb29c;
L5bb290:steps+=3;
r1=LD(u32,4,(240u+r4),6009488u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6009495u);
goto L5bb29e;
L5bb29c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bb29e:steps+=26;
r6=LD(u32,4,(148u+r4),6009502u);
r3=LD(u32,4,(24u+r4),6009509u);
r0=LD(u32,4,(164u+r4),6009513u);
r1=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(20u+r4),6009557u);
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bb386;
L5bb309:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6009629u);
r6=LD(u16,2,(0u+r1),6009633u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6009708u);
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6009729u);
goto L5bb3aa;
L5bb386:steps+=11;
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6009763u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6009767u);
L5bb3aa:steps+=16;
r2=LD(u32,4,(192u+r4),6009770u);
{u32 x=LD(u32,4,(164u+r4),6009777u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6009777u);}
r1=LD(u32,4,(184u+r4),6009784u);
r2=LD(u32,4,(180u+r4),6009791u);
r0=LD(u32,4,(36u+r4),6009798u);
{u32 x=LD(u32,4,(148u+r4),6009802u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6009802u);}
{u32 x=LD(u32,4,(20u+r4),6009809u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6009809u);}
r1=LD(u32,4,(196u+r4),6009813u);
r2=LD(u32,4,(188u+r4),6009820u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6009827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6009834u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6009834u);}
{u32 x=LD(u32,4,(24u+r4),6009839u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6009839u);}
{u32 x=LD(u32,4,(28u+r4),6009843u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6009843u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6009849u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6009456u;goto out_flags;}goto L5bb270;}
L5bb403:steps+=21;
r0=LD(u32,4,(216u+r4),6009859u);
{u32 x=LD(u32,4,(52u+r4),6009866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6009866u);}
{u32 x=LD(u32,4,(32u+r4),6009870u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6009870u);}
r0=LD(u32,4,(44u+r4),6009874u);
r1=LD(u32,4,(96u+r4),6009878u);
{u32 x=LD(u32,4,(12u+r4),6009882u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6009882u);}
{u32 x=LD(u32,4,(80u+r4),6009886u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6009886u);}
r2=LD(u32,4,(228u+r4),6009890u);
r0=LD(u32,4,(232u+r4),6009897u);
r1=LD(u32,4,(220u+r4),6009904u);
{u32 x=LD(u32,4,(88u+r4),6009911u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6009911u);}
{u32 x=LD(u32,4,(68u+r4),6009915u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6009915u);}
{u32 x=LD(u32,4,(84u+r4),6009919u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6009919u);}
r2=LD(u32,4,(212u+r4),6009923u);
r0=LD(u32,4,(236u+r4),6009930u);
r1=LD(u32,4,(224u+r4),6009937u);
{u32 x=LD(u32,4,(76u+r4),6009944u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6009944u);}
{u32 x=LD(u32,4,(64u+r4),6009948u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6009948u);}
{u32 x=LD(u32,4,(72u+r4),6009952u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6009952u);}
{u32 x=LD(u32,4,(40u+r4),6009956u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6009168u;goto out_flags;}goto L5bb150;}
L5bb46f:steps+=1;
goto L5bb849;
L5bb474:steps+=1;
if(((sf^of)|zf))goto L5bb849;
L5bb47a:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6009978u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb849;
L5bb485:steps+=32;
r0=LD(u32,4,(192u+r4),6009989u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6009997u);
r0=LD(u32,4,(184u+r4),6010001u);
ST(u32,4,(124u+r4),r2,6010008u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6010013u);
r0=LD(u32,4,(180u+r4),6010020u);
ST(u32,4,(140u+r4),r2,6010027u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6010035u);
r0=LD(u32,4,(196u+r4),6010042u);
ST(u32,4,(156u+r4),r2,6010049u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6010057u);
r0=LD(u32,4,(188u+r4),6010064u);
ST(u32,4,(172u+r4),r2,6010071u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6010079u);
r0=LD(u32,4,(200u+r4),6010086u);
ST(u32,4,(132u+r4),r2,6010093u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6010101u);
r2=LD(u32,4,(92u+r4),6010105u);
ST(u32,4,(56u+r4),r0,6010109u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(52u+r4),6010116u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6010132u);
ST(u32,4,(148u+r4),r2,6010136u);
ST(u32,4,(164u+r4),r1,6010143u);
L5bb526:steps+=15;
r3=LD(u32,4,(164u+r4),6010150u);
r1=LD(u32,4,(120u+r4),6010157u);
{u32 x=LD(u32,4,(40u+r4),6010161u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6010161u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6010174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010181u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6010184u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6010193u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010199u,6010194u);r4=p;pc=t;goto out;}
L5bb557:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010206u,6010201u);r4=p;pc=t;goto out;}
L5bb55e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6010206u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6010210u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010218u);r4=p;}
ST(u32,4,(20u+r4),r0,6010219u);
r0=LD(u32,4,(144u+r4),6010223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010231u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010237u,6010232u);r4=p;pc=t;goto out;}
L5bb57d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010244u,6010239u);r4=p;pc=t;goto out;}
L5bb584:steps+=9;
r1=LD(u32,4,(156u+r4),6010244u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6010251u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6010255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010263u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6010264u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010265u);r4=p;}
ST(u32,4,(48u+r4),r0,6010266u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010275u,6010270u);r4=p;pc=t;goto out;}
L5bb5a3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010282u,6010277u);r4=p;pc=t;goto out;}
L5bb5aa:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6010282u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6010286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010293u);r4=p;}
ST(u32,4,(40u+r4),r0,6010294u);
r0=LD(u32,4,(176u+r4),6010298u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6010307u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010313u,6010308u);r4=p;pc=t;goto out;}
L5bb5c9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010320u,6010315u);r4=p;pc=t;goto out;}
L5bb5d0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6010320u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),6010324u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010332u);r4=p;}
ST(u32,4,(36u+r4),r0,6010333u);
r0=LD(u32,4,(136u+r4),6010337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010345u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010351u,6010346u);r4=p;pc=t;goto out;}
L5bb5ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010358u,6010353u);r4=p;pc=t;goto out;}
L5bb5f6:steps+=9;
r1=LD(u32,4,(60u+r4),6010358u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6010362u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6010366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6010372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010373u);r4=p;}
ST(u32,4,(40u+r4),r0,6010374u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6010383u,6010378u);r4=p;pc=t;goto out;}
L5bb60f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6010390u,6010385u);r4=p;pc=t;goto out;}
L5bb616:steps+=13;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6010390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6010394u);
r7=LD(u32,4,(148u+r4),6010398u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(20u+r4),r0,6010413u);
ST(u32,4,(16u+r4),r1,6010417u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb7d7;
L5bb648:steps+=1;
goto L5bb650;
L5bb650:steps+=8;
r2=LD(u32,4,(24u+r4),6010448u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6010455u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r4),6010471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bb67c;
L5bb670:steps+=3;
r1=LD(u32,4,(240u+r4),6010480u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6010487u);
goto L5bb67e;
L5bb67c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bb67e:steps+=26;
r6=LD(u32,4,(32u+r4),6010494u);
r3=LD(u32,4,(28u+r4),6010498u);
r0=LD(u32,4,(12u+r4),6010502u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(36u+r4),6010543u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bb760;
L5bb6e3:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6010615u);
r6=LD(u16,2,(0u+r1),6010619u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6010694u);
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6010715u);
goto L5bb784;
L5bb760:steps+=11;
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6010749u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6010753u);
L5bb784:steps+=16;
r2=LD(u32,4,(192u+r4),6010756u);
{u32 x=LD(u32,4,(12u+r4),6010763u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6010763u);}
r1=LD(u32,4,(184u+r4),6010767u);
r2=LD(u32,4,(180u+r4),6010774u);
r0=LD(u32,4,(20u+r4),6010781u);
{u32 x=LD(u32,4,(32u+r4),6010785u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6010785u);}
{u32 x=LD(u32,4,(36u+r4),6010789u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6010789u);}
r1=LD(u32,4,(196u+r4),6010793u);
r2=LD(u32,4,(188u+r4),6010800u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6010807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6010814u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6010814u);}
{u32 x=LD(u32,4,(28u+r4),6010819u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6010819u);}
{u32 x=LD(u32,4,(24u+r4),6010823u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6010823u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6010829u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6010448u;goto out_flags;}goto L5bb650;}
L5bb7d7:steps+=21;
r0=LD(u32,4,(216u+r4),6010839u);
{u32 x=LD(u32,4,(52u+r4),6010846u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6010846u);}
{u32 x=LD(u32,4,(148u+r4),6010850u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6010850u);}
r0=LD(u32,4,(44u+r4),6010857u);
r1=LD(u32,4,(96u+r4),6010861u);
{u32 x=LD(u32,4,(164u+r4),6010865u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r4),z,6010865u);}
{u32 x=LD(u32,4,(80u+r4),6010872u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6010872u);}
r2=LD(u32,4,(228u+r4),6010876u);
r0=LD(u32,4,(232u+r4),6010883u);
r1=LD(u32,4,(220u+r4),6010890u);
{u32 x=LD(u32,4,(88u+r4),6010897u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6010897u);}
{u32 x=LD(u32,4,(68u+r4),6010901u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6010901u);}
{u32 x=LD(u32,4,(84u+r4),6010905u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6010905u);}
r2=LD(u32,4,(212u+r4),6010909u);
r0=LD(u32,4,(236u+r4),6010916u);
r1=LD(u32,4,(224u+r4),6010923u);
{u32 x=LD(u32,4,(76u+r4),6010930u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6010930u);}
{u32 x=LD(u32,4,(64u+r4),6010934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6010934u);}
{u32 x=LD(u32,4,(72u+r4),6010938u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6010938u);}
{u32 x=LD(u32,4,(40u+r4),6010942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6010150u;goto out_flags;}goto L5bb526;}
L5bb849:steps+=4;
r0=LD(u32,4,(252u+r4),6010953u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6010960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6010964u);
if(zf)goto L5bc040;
L5bb85e:steps+=12;
r0=LD(u32,4,(48u+r4),6010974u);
r7=LD(u32,4,(4u+r0),6010978u);
r6=LD(u32,4,(0u+r0),6010981u);
r3=LD(u32,4,(116u+r4),6010983u);
r0=LD(u32,4,(4u+r3),6010987u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010994u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6010995u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6011000u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6011007u,6011002u);r4=p;pc=t;goto out;}
L5bb87f:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(252u+r4),r0,6011011u);
r0=LD(u32,4,(0u+r3),6011018u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011024u);r4=p;}
r0=LD(u32,4,(260u+r4),6011025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011033u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011039u,6011034u);r4=p;pc=t;goto out;}
L5bb89f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011046u,6011041u);r4=p;pc=t;goto out;}
L5bb8a6:steps+=8;
r1=r0;
r0=LD(u32,4,(112u+r4),6011048u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6011057u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6011057u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r1,6011059u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011070u,6011065u);r4=p;pc=t;goto out;}
L5bb8be:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),6011072u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bbc86;
L5bb8ce:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6011086u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc040;
L5bb8d9:steps+=32;
r0=LD(u32,4,(192u+r4),6011097u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6011105u);
r0=LD(u32,4,(184u+r4),6011109u);
ST(u32,4,(124u+r4),r2,6011116u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6011121u);
r0=LD(u32,4,(180u+r4),6011128u);
ST(u32,4,(140u+r4),r2,6011135u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6011143u);
r0=LD(u32,4,(196u+r4),6011150u);
ST(u32,4,(156u+r4),r2,6011157u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6011165u);
r0=LD(u32,4,(188u+r4),6011172u);
ST(u32,4,(172u+r4),r2,6011179u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6011187u);
r0=LD(u32,4,(200u+r4),6011194u);
ST(u32,4,(132u+r4),r2,6011201u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6011215u);
r1=LD(u32,4,(52u+r4),6011219u);
ST(u32,4,(60u+r4),r2,6011223u);
r2=LD(u32,4,(92u+r4),6011227u);
ST(u32,4,(56u+r4),r0,6011231u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6011244u);
ST(u32,4,(24u+r4),r1,6011248u);
L5bb974:steps+=15;
r3=LD(u32,4,(24u+r4),6011252u);
{u32 x=LD(u32,4,(40u+r4),6011256u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6011256u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6011269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(124u+r4),6011276u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011280u);r4=p;}
r6=r0;
r0=LD(u32,4,(124u+r4),6011283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011288u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011289u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011295u,6011290u);r4=p;pc=t;goto out;}
L5bb99f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011302u,6011297u);r4=p;pc=t;goto out;}
L5bb9a6:steps+=9;
r1=LD(u32,4,(140u+r4),6011302u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6011309u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6011313u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011322u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011323u);r4=p;}
ST(u32,4,(124u+r4),r0,6011324u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011333u,6011328u);r4=p;pc=t;goto out;}
L5bb9c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011340u,6011335u);r4=p;pc=t;goto out;}
L5bb9cc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6011340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6011344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011351u);r4=p;}
ST(u32,4,(116u+r4),r0,6011352u);
r0=LD(u32,4,(160u+r4),6011356u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011364u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011365u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011371u,6011366u);r4=p;pc=t;goto out;}
L5bb9eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011378u,6011373u);r4=p;pc=t;goto out;}
L5bb9f2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6011378u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6011382u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011390u);r4=p;}
ST(u32,4,(20u+r4),r0,6011391u);
r0=LD(u32,4,(176u+r4),6011395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011403u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011409u,6011404u);r4=p;pc=t;goto out;}
L5bba11:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011416u,6011411u);r4=p;pc=t;goto out;}
L5bba18:steps+=9;
r1=LD(u32,4,(132u+r4),6011416u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6011423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),6011427u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011437u);r4=p;}
ST(u32,4,(48u+r4),r0,6011438u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011447u,6011442u);r4=p;pc=t;goto out;}
L5bba37:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011454u,6011449u);r4=p;pc=t;goto out;}
L5bba3e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(64u+r4),6011454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6011458u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011462u);r4=p;}
ST(u32,4,(40u+r4),r0,6011463u);
r0=LD(u32,4,(64u+r4),6011467u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6011471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011473u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6011479u,6011474u);r4=p;pc=t;goto out;}
L5bba57:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6011486u,6011481u);r4=p;pc=t;goto out;}
L5bba5e:steps+=13;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6011486u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6011490u);
r7=LD(u32,4,(20u+r4),6011494u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<1));
ST(u32,4,(28u+r4),r0,6011506u);
ST(u32,4,(16u+r4),r2,6011510u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bbc13;
L5bba8d:steps+=1;
r1=(0u+r1);
L5bba90:steps+=8;
r1=LD(u32,4,(36u+r4),6011536u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6011543u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r4),6011559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbabc;
L5bbab0:steps+=3;
r2=LD(u32,4,(240u+r4),6011568u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6011575u);
goto L5bbabe;
L5bbabc:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bbabe:steps+=26;
r6=LD(u32,4,(112u+r4),6011582u);
r3=LD(u32,4,(32u+r4),6011586u);
r0=LD(u32,4,(108u+r4),6011590u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6011631u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bbb9c;
L5bbb1f:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6011699u);
r6=LD(u16,2,(0u+r1),6011703u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
{u32 x=r0,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6011778u);
{u32 x=r0,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6011799u);
goto L5bbbc0;
L5bbb9c:steps+=11;
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6011833u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6011837u);
L5bbbc0:steps+=16;
r2=LD(u32,4,(192u+r4),6011840u);
{u32 x=LD(u32,4,(108u+r4),6011847u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6011847u);}
r1=LD(u32,4,(184u+r4),6011851u);
r2=LD(u32,4,(180u+r4),6011858u);
r0=LD(u32,4,(28u+r4),6011865u);
{u32 x=LD(u32,4,(112u+r4),6011869u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6011869u);}
{u32 x=LD(u32,4,(12u+r4),6011873u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6011873u);}
r1=LD(u32,4,(196u+r4),6011877u);
r2=LD(u32,4,(188u+r4),6011884u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6011891u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6011898u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6011898u);}
{u32 x=LD(u32,4,(32u+r4),6011903u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6011903u);}
{u32 x=LD(u32,4,(36u+r4),6011907u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6011907u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6011913u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6011536u;goto out_flags;}goto L5bba90;}
L5bbc13:steps+=21;
r0=LD(u32,4,(216u+r4),6011923u);
{u32 x=LD(u32,4,(52u+r4),6011930u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6011930u);}
{u32 x=LD(u32,4,(24u+r4),6011934u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6011934u);}
r0=LD(u32,4,(44u+r4),6011938u);
r1=LD(u32,4,(96u+r4),6011942u);
{u32 x=LD(u32,4,(20u+r4),6011946u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6011946u);}
{u32 x=LD(u32,4,(80u+r4),6011950u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6011950u);}
r2=LD(u32,4,(228u+r4),6011954u);
r0=LD(u32,4,(232u+r4),6011961u);
r1=LD(u32,4,(220u+r4),6011968u);
{u32 x=LD(u32,4,(88u+r4),6011975u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6011975u);}
{u32 x=LD(u32,4,(68u+r4),6011979u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6011979u);}
{u32 x=LD(u32,4,(84u+r4),6011983u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6011983u);}
r2=LD(u32,4,(212u+r4),6011987u);
r0=LD(u32,4,(236u+r4),6011994u);
r1=LD(u32,4,(224u+r4),6012001u);
{u32 x=LD(u32,4,(76u+r4),6012008u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6012008u);}
{u32 x=LD(u32,4,(64u+r4),6012012u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6012012u);}
{u32 x=LD(u32,4,(72u+r4),6012016u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6012016u);}
{u32 x=LD(u32,4,(40u+r4),6012020u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6011252u;goto out_flags;}goto L5bb974;}
L5bbc7f:steps+=6;
{u32 x=LD(u32,4,r4,6012031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6012032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6012033u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6012036u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6012037u);r4+=4;goto out;}
L5bbc86:steps+=1;
if(((sf^of)|zf))goto L5bc040;
L5bbc8c:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6012044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc040;
L5bbc97:steps+=32;
r0=LD(u32,4,(192u+r4),6012055u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6012063u);
r0=LD(u32,4,(184u+r4),6012067u);
ST(u32,4,(124u+r4),r2,6012074u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6012079u);
r0=LD(u32,4,(180u+r4),6012086u);
ST(u32,4,(140u+r4),r2,6012093u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6012101u);
r0=LD(u32,4,(196u+r4),6012108u);
ST(u32,4,(156u+r4),r2,6012115u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6012123u);
r0=LD(u32,4,(188u+r4),6012130u);
ST(u32,4,(172u+r4),r2,6012137u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6012145u);
r0=LD(u32,4,(200u+r4),6012152u);
ST(u32,4,(132u+r4),r2,6012159u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6012167u);
r2=LD(u32,4,(92u+r4),6012171u);
ST(u32,4,(56u+r4),r0,6012175u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(52u+r4),6012182u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6012198u);
ST(u32,4,(24u+r4),r2,6012202u);
ST(u32,4,(20u+r4),r1,6012206u);
L5bbd32:steps+=15;
r3=LD(u32,4,(20u+r4),6012210u);
r1=LD(u32,4,(120u+r4),6012214u);
{u32 x=LD(u32,4,(40u+r4),6012218u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6012218u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6012231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012238u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6012241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012250u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012256u,6012251u);r4=p;pc=t;goto out;}
L5bbd60:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012263u,6012258u);r4=p;pc=t;goto out;}
L5bbd67:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6012263u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6012267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012275u);r4=p;}
ST(u32,4,(116u+r4),r0,6012276u);
r0=LD(u32,4,(144u+r4),6012280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012287u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012288u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012294u,6012289u);r4=p;pc=t;goto out;}
L5bbd86:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012301u,6012296u);r4=p;pc=t;goto out;}
L5bbd8d:steps+=9;
r1=LD(u32,4,(156u+r4),6012301u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6012308u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6012312u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012322u);r4=p;}
ST(u32,4,(128u+r4),r0,6012323u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012335u,6012330u);r4=p;pc=t;goto out;}
L5bbdaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012342u,6012337u);r4=p;pc=t;goto out;}
L5bbdb6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6012342u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6012346u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012353u);r4=p;}
ST(u32,4,(16u+r4),r0,6012354u);
r0=LD(u32,4,(176u+r4),6012358u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012367u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012373u,6012368u);r4=p;pc=t;goto out;}
L5bbdd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012380u,6012375u);r4=p;pc=t;goto out;}
L5bbddc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6012380u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),6012384u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012392u);r4=p;}
ST(u32,4,(40u+r4),r0,6012393u);
r0=LD(u32,4,(136u+r4),6012397u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012405u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012411u,6012406u);r4=p;pc=t;goto out;}
L5bbdfb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012418u,6012413u);r4=p;pc=t;goto out;}
L5bbe02:steps+=9;
r1=LD(u32,4,(60u+r4),6012418u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6012422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6012426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012430u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6012431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012433u);r4=p;}
ST(u32,4,(52u+r4),r0,6012434u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6012443u,6012438u);r4=p;pc=t;goto out;}
L5bbe1b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6012450u,6012445u);r4=p;pc=t;goto out;}
L5bbe22:steps+=13;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6012450u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6012454u);
r7=LD(u32,4,(24u+r4),6012458u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<1));
ST(u32,4,(28u+r4),r0,6012470u);
ST(u32,4,(92u+r4),r1,6012474u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bbfd4;
L5bbe51:steps+=8;
r2=LD(u32,4,(36u+r4),6012497u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6012504u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r4),6012520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbe7d;
L5bbe71:steps+=3;
r1=LD(u32,4,(240u+r4),6012529u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6012536u);
goto L5bbe7f;
L5bbe7d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bbe7f:steps+=26;
r6=LD(u32,4,(112u+r4),6012543u);
r3=LD(u32,4,(32u+r4),6012547u);
r0=LD(u32,4,(108u+r4),6012551u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=((r2>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6012592u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bbf5d;
L5bbee0:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(92u+r4),6012660u);
r6=LD(u16,2,(0u+r1),6012664u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r6;
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(92u+r4),6012739u);
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),6012760u);
goto L5bbf81;
L5bbf5d:steps+=11;
r0=r1;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(92u+r4),6012794u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),6012798u);
L5bbf81:steps+=16;
r2=LD(u32,4,(192u+r4),6012801u);
{u32 x=LD(u32,4,(108u+r4),6012808u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6012808u);}
r1=LD(u32,4,(184u+r4),6012812u);
r2=LD(u32,4,(180u+r4),6012819u);
r0=LD(u32,4,(28u+r4),6012826u);
{u32 x=LD(u32,4,(112u+r4),6012830u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6012830u);}
{u32 x=LD(u32,4,(12u+r4),6012834u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6012834u);}
r1=LD(u32,4,(196u+r4),6012838u);
r2=LD(u32,4,(188u+r4),6012845u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6012852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(92u+r4),6012859u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6012859u);}
{u32 x=LD(u32,4,(32u+r4),6012864u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6012864u);}
{u32 x=LD(u32,4,(36u+r4),6012868u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6012868u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6012874u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6012497u;goto out_flags;}goto L5bbe51;}
L5bbfd4:steps+=21;
r0=LD(u32,4,(216u+r4),6012884u);
{u32 x=LD(u32,4,(52u+r4),6012891u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6012891u);}
{u32 x=LD(u32,4,(24u+r4),6012895u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6012895u);}
r0=LD(u32,4,(44u+r4),6012899u);
r1=LD(u32,4,(96u+r4),6012903u);
{u32 x=LD(u32,4,(20u+r4),6012907u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6012907u);}
{u32 x=LD(u32,4,(80u+r4),6012911u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6012911u);}
r2=LD(u32,4,(228u+r4),6012915u);
r0=LD(u32,4,(232u+r4),6012922u);
r1=LD(u32,4,(220u+r4),6012929u);
{u32 x=LD(u32,4,(88u+r4),6012936u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6012936u);}
{u32 x=LD(u32,4,(68u+r4),6012940u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6012940u);}
{u32 x=LD(u32,4,(84u+r4),6012944u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6012944u);}
r2=LD(u32,4,(212u+r4),6012948u);
r0=LD(u32,4,(236u+r4),6012955u);
r1=LD(u32,4,(224u+r4),6012962u);
{u32 x=LD(u32,4,(76u+r4),6012969u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6012969u);}
{u32 x=LD(u32,4,(64u+r4),6012973u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6012973u);}
{u32 x=LD(u32,4,(72u+r4),6012977u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6012977u);}
{u32 x=LD(u32,4,(40u+r4),6012981u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6012210u;goto out_flags;}goto L5bbd32;}
L5bc040:steps+=6;
{u32 x=LD(u32,4,r4,6012992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6012993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6012994u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6012997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6012998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5bc050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6013008u:goto L5bc050;
case 6013088u:goto L5bc0a0;
case 6013096u:goto L5bc0a8;
case 6013104u:goto L5bc0b0;
case 6013121u:goto L5bc0c1;
case 6013129u:goto L5bc0c9;
case 6013137u:goto L5bc0d1;
case 6013177u:goto L5bc0f9;
case 6013220u:goto L5bc124;
case 6013251u:goto L5bc143;
case 6013258u:goto L5bc14a;
case 6013288u:goto L5bc168;
case 6013295u:goto L5bc16f;
case 6013325u:goto L5bc18d;
case 6013332u:goto L5bc194;
case 6013362u:goto L5bc1b2;
case 6013369u:goto L5bc1b9;
case 6013399u:goto L5bc1d7;
case 6013406u:goto L5bc1de;
case 6013436u:goto L5bc1fc;
case 6013443u:goto L5bc203;
case 6013473u:goto L5bc221;
case 6013480u:goto L5bc228;
case 6013536u:goto L5bc260;
case 6013543u:goto L5bc267;
case 6013575u:goto L5bc287;
case 6013618u:goto L5bc2b2;
case 6013625u:goto L5bc2b9;
case 6013683u:goto L5bc2f3;
case 6013690u:goto L5bc2fa;
case 6013743u:goto L5bc32f;
case 6013750u:goto L5bc336;
case 6013803u:goto L5bc36b;
case 6013810u:goto L5bc372;
case 6013863u:goto L5bc3a7;
case 6013870u:goto L5bc3ae;
case 6013923u:goto L5bc3e3;
case 6013930u:goto L5bc3ea;
case 6013983u:goto L5bc41f;
case 6013990u:goto L5bc426;
case 6014025u:goto L5bc449;
case 6014065u:goto L5bc471;
case 6014072u:goto L5bc478;
case 6014117u:goto L5bc4a5;
case 6014124u:goto L5bc4ac;
case 6014162u:goto L5bc4d2;
case 6014169u:goto L5bc4d9;
case 6014214u:goto L5bc506;
case 6014221u:goto L5bc50d;
case 6014259u:goto L5bc533;
case 6014266u:goto L5bc53a;
case 6014311u:goto L5bc567;
case 6014318u:goto L5bc56e;
case 6014356u:goto L5bc594;
case 6014363u:goto L5bc59b;
case 6014408u:goto L5bc5c8;
case 6014415u:goto L5bc5cf;
case 6014453u:goto L5bc5f5;
case 6014460u:goto L5bc5fc;
case 6014505u:goto L5bc629;
case 6014512u:goto L5bc630;
case 6014550u:goto L5bc656;
case 6014557u:goto L5bc65d;
case 6014602u:goto L5bc68a;
case 6014609u:goto L5bc691;
case 6014659u:goto L5bc6c3;
case 6014697u:goto L5bc6e9;
case 6014706u:goto L5bc6f2;
case 6014713u:goto L5bc6f9;
case 6014741u:goto L5bc715;
case 6014748u:goto L5bc71c;
case 6014775u:goto L5bc737;
case 6014786u:goto L5bc742;
case 6014944u:goto L5bc7e0;
case 6014992u:goto L5bc810;
case 6014999u:goto L5bc817;
case 6015030u:goto L5bc836;
case 6015037u:goto L5bc83d;
case 6015068u:goto L5bc85c;
case 6015075u:goto L5bc863;
case 6015106u:goto L5bc882;
case 6015113u:goto L5bc889;
case 6015144u:goto L5bc8a8;
case 6015151u:goto L5bc8af;
case 6015185u:goto L5bc8d1;
case 6015192u:goto L5bc8d8;
case 6015242u:goto L5bc90a;
case 6015280u:goto L5bc930;
case 6015301u:goto L5bc945;
case 6015310u:goto L5bc94e;
case 6015335u:goto L5bc967;
case 6015348u:goto L5bc974;
case 6015356u:goto L5bc97c;
case 6015363u:goto L5bc983;
case 6015377u:goto L5bc991;
case 6015385u:goto L5bc999;
case 6015395u:goto L5bc9a3;
case 6015408u:goto L5bc9b0;
case 6015416u:goto L5bc9b8;
case 6015430u:goto L5bc9c6;
case 6015440u:goto L5bc9d0;
case 6015442u:goto L5bc9d2;
case 6015691u:goto L5bcacb;
case 6015945u:goto L5bcbc9;
case 6015977u:goto L5bcbe9;
case 6016072u:goto L5bcc48;
case 6016104u:goto L5bcc68;
case 6016209u:goto L5bccd1;
case 6016216u:goto L5bccd8;
case 6016334u:goto L5bcd4e;
case 6016339u:goto L5bcd53;
case 6016345u:goto L5bcd59;
case 6016356u:goto L5bcd64;
case 6016514u:goto L5bce02;
case 6016568u:goto L5bce38;
case 6016575u:goto L5bce3f;
case 6016606u:goto L5bce5e;
case 6016613u:goto L5bce65;
case 6016644u:goto L5bce84;
case 6016651u:goto L5bce8b;
case 6016682u:goto L5bceaa;
case 6016689u:goto L5bceb1;
case 6016720u:goto L5bced0;
case 6016727u:goto L5bced7;
case 6016758u:goto L5bcef6;
case 6016765u:goto L5bcefd;
case 6016818u:goto L5bcf32;
case 6016848u:goto L5bcf50;
case 6016866u:goto L5bcf62;
case 6016875u:goto L5bcf6b;
case 6016903u:goto L5bcf87;
case 6016916u:goto L5bcf94;
case 6016924u:goto L5bcf9c;
case 6016931u:goto L5bcfa3;
case 6016945u:goto L5bcfb1;
case 6016953u:goto L5bcfb9;
case 6016963u:goto L5bcfc3;
case 6016976u:goto L5bcfd0;
case 6016984u:goto L5bcfd8;
case 6016998u:goto L5bcfe6;
case 6017008u:goto L5bcff0;
case 6017010u:goto L5bcff2;
case 6017247u:goto L5bd0df;
case 6017492u:goto L5bd1d4;
case 6017524u:goto L5bd1f4;
case 6017619u:goto L5bd253;
case 6017651u:goto L5bd273;
case 6017750u:goto L5bd2d6;
case 6017757u:goto L5bd2dd;
case 6017881u:goto L5bd359;
case 6017902u:goto L5bd36e;
case 6017942u:goto L5bd396;
case 6017968u:goto L5bd3b0;
case 6017975u:goto L5bd3b7;
case 6018007u:goto L5bd3d7;
case 6018026u:goto L5bd3ea;
case 6018037u:goto L5bd3f5;
case 6018203u:goto L5bd49b;
case 6018251u:goto L5bd4cb;
case 6018258u:goto L5bd4d2;
case 6018289u:goto L5bd4f1;
case 6018296u:goto L5bd4f8;
case 6018327u:goto L5bd517;
case 6018334u:goto L5bd51e;
case 6018365u:goto L5bd53d;
case 6018372u:goto L5bd544;
case 6018403u:goto L5bd563;
case 6018410u:goto L5bd56a;
case 6018441u:goto L5bd589;
case 6018448u:goto L5bd590;
case 6018498u:goto L5bd5c2;
case 6018528u:goto L5bd5e0;
case 6018549u:goto L5bd5f5;
case 6018558u:goto L5bd5fe;
case 6018583u:goto L5bd617;
case 6018596u:goto L5bd624;
case 6018604u:goto L5bd62c;
case 6018611u:goto L5bd633;
case 6018625u:goto L5bd641;
case 6018633u:goto L5bd649;
case 6018643u:goto L5bd653;
case 6018656u:goto L5bd660;
case 6018664u:goto L5bd668;
case 6018678u:goto L5bd676;
case 6018688u:goto L5bd680;
case 6018690u:goto L5bd682;
case 6018923u:goto L5bd76b;
case 6019163u:goto L5bd85b;
case 6019195u:goto L5bd87b;
case 6019303u:goto L5bd8e7;
case 6019342u:goto L5bd90e;
case 6019453u:goto L5bd97d;
case 6019460u:goto L5bd984;
case 6019576u:goto L5bd9f8;
case 6019583u:goto L5bd9ff;
case 6019589u:goto L5bda05;
case 6019600u:goto L5bda10;
case 6019776u:goto L5bdac0;
case 6019824u:goto L5bdaf0;
case 6019831u:goto L5bdaf7;
case 6019865u:goto L5bdb19;
case 6019872u:goto L5bdb20;
case 6019903u:goto L5bdb3f;
case 6019910u:goto L5bdb46;
case 6019941u:goto L5bdb65;
case 6019948u:goto L5bdb6c;
case 6019979u:goto L5bdb8b;
case 6019986u:goto L5bdb92;
case 6020017u:goto L5bdbb1;
case 6020024u:goto L5bdbb8;
case 6020074u:goto L5bdbea;
case 6020101u:goto L5bdc05;
case 6020122u:goto L5bdc1a;
case 6020131u:goto L5bdc23;
case 6020154u:goto L5bdc3a;
case 6020167u:goto L5bdc47;
case 6020175u:goto L5bdc4f;
case 6020182u:goto L5bdc56;
case 6020196u:goto L5bdc64;
case 6020204u:goto L5bdc6c;
case 6020218u:goto L5bdc7a;
case 6020238u:goto L5bdc8e;
case 6020249u:goto L5bdc99;
case 6020261u:goto L5bdca5;
case 6020279u:goto L5bdcb7;
case 6020287u:goto L5bdcbf;
case 6020517u:goto L5bdda5;
case 6020752u:goto L5bde90;
case 6020776u:goto L5bdea8;
case 6020884u:goto L5bdf14;
case 6020923u:goto L5bdf3b;
case 6021031u:goto L5bdfa7;
case 6021038u:goto L5bdfae;
case 6021154u:goto L5be022;
default:goto out_flags;}
L5bc050:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6013008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6013020u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,6013025u);
r0=LD(u32,4,(20u+r5),6013032u);
r1=LD(u32,4,(16u+r0),6013035u);
r2=LD(u32,4,(20u+r0),6013038u);
r0=LD(u32,4,(0u+r0),6013041u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013043u);r4=p;}
ST(u32,4,(52u+r4),r0,6013044u);
r0=LD(u32,4,(8u+r5),6013048u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013051u);r4=p;}
r6=LD(u32,4,(4u+r0),6013052u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6013055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,6013058u);
r1=(32u+r0);
ST(u32,4,(112u+r4),r2,6013065u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6013072u);r4=p;}
r7=r0;
ST(u32,4,(76u+r4),r1,6013075u);
ST(u32,4,(164u+r4),r2,6013079u);
if(((sf^of)|zf))goto L5bc0a8;
L5bc0a0:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(76u+r4),r0,6013092u);
L5bc0a8:steps+=3;
r0=LD(u32,4,(4u+r1),6013096u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6013099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc0c1;
L5bc0b0:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(76u+r4),r1,6013108u);
r2=r0;
ST(u32,4,(164u+r4),r0,6013114u);
L5bc0c1:steps+=3;
r0=LD(u32,4,(4u+r7),6013121u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6013124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc0d1;
L5bc0c9:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(76u+r4),r0,6013133u);
L5bc0d1:steps+=10;
r0=LD(u32,4,(4u+r7),6013137u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6013146u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6013163u);
ST(u32,4,(52u+r4),r2,6013167u);
if(zf)goto L5be022;
L5bc0f9:steps+=13;
r1=LD(u32,4,(76u+r4),6013177u);
r1=LD(u32,4,(4u+r1),6013181u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(144u+r4),r1,6013193u);
r1=LD(u32,4,(4u+r7),6013200u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013206u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013207u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6013208u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6013213u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6013220u,6013215u);r4=p;pc=t;goto out;}
L5bc124:steps+=13;
r1=LD(u32,4,(0u+r7),6013220u);
r3=r2;
r2=LD(u32,4,(164u+r4),6013224u);
r6=r0;
r0=LD(u32,4,(0u+r2),6013233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013235u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013239u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013241u);r4=p;}
ST(u32,4,(32u+r4),r1,6013242u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013251u,6013246u);r4=p;pc=t;goto out;}
L5bc143:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013258u,6013253u);r4=p;pc=t;goto out;}
L5bc14a:steps+=10;
ST(u32,4,(272u+r4),r0,6013258u);
r0=LD(u32,4,(164u+r4),6013265u);
r0=LD(u32,4,(8u+r0),6013272u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6013275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013278u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013282u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013288u,6013283u);r4=p;pc=t;goto out;}
L5bc168:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013295u,6013290u);r4=p;pc=t;goto out;}
L5bc16f:steps+=10;
r1=LD(u32,4,(164u+r4),6013295u);
ST(u32,4,(276u+r4),r0,6013302u);
r0=LD(u32,4,(12u+r1),6013309u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6013312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013315u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013319u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013325u,6013320u);r4=p;pc=t;goto out;}
L5bc18d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013332u,6013327u);r4=p;pc=t;goto out;}
L5bc194:steps+=10;
r2=LD(u32,4,(164u+r4),6013332u);
ST(u32,4,(284u+r4),r0,6013339u);
r0=LD(u32,4,(16u+r2),6013346u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6013349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013352u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013356u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013362u,6013357u);r4=p;pc=t;goto out;}
L5bc1b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013369u,6013364u);r4=p;pc=t;goto out;}
L5bc1b9:steps+=10;
ST(u32,4,(280u+r4),r0,6013369u);
r0=LD(u32,4,(164u+r4),6013376u);
r0=LD(u32,4,(20u+r0),6013383u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6013386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013389u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013393u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013399u,6013394u);r4=p;pc=t;goto out;}
L5bc1d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013406u,6013401u);r4=p;pc=t;goto out;}
L5bc1de:steps+=10;
r1=LD(u32,4,(164u+r4),6013406u);
ST(u32,4,(260u+r4),r0,6013413u);
r0=LD(u32,4,(24u+r1),6013420u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6013423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013430u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013436u,6013431u);r4=p;pc=t;goto out;}
L5bc1fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013443u,6013438u);r4=p;pc=t;goto out;}
L5bc203:steps+=10;
r2=LD(u32,4,(164u+r4),6013443u);
ST(u32,4,(264u+r4),r0,6013450u);
r0=LD(u32,4,(28u+r2),6013457u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6013460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013463u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013465u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013467u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013473u,6013468u);r4=p;pc=t;goto out;}
L5bc221:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013480u,6013475u);r4=p;pc=t;goto out;}
L5bc228:steps+=18;
ST(u32,4,(268u+r4),r0,6013480u);
r0=LD(u32,4,(76u+r4),6013487u);
r0=LD(u32,4,(4u+r0),6013491u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6013494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(272u+r4),6013500u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013509u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013511u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013515u);r4=p;}
ST(u32,4,(96u+r4),r1,6013516u);
ST(u32,4,(100u+r4),r3,6013520u);
ST(u32,4,(156u+r4),r2,6013524u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013536u,6013531u);r4=p;pc=t;goto out;}
L5bc260:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013543u,6013538u);r4=p;pc=t;goto out;}
L5bc267:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6013543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),6013547u);
r1=LD(u32,4,(0u+r1),6013551u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,6013555u);
ST(u32,4,(156u+r4),r1,6013562u);
if(zf)goto L5be022;
L5bc287:steps+=13;
r0=LD(u32,4,(72u+r4),6013575u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6013582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013586u);r4=p;}
r3=r0;
ST(u32,4,(136u+r4),r2,6013589u);
r2=LD(u32,4,(144u+r4),6013596u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6013605u);r4=p;}
ST(u32,4,(144u+r4),r3,6013606u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013618u,6013613u);r4=p;pc=t;goto out;}
L5bc2b2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013625u,6013620u);r4=p;pc=t;goto out;}
L5bc2b9:steps+=15;
r1=LD(u32,4,(8u+r7),6013625u);
r6=r0;
r0=LD(u32,4,(276u+r4),6013630u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6013637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6013641u);
r1=LD(u32,4,(132u+r4),6013645u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013653u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013656u);r4=p;}
ST(u32,4,(216u+r4),r6,6013657u);
ST(u32,4,(200u+r4),r0,6013664u);
ST(u32,4,(204u+r4),r2,6013671u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013683u,6013678u);r4=p;pc=t;goto out;}
L5bc2f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013690u,6013685u);r4=p;pc=t;goto out;}
L5bc2fa:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6013690u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6013694u);
ST(u32,4,(112u+r4),r0,6013697u);
r0=LD(u32,4,(284u+r4),6013701u);
ST(u32,4,(48u+r4),r1,6013708u);
r1=LD(u32,4,(132u+r4),6013712u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013721u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013723u);r4=p;}
ST(u32,4,(208u+r4),r0,6013724u);
ST(u32,4,(212u+r4),r2,6013731u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013743u,6013738u);r4=p;pc=t;goto out;}
L5bc32f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013750u,6013745u);r4=p;pc=t;goto out;}
L5bc336:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6013750u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6013754u);
ST(u32,4,(96u+r4),r0,6013757u);
r0=LD(u32,4,(280u+r4),6013761u);
ST(u32,4,(40u+r4),r1,6013768u);
r1=LD(u32,4,(132u+r4),6013772u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013781u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013783u);r4=p;}
ST(u32,4,(192u+r4),r0,6013784u);
ST(u32,4,(196u+r4),r2,6013791u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013803u,6013798u);r4=p;pc=t;goto out;}
L5bc36b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013810u,6013805u);r4=p;pc=t;goto out;}
L5bc372:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6013810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6013814u);
ST(u32,4,(108u+r4),r0,6013817u);
r0=LD(u32,4,(260u+r4),6013821u);
ST(u32,4,(36u+r4),r1,6013828u);
r1=LD(u32,4,(132u+r4),6013832u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013841u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013843u);r4=p;}
ST(u32,4,(184u+r4),r0,6013844u);
ST(u32,4,(188u+r4),r2,6013851u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013863u,6013858u);r4=p;pc=t;goto out;}
L5bc3a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013870u,6013865u);r4=p;pc=t;goto out;}
L5bc3ae:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6013870u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6013874u);
ST(u32,4,(100u+r4),r0,6013877u);
r0=LD(u32,4,(264u+r4),6013881u);
ST(u32,4,(68u+r4),r1,6013888u);
r1=LD(u32,4,(132u+r4),6013892u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013903u);r4=p;}
ST(u32,4,(264u+r4),r0,6013904u);
ST(u32,4,(268u+r4),r2,6013911u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013923u,6013918u);r4=p;pc=t;goto out;}
L5bc3e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013930u,6013925u);r4=p;pc=t;goto out;}
L5bc3ea:steps+=14;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6013930u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(132u+r4),6013934u);
r7=LD(u32,4,(28u+r7),6013941u);
ST(u32,4,(104u+r4),r0,6013944u);
r0=LD(u32,4,(268u+r4),6013948u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6013958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013959u);r4=p;}
ST(u32,4,(240u+r4),r0,6013960u);
ST(u32,4,(244u+r4),r2,6013967u);
ST(u32,4,(80u+r4),r7,6013974u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6013983u,6013978u);r4=p;pc=t;goto out;}
L5bc41f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6013990u,6013985u);r4=p;pc=t;goto out;}
L5bc426:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,6013992u);
r0=LD(u32,4,(156u+r4),6013996u);
{u32 x=r0,y=(LD(u32,4,(148u+r4),6014003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014011u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014012u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6014013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6014018u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6014025u,6014020u);r4=p;pc=t;goto out;}
L5bc449:steps+=11;
r1=LD(u32,4,(188u+r4),6014025u);
ST(u32,4,(140u+r4),r2,6014032u);
r2=LD(u32,4,(84u+r4),6014039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014043u);r4=p;}
r2=LD(u32,4,(188u+r4),6014044u);
r7=r0;
r0=LD(u32,4,(84u+r4),6014053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014058u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014059u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014065u,6014060u);r4=p;pc=t;goto out;}
L5bc471:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014072u,6014067u);r4=p;pc=t;goto out;}
L5bc478:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014074u);
r1=r0;
r0=LD(u32,4,(8u+r2),6014080u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6014090u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014101u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014108u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014111u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014117u,6014112u);r4=p;pc=t;goto out;}
L5bc4a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014124u,6014119u);r4=p;pc=t;goto out;}
L5bc4ac:steps+=10;
r1=LD(u32,4,(80u+r4),6014124u);
ST(u32,4,(204u+r4),r0,6014128u);
r0=LD(u32,4,(84u+r4),6014135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014139u);r4=p;}
r2=LD(u32,4,(200u+r4),6014140u);
r0=LD(u32,4,(196u+r4),6014147u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014156u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014162u,6014157u);r4=p;pc=t;goto out;}
L5bc4d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014169u,6014164u);r4=p;pc=t;goto out;}
L5bc4d9:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014171u);
r1=r0;
r0=LD(u32,4,(12u+r2),6014177u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6014187u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014207u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014208u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014214u,6014209u);r4=p;pc=t;goto out;}
L5bc506:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014221u,6014216u);r4=p;pc=t;goto out;}
L5bc50d:steps+=10;
r1=LD(u32,4,(80u+r4),6014221u);
r2=LD(u32,4,(180u+r4),6014225u);
ST(u32,4,(240u+r4),r0,6014232u);
r0=LD(u32,4,(84u+r4),6014239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014243u);r4=p;}
r0=LD(u32,4,(180u+r4),6014244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014251u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014253u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014259u,6014254u);r4=p;pc=t;goto out;}
L5bc533:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014266u,6014261u);r4=p;pc=t;goto out;}
L5bc53a:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014268u);
r1=r0;
r0=LD(u32,4,(16u+r2),6014274u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6014284u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014305u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014311u,6014306u);r4=p;pc=t;goto out;}
L5bc567:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014318u,6014313u);r4=p;pc=t;goto out;}
L5bc56e:steps+=10;
r1=LD(u32,4,(80u+r4),6014318u);
r2=LD(u32,4,(172u+r4),6014322u);
ST(u32,4,(212u+r4),r0,6014329u);
r0=LD(u32,4,(84u+r4),6014336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014340u);r4=p;}
r0=LD(u32,4,(172u+r4),6014341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014350u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014356u,6014351u);r4=p;pc=t;goto out;}
L5bc594:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014363u,6014358u);r4=p;pc=t;goto out;}
L5bc59b:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014365u);
r1=r0;
r0=LD(u32,4,(20u+r2),6014371u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6014381u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014392u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014402u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014408u,6014403u);r4=p;pc=t;goto out;}
L5bc5c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014415u,6014410u);r4=p;pc=t;goto out;}
L5bc5cf:steps+=10;
r1=LD(u32,4,(80u+r4),6014415u);
r2=LD(u32,4,(252u+r4),6014419u);
ST(u32,4,(220u+r4),r0,6014426u);
r0=LD(u32,4,(84u+r4),6014433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014437u);r4=p;}
r0=LD(u32,4,(252u+r4),6014438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014447u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014453u,6014448u);r4=p;pc=t;goto out;}
L5bc5f5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014460u,6014455u);r4=p;pc=t;goto out;}
L5bc5fc:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014462u);
r1=r0;
r0=LD(u32,4,(24u+r2),6014468u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(68u+r4),6014478u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014499u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014505u,6014500u);r4=p;pc=t;goto out;}
L5bc629:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014512u,6014507u);r4=p;pc=t;goto out;}
L5bc630:steps+=10;
r1=LD(u32,4,(80u+r4),6014512u);
r2=LD(u32,4,(228u+r4),6014516u);
ST(u32,4,(244u+r4),r0,6014523u);
r0=LD(u32,4,(84u+r4),6014530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014534u);r4=p;}
r0=LD(u32,4,(228u+r4),6014535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014544u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014550u,6014545u);r4=p;pc=t;goto out;}
L5bc656:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014557u,6014552u);r4=p;pc=t;goto out;}
L5bc65d:steps+=19;
r3=r2;
r2=LD(u32,4,(76u+r4),6014559u);
r1=r0;
r0=LD(u32,4,(28u+r2),6014565u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6014575u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6014586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014594u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014596u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014602u,6014597u);r4=p;pc=t;goto out;}
L5bc68a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014609u,6014604u);r4=p;pc=t;goto out;}
L5bc691:steps+=11;
r1=LD(u32,4,(72u+r4),6014609u);
r2=LD(u32,4,(12u+r5),6014613u);
ST(u32,4,(236u+r4),r0,6014616u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(152u+r4),6014625u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<1));
ST(u32,4,(92u+r4),r0,6014636u);
r0=LD(u32,4,(144u+r4),6014640u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6014649u);
if(zf)goto L5bd359;
L5bc6c3:steps+=12;
r0=LD(u32,4,(156u+r4),6014659u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6014666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6014670u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014675u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),6014678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014682u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6014683u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6014688u);r4=p;}
r7=r0;
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6014697u,6014692u);r4=p;pc=t;goto out;}
L5bc6e9:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014700u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014706u,6014701u);r4=p;pc=t;goto out;}
L5bc6f2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014713u,6014708u);r4=p;pc=t;goto out;}
L5bc6f9:steps+=9;
r1=LD(u32,4,(132u+r4),6014713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014720u);r4=p;}
r1=LD(u32,4,(132u+r4),6014721u);
ST(u32,4,(32u+r4),r0,6014728u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014733u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014735u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014741u,6014736u);r4=p;pc=t;goto out;}
L5bc715:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014748u,6014743u);r4=p;pc=t;goto out;}
L5bc71c:steps+=7;
r2=LD(u32,4,(76u+r4),6014748u);
r1=r0;
r0=LD(u32,4,(0u+r2),6014754u);
r2=LD(u32,4,(148u+r4),6014756u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6014763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bcd53;
L5bc737:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6014775u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd359;
L5bc742:steps+=29;
r0=LD(u32,4,(204u+r4),6014786u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6014794u);
r0=LD(u32,4,(240u+r4),6014801u);
ST(u32,4,(172u+r4),r2,6014808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6014816u);
r0=LD(u32,4,(212u+r4),6014823u);
ST(u32,4,(180u+r4),r2,6014830u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6014838u);
r0=LD(u32,4,(220u+r4),6014845u);
ST(u32,4,(196u+r4),r2,6014852u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6014860u);
r0=LD(u32,4,(244u+r4),6014867u);
ST(u32,4,(188u+r4),r2,6014874u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6014882u);
r0=LD(u32,4,(236u+r4),6014889u);
ST(u32,4,(140u+r4),r2,6014896u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6014904u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(132u+r4),r2,6014923u);
ST(u32,4,(44u+r4),r1,6014930u);
ST(u32,4,(48u+r4),r0,6014934u);
r3=(0u+r3);
L5bc7e0:steps+=15;
r0=LD(u32,4,(48u+r4),6014944u);
r1=LD(u32,4,(172u+r4),6014948u);
{u32 x=LD(u32,4,(56u+r4),6014955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6014955u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6014965u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(168u+r4),6014974u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014981u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014985u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014986u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6014992u,6014987u);r4=p;pc=t;goto out;}
L5bc810:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6014999u,6014994u);r4=p;pc=t;goto out;}
L5bc817:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6014999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6015003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015010u);r4=p;}
ST(u32,4,(76u+r4),r0,6015011u);
r0=LD(u32,4,(184u+r4),6015015u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015024u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6015030u,6015025u);r4=p;pc=t;goto out;}
L5bc836:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6015037u,6015032u);r4=p;pc=t;goto out;}
L5bc83d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6015037u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6015041u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015049u);r4=p;}
ST(u32,4,(76u+r4),r0,6015050u);
r0=LD(u32,4,(200u+r4),6015054u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015062u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6015068u,6015063u);r4=p;pc=t;goto out;}
L5bc85c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6015075u,6015070u);r4=p;pc=t;goto out;}
L5bc863:steps+=9;
r1=LD(u32,4,(188u+r4),6015075u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6015082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6015086u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015095u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015096u);r4=p;}
ST(u32,4,(52u+r4),r0,6015097u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6015106u,6015101u);r4=p;pc=t;goto out;}
L5bc882:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6015113u,6015108u);r4=p;pc=t;goto out;}
L5bc889:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6015113u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6015117u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015124u);r4=p;}
ST(u32,4,(44u+r4),r0,6015125u);
r0=LD(u32,4,(144u+r4),6015129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015138u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6015144u,6015139u);r4=p;pc=t;goto out;}
L5bc8a8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6015151u,6015146u);r4=p;pc=t;goto out;}
L5bc8af:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6015151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(132u+r4),6015155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015163u);r4=p;}
ST(u32,4,(232u+r4),r0,6015164u);
r0=LD(u32,4,(136u+r4),6015171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015179u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6015185u,6015180u);r4=p;pc=t;goto out;}
L5bc8d1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6015192u,6015187u);r4=p;pc=t;goto out;}
L5bc8d8:steps+=13;
r1=LD(u32,4,(20u+r4),6015192u);
r7=LD(u32,4,(92u+r4),6015196u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6015200u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(44u+r4),6015212u);
ST(u32,4,(156u+r4),r2,6015216u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bccd8;
L5bc90a:steps+=6;
r6=LD(u32,4,(224u+r4),6015242u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r1,6015261u);
ST(u32,4,(224u+r4),r6,6015265u);
goto L5bc930;
L5bc930:steps+=5;
r2=LD(u32,4,(116u+r4),6015280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6015289u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6015301u,6015296u);r4=p;pc=t;goto out;}
L5bc945:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6015310u,6015305u);r4=p;pc=t;goto out;}
L5bc94e:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6015315u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(20u+r4),r0,6015320u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc974;
L5bc967:steps+=4;
r0=LD(u32,4,(60u+r4),6015335u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6015339u);
ST(u32,4,(32u+r4),r0,6015342u);
goto L5bc97c;
L5bc974:steps+=1;
ST(u32,4,(32u+r4),0u,6015348u);
L5bc97c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc991;
L5bc983:steps+=4;
r0=LD(u32,4,(60u+r4),6015363u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6015367u);
ST(u32,4,(16u+r4),r0,6015371u);
goto L5bc999;
L5bc991:steps+=1;
ST(u32,4,(16u+r4),0u,6015377u);
L5bc999:steps+=4;
r0=LD(u32,4,(124u+r4),6015385u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc9b0;
L5bc9a3:steps+=4;
r2=LD(u32,4,(60u+r4),6015395u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6015399u);
ST(u32,4,(24u+r4),r2,6015402u);
goto L5bc9b8;
L5bc9b0:steps+=1;
ST(u32,4,(24u+r4),0u,6015408u);
L5bc9b8:steps+=4;
r2=LD(u32,4,(124u+r4),6015416u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),6015424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc9d0;
L5bc9c6:steps+=3;
r2=LD(u32,4,(60u+r4),6015430u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6015434u);
goto L5bc9d2;
L5bc9d0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bc9d2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(20u+r4),6015442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6015457u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(160u+r4),r6,6015470u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6015496u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(160u+r4),6015507u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6015527u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(24u+r4),6015542u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6015569u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(24u+r4),6015589u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6015604u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6015619u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(208u+r4),r3,6015635u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(24u+r4),6015644u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(160u+r4),6015655u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6015665u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(208u+r4),6015670u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6015678u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6015687u);
L5bcacb:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(24u+r4),6015699u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6015709u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6015723u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6015733u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(208u+r4),6015750u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6015779u);
r7=LD(u32,4,(68u+r4),6015786u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6015798u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),6015809u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(72u+r4),6015852u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(36u+r4),6015870u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(156u+r4),6015892u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5bcbc9:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5bcc48;
L5bcbe9:steps+=27;
r1=LD(u16,2,(0u+r3),6015977u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6016067u);
goto L5bcc68;
L5bcc48:steps+=10;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6016101u);
L5bcc68:steps+=19;
r1=LD(u32,4,(212u+r4),6016104u);
r2=LD(u32,4,(204u+r4),6016111u);
{u32 x=LD(u32,4,(36u+r4),6016118u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6016118u);}
{u32 x=LD(u32,4,(72u+r4),6016122u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6016122u);}
r6=LD(u32,4,(224u+r4),6016126u);
r1=LD(u32,4,(64u+r4),6016133u);
r0=LD(u32,4,(240u+r4),6016137u);
r2=LD(u32,4,(220u+r4),6016144u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6016151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6016158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6016165u);
{u32 x=LD(u32,4,(68u+r4),6016172u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6016172u);}
{u32 x=LD(u32,4,(40u+r4),6016176u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6016176u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r3,6016185u);
ST(u32,4,(224u+r4),r6,6016192u);
ST(u32,4,(64u+r4),r1,6016199u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6015280u;goto out_flags;}goto L5bc930;}
L5bccd1:steps+=1;
r6=LD(u32,4,(200u+r4),6016209u);
L5bccd8:steps+=23;
r0=LD(u32,4,(272u+r4),6016216u);
{u32 x=LD(u32,4,(48u+r4),6016223u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6016223u);}
r1=LD(u32,4,(276u+r4),6016227u);
r2=LD(u32,4,(284u+r4),6016234u);
{u32 x=LD(u32,4,(112u+r4),6016241u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6016241u);}
{u32 x=LD(u32,4,(96u+r4),6016245u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6016245u);}
r1=LD(u32,4,(260u+r4),6016249u);
r2=LD(u32,4,(264u+r4),6016256u);
{u32 x=LD(u32,4,(100u+r4),6016263u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6016263u);}
{u32 x=LD(u32,4,(104u+r4),6016267u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6016267u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6016273u);
{u32 x=LD(u32,4,(44u+r4),6016277u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6016277u);}
r0=LD(u32,4,(152u+r4),6016281u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(92u+r4),6016290u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6016290u);}
r0=LD(u32,4,(280u+r4),6016294u);
{u32 x=LD(u32,4,(108u+r4),6016301u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6016301u);}
r0=LD(u32,4,(268u+r4),6016305u);
{u32 x=LD(u32,4,(120u+r4),6016312u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6016312u);}
{u32 x=LD(u32,4,(56u+r4),6016316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6016321u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6014944u;goto out_flags;}goto L5bc7e0;}
L5bcd4e:steps+=1;
goto L5bd359;
L5bcd53:steps+=1;
if(((sf^of)|zf))goto L5bd359;
L5bcd59:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6016345u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd359;
L5bcd64:steps+=28;
r0=LD(u32,4,(204u+r4),6016356u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6016364u);
r0=LD(u32,4,(240u+r4),6016371u);
ST(u32,4,(172u+r4),r2,6016378u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6016386u);
r0=LD(u32,4,(212u+r4),6016393u);
ST(u32,4,(180u+r4),r2,6016400u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6016408u);
r0=LD(u32,4,(220u+r4),6016415u);
ST(u32,4,(196u+r4),r2,6016422u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6016430u);
r0=LD(u32,4,(244u+r4),6016437u);
ST(u32,4,(188u+r4),r2,6016444u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6016452u);
r0=LD(u32,4,(236u+r4),6016459u);
ST(u32,4,(140u+r4),r2,6016466u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(132u+r4),r2,6016474u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(128u+r4),r0,6016493u);
ST(u32,4,(156u+r4),r2,6016500u);
ST(u32,4,(160u+r4),r1,6016507u);
L5bce02:steps+=15;
r0=LD(u32,4,(160u+r4),6016514u);
r1=LD(u32,4,(168u+r4),6016521u);
{u32 x=LD(u32,4,(56u+r4),6016528u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6016528u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6016538u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016550u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6016553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6016561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6016562u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016568u,6016563u);r4=p;pc=t;goto out;}
L5bce38:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016575u,6016570u);r4=p;pc=t;goto out;}
L5bce3f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6016575u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6016579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016587u);r4=p;}
ST(u32,4,(48u+r4),r0,6016588u);
r0=LD(u32,4,(184u+r4),6016592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6016599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6016600u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016606u,6016601u);r4=p;pc=t;goto out;}
L5bce5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016613u,6016608u);r4=p;pc=t;goto out;}
L5bce65:steps+=9;
r1=LD(u32,4,(196u+r4),6016613u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6016620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6016624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6016633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6016634u);r4=p;}
ST(u32,4,(52u+r4),r0,6016635u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016644u,6016639u);r4=p;pc=t;goto out;}
L5bce84:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016651u,6016646u);r4=p;pc=t;goto out;}
L5bce8b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6016651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6016655u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016662u);r4=p;}
ST(u32,4,(72u+r4),r0,6016663u);
r0=LD(u32,4,(192u+r4),6016667u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6016675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6016676u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016682u,6016677u);r4=p;pc=t;goto out;}
L5bceaa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016689u,6016684u);r4=p;pc=t;goto out;}
L5bceb1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6016689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6016693u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016700u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016701u);r4=p;}
ST(u32,4,(80u+r4),r0,6016702u);
r0=LD(u32,4,(144u+r4),6016706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6016713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6016714u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016720u,6016715u);r4=p;pc=t;goto out;}
L5bced0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016727u,6016722u);r4=p;pc=t;goto out;}
L5bced7:steps+=9;
r1=LD(u32,4,(132u+r4),6016727u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6016734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),6016738u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6016745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6016746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6016747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6016748u);r4=p;}
ST(u32,4,(80u+r4),r0,6016749u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6016758u,6016753u);r4=p;pc=t;goto out;}
L5bcef6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6016765u,6016760u);r4=p;pc=t;goto out;}
L5bcefd:steps+=13;
r1=LD(u32,4,(248u+r4),6016765u);
r7=LD(u32,4,(92u+r4),6016772u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6016776u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(156u+r4),6016788u);
ST(u32,4,(48u+r4),r2,6016795u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd2dd;
L5bcf32:steps+=6;
r6=LD(u32,4,(64u+r4),6016818u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r1,6016834u);
ST(u32,4,(208u+r4),r6,6016838u);
r1=(0u+r1);
L5bcf50:steps+=5;
r2=LD(u32,4,(116u+r4),6016848u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(80u+r4),r7,6016857u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6016866u,6016861u);r4=p;pc=t;goto out;}
L5bcf62:steps+=3;
r3=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6016875u,6016870u);r4=p;pc=t;goto out;}
L5bcf6b:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(124u+r4),6016880u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(248u+r4),r0,6016885u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcf94;
L5bcf87:steps+=4;
r0=LD(u32,4,(60u+r4),6016903u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6016907u);
ST(u32,4,(32u+r4),r0,6016910u);
goto L5bcf9c;
L5bcf94:steps+=1;
ST(u32,4,(32u+r4),0u,6016916u);
L5bcf9c:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcfb1;
L5bcfa3:steps+=4;
r0=LD(u32,4,(60u+r4),6016931u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6016935u);
ST(u32,4,(24u+r4),r0,6016939u);
goto L5bcfb9;
L5bcfb1:steps+=1;
ST(u32,4,(24u+r4),0u,6016945u);
L5bcfb9:steps+=4;
r0=LD(u32,4,(124u+r4),6016953u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcfd0;
L5bcfc3:steps+=4;
r2=LD(u32,4,(60u+r4),6016963u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6016967u);
ST(u32,4,(16u+r4),r2,6016970u);
goto L5bcfd8;
L5bcfd0:steps+=1;
ST(u32,4,(16u+r4),0u,6016976u);
L5bcfd8:steps+=4;
r2=LD(u32,4,(124u+r4),6016984u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),6016992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcff0;
L5bcfe6:steps+=3;
r2=LD(u32,4,(60u+r4),6016998u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6017002u);
goto L5bcff2;
L5bcff0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bcff2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6017010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),6017028u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4),r6,6017041u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6017064u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(64u+r4),6017072u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6017089u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(16u+r4),6017104u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6017131u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6017148u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6017163u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6017178u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(224u+r4),r3,6017194u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6017203u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6017214u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6017221u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(224u+r4),6017226u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(216u+r4),r7,6017234u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6017243u);
L5bd0df:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6017255u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(216u+r4),6017265u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6017279u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6017286u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(224u+r4),6017303u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(216u+r4),6017332u);
r7=LD(u32,4,(36u+r4),6017339u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6017351u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(72u+r4),6017359u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=LD(u32,4,(40u+r4),6017402u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(68u+r4),6017420u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(48u+r4),6017442u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5bd1d4:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5bd253;
L5bd1f4:steps+=27;
r1=LD(u16,2,(0u+r3),6017524u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r3),((r6>>0)&65535u),6017614u);
goto L5bd273;
L5bd253:steps+=10;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6017648u);
L5bd273:steps+=19;
r1=LD(u32,4,(212u+r4),6017651u);
r2=LD(u32,4,(204u+r4),6017658u);
{u32 x=LD(u32,4,(68u+r4),6017665u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6017665u);}
{u32 x=LD(u32,4,(40u+r4),6017669u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6017669u);}
r6=LD(u32,4,(208u+r4),6017673u);
r1=LD(u32,4,(20u+r4),6017680u);
r0=LD(u32,4,(240u+r4),6017684u);
r2=LD(u32,4,(220u+r4),6017691u);
{u32 x=r6,y=(LD(u32,4,(244u+r4),6017698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6017705u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(80u+r4),6017712u);
{u32 x=LD(u32,4,(36u+r4),6017716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6017716u);}
{u32 x=LD(u32,4,(72u+r4),6017720u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6017720u);}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6017729u);
ST(u32,4,(208u+r4),r6,6017733u);
ST(u32,4,(20u+r4),r1,6017740u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6016848u;goto out_flags;}goto L5bcf50;}
L5bd2d6:steps+=1;
r6=LD(u32,4,(200u+r4),6017750u);
L5bd2dd:steps+=23;
r0=LD(u32,4,(272u+r4),6017757u);
{u32 x=LD(u32,4,(156u+r4),6017764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6017764u);}
r1=LD(u32,4,(276u+r4),6017771u);
r2=LD(u32,4,(284u+r4),6017778u);
{u32 x=LD(u32,4,(112u+r4),6017785u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6017785u);}
{u32 x=LD(u32,4,(96u+r4),6017789u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6017789u);}
r1=LD(u32,4,(260u+r4),6017793u);
r2=LD(u32,4,(264u+r4),6017800u);
{u32 x=LD(u32,4,(100u+r4),6017807u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6017807u);}
{u32 x=LD(u32,4,(104u+r4),6017811u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6017811u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),6017817u);
{u32 x=LD(u32,4,(160u+r4),6017821u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(160u+r4),z,6017821u);}
r0=LD(u32,4,(152u+r4),6017828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(92u+r4),6017837u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6017837u);}
r0=LD(u32,4,(280u+r4),6017841u);
{u32 x=LD(u32,4,(108u+r4),6017848u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6017848u);}
r0=LD(u32,4,(268u+r4),6017852u);
{u32 x=LD(u32,4,(120u+r4),6017859u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6017859u);}
{u32 x=LD(u32,4,(56u+r4),6017863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6017868u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6016514u;goto out_flags;}goto L5bce02;}
L5bd359:steps+=4;
r0=LD(u32,4,(52u+r4),6017881u);
{u32 x=r0,y=(LD(u32,4,(144u+r4),6017885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6017892u);
if(zf)goto L5be022;
L5bd36e:steps+=13;
r0=LD(u32,4,(76u+r4),6017902u);
r1=LD(u32,4,(4u+r0),6017906u);
r7=LD(u32,4,(0u+r0),6017909u);
r3=LD(u32,4,(164u+r4),6017911u);
r0=LD(u32,4,(4u+r3),6017918u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017925u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6017926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6017931u);r4=p;}
ST(u32,4,(96u+r4),r1,6017933u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6017942u,6017937u);r4=p;pc=t;goto out;}
L5bd396:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(52u+r4),r0,6017946u);
r0=LD(u32,4,(0u+r3),6017950u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017956u);r4=p;}
r0=LD(u32,4,(60u+r4),6017957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6017962u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6017968u,6017963u);r4=p;pc=t;goto out;}
L5bd3b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6017975u,6017970u);r4=p;pc=t;goto out;}
L5bd3b7:steps+=8;
r1=r0;
r0=LD(u32,4,(144u+r4),6017977u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),6017987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r1,6017991u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6017998u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6017998u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018007u,6018002u);r4=p;pc=t;goto out;}
L5bd3d7:steps+=5;
r1=r0;
r0=LD(u32,4,(148u+r4),6018009u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bd9ff;
L5bd3ea:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6018026u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be022;
L5bd3f5:steps+=31;
r0=LD(u32,4,(204u+r4),6018037u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6018045u);
r0=LD(u32,4,(240u+r4),6018052u);
ST(u32,4,(172u+r4),r2,6018059u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6018067u);
r0=LD(u32,4,(212u+r4),6018074u);
ST(u32,4,(180u+r4),r2,6018081u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6018089u);
r0=LD(u32,4,(220u+r4),6018096u);
ST(u32,4,(196u+r4),r2,6018103u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6018111u);
r0=LD(u32,4,(244u+r4),6018118u);
ST(u32,4,(188u+r4),r2,6018125u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6018133u);
r0=LD(u32,4,(236u+r4),6018140u);
ST(u32,4,(140u+r4),r2,6018147u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),r2,6018161u);
r2=LD(u32,4,(152u+r4),6018168u);
ST(u32,4,(128u+r4),r0,6018175u);
ST(u32,4,(68u+r4),r1,6018182u);
r0=(0u+r2+(r2<<0));
r1=(65535u+r6);
ST(u32,4,(72u+r4),r0,6018195u);
ST(u32,4,(36u+r4),r1,6018199u);
L5bd49b:steps+=15;
r0=LD(u32,4,(36u+r4),6018203u);
{u32 x=LD(u32,4,(56u+r4),6018207u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6018207u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6018217u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(172u+r4),6018226u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018233u);r4=p;}
r7=r0;
r0=LD(u32,4,(172u+r4),6018236u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6018244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6018245u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018251u,6018246u);r4=p;pc=t;goto out;}
L5bd4cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018258u,6018253u);r4=p;pc=t;goto out;}
L5bd4d2:steps+=9;
r1=LD(u32,4,(180u+r4),6018258u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6018265u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6018269u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018277u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6018278u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6018279u);r4=p;}
ST(u32,4,(60u+r4),r0,6018280u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018289u,6018284u);r4=p;pc=t;goto out;}
L5bd4f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018296u,6018291u);r4=p;pc=t;goto out;}
L5bd4f8:steps+=9;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6018296u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6018300u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018307u);r4=p;}
ST(u32,4,(52u+r4),r0,6018308u);
r0=LD(u32,4,(200u+r4),6018312u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6018320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6018321u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018327u,6018322u);r4=p;pc=t;goto out;}
L5bd517:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018334u,6018329u);r4=p;pc=t;goto out;}
L5bd51e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6018334u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6018338u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018346u);r4=p;}
ST(u32,4,(72u+r4),r0,6018347u);
r0=LD(u32,4,(192u+r4),6018351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6018358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6018359u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018365u,6018360u);r4=p;pc=t;goto out;}
L5bd53d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018372u,6018367u);r4=p;pc=t;goto out;}
L5bd544:steps+=9;
r1=LD(u32,4,(140u+r4),6018372u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6018379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6018383u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6018392u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6018393u);r4=p;}
ST(u32,4,(56u+r4),r0,6018394u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018403u,6018398u);r4=p;pc=t;goto out;}
L5bd563:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018410u,6018405u);r4=p;pc=t;goto out;}
L5bd56a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6018410u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(128u+r4),6018414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018421u);r4=p;}
ST(u32,4,(84u+r4),r0,6018422u);
r0=LD(u32,4,(136u+r4),6018426u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6018434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6018435u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6018441u,6018436u);r4=p;pc=t;goto out;}
L5bd589:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6018448u,6018443u);r4=p;pc=t;goto out;}
L5bd590:steps+=13;
r1=LD(u32,4,(52u+r4),6018448u);
r7=LD(u32,4,(92u+r4),6018452u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6018456u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
r7=LD(u32,4,(68u+r4),6018468u);
ST(u32,4,(144u+r4),r2,6018472u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd984;
L5bd5c2:steps+=5;
r3=LD(u32,4,(80u+r4),6018498u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r4),r1,6018514u);
ST(u32,4,(224u+r4),r3,6018521u);
L5bd5e0:steps+=5;
r2=LD(u32,4,(116u+r4),6018528u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(248u+r4),r7,6018537u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6018549u,6018544u);r4=p;pc=t;goto out;}
L5bd5f5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6018558u,6018553u);r4=p;pc=t;goto out;}
L5bd5fe:steps+=9;
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(124u+r4),6018563u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(52u+r4),r0,6018568u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd624;
L5bd617:steps+=4;
r0=LD(u32,4,(60u+r4),6018583u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6018587u);
ST(u32,4,(32u+r4),r0,6018590u);
goto L5bd62c;
L5bd624:steps+=1;
ST(u32,4,(32u+r4),0u,6018596u);
L5bd62c:steps+=3;
r0=(1u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd641;
L5bd633:steps+=4;
r0=LD(u32,4,(60u+r4),6018611u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6018615u);
ST(u32,4,(24u+r4),r0,6018619u);
goto L5bd649;
L5bd641:steps+=1;
ST(u32,4,(24u+r4),0u,6018625u);
L5bd649:steps+=4;
r0=LD(u32,4,(124u+r4),6018633u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd660;
L5bd653:steps+=4;
r2=LD(u32,4,(60u+r4),6018643u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6018647u);
ST(u32,4,(16u+r4),r2,6018650u);
goto L5bd668;
L5bd660:steps+=1;
ST(u32,4,(16u+r4),0u,6018656u);
L5bd668:steps+=4;
r2=LD(u32,4,(124u+r4),6018664u);
r2=(1u+r2+(r6<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),6018672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd680;
L5bd676:steps+=3;
r2=LD(u32,4,(60u+r4),6018678u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6018682u);
goto L5bd682;
L5bd680:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bd682:steps+=64;
{u32 x=r1,y=(LD(u32,4,(52u+r4),6018690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6018705u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,6018718u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6018729u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6018748u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(52u+r4),6018753u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6018770u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6018780u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(148u+r4),r1,6018807u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6018827u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6018842u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6018860u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(28u+r4),r3,6018876u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6018882u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(148u+r4),6018893u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6018903u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6018908u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6018913u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6018919u);
L5bd76b:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6018931u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6018941u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6018952u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6018962u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(28u+r4),6018979u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6019005u);
r7=LD(u32,4,(48u+r4),6019009u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6019021u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(40u+r4),6019032u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(64u+r4),6019075u);
r2=LD(u32,4,(44u+r4),6019079u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5bd85b:steps+=9;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5bd8e7;
L5bd87b:steps+=29;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6019203u);
r0=LD(u32,4,(144u+r4),6019207u);
r1=LD(u16,2,(0u+r0),6019214u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),6019292u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6019298u);
goto L5bd90e;
L5bd8e7:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(144u+r4),6019332u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6019339u);
L5bd90e:steps+=19;
{u32 x=r3,y=(LD(u32,4,(212u+r4),6019342u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(220u+r4),6019349u);
{u32 x=LD(u32,4,(40u+r4),6019356u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6019356u);}
r1=LD(u32,4,(216u+r4),6019360u);
r2=LD(u32,4,(204u+r4),6019367u);
{u32 x=r1,y=(LD(u32,4,(236u+r4),6019374u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6019381u);
{u32 x=LD(u32,4,(44u+r4),6019388u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6019388u);}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r3,6019395u);
r3=LD(u32,4,(224u+r4),6019399u);
{u32 x=r3,y=(LD(u32,4,(244u+r4),6019406u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(144u+r4),r0,6019413u);
r0=LD(u32,4,(240u+r4),6019420u);
{u32 x=LD(u32,4,(48u+r4),6019427u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6019427u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r4),r3,6019433u);
ST(u32,4,(216u+r4),r1,6019440u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6018528u;goto out_flags;}goto L5bd5e0;}
L5bd97d:steps+=1;
r6=LD(u32,4,(200u+r4),6019453u);
L5bd984:steps+=22;
r0=LD(u32,4,(272u+r4),6019460u);
{u32 x=LD(u32,4,(36u+r4),6019467u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6019467u);}
r2=LD(u32,4,(208u+r4),6019471u);
{u32 x=LD(u32,4,(68u+r4),6019478u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6019478u);}
r1=LD(u32,4,(276u+r4),6019482u);
r2=LD(u32,4,(284u+r4),6019489u);
{u32 x=LD(u32,4,(112u+r4),6019496u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6019496u);}
{u32 x=LD(u32,4,(96u+r4),6019500u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6019500u);}
r1=LD(u32,4,(260u+r4),6019504u);
r2=LD(u32,4,(264u+r4),6019511u);
{u32 x=LD(u32,4,(100u+r4),6019518u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6019518u);}
{u32 x=LD(u32,4,(104u+r4),6019522u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6019522u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(72u+r4),6019528u);
{u32 x=LD(u32,4,(92u+r4),6019532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6019532u);}
r0=LD(u32,4,(280u+r4),6019536u);
{u32 x=LD(u32,4,(108u+r4),6019543u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6019543u);}
r0=LD(u32,4,(268u+r4),6019547u);
{u32 x=LD(u32,4,(120u+r4),6019554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6019554u);}
{u32 x=LD(u32,4,(56u+r4),6019558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6019563u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6018203u;goto out_flags;}goto L5bd49b;}
L5bd9f8:steps+=6;
{u32 x=LD(u32,4,r4,6019576u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6019577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6019578u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6019581u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6019582u);r4+=4;goto out;}
L5bd9ff:steps+=1;
if(((sf^of)|zf))goto L5be022;
L5bda05:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6019589u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be022;
L5bda10:steps+=32;
r0=LD(u32,4,(204u+r4),6019600u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6019608u);
r0=LD(u32,4,(240u+r4),6019615u);
ST(u32,4,(172u+r4),r2,6019622u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6019630u);
r0=LD(u32,4,(212u+r4),6019637u);
ST(u32,4,(180u+r4),r2,6019644u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6019652u);
r0=LD(u32,4,(220u+r4),6019659u);
ST(u32,4,(196u+r4),r2,6019666u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6019674u);
r0=LD(u32,4,(244u+r4),6019681u);
ST(u32,4,(188u+r4),r2,6019688u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6019696u);
r0=LD(u32,4,(236u+r4),6019703u);
ST(u32,4,(140u+r4),r2,6019710u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(132u+r4),r2,6019718u);
r2=LD(u32,4,(152u+r4),6019725u);
ST(u32,4,(128u+r4),r0,6019732u);
r0=(0u+r2+(r2<<0));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r4),r0,6019754u);
ST(u32,4,(40u+r4),r2,6019758u);
ST(u32,4,(36u+r4),r1,6019762u);
goto L5bdac0;
L5bdac0:steps+=15;
r0=LD(u32,4,(36u+r4),6019776u);
r1=LD(u32,4,(168u+r4),6019780u);
{u32 x=LD(u32,4,(56u+r4),6019787u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6019787u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6019797u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019806u);r4=p;}
r7=r0;
r0=LD(u32,4,(176u+r4),6019809u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019818u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6019824u,6019819u);r4=p;pc=t;goto out;}
L5bdaf0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6019831u,6019826u);r4=p;pc=t;goto out;}
L5bdaf7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6019831u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6019835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019843u);r4=p;}
ST(u32,4,(152u+r4),r0,6019844u);
r0=LD(u32,4,(184u+r4),6019851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019859u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6019865u,6019860u);r4=p;pc=t;goto out;}
L5bdb19:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6019872u,6019867u);r4=p;pc=t;goto out;}
L5bdb20:steps+=9;
r1=LD(u32,4,(196u+r4),6019872u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6019879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6019883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019893u);r4=p;}
ST(u32,4,(60u+r4),r0,6019894u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6019903u,6019898u);r4=p;pc=t;goto out;}
L5bdb3f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6019910u,6019905u);r4=p;pc=t;goto out;}
L5bdb46:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6019910u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6019914u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019921u);r4=p;}
ST(u32,4,(24u+r4),r0,6019922u);
r0=LD(u32,4,(192u+r4),6019926u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019935u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6019941u,6019936u);r4=p;pc=t;goto out;}
L5bdb65:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6019948u,6019943u);r4=p;pc=t;goto out;}
L5bdb6c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6019948u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6019952u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019960u);r4=p;}
ST(u32,4,(56u+r4),r0,6019961u);
r0=LD(u32,4,(144u+r4),6019965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019973u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6019979u,6019974u);r4=p;pc=t;goto out;}
L5bdb8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6019986u,6019981u);r4=p;pc=t;goto out;}
L5bdb92:steps+=9;
r1=LD(u32,4,(132u+r4),6019986u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6019993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(128u+r4),6019997u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020006u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020007u);r4=p;}
ST(u32,4,(96u+r4),r0,6020008u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6020017u,6020012u);r4=p;pc=t;goto out;}
L5bdbb1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6020024u,6020019u);r4=p;pc=t;goto out;}
L5bdbb8:steps+=13;
r1=LD(u32,4,(52u+r4),6020024u);
r7=LD(u32,4,(92u+r4),6020028u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6020032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<1));
ST(u32,4,(148u+r4),r2,6020044u);
r2=LD(u32,4,(40u+r4),6020051u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bdfae;
L5bdbea:steps+=5;
r7=LD(u32,4,(80u+r4),6020074u);
r1=(4294934528u+r0);
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(224u+r4),r1,6020090u);
ST(u32,4,(64u+r4),r7,6020097u);
L5bdc05:steps+=5;
r6=LD(u32,4,(116u+r4),6020101u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(248u+r4),r2,6020110u);
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6020122u,6020117u);r4=p;pc=t;goto out;}
L5bdc1a:steps+=3;
r2=r0;
r0=r1;
{u32 t=5681216u,p=r4-4;ST(u32,4,p,6020131u,6020126u);r4=p;pc=t;goto out;}
L5bdc23:steps+=8;
ST(u32,4,(80u+r4),r0,6020131u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),6020138u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bdc47;
L5bdc3a:steps+=4;
r3=LD(u32,4,(60u+r4),6020154u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6020158u);
ST(u32,4,(24u+r4),r3,6020161u);
goto L5bdc4f;
L5bdc47:steps+=1;
ST(u32,4,(24u+r4),0u,6020167u);
L5bdc4f:steps+=3;
r3=(1u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bdc64;
L5bdc56:steps+=4;
r3=LD(u32,4,(60u+r4),6020182u);
r3=LD(u32,4,(4u+r3+(r0<<2)),6020186u);
ST(u32,4,(16u+r4),r3,6020190u);
goto L5bdc6c;
L5bdc64:steps+=1;
ST(u32,4,(16u+r4),0u,6020196u);
L5bdc6c:steps+=5;
r3=LD(u32,4,(124u+r4),6020204u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6020212u);
if(!cf)goto L5bdc8e;
L5bdc7a:steps+=5;
r6=LD(u32,4,(60u+r4),6020218u);
r6=LD(u32,4,(0u+r6+(r3<<2)),6020222u);
ST(u32,4,(152u+r4),r6,6020225u);
r6=LD(u32,4,(116u+r4),6020232u);
goto L5bdc99;
L5bdc8e:steps+=1;
ST(u32,4,(152u+r4),0u,6020238u);
L5bdc99:steps+=4;
r3=LD(u32,4,(124u+r4),6020249u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bdcb7;
L5bdca5:steps+=5;
r0=LD(u32,4,(60u+r4),6020261u);
r6=LD(u32,4,(52u+r4),6020265u);
r0=LD(u32,4,(4u+r0+(r6<<2)),6020269u);
ST(u32,4,(32u+r4),r0,6020273u);
goto L5bdcbf;
L5bdcb7:steps+=1;
ST(u32,4,(32u+r4),0u,6020279u);
L5bdcbf:steps+=64;
{u32 x=r1,y=(LD(u32,4,(80u+r4),6020287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(24u+r4),6020291u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=65536u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r3;
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=LD(u32,4,(16u+r4),6020349u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(152u+r4),6020370u);
r0=LD(u32,4,(32u+r4),6020377u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(152u+r4),6020401u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(16u+r4),6020433u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),6020451u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6020469u);
ST(u32,4,(28u+r4),r1,6020473u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(152u+r4),6020486u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6020504u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L5bdda5:steps+=64;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6020519u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(32u+r4),6020534u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(28u+r4),6020539u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(152u+r4),6020557u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(16u+r4),6020570u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(24u+r4),6020580u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6020598u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(44u+r4),6020604u);
r3=LD(u32,4,(48u+r4),6020608u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(20u+r4),6020653u);
r2=LD(u32,4,(144u+r4),6020657u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=r2;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5bde90:steps+=7;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!cf)goto L5bdf14;
L5bdea8:steps+=29;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6020784u);
r0=LD(u32,4,(148u+r4),6020788u);
r1=LD(u16,2,(0u+r0),6020795u);
r7=255u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r4),6020873u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6020879u);
goto L5bdf3b;
L5bdf14:steps+=11;
r1=r0;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),6020913u);
ST(u16,2,(0u+r0),((r2>>0)&65535u),6020920u);
L5bdf3b:steps+=19;
r1=LD(u32,4,(220u+r4),6020923u);
{u32 x=LD(u32,4,(48u+r4),6020930u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6020930u);}
r2=LD(u32,4,(204u+r4),6020934u);
r7=LD(u32,4,(64u+r4),6020941u);
r1=LD(u32,4,(224u+r4),6020945u);
{u32 x=LD(u32,4,(144u+r4),6020952u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6020952u);}
{u32 x=r3,y=(LD(u32,4,(212u+r4),6020959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(244u+r4),6020966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(236u+r4),6020973u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6020980u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,6020990u);
r0=LD(u32,4,(240u+r4),6020997u);
{u32 x=LD(u32,4,(44u+r4),6021004u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6021004u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6021010u);
ST(u32,4,(64u+r4),r7,6021014u);
ST(u32,4,(224u+r4),r1,6021018u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6020101u;goto out_flags;}goto L5bdc05;}
L5bdfa7:steps+=1;
r6=LD(u32,4,(200u+r4),6021031u);
L5bdfae:steps+=22;
r0=LD(u32,4,(272u+r4),6021038u);
{u32 x=LD(u32,4,(40u+r4),6021045u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6021045u);}
r2=LD(u32,4,(208u+r4),6021049u);
{u32 x=LD(u32,4,(36u+r4),6021056u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6021056u);}
r1=LD(u32,4,(276u+r4),6021060u);
r2=LD(u32,4,(284u+r4),6021067u);
{u32 x=LD(u32,4,(112u+r4),6021074u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6021074u);}
{u32 x=LD(u32,4,(96u+r4),6021078u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6021078u);}
r1=LD(u32,4,(260u+r4),6021082u);
r2=LD(u32,4,(264u+r4),6021089u);
{u32 x=LD(u32,4,(100u+r4),6021096u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6021096u);}
{u32 x=LD(u32,4,(104u+r4),6021100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6021100u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(72u+r4),6021106u);
{u32 x=LD(u32,4,(92u+r4),6021110u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6021110u);}
r0=LD(u32,4,(280u+r4),6021114u);
{u32 x=LD(u32,4,(108u+r4),6021121u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6021121u);}
r0=LD(u32,4,(268u+r4),6021125u);
{u32 x=LD(u32,4,(120u+r4),6021132u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6021132u);}
{u32 x=LD(u32,4,(56u+r4),6021136u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,6021141u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6019776u;goto out_flags;}goto L5bdac0;}
L5be022:steps+=6;
{u32 x=LD(u32,4,r4,6021154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6021155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6021156u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6021159u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6021160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5be030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6021168u:goto L5be030;
case 6021254u:goto L5be086;
case 6021262u:goto L5be08e;
case 6021270u:goto L5be096;
case 6021287u:goto L5be0a7;
case 6021295u:goto L5be0af;
case 6021305u:goto L5be0b9;
case 6021512u:goto L5be188;
case 6021545u:goto L5be1a9;
case 6021576u:goto L5be1c8;
case 6021583u:goto L5be1cf;
case 6021619u:goto L5be1f3;
case 6021626u:goto L5be1fa;
case 6021662u:goto L5be21e;
case 6021669u:goto L5be225;
case 6021705u:goto L5be249;
case 6021712u:goto L5be250;
case 6021742u:goto L5be26e;
case 6021749u:goto L5be275;
case 6021785u:goto L5be299;
case 6021792u:goto L5be2a0;
case 6021828u:goto L5be2c4;
case 6021835u:goto L5be2cb;
case 6021889u:goto L5be301;
case 6021896u:goto L5be308;
case 6021922u:goto L5be322;
case 6021960u:goto L5be348;
case 6021967u:goto L5be34f;
case 6022006u:goto L5be376;
case 6022013u:goto L5be37d;
case 6022052u:goto L5be3a4;
case 6022059u:goto L5be3ab;
case 6022098u:goto L5be3d2;
case 6022105u:goto L5be3d9;
case 6022144u:goto L5be400;
case 6022151u:goto L5be407;
case 6022190u:goto L5be42e;
case 6022197u:goto L5be435;
case 6022236u:goto L5be45c;
case 6022243u:goto L5be463;
case 6022274u:goto L5be482;
case 6022309u:goto L5be4a5;
case 6022316u:goto L5be4ac;
case 6022362u:goto L5be4da;
case 6022369u:goto L5be4e1;
case 6022403u:goto L5be503;
case 6022410u:goto L5be50a;
case 6022456u:goto L5be538;
case 6022463u:goto L5be53f;
case 6022497u:goto L5be561;
case 6022504u:goto L5be568;
case 6022550u:goto L5be596;
case 6022557u:goto L5be59d;
case 6022588u:goto L5be5bc;
case 6022595u:goto L5be5c3;
case 6022641u:goto L5be5f1;
case 6022648u:goto L5be5f8;
case 6022682u:goto L5be61a;
case 6022689u:goto L5be621;
case 6022735u:goto L5be64f;
case 6022742u:goto L5be656;
case 6022776u:goto L5be678;
case 6022783u:goto L5be67f;
case 6022829u:goto L5be6ad;
case 6022836u:goto L5be6b4;
case 6022880u:goto L5be6e0;
case 6022915u:goto L5be703;
case 6022928u:goto L5be710;
case 6022935u:goto L5be717;
case 6022956u:goto L5be72c;
case 6022963u:goto L5be733;
case 6022987u:goto L5be74b;
case 6022998u:goto L5be756;
case 6023149u:goto L5be7ed;
case 6023192u:goto L5be818;
case 6023199u:goto L5be81f;
case 6023230u:goto L5be83e;
case 6023237u:goto L5be845;
case 6023268u:goto L5be864;
case 6023275u:goto L5be86b;
case 6023306u:goto L5be88a;
case 6023313u:goto L5be891;
case 6023338u:goto L5be8aa;
case 6023345u:goto L5be8b1;
case 6023370u:goto L5be8ca;
case 6023377u:goto L5be8d1;
case 6023425u:goto L5be901;
case 6023457u:goto L5be921;
case 6023469u:goto L5be92d;
case 6023471u:goto L5be92f;
case 6023594u:goto L5be9aa;
case 6023721u:goto L5bea29;
case 6023758u:goto L5bea4e;
case 6023841u:goto L5beaa1;
case 6023952u:goto L5beb10;
case 6023957u:goto L5beb15;
case 6023963u:goto L5beb1b;
case 6023974u:goto L5beb26;
case 6024126u:goto L5bebbe;
case 6024172u:goto L5bebec;
case 6024179u:goto L5bebf3;
case 6024210u:goto L5bec12;
case 6024217u:goto L5bec19;
case 6024248u:goto L5bec38;
case 6024255u:goto L5bec3f;
case 6024286u:goto L5bec5e;
case 6024293u:goto L5bec65;
case 6024318u:goto L5bec7e;
case 6024325u:goto L5bec85;
case 6024350u:goto L5bec9e;
case 6024357u:goto L5beca5;
case 6024405u:goto L5becd5;
case 6024416u:goto L5bece0;
case 6024448u:goto L5bed00;
case 6024460u:goto L5bed0c;
case 6024462u:goto L5bed0e;
case 6024585u:goto L5bed89;
case 6024712u:goto L5bee08;
case 6024749u:goto L5bee2d;
case 6024832u:goto L5bee80;
case 6024943u:goto L5beeef;
case 6024964u:goto L5bef04;
case 6025000u:goto L5bef28;
case 6025032u:goto L5bef48;
case 6025039u:goto L5bef4f;
case 6025063u:goto L5bef67;
case 6025079u:goto L5bef77;
case 6025090u:goto L5bef82;
case 6025242u:goto L5bf01a;
case 6025285u:goto L5bf045;
case 6025292u:goto L5bf04c;
case 6025323u:goto L5bf06b;
case 6025330u:goto L5bf072;
case 6025361u:goto L5bf091;
case 6025368u:goto L5bf098;
case 6025399u:goto L5bf0b7;
case 6025406u:goto L5bf0be;
case 6025431u:goto L5bf0d7;
case 6025438u:goto L5bf0de;
case 6025463u:goto L5bf0f7;
case 6025470u:goto L5bf0fe;
case 6025518u:goto L5bf12e;
case 6025520u:goto L5bf130;
case 6025552u:goto L5bf150;
case 6025564u:goto L5bf15c;
case 6025566u:goto L5bf15e;
case 6025689u:goto L5bf1d9;
case 6025816u:goto L5bf258;
case 6025853u:goto L5bf27d;
case 6025936u:goto L5bf2d0;
case 6026047u:goto L5bf33f;
case 6026054u:goto L5bf346;
case 6026060u:goto L5bf34c;
case 6026071u:goto L5bf357;
case 6026223u:goto L5bf3ef;
case 6026269u:goto L5bf41d;
case 6026276u:goto L5bf424;
case 6026307u:goto L5bf443;
case 6026314u:goto L5bf44a;
case 6026345u:goto L5bf469;
case 6026352u:goto L5bf470;
case 6026383u:goto L5bf48f;
case 6026390u:goto L5bf496;
case 6026415u:goto L5bf4af;
case 6026422u:goto L5bf4b6;
case 6026447u:goto L5bf4cf;
case 6026454u:goto L5bf4d6;
case 6026502u:goto L5bf506;
case 6026512u:goto L5bf510;
case 6026544u:goto L5bf530;
case 6026556u:goto L5bf53c;
case 6026558u:goto L5bf53e;
case 6026681u:goto L5bf5b9;
case 6026808u:goto L5bf638;
case 6026845u:goto L5bf65d;
case 6026928u:goto L5bf6b0;
case 6027039u:goto L5bf71f;
default:goto out_flags;}
L5be030:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6021168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6021180u);
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r0,6021185u);
r0=LD(u32,4,(20u+r5),6021189u);
r1=LD(u32,4,(16u+r0),6021192u);
r2=LD(u32,4,(20u+r0),6021195u);
r0=LD(u32,4,(0u+r0),6021198u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021201u);r4=p;}
ST(u32,4,(232u+r4),r0,6021202u);
r0=LD(u32,4,(8u+r5),6021209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021212u);r4=p;}
r7=LD(u32,4,(4u+r0),6021213u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6021216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r1,6021219u);
r1=(32u+r0);
ST(u32,4,(232u+r4),r2,6021229u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,6021241u);
ST(u32,4,(132u+r4),r2,6021245u);
if(((sf^of)|zf))goto L5be08e;
L5be086:steps+=3;
r6=r1;
ST(u32,4,(60u+r4),r0,6021256u);
r1=r0;
L5be08e:steps+=3;
r0=LD(u32,4,(4u+r1),6021262u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6021265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be0a7;
L5be096:steps+=4;
ST(u32,4,(60u+r4),r2,6021270u);
ST(u32,4,(132u+r4),r1,6021274u);
r2=r1;
r1=LD(u32,4,(60u+r4),6021283u);
L5be0a7:steps+=3;
r0=LD(u32,4,(4u+r6),6021287u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6021290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be0b9;
L5be0af:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,6021299u);
r1=r0;
L5be0b9:steps+=61;
r0=LD(u32,4,(24u+r5),6021305u);
r7=LD(u32,4,(8u+r6),6021308u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6021311u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6021317u);
r7=LD(u32,4,(4u+r0),6021320u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6021323u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6021330u);
r7=LD(u32,4,(8u+r0),6021333u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6021336u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6021343u);
r7=LD(u32,4,(12u+r0),6021346u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6021349u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6021356u);
r7=LD(u32,4,(8u+r1),6021359u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6021362u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6021368u);
r7=LD(u32,4,(12u+r1),6021371u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6021374u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6021381u);
r7=LD(u32,4,(16u+r1),6021384u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6021387u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6021394u);
r7=LD(u32,4,(12u+r0),6021397u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6021400u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6021407u);
r7=LD(u32,4,(8u+r2),6021410u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6021413u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6021419u);
r7=LD(u32,4,(12u+r2),6021422u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6021425u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6021432u);
r7=LD(u32,4,(16u+r2),6021435u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6021438u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6021445u);
r0=LD(u32,4,(12u+r0),6021448u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6021451u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6021458u);
r7=LD(u32,4,(4u+r6),6021461u);
ST(u32,4,(20u+r4),r0,6021464u);
r0=LD(u32,4,(4u+r2),6021468u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,6021491u);
ST(u32,4,(112u+r4),r3,6021495u);
ST(u32,4,(244u+r4),r2,6021499u);
if(zf)goto L5bf71f;
L5be188:steps+=11;
r1=LD(u32,4,(4u+r1),6021512u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021519u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6021526u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6021534u);r4=p;}
ST(u32,4,(116u+r4),r1,6021536u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6021545u,6021540u);r4=p;pc=t;goto out;}
L5be1a9:steps+=13;
r1=LD(u32,4,(0u+r6),6021545u);
r7=r2;
r2=LD(u32,4,(132u+r4),6021549u);
r3=r0;
r0=LD(u32,4,(0u+r2),6021558u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021560u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021564u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021566u);r4=p;}
ST(u32,4,(32u+r4),r1,6021567u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021576u,6021571u);r4=p;pc=t;goto out;}
L5be1c8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021583u,6021578u);r4=p;pc=t;goto out;}
L5be1cf:steps+=12;
r1=LD(u32,4,(8u+r6),6021583u);
ST(u32,4,(224u+r4),r0,6021586u);
r0=LD(u32,4,(132u+r4),6021593u);
r0=LD(u32,4,(8u+r0),6021600u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021603u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021607u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021609u);r4=p;}
ST(u32,4,(28u+r4),r1,6021610u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021619u,6021614u);r4=p;pc=t;goto out;}
L5be1f3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021626u,6021621u);r4=p;pc=t;goto out;}
L5be1fa:steps+=12;
r2=LD(u32,4,(132u+r4),6021626u);
r1=LD(u32,4,(12u+r6),6021633u);
ST(u32,4,(200u+r4),r0,6021636u);
r0=LD(u32,4,(12u+r2),6021643u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021646u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021652u);r4=p;}
ST(u32,4,(48u+r4),r1,6021653u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021662u,6021657u);r4=p;pc=t;goto out;}
L5be21e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021669u,6021664u);r4=p;pc=t;goto out;}
L5be225:steps+=12;
r1=LD(u32,4,(16u+r6),6021669u);
ST(u32,4,(204u+r4),r0,6021672u);
r0=LD(u32,4,(132u+r4),6021679u);
r0=LD(u32,4,(16u+r0),6021686u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021689u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021695u);r4=p;}
ST(u32,4,(52u+r4),r1,6021696u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021705u,6021700u);r4=p;pc=t;goto out;}
L5be249:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021712u,6021707u);r4=p;pc=t;goto out;}
L5be250:steps+=11;
r1=LD(u32,4,(20u+r6),6021712u);
ST(u32,4,(208u+r4),r0,6021715u);
r0=LD(u32,4,(20u+r4),6021722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021726u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021732u);r4=p;}
ST(u32,4,(56u+r4),r1,6021733u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021742u,6021737u);r4=p;pc=t;goto out;}
L5be26e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021749u,6021744u);r4=p;pc=t;goto out;}
L5be275:steps+=12;
r2=LD(u32,4,(132u+r4),6021749u);
r1=LD(u32,4,(24u+r6),6021756u);
ST(u32,4,(196u+r4),r0,6021759u);
r0=LD(u32,4,(24u+r2),6021766u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021769u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021775u);r4=p;}
ST(u32,4,(44u+r4),r1,6021776u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021785u,6021780u);r4=p;pc=t;goto out;}
L5be299:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021792u,6021787u);r4=p;pc=t;goto out;}
L5be2a0:steps+=12;
r6=LD(u32,4,(28u+r6),6021792u);
ST(u32,4,(228u+r4),r0,6021795u);
r0=LD(u32,4,(132u+r4),6021802u);
r0=LD(u32,4,(28u+r0),6021809u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021812u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021818u);r4=p;}
ST(u32,4,(40u+r4),r6,6021819u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021828u,6021823u);r4=p;pc=t;goto out;}
L5be2c4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021835u,6021830u);r4=p;pc=t;goto out;}
L5be2cb:steps+=18;
r1=LD(u32,4,(60u+r4),6021835u);
r6=LD(u32,4,(64u+r4),6021839u);
ST(u32,4,(212u+r4),r0,6021843u);
r0=LD(u32,4,(4u+r1),6021850u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(224u+r4),6021858u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6021868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6021869u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021871u);r4=p;}
ST(u32,4,(124u+r4),r1,6021872u);
ST(u32,4,(64u+r4),r0,6021876u);
ST(u32,4,(68u+r4),r2,6021880u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021889u,6021884u);r4=p;pc=t;goto out;}
L5be301:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021896u,6021891u);r4=p;pc=t;goto out;}
L5be308:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6021896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6021900u);
r1=LD(u32,4,(0u+r2),6021904u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6021908u);
ST(u32,4,(116u+r4),r1,6021912u);
if(zf)goto L5bf71f;
L5be322:steps+=14;
r0=LD(u32,4,(112u+r4),6021922u);
r1=LD(u32,4,(48u+r4),6021926u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021938u);r4=p;}
r6=r0;
r0=LD(u32,4,(56u+r4),6021941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021946u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6021947u);r4=p;}
ST(u32,4,(268u+r4),r7,6021948u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6021960u,6021955u);r4=p;pc=t;goto out;}
L5be348:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6021967u,6021962u);r4=p;pc=t;goto out;}
L5be34f:steps+=11;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6021967u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021971u);r4=p;}
ST(u32,4,(60u+r4),r0,6021972u);
r0=LD(u32,4,(204u+r4),6021976u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021986u);r4=p;}
ST(u32,4,(160u+r4),r0,6021987u);
ST(u32,4,(164u+r4),r2,6021994u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022006u,6022001u);r4=p;pc=t;goto out;}
L5be376:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022013u,6022008u);r4=p;pc=t;goto out;}
L5be37d:steps+=11;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6022013u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022017u);r4=p;}
ST(u32,4,(88u+r4),r0,6022018u);
r0=LD(u32,4,(208u+r4),6022022u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022030u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022032u);r4=p;}
ST(u32,4,(168u+r4),r0,6022033u);
ST(u32,4,(172u+r4),r2,6022040u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022052u,6022047u);r4=p;pc=t;goto out;}
L5be3a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022059u,6022054u);r4=p;pc=t;goto out;}
L5be3ab:steps+=11;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6022059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022063u);r4=p;}
ST(u32,4,(96u+r4),r0,6022064u);
r0=LD(u32,4,(212u+r4),6022068u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022076u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022078u);r4=p;}
ST(u32,4,(152u+r4),r0,6022079u);
ST(u32,4,(156u+r4),r2,6022086u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022098u,6022093u);r4=p;pc=t;goto out;}
L5be3d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022105u,6022100u);r4=p;pc=t;goto out;}
L5be3d9:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6022105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022109u);r4=p;}
ST(u32,4,(72u+r4),r0,6022110u);
r0=LD(u32,4,(200u+r4),6022114u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022122u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022124u);r4=p;}
ST(u32,4,(136u+r4),r0,6022125u);
ST(u32,4,(140u+r4),r2,6022132u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022144u,6022139u);r4=p;pc=t;goto out;}
L5be400:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022151u,6022146u);r4=p;pc=t;goto out;}
L5be407:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6022151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022155u);r4=p;}
ST(u32,4,(84u+r4),r0,6022156u);
r0=LD(u32,4,(232u+r4),6022160u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022170u);r4=p;}
ST(u32,4,(232u+r4),r0,6022171u);
ST(u32,4,(236u+r4),r2,6022178u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022190u,6022185u);r4=p;pc=t;goto out;}
L5be42e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022197u,6022192u);r4=p;pc=t;goto out;}
L5be435:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6022197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022201u);r4=p;}
ST(u32,4,(76u+r4),r0,6022202u);
r0=LD(u32,4,(216u+r4),6022206u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022214u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022216u);r4=p;}
ST(u32,4,(200u+r4),r0,6022217u);
ST(u32,4,(204u+r4),r2,6022224u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022236u,6022231u);r4=p;pc=t;goto out;}
L5be45c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022243u,6022238u);r4=p;pc=t;goto out;}
L5be463:steps+=10;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6022243u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6022247u);
r0=LD(u32,4,(116u+r4),6022251u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6022255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022261u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6022262u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6022267u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6022274u,6022269u);r4=p;pc=t;goto out;}
L5be482:steps+=10;
r1=LD(u32,4,(144u+r4),6022274u);
ST(u32,4,(52u+r4),r2,6022281u);
r2=LD(u32,4,(108u+r4),6022285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022289u);r4=p;}
ST(u32,4,(52u+r4),r0,6022290u);
r0=LD(u32,4,(152u+r4),6022294u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022303u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022309u,6022304u);r4=p;pc=t;goto out;}
L5be4a5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022316u,6022311u);r4=p;pc=t;goto out;}
L5be4ac:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022318u);
r1=r0;
r0=LD(u32,4,(8u+r2),6022324u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6022334u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022343u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022356u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022362u,6022357u);r4=p;pc=t;goto out;}
L5be4da:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022369u,6022364u);r4=p;pc=t;goto out;}
L5be4e1:steps+=9;
r1=LD(u32,4,(108u+r4),6022369u);
r2=LD(u32,4,(156u+r4),6022373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022381u);r4=p;}
ST(u32,4,(180u+r4),r0,6022382u);
r0=LD(u32,4,(160u+r4),6022389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022397u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022403u,6022398u);r4=p;pc=t;goto out;}
L5be503:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022410u,6022405u);r4=p;pc=t;goto out;}
L5be50a:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022412u);
r1=r0;
r0=LD(u32,4,(12u+r2),6022418u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6022428u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022437u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022443u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022450u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022456u,6022451u);r4=p;pc=t;goto out;}
L5be538:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022463u,6022458u);r4=p;pc=t;goto out;}
L5be53f:steps+=9;
r1=LD(u32,4,(108u+r4),6022463u);
r2=LD(u32,4,(140u+r4),6022467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022474u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022475u);r4=p;}
ST(u32,4,(172u+r4),r0,6022476u);
r0=LD(u32,4,(144u+r4),6022483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022491u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022497u,6022492u);r4=p;pc=t;goto out;}
L5be561:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022504u,6022499u);r4=p;pc=t;goto out;}
L5be568:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022506u);
r1=r0;
r0=LD(u32,4,(16u+r2),6022512u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6022522u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022531u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022544u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022550u,6022545u);r4=p;pc=t;goto out;}
L5be596:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022557u,6022552u);r4=p;pc=t;goto out;}
L5be59d:steps+=9;
r1=LD(u32,4,(108u+r4),6022557u);
r2=LD(u32,4,(124u+r4),6022561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022565u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022566u);r4=p;}
ST(u32,4,(188u+r4),r0,6022567u);
r0=LD(u32,4,(128u+r4),6022574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022582u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022588u,6022583u);r4=p;pc=t;goto out;}
L5be5bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022595u,6022590u);r4=p;pc=t;goto out;}
L5be5c3:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022597u);
r1=r0;
r0=LD(u32,4,(20u+r2),6022603u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6022613u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022622u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022635u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022641u,6022636u);r4=p;pc=t;goto out;}
L5be5f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022648u,6022643u);r4=p;pc=t;goto out;}
L5be5f8:steps+=9;
r1=LD(u32,4,(108u+r4),6022648u);
r2=LD(u32,4,(220u+r4),6022652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022660u);r4=p;}
ST(u32,4,(184u+r4),r0,6022661u);
r0=LD(u32,4,(224u+r4),6022668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022676u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022682u,6022677u);r4=p;pc=t;goto out;}
L5be61a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022689u,6022684u);r4=p;pc=t;goto out;}
L5be621:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022691u);
r1=r0;
r0=LD(u32,4,(24u+r2),6022697u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6022707u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022716u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022727u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022729u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022735u,6022730u);r4=p;pc=t;goto out;}
L5be64f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022742u,6022737u);r4=p;pc=t;goto out;}
L5be656:steps+=9;
r1=LD(u32,4,(108u+r4),6022742u);
r2=LD(u32,4,(188u+r4),6022746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022754u);r4=p;}
ST(u32,4,(176u+r4),r0,6022755u);
r0=LD(u32,4,(192u+r4),6022762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022770u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022776u,6022771u);r4=p;pc=t;goto out;}
L5be678:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022783u,6022778u);r4=p;pc=t;goto out;}
L5be67f:steps+=20;
r7=r2;
r2=LD(u32,4,(60u+r4),6022785u);
r1=r0;
r0=LD(u32,4,(28u+r2),6022791u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6022801u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6022810u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(52u+r4),6022816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022823u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022829u,6022824u);r4=p;pc=t;goto out;}
L5be6ad:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022836u,6022831u);r4=p;pc=t;goto out;}
L5be6b4:steps+=11;
r1=LD(u32,4,(112u+r4),6022836u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6022842u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(184u+r4),r0,6022847u);
r0=LD(u32,4,(12u+r5),6022854u);
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(100u+r4),6022860u);
ST(u32,4,(88u+r4),r2,6022864u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6022870u);
if(zf)goto L5beeef;
L5be6e0:steps+=12;
r0=LD(u32,4,(116u+r4),6022880u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6022884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6022888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022892u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6022894u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6022897u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6022904u);r4=p;}
ST(u32,4,(36u+r4),r0,6022906u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6022915u,6022910u);r4=p;pc=t;goto out;}
L5be703:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022916u);r4=p;}
r0=LD(u32,4,(28u+r4),6022917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022922u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022928u,6022923u);r4=p;pc=t;goto out;}
L5be710:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022935u,6022930u);r4=p;pc=t;goto out;}
L5be717:steps+=8;
r1=LD(u32,4,(252u+r4),6022935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022942u);r4=p;}
ST(u32,4,(24u+r4),r0,6022943u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022948u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022950u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6022956u,6022951u);r4=p;pc=t;goto out;}
L5be72c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6022963u,6022958u);r4=p;pc=t;goto out;}
L5be733:steps+=7;
r2=LD(u32,4,(60u+r4),6022963u);
r1=r0;
r0=LD(u32,4,(0u+r2),6022969u);
r2=LD(u32,4,(64u+r4),6022971u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6022975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5beb15;
L5be74b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6022987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beeef;
L5be756:steps+=32;
r0=LD(u32,4,(172u+r4),6022998u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6023006u);
r0=LD(u32,4,(164u+r4),6023010u);
ST(u32,4,(124u+r4),r2,6023017u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6023022u);
r0=LD(u32,4,(180u+r4),6023029u);
ST(u32,4,(140u+r4),r2,6023036u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6023044u);
r0=LD(u32,4,(176u+r4),6023051u);
ST(u32,4,(156u+r4),r2,6023058u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6023066u);
r0=LD(u32,4,(168u+r4),6023073u);
ST(u32,4,(148u+r4),r2,6023080u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6023088u);
r0=LD(u32,4,(184u+r4),6023092u);
ST(u32,4,(108u+r4),r2,6023099u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6023104u);
r0=LD(u32,4,(96u+r4),6023108u);
ST(u32,4,(52u+r4),r2,6023112u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(56u+r4),6023119u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(216u+r4),r2,6023134u);
ST(u32,4,(12u+r4),r1,6023141u);
ST(u32,4,(32u+r4),r0,6023145u);
L5be7ed:steps+=15;
r3=LD(u32,4,(32u+r4),6023149u);
r1=LD(u32,4,(124u+r4),6023153u);
{u32 x=LD(u32,4,(44u+r4),6023157u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6023157u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6023170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(120u+r4),6023177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023181u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023186u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023192u,6023187u);r4=p;pc=t;goto out;}
L5be818:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023199u,6023194u);r4=p;pc=t;goto out;}
L5be81f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6023199u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6023203u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023210u);r4=p;}
ST(u32,4,(120u+r4),r0,6023211u);
r0=LD(u32,4,(144u+r4),6023215u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023224u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023230u,6023225u);r4=p;pc=t;goto out;}
L5be83e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023237u,6023232u);r4=p;pc=t;goto out;}
L5be845:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6023237u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6023241u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023249u);r4=p;}
ST(u32,4,(120u+r4),r0,6023250u);
r0=LD(u32,4,(160u+r4),6023254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023262u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023268u,6023263u);r4=p;pc=t;goto out;}
L5be864:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023275u,6023270u);r4=p;pc=t;goto out;}
L5be86b:steps+=9;
r1=LD(u32,4,(148u+r4),6023275u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6023282u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(144u+r4),6023286u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023295u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023296u);r4=p;}
ST(u32,4,(40u+r4),r0,6023297u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023306u,6023301u);r4=p;pc=t;goto out;}
L5be88a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023313u,6023308u);r4=p;pc=t;goto out;}
L5be891:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6023313u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(104u+r4),6023317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023321u);r4=p;}
ST(u32,4,(32u+r4),r0,6023322u);
r0=LD(u32,4,(112u+r4),6023326u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023332u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023338u,6023333u);r4=p;pc=t;goto out;}
L5be8aa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023345u,6023340u);r4=p;pc=t;goto out;}
L5be8b1:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6023345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(52u+r4),6023349u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023354u);r4=p;}
ST(u32,4,(48u+r4),r0,6023355u);
r0=LD(u32,4,(56u+r4),6023359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023364u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6023370u,6023365u);r4=p;pc=t;goto out;}
L5be8ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6023377u,6023372u);r4=p;pc=t;goto out;}
L5be8d1:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6023379u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),6023383u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(12u+r4),6023395u);
ST(u32,4,(36u+r4),r1,6023399u);
ST(u32,4,(16u+r4),r2,6023403u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beaa1;
L5be901:steps+=8;
r2=LD(u32,4,(40u+r4),6023425u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6023432u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6023448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be92d;
L5be921:steps+=3;
r2=LD(u32,4,(236u+r4),6023457u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6023464u);
goto L5be92f;
L5be92d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5be92f:steps+=32;
r7=LD(u32,4,(24u+r5),6023471u);
r1=LD(u32,4,(4u+r7),6023474u);
r6=LD(u32,4,(0u+r7),6023477u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6023479u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6023484u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(116u+r4),6023487u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r4),6023492u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6023534u);
r7=LD(u32,4,(8u+r7),6023537u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(24u+r4),6023540u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bea29;
L5be9aa:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6023614u);
r7=LD(u16,2,(0u+r1),6023618u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6023694u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6023716u);
goto L5bea4e;
L5bea29:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6023751u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6023755u);
L5bea4e:steps+=16;
r2=LD(u32,4,(172u+r4),6023758u);
{u32 x=LD(u32,4,(116u+r4),6023765u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6023765u);}
r2=LD(u32,4,(164u+r4),6023769u);
{u32 x=LD(u32,4,(112u+r4),6023776u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6023776u);}
r2=LD(u32,4,(180u+r4),6023780u);
{u32 x=LD(u32,4,(24u+r4),6023787u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6023787u);}
r2=LD(u32,4,(176u+r4),6023791u);
r1=LD(u32,4,(36u+r4),6023798u);
{u32 x=LD(u32,4,(28u+r4),6023802u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6023802u);}
r2=LD(u32,4,(168u+r4),6023806u);
{u32 x=r1,y=(LD(u32,4,(184u+r4),6023813u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6023820u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6023820u);}
{u32 x=LD(u32,4,(40u+r4),6023825u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6023825u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,6023831u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6023425u;goto out_flags;}goto L5be901;}
L5beaa1:steps+=21;
r0=LD(u32,4,(224u+r4),6023841u);
{u32 x=LD(u32,4,(56u+r4),6023848u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6023848u);}
{u32 x=LD(u32,4,(32u+r4),6023852u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6023852u);}
r0=LD(u32,4,(20u+r4),6023856u);
r1=LD(u32,4,(216u+r4),6023860u);
{u32 x=LD(u32,4,(12u+r4),6023867u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6023867u);}
{u32 x=LD(u32,4,(88u+r4),6023871u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6023871u);}
r2=LD(u32,4,(200u+r4),6023875u);
r0=LD(u32,4,(204u+r4),6023882u);
r1=LD(u32,4,(208u+r4),6023889u);
{u32 x=LD(u32,4,(84u+r4),6023896u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6023896u);}
{u32 x=LD(u32,4,(92u+r4),6023900u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6023900u);}
{u32 x=LD(u32,4,(68u+r4),6023904u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6023904u);}
r2=LD(u32,4,(196u+r4),6023908u);
r0=LD(u32,4,(228u+r4),6023915u);
r1=LD(u32,4,(212u+r4),6023922u);
{u32 x=LD(u32,4,(80u+r4),6023929u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6023929u);}
{u32 x=LD(u32,4,(72u+r4),6023933u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6023933u);}
{u32 x=LD(u32,4,(76u+r4),6023937u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6023937u);}
{u32 x=LD(u32,4,(44u+r4),6023941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6023149u;goto out_flags;}goto L5be7ed;}
L5beb10:steps+=1;
goto L5beeef;
L5beb15:steps+=1;
if(((sf^of)|zf))goto L5beeef;
L5beb1b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6023963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beeef;
L5beb26:steps+=32;
r0=LD(u32,4,(172u+r4),6023974u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6023982u);
r0=LD(u32,4,(164u+r4),6023986u);
ST(u32,4,(124u+r4),r2,6023993u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6023998u);
r0=LD(u32,4,(180u+r4),6024005u);
ST(u32,4,(140u+r4),r2,6024012u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6024020u);
r0=LD(u32,4,(176u+r4),6024027u);
ST(u32,4,(156u+r4),r2,6024034u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6024042u);
r0=LD(u32,4,(168u+r4),6024049u);
ST(u32,4,(148u+r4),r2,6024056u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6024064u);
r0=LD(u32,4,(184u+r4),6024068u);
ST(u32,4,(108u+r4),r2,6024075u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6024080u);
r2=LD(u32,4,(96u+r4),6024084u);
ST(u32,4,(48u+r4),r0,6024088u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6024095u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6024111u);
ST(u32,4,(112u+r4),r2,6024118u);
ST(u32,4,(116u+r4),r1,6024122u);
L5bebbe:steps+=15;
r3=LD(u32,4,(116u+r4),6024126u);
r1=LD(u32,4,(120u+r4),6024130u);
{u32 x=LD(u32,4,(44u+r4),6024134u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6024134u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6024147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024154u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6024157u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024166u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024172u,6024167u);r4=p;pc=t;goto out;}
L5bebec:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024179u,6024174u);r4=p;pc=t;goto out;}
L5bebf3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6024179u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6024183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024191u);r4=p;}
ST(u32,4,(20u+r4),r0,6024192u);
r0=LD(u32,4,(144u+r4),6024196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024204u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024210u,6024205u);r4=p;pc=t;goto out;}
L5bec12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024217u,6024212u);r4=p;pc=t;goto out;}
L5bec19:steps+=9;
r1=LD(u32,4,(156u+r4),6024217u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6024224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6024228u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024238u);r4=p;}
ST(u32,4,(48u+r4),r0,6024239u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024248u,6024243u);r4=p;pc=t;goto out;}
L5bec38:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024255u,6024250u);r4=p;pc=t;goto out;}
L5bec3f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6024255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6024259u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024266u);r4=p;}
ST(u32,4,(40u+r4),r0,6024267u);
r0=LD(u32,4,(152u+r4),6024271u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024279u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024280u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024286u,6024281u);r4=p;pc=t;goto out;}
L5bec5e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024293u,6024288u);r4=p;pc=t;goto out;}
L5bec65:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6024293u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6024297u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024302u);r4=p;}
ST(u32,4,(48u+r4),r0,6024303u);
r0=LD(u32,4,(112u+r4),6024307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024312u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024318u,6024313u);r4=p;pc=t;goto out;}
L5bec7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024325u,6024320u);r4=p;pc=t;goto out;}
L5bec85:steps+=9;
r1=LD(u32,4,(52u+r4),6024325u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6024329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6024333u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024338u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024340u);r4=p;}
ST(u32,4,(44u+r4),r0,6024341u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6024350u,6024345u);r4=p;pc=t;goto out;}
L5bec9e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6024357u,6024352u);r4=p;pc=t;goto out;}
L5beca5:steps+=14;
r2=LD(u32,4,(88u+r4),6024357u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6024363u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(16u+r4),r0,6024375u);
r0=LD(u32,4,(112u+r4),6024379u);
ST(u32,4,(24u+r4),r1,6024383u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bee80;
L5becd5:steps+=1;
goto L5bece0;
L5bece0:steps+=8;
r2=LD(u32,4,(28u+r4),6024416u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6024423u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6024439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bed0c;
L5bed00:steps+=3;
r2=LD(u32,4,(236u+r4),6024448u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6024455u);
goto L5bed0e;
L5bed0c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bed0e:steps+=32;
r7=LD(u32,4,(24u+r5),6024462u);
r1=LD(u32,4,(4u+r7),6024465u);
r6=LD(u32,4,(0u+r7),6024468u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6024470u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6024475u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r4),6024478u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r4),6024483u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6024525u);
r7=LD(u32,4,(8u+r7),6024528u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r4),6024531u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bee08;
L5bed89:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6024605u);
r7=LD(u16,2,(0u+r1),6024609u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6024685u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6024707u);
goto L5bee2d;
L5bee08:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6024742u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6024746u);
L5bee2d:steps+=16;
r2=LD(u32,4,(172u+r4),6024749u);
{u32 x=LD(u32,4,(12u+r4),6024756u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6024756u);}
r2=LD(u32,4,(164u+r4),6024760u);
{u32 x=LD(u32,4,(32u+r4),6024767u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6024767u);}
r2=LD(u32,4,(180u+r4),6024771u);
{u32 x=LD(u32,4,(36u+r4),6024778u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6024778u);}
r2=LD(u32,4,(176u+r4),6024782u);
r1=LD(u32,4,(24u+r4),6024789u);
{u32 x=LD(u32,4,(40u+r4),6024793u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6024793u);}
r2=LD(u32,4,(168u+r4),6024797u);
{u32 x=r1,y=(LD(u32,4,(184u+r4),6024804u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6024811u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6024811u);}
{u32 x=LD(u32,4,(28u+r4),6024816u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6024816u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6024822u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6024416u;goto out_flags;}goto L5bece0;}
L5bee80:steps+=21;
r0=LD(u32,4,(224u+r4),6024832u);
{u32 x=LD(u32,4,(56u+r4),6024839u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6024839u);}
{u32 x=LD(u32,4,(112u+r4),6024843u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6024843u);}
r0=LD(u32,4,(20u+r4),6024847u);
r1=LD(u32,4,(216u+r4),6024851u);
{u32 x=LD(u32,4,(116u+r4),6024858u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6024858u);}
{u32 x=LD(u32,4,(88u+r4),6024862u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6024862u);}
r2=LD(u32,4,(200u+r4),6024866u);
r0=LD(u32,4,(204u+r4),6024873u);
r1=LD(u32,4,(208u+r4),6024880u);
{u32 x=LD(u32,4,(84u+r4),6024887u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6024887u);}
{u32 x=LD(u32,4,(92u+r4),6024891u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6024891u);}
{u32 x=LD(u32,4,(68u+r4),6024895u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6024895u);}
r2=LD(u32,4,(196u+r4),6024899u);
r0=LD(u32,4,(228u+r4),6024906u);
r1=LD(u32,4,(212u+r4),6024913u);
{u32 x=LD(u32,4,(80u+r4),6024920u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6024920u);}
{u32 x=LD(u32,4,(72u+r4),6024924u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6024924u);}
{u32 x=LD(u32,4,(76u+r4),6024928u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6024928u);}
{u32 x=LD(u32,4,(44u+r4),6024932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6024126u;goto out_flags;}goto L5bebbe;}
L5beeef:steps+=4;
r0=LD(u32,4,(244u+r4),6024943u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6024950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6024954u);
if(zf)goto L5bf71f;
L5bef04:steps+=12;
r0=LD(u32,4,(60u+r4),6024964u);
r7=LD(u32,4,(4u+r0),6024968u);
r6=LD(u32,4,(0u+r0),6024971u);
r3=LD(u32,4,(132u+r4),6024973u);
r0=LD(u32,4,(4u+r3),6024980u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024987u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6024988u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6024993u);r4=p;}
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6025000u,6024995u);r4=p;pc=t;goto out;}
L5bef28:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(244u+r4),r0,6025004u);
r0=LD(u32,4,(0u+r3),6025011u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025017u);r4=p;}
r0=LD(u32,4,(252u+r4),6025018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025026u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025032u,6025027u);r4=p;pc=t;goto out;}
L5bef48:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025039u,6025034u);r4=p;pc=t;goto out;}
L5bef4f:steps+=8;
r1=r0;
r0=LD(u32,4,(100u+r4),6025041u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6025050u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6025050u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,6025052u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025063u,6025058u);r4=p;pc=t;goto out;}
L5bef67:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6025065u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bf346;
L5bef77:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6025079u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf71f;
L5bef82:steps+=32;
r0=LD(u32,4,(172u+r4),6025090u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6025098u);
r0=LD(u32,4,(164u+r4),6025102u);
ST(u32,4,(124u+r4),r2,6025109u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6025114u);
r0=LD(u32,4,(180u+r4),6025121u);
ST(u32,4,(140u+r4),r2,6025128u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6025136u);
r0=LD(u32,4,(176u+r4),6025143u);
ST(u32,4,(156u+r4),r2,6025150u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6025158u);
r0=LD(u32,4,(168u+r4),6025165u);
ST(u32,4,(148u+r4),r2,6025172u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6025180u);
r0=LD(u32,4,(184u+r4),6025184u);
ST(u32,4,(108u+r4),r2,6025191u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6025202u);
r1=LD(u32,4,(56u+r4),6025206u);
ST(u32,4,(52u+r4),r2,6025210u);
r2=LD(u32,4,(96u+r4),6025214u);
ST(u32,4,(48u+r4),r0,6025218u);
r0=(0u+r2+(r2<<0));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6025231u);
ST(u32,4,(28u+r4),r1,6025238u);
L5bf01a:steps+=15;
r3=LD(u32,4,(28u+r4),6025242u);
{u32 x=LD(u32,4,(44u+r4),6025246u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6025246u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6025259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(124u+r4),6025266u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025270u);r4=p;}
r6=r0;
r0=LD(u32,4,(124u+r4),6025273u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025277u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025279u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025285u,6025280u);r4=p;pc=t;goto out;}
L5bf045:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025292u,6025287u);r4=p;pc=t;goto out;}
L5bf04c:steps+=9;
r1=LD(u32,4,(140u+r4),6025292u);
{u32 x=r0,y=(LD(u32,4,(84u+r4),6025299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6025303u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025313u);r4=p;}
ST(u32,4,(80u+r4),r0,6025314u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025323u,6025318u);r4=p;pc=t;goto out;}
L5bf06b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025330u,6025325u);r4=p;pc=t;goto out;}
L5bf072:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6025330u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6025334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025341u);r4=p;}
ST(u32,4,(104u+r4),r0,6025342u);
r0=LD(u32,4,(160u+r4),6025346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025354u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025355u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025361u,6025356u);r4=p;pc=t;goto out;}
L5bf091:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025368u,6025363u);r4=p;pc=t;goto out;}
L5bf098:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6025368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r4),6025372u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025380u);r4=p;}
ST(u32,4,(20u+r4),r0,6025381u);
r0=LD(u32,4,(152u+r4),6025385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025393u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025399u,6025394u);r4=p;pc=t;goto out;}
L5bf0b7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025406u,6025401u);r4=p;pc=t;goto out;}
L5bf0be:steps+=9;
r1=LD(u32,4,(108u+r4),6025406u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6025410u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(104u+r4),6025414u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025421u);r4=p;}
ST(u32,4,(48u+r4),r0,6025422u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025431u,6025426u);r4=p;pc=t;goto out;}
L5bf0d7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025438u,6025433u);r4=p;pc=t;goto out;}
L5bf0de:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6025438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6025442u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025446u);r4=p;}
ST(u32,4,(40u+r4),r0,6025447u);
r0=LD(u32,4,(56u+r4),6025451u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025455u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025457u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6025463u,6025458u);r4=p;pc=t;goto out;}
L5bf0f7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6025470u,6025465u);r4=p;pc=t;goto out;}
L5bf0fe:steps+=14;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6025472u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(88u+r4),6025476u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r0+(r2<<1));
r0=LD(u32,4,(24u+r4),6025488u);
ST(u32,4,(40u+r4),r1,6025492u);
ST(u32,4,(16u+r4),r2,6025496u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf2d0;
L5bf12e:steps+=1;
r7=r7;
L5bf130:steps+=8;
r2=LD(u32,4,(36u+r4),6025520u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6025527u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6025543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bf15c;
L5bf150:steps+=3;
r2=LD(u32,4,(236u+r4),6025552u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6025559u);
goto L5bf15e;
L5bf15c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bf15e:steps+=32;
r7=LD(u32,4,(24u+r5),6025566u);
r1=LD(u32,4,(4u+r7),6025569u);
r6=LD(u32,4,(0u+r7),6025572u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6025574u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6025579u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6025582u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6025587u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6025629u);
r7=LD(u32,4,(8u+r7),6025632u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6025635u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bf258;
L5bf1d9:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(16u+r4),6025709u);
r7=LD(u16,2,(0u+r1),6025713u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6025789u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6025811u);
goto L5bf27d;
L5bf258:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6025846u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6025850u);
L5bf27d:steps+=16;
r2=LD(u32,4,(172u+r4),6025853u);
{u32 x=LD(u32,4,(64u+r4),6025860u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6025860u);}
r2=LD(u32,4,(164u+r4),6025864u);
{u32 x=LD(u32,4,(100u+r4),6025871u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6025871u);}
r2=LD(u32,4,(180u+r4),6025875u);
{u32 x=LD(u32,4,(12u+r4),6025882u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6025882u);}
r2=LD(u32,4,(176u+r4),6025886u);
r1=LD(u32,4,(40u+r4),6025893u);
{u32 x=LD(u32,4,(32u+r4),6025897u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6025897u);}
r2=LD(u32,4,(168u+r4),6025901u);
{u32 x=r1,y=(LD(u32,4,(184u+r4),6025908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r4),6025915u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6025915u);}
{u32 x=LD(u32,4,(36u+r4),6025920u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6025920u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6025926u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6025520u;goto out_flags;}goto L5bf130;}
L5bf2d0:steps+=21;
r0=LD(u32,4,(224u+r4),6025936u);
{u32 x=LD(u32,4,(56u+r4),6025943u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6025943u);}
{u32 x=LD(u32,4,(28u+r4),6025947u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6025947u);}
r0=LD(u32,4,(20u+r4),6025951u);
r1=LD(u32,4,(216u+r4),6025955u);
{u32 x=LD(u32,4,(24u+r4),6025962u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6025962u);}
{u32 x=LD(u32,4,(88u+r4),6025966u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6025966u);}
r2=LD(u32,4,(200u+r4),6025970u);
r0=LD(u32,4,(204u+r4),6025977u);
r1=LD(u32,4,(208u+r4),6025984u);
{u32 x=LD(u32,4,(84u+r4),6025991u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6025991u);}
{u32 x=LD(u32,4,(92u+r4),6025995u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6025995u);}
{u32 x=LD(u32,4,(68u+r4),6025999u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6025999u);}
r2=LD(u32,4,(196u+r4),6026003u);
r0=LD(u32,4,(228u+r4),6026010u);
r1=LD(u32,4,(212u+r4),6026017u);
{u32 x=LD(u32,4,(80u+r4),6026024u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6026024u);}
{u32 x=LD(u32,4,(72u+r4),6026028u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6026028u);}
{u32 x=LD(u32,4,(76u+r4),6026032u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6026032u);}
{u32 x=LD(u32,4,(44u+r4),6026036u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6025242u;goto out_flags;}goto L5bf01a;}
L5bf33f:steps+=6;
{u32 x=LD(u32,4,r4,6026047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6026048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6026049u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6026052u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6026053u);r4+=4;goto out;}
L5bf346:steps+=1;
if(((sf^of)|zf))goto L5bf71f;
L5bf34c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6026060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf71f;
L5bf357:steps+=32;
r0=LD(u32,4,(172u+r4),6026071u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6026079u);
r0=LD(u32,4,(164u+r4),6026083u);
ST(u32,4,(124u+r4),r2,6026090u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6026095u);
r0=LD(u32,4,(180u+r4),6026102u);
ST(u32,4,(140u+r4),r2,6026109u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6026117u);
r0=LD(u32,4,(176u+r4),6026124u);
ST(u32,4,(156u+r4),r2,6026131u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6026139u);
r0=LD(u32,4,(168u+r4),6026146u);
ST(u32,4,(148u+r4),r2,6026153u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6026161u);
r0=LD(u32,4,(184u+r4),6026165u);
ST(u32,4,(108u+r4),r2,6026172u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6026177u);
r2=LD(u32,4,(96u+r4),6026181u);
ST(u32,4,(48u+r4),r0,6026185u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(56u+r4),6026192u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(216u+r4),r0,6026208u);
ST(u32,4,(28u+r4),r2,6026215u);
ST(u32,4,(24u+r4),r1,6026219u);
L5bf3ef:steps+=15;
r3=LD(u32,4,(24u+r4),6026223u);
r1=LD(u32,4,(120u+r4),6026227u);
{u32 x=LD(u32,4,(44u+r4),6026231u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6026231u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6026244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026251u);r4=p;}
r6=r0;
r0=LD(u32,4,(128u+r4),6026254u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026262u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026263u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026269u,6026264u);r4=p;pc=t;goto out;}
L5bf41d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026276u,6026271u);r4=p;pc=t;goto out;}
L5bf424:steps+=9;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6026276u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6026280u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026288u);r4=p;}
ST(u32,4,(72u+r4),r0,6026289u);
r0=LD(u32,4,(144u+r4),6026293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026301u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026307u,6026302u);r4=p;pc=t;goto out;}
L5bf443:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026314u,6026309u);r4=p;pc=t;goto out;}
L5bf44a:steps+=9;
r1=LD(u32,4,(156u+r4),6026314u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6026321u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6026325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026334u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026335u);r4=p;}
ST(u32,4,(116u+r4),r0,6026336u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026345u,6026340u);r4=p;pc=t;goto out;}
L5bf469:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026352u,6026347u);r4=p;pc=t;goto out;}
L5bf470:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6026352u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6026356u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026363u);r4=p;}
ST(u32,4,(16u+r4),r0,6026364u);
r0=LD(u32,4,(152u+r4),6026368u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026377u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026383u,6026378u);r4=p;pc=t;goto out;}
L5bf48f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026390u,6026385u);r4=p;pc=t;goto out;}
L5bf496:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6026390u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(108u+r4),6026394u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026399u);r4=p;}
ST(u32,4,(40u+r4),r0,6026400u);
r0=LD(u32,4,(112u+r4),6026404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026409u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026415u,6026410u);r4=p;pc=t;goto out;}
L5bf4af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026422u,6026417u);r4=p;pc=t;goto out;}
L5bf4b6:steps+=9;
r1=LD(u32,4,(52u+r4),6026422u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6026426u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),6026430u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6026434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026436u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026437u);r4=p;}
ST(u32,4,(52u+r4),r0,6026438u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6026447u,6026442u);r4=p;pc=t;goto out;}
L5bf4cf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7031744u,p=r4-4;ST(u32,4,p,6026454u,6026449u);r4=p;pc=t;goto out;}
L5bf4d6:steps+=14;
r2=LD(u32,4,(88u+r4),6026454u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6026460u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r2+(r0<<1));
ST(u32,4,(96u+r4),r0,6026472u);
r0=LD(u32,4,(28u+r4),6026476u);
ST(u32,4,(40u+r4),r1,6026480u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf6b0;
L5bf506:steps+=1;
goto L5bf510;
L5bf510:steps+=8;
r2=LD(u32,4,(36u+r4),6026512u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(240u+r4),6026519u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(232u+r4),6026535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bf53c;
L5bf530:steps+=3;
r2=LD(u32,4,(236u+r4),6026544u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6026551u);
goto L5bf53e;
L5bf53c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bf53e:steps+=32;
r7=LD(u32,4,(24u+r5),6026558u);
r1=LD(u32,4,(4u+r7),6026561u);
r6=LD(u32,4,(0u+r7),6026564u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6026566u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=LD(u32,4,(12u+r7),6026571u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),6026574u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6026579u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(24u+r5),6026621u);
r7=LD(u32,4,(8u+r7),6026624u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6026627u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if(!cf)goto L5bf638;
L5bf5b9:steps+=35;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(14u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r1=LD(u32,4,(96u+r4),6026701u);
r7=LD(u16,2,(0u+r1),6026705u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r7;
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(96u+r4),6026781u);
{u32 x=r6,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(31775u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r2),((r6>>0)&65535u),6026803u);
goto L5bf65d;
L5bf638:steps+=11;
r6=r1;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(992u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(31744u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6026838u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),6026842u);
L5bf65d:steps+=16;
r2=LD(u32,4,(172u+r4),6026845u);
{u32 x=LD(u32,4,(64u+r4),6026852u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6026852u);}
r2=LD(u32,4,(164u+r4),6026856u);
{u32 x=LD(u32,4,(100u+r4),6026863u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6026863u);}
r2=LD(u32,4,(180u+r4),6026867u);
{u32 x=LD(u32,4,(12u+r4),6026874u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6026874u);}
r2=LD(u32,4,(176u+r4),6026878u);
r1=LD(u32,4,(40u+r4),6026885u);
{u32 x=LD(u32,4,(32u+r4),6026889u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6026889u);}
r2=LD(u32,4,(168u+r4),6026893u);
{u32 x=r1,y=(LD(u32,4,(184u+r4),6026900u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(96u+r4),6026907u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6026907u);}
{u32 x=LD(u32,4,(36u+r4),6026912u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6026912u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6026918u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6026512u;goto out_flags;}goto L5bf510;}
L5bf6b0:steps+=21;
r0=LD(u32,4,(224u+r4),6026928u);
{u32 x=LD(u32,4,(56u+r4),6026935u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6026935u);}
{u32 x=LD(u32,4,(28u+r4),6026939u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6026939u);}
r0=LD(u32,4,(20u+r4),6026943u);
r1=LD(u32,4,(216u+r4),6026947u);
{u32 x=LD(u32,4,(24u+r4),6026954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6026954u);}
{u32 x=LD(u32,4,(88u+r4),6026958u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6026958u);}
r2=LD(u32,4,(200u+r4),6026962u);
r0=LD(u32,4,(204u+r4),6026969u);
r1=LD(u32,4,(208u+r4),6026976u);
{u32 x=LD(u32,4,(84u+r4),6026983u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6026983u);}
{u32 x=LD(u32,4,(92u+r4),6026987u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6026987u);}
{u32 x=LD(u32,4,(68u+r4),6026991u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6026991u);}
r2=LD(u32,4,(196u+r4),6026995u);
r0=LD(u32,4,(228u+r4),6027002u);
r1=LD(u32,4,(212u+r4),6027009u);
{u32 x=LD(u32,4,(80u+r4),6027016u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6027016u);}
{u32 x=LD(u32,4,(72u+r4),6027020u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6027020u);}
{u32 x=LD(u32,4,(76u+r4),6027024u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6027024u);}
{u32 x=LD(u32,4,(44u+r4),6027028u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6026223u;goto out_flags;}goto L5bf3ef;}
L5bf71f:steps+=6;
{u32 x=LD(u32,4,r4,6027039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6027040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6027041u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6027044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6027045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
