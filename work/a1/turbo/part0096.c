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
u32 a1_f5bb610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6010384u:goto L5bb610;
case 6010465u:goto L5bb661;
case 6010473u:goto L5bb669;
case 6010481u:goto L5bb671;
case 6010498u:goto L5bb682;
case 6010506u:goto L5bb68a;
case 6010514u:goto L5bb692;
case 6010554u:goto L5bb6ba;
case 6010597u:goto L5bb6e5;
case 6010628u:goto L5bb704;
case 6010635u:goto L5bb70b;
case 6010665u:goto L5bb729;
case 6010672u:goto L5bb730;
case 6010702u:goto L5bb74e;
case 6010709u:goto L5bb755;
case 6010739u:goto L5bb773;
case 6010746u:goto L5bb77a;
case 6010776u:goto L5bb798;
case 6010783u:goto L5bb79f;
case 6010813u:goto L5bb7bd;
case 6010820u:goto L5bb7c4;
case 6010850u:goto L5bb7e2;
case 6010857u:goto L5bb7e9;
case 6010913u:goto L5bb821;
case 6010920u:goto L5bb828;
case 6010949u:goto L5bb845;
case 6010989u:goto L5bb86d;
case 6010996u:goto L5bb874;
case 6011051u:goto L5bb8ab;
case 6011058u:goto L5bb8b2;
case 6011111u:goto L5bb8e7;
case 6011118u:goto L5bb8ee;
case 6011171u:goto L5bb923;
case 6011178u:goto L5bb92a;
case 6011228u:goto L5bb95c;
case 6011235u:goto L5bb963;
case 6011285u:goto L5bb995;
case 6011292u:goto L5bb99c;
case 6011342u:goto L5bb9ce;
case 6011349u:goto L5bb9d5;
case 6011381u:goto L5bb9f5;
case 6011421u:goto L5bba1d;
case 6011428u:goto L5bba24;
case 6011473u:goto L5bba51;
case 6011480u:goto L5bba58;
case 6011518u:goto L5bba7e;
case 6011525u:goto L5bba85;
case 6011570u:goto L5bbab2;
case 6011577u:goto L5bbab9;
case 6011615u:goto L5bbadf;
case 6011622u:goto L5bbae6;
case 6011667u:goto L5bbb13;
case 6011674u:goto L5bbb1a;
case 6011712u:goto L5bbb40;
case 6011719u:goto L5bbb47;
case 6011764u:goto L5bbb74;
case 6011771u:goto L5bbb7b;
case 6011809u:goto L5bbba1;
case 6011816u:goto L5bbba8;
case 6011861u:goto L5bbbd5;
case 6011868u:goto L5bbbdc;
case 6011906u:goto L5bbc02;
case 6011913u:goto L5bbc09;
case 6011958u:goto L5bbc36;
case 6011965u:goto L5bbc3d;
case 6012015u:goto L5bbc6f;
case 6012050u:goto L5bbc92;
case 6012059u:goto L5bbc9b;
case 6012066u:goto L5bbca2;
case 6012088u:goto L5bbcb8;
case 6012095u:goto L5bbcbf;
case 6012122u:goto L5bbcda;
case 6012133u:goto L5bbce5;
case 6012288u:goto L5bbd80;
case 6012336u:goto L5bbdb0;
case 6012343u:goto L5bbdb7;
case 6012377u:goto L5bbdd9;
case 6012384u:goto L5bbde0;
case 6012418u:goto L5bbe02;
case 6012425u:goto L5bbe09;
case 6012456u:goto L5bbe28;
case 6012463u:goto L5bbe2f;
case 6012494u:goto L5bbe4e;
case 6012501u:goto L5bbe55;
case 6012526u:goto L5bbe6e;
case 6012533u:goto L5bbe75;
case 6012580u:goto L5bbea4;
case 6012608u:goto L5bbec0;
case 6012629u:goto L5bbed5;
case 6012638u:goto L5bbede;
case 6012666u:goto L5bbefa;
case 6012679u:goto L5bbf07;
case 6012687u:goto L5bbf0f;
case 6012694u:goto L5bbf16;
case 6012708u:goto L5bbf24;
case 6012716u:goto L5bbf2c;
case 6012726u:goto L5bbf36;
case 6012742u:goto L5bbf46;
case 6012753u:goto L5bbf51;
case 6012767u:goto L5bbf5f;
case 6012777u:goto L5bbf69;
case 6012779u:goto L5bbf6b;
case 6013025u:goto L5bc061;
case 6013166u:goto L5bc0ee;
case 6013314u:goto L5bc182;
case 6013524u:goto L5bc254;
case 6013536u:goto L5bc260;
case 6013630u:goto L5bc2be;
case 6013637u:goto L5bc2c5;
case 6013763u:goto L5bc343;
case 6013768u:goto L5bc348;
case 6013774u:goto L5bc34e;
case 6013785u:goto L5bc359;
case 6013936u:goto L5bc3f0;
case 6013987u:goto L5bc423;
case 6013994u:goto L5bc42a;
case 6014028u:goto L5bc44c;
case 6014035u:goto L5bc453;
case 6014069u:goto L5bc475;
case 6014076u:goto L5bc47c;
case 6014107u:goto L5bc49b;
case 6014114u:goto L5bc4a2;
case 6014145u:goto L5bc4c1;
case 6014152u:goto L5bc4c8;
case 6014177u:goto L5bc4e1;
case 6014184u:goto L5bc4e8;
case 6014234u:goto L5bc51a;
case 6014272u:goto L5bc540;
case 6014290u:goto L5bc552;
case 6014299u:goto L5bc55b;
case 6014325u:goto L5bc575;
case 6014341u:goto L5bc585;
case 6014352u:goto L5bc590;
case 6014359u:goto L5bc597;
case 6014373u:goto L5bc5a5;
case 6014381u:goto L5bc5ad;
case 6014391u:goto L5bc5b7;
case 6014404u:goto L5bc5c4;
case 6014412u:goto L5bc5cc;
case 6014426u:goto L5bc5da;
case 6014440u:goto L5bc5e8;
case 6014448u:goto L5bc5f0;
case 6014683u:goto L5bc6db;
case 6014796u:goto L5bc74c;
case 6014944u:goto L5bc7e0;
case 6015136u:goto L5bc8a0;
case 6015148u:goto L5bc8ac;
case 6015251u:goto L5bc913;
case 6015258u:goto L5bc91a;
case 6015384u:goto L5bc998;
case 6015405u:goto L5bc9ad;
case 6015445u:goto L5bc9d5;
case 6015471u:goto L5bc9ef;
case 6015478u:goto L5bc9f6;
case 6015510u:goto L5bca16;
case 6015529u:goto L5bca29;
case 6015540u:goto L5bca34;
case 6015704u:goto L5bcad8;
case 6015752u:goto L5bcb08;
case 6015759u:goto L5bcb0f;
case 6015796u:goto L5bcb34;
case 6015803u:goto L5bcb3b;
case 6015837u:goto L5bcb5d;
case 6015844u:goto L5bcb64;
case 6015875u:goto L5bcb83;
case 6015882u:goto L5bcb8a;
case 6015913u:goto L5bcba9;
case 6015920u:goto L5bcbb0;
case 6015945u:goto L5bcbc9;
case 6015952u:goto L5bcbd0;
case 6015999u:goto L5bcbff;
case 6016032u:goto L5bcc20;
case 6016053u:goto L5bcc35;
case 6016062u:goto L5bcc3e;
case 6016087u:goto L5bcc57;
case 6016100u:goto L5bcc64;
case 6016108u:goto L5bcc6c;
case 6016115u:goto L5bcc73;
case 6016129u:goto L5bcc81;
case 6016137u:goto L5bcc89;
case 6016147u:goto L5bcc93;
case 6016160u:goto L5bcca0;
case 6016168u:goto L5bcca8;
case 6016182u:goto L5bccb6;
case 6016192u:goto L5bccc0;
case 6016194u:goto L5bccc2;
case 6016427u:goto L5bcdab;
case 6016562u:goto L5bce32;
case 6016713u:goto L5bcec9;
case 6016905u:goto L5bcf89;
case 6016917u:goto L5bcf95;
case 6017020u:goto L5bcffc;
case 6017027u:goto L5bd003;
case 6017149u:goto L5bd07d;
case 6017156u:goto L5bd084;
case 6017162u:goto L5bd08a;
case 6017173u:goto L5bd095;
case 6017344u:goto L5bd140;
case 6017392u:goto L5bd170;
case 6017399u:goto L5bd177;
case 6017436u:goto L5bd19c;
case 6017443u:goto L5bd1a3;
case 6017477u:goto L5bd1c5;
case 6017484u:goto L5bd1cc;
case 6017515u:goto L5bd1eb;
case 6017522u:goto L5bd1f2;
case 6017553u:goto L5bd211;
case 6017560u:goto L5bd218;
case 6017585u:goto L5bd231;
case 6017592u:goto L5bd238;
case 6017639u:goto L5bd267;
case 6017666u:goto L5bd282;
case 6017687u:goto L5bd297;
case 6017696u:goto L5bd2a0;
case 6017721u:goto L5bd2b9;
case 6017734u:goto L5bd2c6;
case 6017742u:goto L5bd2ce;
case 6017749u:goto L5bd2d5;
case 6017763u:goto L5bd2e3;
case 6017771u:goto L5bd2eb;
case 6017781u:goto L5bd2f5;
case 6017797u:goto L5bd305;
case 6017808u:goto L5bd310;
case 6017822u:goto L5bd31e;
case 6017832u:goto L5bd328;
case 6017834u:goto L5bd32a;
case 6018076u:goto L5bd41c;
case 6018214u:goto L5bd4a6;
case 6018365u:goto L5bd53d;
case 6018557u:goto L5bd5fd;
case 6018569u:goto L5bd609;
case 6018672u:goto L5bd670;
case 6018679u:goto L5bd677;
case 6018801u:goto L5bd6f1;
default:goto out_flags;}
L5bb610:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6010384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6010396u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(136u+r4),r0,6010402u);
r0=LD(u32,4,(20u+r5),6010409u);
r1=LD(u32,4,(16u+r0),6010412u);
r2=LD(u32,4,(20u+r0),6010415u);
r0=LD(u32,4,(0u+r0),6010418u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010420u);r4=p;}
ST(u32,4,(52u+r4),r0,6010421u);
r0=LD(u32,4,(8u+r5),6010425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010428u);r4=p;}
r6=LD(u32,4,(4u+r0),6010429u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6010432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r1,6010435u);
r1=(32u+r0);
ST(u32,4,(100u+r4),r2,6010442u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6010449u);r4=p;}
r7=r0;
ST(u32,4,(72u+r4),r1,6010452u);
ST(u32,4,(188u+r4),r2,6010456u);
if(((sf^of)|zf))goto L5bb669;
L5bb661:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(72u+r4),r0,6010469u);
L5bb669:steps+=3;
r0=LD(u32,4,(4u+r1),6010473u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6010476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb682;
L5bb671:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(72u+r4),r1,6010485u);
r2=r0;
ST(u32,4,(188u+r4),r0,6010491u);
L5bb682:steps+=3;
r0=LD(u32,4,(4u+r7),6010498u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6010501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bb692;
L5bb68a:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(72u+r4),r0,6010510u);
L5bb692:steps+=10;
r0=LD(u32,4,(4u+r7),6010514u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6010523u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,6010540u);
ST(u32,4,(68u+r4),r2,6010544u);
if(zf)goto L5bd6f1;
L5bb6ba:steps+=13;
r1=LD(u32,4,(72u+r4),6010554u);
r1=LD(u32,4,(4u+r1),6010558u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(152u+r4),r1,6010570u);
r1=LD(u32,4,(4u+r7),6010577u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010584u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6010585u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6010590u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6010597u,6010592u);r4=p;pc=t;goto out;}
L5bb6e5:steps+=13;
r1=LD(u32,4,(0u+r7),6010597u);
r3=r2;
r2=LD(u32,4,(188u+r4),6010601u);
r6=r0;
r0=LD(u32,4,(0u+r2),6010610u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010612u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010618u);r4=p;}
ST(u32,4,(32u+r4),r1,6010619u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010628u,6010623u);r4=p;pc=t;goto out;}
L5bb704:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010635u,6010630u);r4=p;pc=t;goto out;}
L5bb70b:steps+=10;
ST(u32,4,(264u+r4),r0,6010635u);
r0=LD(u32,4,(188u+r4),6010642u);
r0=LD(u32,4,(8u+r0),6010649u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),6010652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010655u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010659u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010665u,6010660u);r4=p;pc=t;goto out;}
L5bb729:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010672u,6010667u);r4=p;pc=t;goto out;}
L5bb730:steps+=10;
r1=LD(u32,4,(188u+r4),6010672u);
ST(u32,4,(272u+r4),r0,6010679u);
r0=LD(u32,4,(12u+r1),6010686u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6010689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010692u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010694u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010696u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010702u,6010697u);r4=p;pc=t;goto out;}
L5bb74e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010709u,6010704u);r4=p;pc=t;goto out;}
L5bb755:steps+=10;
r2=LD(u32,4,(188u+r4),6010709u);
ST(u32,4,(260u+r4),r0,6010716u);
r0=LD(u32,4,(16u+r2),6010723u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),6010726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010729u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010733u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010739u,6010734u);r4=p;pc=t;goto out;}
L5bb773:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010746u,6010741u);r4=p;pc=t;goto out;}
L5bb77a:steps+=10;
ST(u32,4,(268u+r4),r0,6010746u);
r0=LD(u32,4,(188u+r4),6010753u);
r0=LD(u32,4,(20u+r0),6010760u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),6010763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010766u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010770u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010776u,6010771u);r4=p;pc=t;goto out;}
L5bb798:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010783u,6010778u);r4=p;pc=t;goto out;}
L5bb79f:steps+=10;
r1=LD(u32,4,(188u+r4),6010783u);
ST(u32,4,(276u+r4),r0,6010790u);
r0=LD(u32,4,(24u+r1),6010797u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6010800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010805u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010807u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010813u,6010808u);r4=p;pc=t;goto out;}
L5bb7bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010820u,6010815u);r4=p;pc=t;goto out;}
L5bb7c4:steps+=10;
r2=LD(u32,4,(188u+r4),6010820u);
ST(u32,4,(284u+r4),r0,6010827u);
r0=LD(u32,4,(28u+r2),6010834u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6010837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010840u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010843u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6010844u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010850u,6010845u);r4=p;pc=t;goto out;}
L5bb7e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010857u,6010852u);r4=p;pc=t;goto out;}
L5bb7e9:steps+=18;
ST(u32,4,(280u+r4),r0,6010857u);
r0=LD(u32,4,(72u+r4),6010864u);
r0=LD(u32,4,(4u+r0),6010868u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6010871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(264u+r4),6010877u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010886u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6010888u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010892u);r4=p;}
ST(u32,4,(96u+r4),r1,6010893u);
ST(u32,4,(100u+r4),r3,6010897u);
ST(u32,4,(156u+r4),r2,6010901u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010913u,6010908u);r4=p;pc=t;goto out;}
L5bb821:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010920u,6010915u);r4=p;pc=t;goto out;}
L5bb828:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6010920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),6010924u);
r1=LD(u32,4,(0u+r1),6010928u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r0,6010932u);
ST(u32,4,(24u+r4),r1,6010939u);
if(zf)goto L5bd6f1;
L5bb845:steps+=13;
r0=LD(u32,4,(76u+r4),6010949u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6010956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010960u);r4=p;}
r3=r0;
ST(u32,4,(120u+r4),r2,6010963u);
r2=LD(u32,4,(144u+r4),6010967u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6010974u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6010975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6010976u);r4=p;}
ST(u32,4,(128u+r4),r3,6010977u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6010989u,6010984u);r4=p;pc=t;goto out;}
L5bb86d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6010996u,6010991u);r4=p;pc=t;goto out;}
L5bb874:steps+=15;
r1=LD(u32,4,(8u+r7),6010996u);
r6=r0;
r0=LD(u32,4,(272u+r4),6011001u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6011008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6011012u);
r1=LD(u32,4,(116u+r4),6011016u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011024u);r4=p;}
ST(u32,4,(260u+r4),r6,6011025u);
ST(u32,4,(224u+r4),r0,6011032u);
ST(u32,4,(228u+r4),r2,6011039u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011051u,6011046u);r4=p;pc=t;goto out;}
L5bb8ab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011058u,6011053u);r4=p;pc=t;goto out;}
L5bb8b2:steps+=14;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6011058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r7),6011062u);
ST(u32,4,(128u+r4),r0,6011065u);
r0=LD(u32,4,(260u+r4),6011072u);
ST(u32,4,(36u+r4),r1,6011079u);
r1=LD(u32,4,(116u+r4),6011083u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011088u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011091u);r4=p;}
ST(u32,4,(208u+r4),r0,6011092u);
ST(u32,4,(212u+r4),r2,6011099u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011111u,6011106u);r4=p;pc=t;goto out;}
L5bb8e7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011118u,6011113u);r4=p;pc=t;goto out;}
L5bb8ee:steps+=14;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6011118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r7),6011122u);
ST(u32,4,(132u+r4),r0,6011125u);
r0=LD(u32,4,(268u+r4),6011132u);
ST(u32,4,(40u+r4),r1,6011139u);
r1=LD(u32,4,(116u+r4),6011143u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011149u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011151u);r4=p;}
ST(u32,4,(192u+r4),r0,6011152u);
ST(u32,4,(196u+r4),r2,6011159u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011171u,6011166u);r4=p;pc=t;goto out;}
L5bb923:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011178u,6011173u);r4=p;pc=t;goto out;}
L5bb92a:steps+=14;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6011178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r7),6011182u);
ST(u32,4,(100u+r4),r0,6011185u);
r0=LD(u32,4,(276u+r4),6011189u);
ST(u32,4,(32u+r4),r1,6011196u);
r1=LD(u32,4,(116u+r4),6011200u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011208u);r4=p;}
ST(u32,4,(216u+r4),r0,6011209u);
ST(u32,4,(220u+r4),r2,6011216u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011228u,6011223u);r4=p;pc=t;goto out;}
L5bb95c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011235u,6011230u);r4=p;pc=t;goto out;}
L5bb963:steps+=14;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6011235u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r7),6011239u);
ST(u32,4,(124u+r4),r0,6011242u);
r0=LD(u32,4,(284u+r4),6011246u);
ST(u32,4,(48u+r4),r1,6011253u);
r1=LD(u32,4,(116u+r4),6011257u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011265u);r4=p;}
ST(u32,4,(264u+r4),r0,6011266u);
ST(u32,4,(268u+r4),r2,6011273u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011285u,6011280u);r4=p;pc=t;goto out;}
L5bb995:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011292u,6011287u);r4=p;pc=t;goto out;}
L5bb99c:steps+=14;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6011292u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6011296u);
r7=LD(u32,4,(28u+r7),6011300u);
ST(u32,4,(88u+r4),r0,6011303u);
r0=LD(u32,4,(280u+r4),6011307u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011316u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011318u);r4=p;}
ST(u32,4,(184u+r4),r0,6011319u);
ST(u32,4,(188u+r4),r2,6011326u);
ST(u32,4,(80u+r4),r7,6011333u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011342u,6011337u);r4=p;pc=t;goto out;}
L5bb9ce:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011349u,6011344u);r4=p;pc=t;goto out;}
L5bb9d5:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6011351u);
r0=LD(u32,4,(24u+r4),6011355u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),6011359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011368u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6011369u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6011374u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6011381u,6011376u);r4=p;pc=t;goto out;}
L5bb9f5:steps+=11;
r1=LD(u32,4,(212u+r4),6011381u);
ST(u32,4,(140u+r4),r2,6011388u);
r2=LD(u32,4,(84u+r4),6011395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011399u);r4=p;}
r2=LD(u32,4,(212u+r4),6011400u);
r7=r0;
r0=LD(u32,4,(84u+r4),6011409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011414u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011415u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011421u,6011416u);r4=p;pc=t;goto out;}
L5bba1d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011428u,6011423u);r4=p;pc=t;goto out;}
L5bba24:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011430u);
r1=r0;
r0=LD(u32,4,(8u+r2),6011436u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6011446u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011467u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011473u,6011468u);r4=p;pc=t;goto out;}
L5bba51:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011480u,6011475u);r4=p;pc=t;goto out;}
L5bba58:steps+=10;
r1=LD(u32,4,(80u+r4),6011480u);
ST(u32,4,(232u+r4),r0,6011484u);
r0=LD(u32,4,(84u+r4),6011491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011495u);r4=p;}
r2=LD(u32,4,(200u+r4),6011496u);
r0=LD(u32,4,(196u+r4),6011503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011512u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011518u,6011513u);r4=p;pc=t;goto out;}
L5bba7e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011525u,6011520u);r4=p;pc=t;goto out;}
L5bba85:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011527u);
r1=r0;
r0=LD(u32,4,(12u+r2),6011533u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6011543u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011562u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011564u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011570u,6011565u);r4=p;pc=t;goto out;}
L5bbab2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011577u,6011572u);r4=p;pc=t;goto out;}
L5bbab9:steps+=10;
r1=LD(u32,4,(80u+r4),6011577u);
r2=LD(u32,4,(180u+r4),6011581u);
ST(u32,4,(236u+r4),r0,6011588u);
r0=LD(u32,4,(84u+r4),6011595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011599u);r4=p;}
r0=LD(u32,4,(180u+r4),6011600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011607u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011609u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011615u,6011610u);r4=p;pc=t;goto out;}
L5bbadf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011622u,6011617u);r4=p;pc=t;goto out;}
L5bbae6:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011624u);
r1=r0;
r0=LD(u32,4,(16u+r2),6011630u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6011640u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011661u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011667u,6011662u);r4=p;pc=t;goto out;}
L5bbb13:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011674u,6011669u);r4=p;pc=t;goto out;}
L5bbb1a:steps+=10;
r1=LD(u32,4,(80u+r4),6011674u);
r2=LD(u32,4,(204u+r4),6011678u);
ST(u32,4,(224u+r4),r0,6011685u);
r0=LD(u32,4,(84u+r4),6011692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011696u);r4=p;}
r0=LD(u32,4,(204u+r4),6011697u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011704u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011706u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011712u,6011707u);r4=p;pc=t;goto out;}
L5bbb40:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011719u,6011714u);r4=p;pc=t;goto out;}
L5bbb47:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011721u);
r1=r0;
r0=LD(u32,4,(20u+r2),6011727u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6011737u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011758u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011764u,6011759u);r4=p;pc=t;goto out;}
L5bbb74:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011771u,6011766u);r4=p;pc=t;goto out;}
L5bbb7b:steps+=10;
r1=LD(u32,4,(80u+r4),6011771u);
r2=LD(u32,4,(252u+r4),6011775u);
ST(u32,4,(220u+r4),r0,6011782u);
r0=LD(u32,4,(84u+r4),6011789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011793u);r4=p;}
r0=LD(u32,4,(252u+r4),6011794u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011801u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011803u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011809u,6011804u);r4=p;pc=t;goto out;}
L5bbba1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011816u,6011811u);r4=p;pc=t;goto out;}
L5bbba8:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011818u);
r1=r0;
r0=LD(u32,4,(24u+r2),6011824u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6011834u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011855u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011861u,6011856u);r4=p;pc=t;goto out;}
L5bbbd5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011868u,6011863u);r4=p;pc=t;goto out;}
L5bbbdc:steps+=10;
r1=LD(u32,4,(80u+r4),6011868u);
r2=LD(u32,4,(172u+r4),6011872u);
ST(u32,4,(240u+r4),r0,6011879u);
r0=LD(u32,4,(84u+r4),6011886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011890u);r4=p;}
r0=LD(u32,4,(172u+r4),6011891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011898u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6011900u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011906u,6011901u);r4=p;pc=t;goto out;}
L5bbc02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011913u,6011908u);r4=p;pc=t;goto out;}
L5bbc09:steps+=19;
r3=r2;
r2=LD(u32,4,(72u+r4),6011915u);
r1=r0;
r0=LD(u32,4,(28u+r2),6011921u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(64u+r4),6011931u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(140u+r4),6011942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6011949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6011950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6011951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6011952u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6011958u,6011953u);r4=p;pc=t;goto out;}
L5bbc36:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6011965u,6011960u);r4=p;pc=t;goto out;}
L5bbc3d:steps+=11;
r1=LD(u32,4,(76u+r4),6011965u);
r2=LD(u32,4,(12u+r5),6011969u);
ST(u32,4,(228u+r4),r0,6011972u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(148u+r4),6011981u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(108u+r4),r0,6011992u);
r0=LD(u32,4,(152u+r4),6011996u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6012005u);
if(zf)goto L5bc998;
L5bbc6f:steps+=12;
r0=LD(u32,4,(24u+r4),6012015u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6012019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6012023u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012028u);r4=p;}
r3=r2;
r2=LD(u32,4,(84u+r4),6012031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012035u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6012036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6012041u);r4=p;}
r7=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6012050u,6012045u);r4=p;pc=t;goto out;}
L5bbc92:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012053u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012059u,6012054u);r4=p;pc=t;goto out;}
L5bbc9b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012066u,6012061u);r4=p;pc=t;goto out;}
L5bbca2:steps+=9;
r1=LD(u32,4,(116u+r4),6012066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012070u);r4=p;}
r1=LD(u32,4,(116u+r4),6012071u);
ST(u32,4,(24u+r4),r0,6012075u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012082u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012088u,6012083u);r4=p;pc=t;goto out;}
L5bbcb8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012095u,6012090u);r4=p;pc=t;goto out;}
L5bbcbf:steps+=7;
r2=LD(u32,4,(72u+r4),6012095u);
r1=r0;
r0=LD(u32,4,(0u+r2),6012101u);
r2=LD(u32,4,(156u+r4),6012103u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6012110u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bc348;
L5bbcda:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6012122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc998;
L5bbce5:steps+=29;
r0=LD(u32,4,(232u+r4),6012133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6012141u);
r0=LD(u32,4,(236u+r4),6012148u);
ST(u32,4,(204u+r4),r2,6012155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6012163u);
r0=LD(u32,4,(224u+r4),6012170u);
ST(u32,4,(180u+r4),r2,6012177u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6012185u);
r0=LD(u32,4,(220u+r4),6012192u);
ST(u32,4,(196u+r4),r2,6012199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6012207u);
r0=LD(u32,4,(240u+r4),6012214u);
ST(u32,4,(212u+r4),r2,6012221u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6012229u);
r0=LD(u32,4,(228u+r4),6012236u);
ST(u32,4,(140u+r4),r2,6012243u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6012251u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(116u+r4),r2,6012267u);
ST(u32,4,(44u+r4),r1,6012271u);
ST(u32,4,(36u+r4),r0,6012275u);
goto L5bbd80;
L5bbd80:steps+=15;
r0=LD(u32,4,(36u+r4),6012288u);
r1=LD(u32,4,(204u+r4),6012292u);
{u32 x=LD(u32,4,(56u+r4),6012299u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6012299u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6012309u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(200u+r4),6012318u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012325u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012329u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012330u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012336u,6012331u);r4=p;pc=t;goto out;}
L5bbdb0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012343u,6012338u);r4=p;pc=t;goto out;}
L5bbdb7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6012343u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6012350u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012357u);r4=p;}
ST(u32,4,(80u+r4),r0,6012358u);
r0=LD(u32,4,(184u+r4),6012362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012369u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012371u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012377u,6012372u);r4=p;pc=t;goto out;}
L5bbdd9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012384u,6012379u);r4=p;pc=t;goto out;}
L5bbde0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6012384u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6012391u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012399u);r4=p;}
ST(u32,4,(56u+r4),r0,6012400u);
r0=LD(u32,4,(200u+r4),6012404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012412u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012418u,6012413u);r4=p;pc=t;goto out;}
L5bbe02:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012425u,6012420u);r4=p;pc=t;goto out;}
L5bbe09:steps+=9;
r1=LD(u32,4,(212u+r4),6012425u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6012432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),6012436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012445u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012446u);r4=p;}
ST(u32,4,(48u+r4),r0,6012447u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012456u,6012451u);r4=p;pc=t;goto out;}
L5bbe28:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012463u,6012458u);r4=p;pc=t;goto out;}
L5bbe2f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6012463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6012467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012474u);r4=p;}
ST(u32,4,(44u+r4),r0,6012475u);
r0=LD(u32,4,(144u+r4),6012479u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6012488u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012494u,6012489u);r4=p;pc=t;goto out;}
L5bbe4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012501u,6012496u);r4=p;pc=t;goto out;}
L5bbe55:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6012501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6012505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6012509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6012510u);r4=p;}
ST(u32,4,(72u+r4),r0,6012511u);
r0=LD(u32,4,(120u+r4),6012515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6012519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6012520u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6012526u,6012521u);r4=p;pc=t;goto out;}
L5bbe6e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6012533u,6012528u);r4=p;pc=t;goto out;}
L5bbe75:steps+=13;
r1=LD(u32,4,(12u+r4),6012533u);
r7=LD(u32,4,(108u+r4),6012537u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6012541u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(44u+r4),6012553u);
ST(u32,4,(28u+r4),r2,6012557u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc2c5;
L5bbea4:steps+=6;
r6=LD(u32,4,(64u+r4),6012580u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r1,6012596u);
ST(u32,4,(64u+r4),r6,6012600u);
r4=(0u+r4);
L5bbec0:steps+=5;
r2=LD(u32,4,(104u+r4),6012608u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(248u+r4),r7,6012617u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6012629u,6012624u);r4=p;pc=t;goto out;}
L5bbed5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6012638u,6012633u);r4=p;pc=t;goto out;}
L5bbede:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(96u+r4),6012643u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(168u+r4),r0,6012648u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbf07;
L5bbefa:steps+=4;
r0=LD(u32,4,(60u+r4),6012666u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6012670u);
ST(u32,4,(16u+r4),r0,6012673u);
goto L5bbf0f;
L5bbf07:steps+=1;
ST(u32,4,(16u+r4),0u,6012679u);
L5bbf0f:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbf24;
L5bbf16:steps+=4;
r0=LD(u32,4,(60u+r4),6012694u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6012698u);
ST(u32,4,(52u+r4),r0,6012702u);
goto L5bbf2c;
L5bbf24:steps+=1;
ST(u32,4,(52u+r4),0u,6012708u);
L5bbf2c:steps+=4;
r0=LD(u32,4,(96u+r4),6012716u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbf46;
L5bbf36:steps+=4;
r2=LD(u32,4,(60u+r4),6012726u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6012730u);
ST(u32,4,(160u+r4),r2,6012733u);
goto L5bbf51;
L5bbf46:steps+=1;
ST(u32,4,(160u+r4),0u,6012742u);
L5bbf51:steps+=4;
r2=LD(u32,4,(96u+r4),6012753u);
r2=(1u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6012761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bbf69;
L5bbf5f:steps+=3;
r2=LD(u32,4,(60u+r4),6012767u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6012771u);
goto L5bbf6b;
L5bbf69:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bbf6b:steps+=64;
{u32 x=r1,y=(LD(u32,4,(168u+r4),6012779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(16u+r4),6012797u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6012810u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6012833u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6012841u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(52u+r4),6012858u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(160u+r4),6012873u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6012903u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(160u+r4),6012920u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6012938u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6012953u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6012969u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(160u+r4),6012978u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(24u+r4),6012992u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(52u+r4),6012999u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6013004u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(168u+r4),r7,6013012u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6013021u);
L5bc061:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(160u+r4),6013033u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(168u+r4),6013046u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),6013060u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(52u+r4),6013067u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6013084u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(168u+r4),6013113u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6013128u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5bc260;
L5bc0ee:steps+=40;
r6=LD(u32,4,(76u+r4),6013166u);
r3=LD(u32,4,(40u+r4),6013170u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(48u+r4),6013190u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(32u+r4),6013223u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc254;
L5bc182:steps+=59;
r0=LD(u32,4,(28u+r4),6013314u);
r0=LD(u32,4,(0u+r0),6013318u);
r6=r0;
ST(u32,4,(168u+r4),r0,6013322u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6013381u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6013381u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r7,6013383u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(168u+r4),6013412u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6013442u;if(X->exec(X->cpu,1,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6013442u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(168u+r4),6013464u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),6013492u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6013499u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6013499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),6013514u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6013520u);
goto L5bc260;
L5bc254:steps+=3;
r2=LD(u32,4,(28u+r4),6013524u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6013534u);
L5bc260:steps+=18;
r1=LD(u32,4,(236u+r4),6013536u);
r0=LD(u32,4,(232u+r4),6013543u);
{u32 x=LD(u32,4,(48u+r4),6013550u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6013550u);}
{u32 x=LD(u32,4,(76u+r4),6013554u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6013554u);}
r6=LD(u32,4,(64u+r4),6013558u);
r1=LD(u32,4,(12u+r4),6013562u);
r2=LD(u32,4,(224u+r4),6013566u);
r0=LD(u32,4,(220u+r4),6013573u);
{u32 x=r6,y=(LD(u32,4,(240u+r4),6013580u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6013587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(248u+r4),6013594u);
{u32 x=LD(u32,4,(28u+r4),6013601u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6013601u);}
{u32 x=LD(u32,4,(32u+r4),6013606u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6013606u);}
{u32 x=LD(u32,4,(40u+r4),6013610u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6013610u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,6013616u);
ST(u32,4,(12u+r4),r1,6013620u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6012608u;goto out_flags;}goto L5bbec0;}
L5bc2be:steps+=1;
r6=LD(u32,4,(244u+r4),6013630u);
L5bc2c5:steps+=24;
r0=LD(u32,4,(264u+r4),6013637u);
{u32 x=LD(u32,4,(36u+r4),6013644u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6013644u);}
r1=LD(u32,4,(20u+r4),6013648u);
{u32 x=LD(u32,4,(44u+r4),6013652u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6013652u);}
r2=LD(u32,4,(272u+r4),6013656u);
r1=LD(u32,4,(268u+r4),6013663u);
{u32 x=LD(u32,4,(128u+r4),6013670u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6013670u);}
{u32 x=LD(u32,4,(100u+r4),6013677u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6013677u);}
r2=LD(u32,4,(276u+r4),6013681u);
r1=LD(u32,4,(280u+r4),6013688u);
{u32 x=LD(u32,4,(124u+r4),6013695u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6013695u);}
{u32 x=LD(u32,4,(92u+r4),6013699u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6013699u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(148u+r4),6013705u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),6013716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6013716u);}
r0=LD(u32,4,(260u+r4),6013720u);
{u32 x=LD(u32,4,(132u+r4),6013727u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6013727u);}
r0=LD(u32,4,(284u+r4),6013734u);
{u32 x=LD(u32,4,(88u+r4),6013741u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6013741u);}
{u32 x=LD(u32,4,(56u+r4),6013745u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,6013750u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6012288u;goto out_flags;}goto L5bbd80;}
L5bc343:steps+=1;
goto L5bc998;
L5bc348:steps+=1;
if(((sf^of)|zf))goto L5bc998;
L5bc34e:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6013774u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc998;
L5bc359:steps+=29;
r0=LD(u32,4,(232u+r4),6013785u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6013793u);
r0=LD(u32,4,(236u+r4),6013800u);
ST(u32,4,(204u+r4),r2,6013807u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6013815u);
r0=LD(u32,4,(224u+r4),6013822u);
ST(u32,4,(180u+r4),r2,6013829u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6013837u);
r0=LD(u32,4,(220u+r4),6013844u);
ST(u32,4,(196u+r4),r2,6013851u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6013859u);
r0=LD(u32,4,(240u+r4),6013866u);
ST(u32,4,(212u+r4),r2,6013873u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6013881u);
r0=LD(u32,4,(228u+r4),6013888u);
ST(u32,4,(140u+r4),r2,6013895u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(116u+r4),r2,6013903u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(112u+r4),r0,6013919u);
ST(u32,4,(48u+r4),r2,6013923u);
ST(u32,4,(76u+r4),r1,6013927u);
goto L5bc3f0;
L5bc3f0:steps+=15;
r0=LD(u32,4,(76u+r4),6013936u);
r1=LD(u32,4,(200u+r4),6013940u);
{u32 x=LD(u32,4,(56u+r4),6013947u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6013947u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,6013957u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6013969u);r4=p;}
r7=r0;
r0=LD(u32,4,(208u+r4),6013972u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6013979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6013980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6013981u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6013987u,6013982u);r4=p;pc=t;goto out;}
L5bc423:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6013994u,6013989u);r4=p;pc=t;goto out;}
L5bc42a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6013994u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(180u+r4),6014001u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014009u);r4=p;}
ST(u32,4,(52u+r4),r0,6014010u);
r0=LD(u32,4,(184u+r4),6014014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6014028u,6014023u);r4=p;pc=t;goto out;}
L5bc44c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6014035u,6014030u);r4=p;pc=t;goto out;}
L5bc453:steps+=9;
r1=LD(u32,4,(196u+r4),6014035u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6014042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6014049u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014058u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014059u);r4=p;}
ST(u32,4,(52u+r4),r0,6014060u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6014069u,6014064u);r4=p;pc=t;goto out;}
L5bc475:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6014076u,6014071u);r4=p;pc=t;goto out;}
L5bc47c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6014076u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),6014080u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014087u);r4=p;}
ST(u32,4,(44u+r4),r0,6014088u);
r0=LD(u32,4,(216u+r4),6014092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014099u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014101u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6014107u,6014102u);r4=p;pc=t;goto out;}
L5bc49b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6014114u,6014109u);r4=p;pc=t;goto out;}
L5bc4a2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6014114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6014118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014126u);r4=p;}
ST(u32,4,(40u+r4),r0,6014127u);
r0=LD(u32,4,(144u+r4),6014131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6014139u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6014145u,6014140u);r4=p;pc=t;goto out;}
L5bc4c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6014152u,6014147u);r4=p;pc=t;goto out;}
L5bc4c8:steps+=9;
r1=LD(u32,4,(116u+r4),6014152u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6014156u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(112u+r4),6014160u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6014164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6014165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6014166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6014167u);r4=p;}
ST(u32,4,(28u+r4),r0,6014168u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6014177u,6014172u);r4=p;pc=t;goto out;}
L5bc4e1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6014184u,6014179u);r4=p;pc=t;goto out;}
L5bc4e8:steps+=13;
r1=LD(u32,4,(248u+r4),6014184u);
r7=LD(u32,4,(108u+r4),6014191u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6014195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(16u+r4),r2,6014207u);
r2=LD(u32,4,(48u+r4),6014211u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bc91a;
L5bc51a:steps+=6;
r6=LD(u32,4,(12u+r4),6014234u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(164u+r4),r1,6014250u);
ST(u32,4,(168u+r4),r6,6014257u);
goto L5bc540;
L5bc540:steps+=5;
r3=LD(u32,4,(104u+r4),6014272u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(80u+r4),r2,6014281u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6014290u,6014285u);r4=p;pc=t;goto out;}
L5bc552:steps+=3;
r2=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6014299u,6014294u);r4=p;pc=t;goto out;}
L5bc55b:steps+=8;
ST(u32,4,(248u+r4),r0,6014299u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),6014309u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc585;
L5bc575:steps+=4;
r7=LD(u32,4,(60u+r4),6014325u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6014329u);
ST(u32,4,(160u+r4),r7,6014332u);
goto L5bc590;
L5bc585:steps+=1;
ST(u32,4,(160u+r4),0u,6014341u);
L5bc590:steps+=3;
r7=(1u+r0);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc5a5;
L5bc597:steps+=4;
r7=LD(u32,4,(60u+r4),6014359u);
r7=LD(u32,4,(4u+r7+(r0<<2)),6014363u);
ST(u32,4,(52u+r4),r7,6014367u);
goto L5bc5ad;
L5bc5a5:steps+=1;
ST(u32,4,(52u+r4),0u,6014373u);
L5bc5ad:steps+=4;
r7=LD(u32,4,(96u+r4),6014381u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc5c4;
L5bc5b7:steps+=4;
r3=LD(u32,4,(60u+r4),6014391u);
r3=LD(u32,4,(0u+r3+(r7<<2)),6014395u);
ST(u32,4,(28u+r4),r3,6014398u);
goto L5bc5cc;
L5bc5c4:steps+=1;
ST(u32,4,(28u+r4),0u,6014404u);
L5bc5cc:steps+=4;
r3=LD(u32,4,(96u+r4),6014412u);
r0=(1u+r3+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(104u+r4),6014420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc5e8;
L5bc5da:steps+=4;
r0=LD(u32,4,(60u+r4),6014426u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6014430u);
ST(u32,4,(24u+r4),r0,6014434u);
goto L5bc5f0;
L5bc5e8:steps+=1;
ST(u32,4,(24u+r4),0u,6014440u);
L5bc5f0:steps+=64;
{u32 x=r1,y=(LD(u32,4,(248u+r4),6014448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(160u+r4),6014455u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=65536u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=65536u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6014514u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(52u+r4),6014524u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(28u+r4),6014540u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r0;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(28u+r4),6014561u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(52u+r4),6014590u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6014608u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r4),6014629u);
ST(u32,4,(12u+r4),r1,6014633u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(28u+r4),6014646u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(52u+r4),6014661u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(160u+r4),6014676u);
L5bc6db:steps+=31;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6014694u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),6014699u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(28u+r4),6014717u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(52u+r4),6014727u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(160u+r4),6014737u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6014758u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5bc8ac;
L5bc74c:steps+=40;
r6=LD(u32,4,(44u+r4),6014796u);
r3=LD(u32,4,(32u+r4),6014800u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(36u+r4),6014820u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6014853u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bc8a0;
L5bc7e0:steps+=59;
r0=LD(u32,4,(16u+r4),6014944u);
r0=LD(u32,4,(0u+r0),6014948u);
r6=r0;
ST(u32,4,(12u+r4),r0,6014952u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6015008u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6015008u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r7,6015010u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(12u+r4),6015036u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6015063u;if(X->exec(X->cpu,1,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6015063u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(12u+r4),6015082u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),6015107u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6015111u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6015111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),6015126u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6015132u);
goto L5bc8ac;
L5bc8a0:steps+=3;
r2=LD(u32,4,(16u+r4),6015136u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6015146u);
L5bc8ac:steps+=18;
r1=LD(u32,4,(236u+r4),6015148u);
r0=LD(u32,4,(232u+r4),6015155u);
{u32 x=LD(u32,4,(36u+r4),6015162u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6015162u);}
r2=LD(u32,4,(224u+r4),6015166u);
{u32 x=LD(u32,4,(44u+r4),6015173u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6015173u);}
r6=LD(u32,4,(168u+r4),6015177u);
r1=LD(u32,4,(164u+r4),6015184u);
{u32 x=LD(u32,4,(40u+r4),6015191u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6015191u);}
r0=LD(u32,4,(220u+r4),6015195u);
{u32 x=r6,y=(LD(u32,4,(240u+r4),6015202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6015209u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(80u+r4),6015216u);
{u32 x=LD(u32,4,(16u+r4),6015220u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6015220u);}
{u32 x=LD(u32,4,(32u+r4),6015225u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6015225u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,6015231u);
ST(u32,4,(164u+r4),r1,6015238u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6014272u;goto out_flags;}goto L5bc540;}
L5bc913:steps+=1;
r6=LD(u32,4,(244u+r4),6015251u);
L5bc91a:steps+=24;
r0=LD(u32,4,(264u+r4),6015258u);
{u32 x=LD(u32,4,(48u+r4),6015265u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6015265u);}
r1=LD(u32,4,(20u+r4),6015269u);
{u32 x=LD(u32,4,(76u+r4),6015273u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6015273u);}
r2=LD(u32,4,(272u+r4),6015277u);
r1=LD(u32,4,(268u+r4),6015284u);
{u32 x=LD(u32,4,(128u+r4),6015291u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6015291u);}
{u32 x=LD(u32,4,(100u+r4),6015298u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6015298u);}
r2=LD(u32,4,(276u+r4),6015302u);
r1=LD(u32,4,(280u+r4),6015309u);
{u32 x=LD(u32,4,(124u+r4),6015316u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6015316u);}
{u32 x=LD(u32,4,(92u+r4),6015320u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6015320u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(148u+r4),6015326u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(108u+r4),6015337u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6015337u);}
r0=LD(u32,4,(260u+r4),6015341u);
{u32 x=LD(u32,4,(132u+r4),6015348u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6015348u);}
r0=LD(u32,4,(284u+r4),6015355u);
{u32 x=LD(u32,4,(88u+r4),6015362u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6015362u);}
{u32 x=LD(u32,4,(56u+r4),6015366u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,6015371u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6013936u;goto out_flags;}goto L5bc3f0;}
L5bc998:steps+=4;
r0=LD(u32,4,(68u+r4),6015384u);
{u32 x=r0,y=(LD(u32,4,(152u+r4),6015388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6015395u);
if(zf)goto L5bd6f1;
L5bc9ad:steps+=13;
r0=LD(u32,4,(72u+r4),6015405u);
r1=LD(u32,4,(4u+r0),6015409u);
r7=LD(u32,4,(0u+r0),6015412u);
r3=LD(u32,4,(188u+r4),6015414u);
r0=LD(u32,4,(4u+r3),6015421u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015428u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6015429u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6015434u);r4=p;}
ST(u32,4,(96u+r4),r1,6015436u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6015445u,6015440u);r4=p;pc=t;goto out;}
L5bc9d5:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(68u+r4),r0,6015449u);
r0=LD(u32,4,(0u+r3),6015453u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015459u);r4=p;}
r0=LD(u32,4,(76u+r4),6015460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015464u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015465u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015471u,6015466u);r4=p;pc=t;goto out;}
L5bc9ef:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015478u,6015473u);r4=p;pc=t;goto out;}
L5bc9f6:steps+=8;
r1=r0;
r0=LD(u32,4,(152u+r4),6015480u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(80u+r4),6015490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r4),r1,6015494u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6015501u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6015501u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015510u,6015505u);r4=p;pc=t;goto out;}
L5bca16:steps+=5;
r1=r0;
r0=LD(u32,4,(156u+r4),6015512u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bd084;
L5bca29:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6015529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd6f1;
L5bca34:steps+=31;
r0=LD(u32,4,(232u+r4),6015540u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6015548u);
r0=LD(u32,4,(236u+r4),6015555u);
ST(u32,4,(204u+r4),r2,6015562u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6015570u);
r0=LD(u32,4,(224u+r4),6015577u);
ST(u32,4,(180u+r4),r2,6015584u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6015592u);
r0=LD(u32,4,(220u+r4),6015599u);
ST(u32,4,(196u+r4),r2,6015606u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6015614u);
r0=LD(u32,4,(240u+r4),6015621u);
ST(u32,4,(212u+r4),r2,6015628u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6015636u);
r0=LD(u32,4,(228u+r4),6015643u);
ST(u32,4,(140u+r4),r2,6015650u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r2,6015664u);
r2=LD(u32,4,(148u+r4),6015668u);
ST(u32,4,(112u+r4),r0,6015675u);
ST(u32,4,(48u+r4),r1,6015679u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(76u+r4),r0,6015696u);
ST(u32,4,(32u+r4),r1,6015700u);
L5bcad8:steps+=15;
r0=LD(u32,4,(32u+r4),6015704u);
{u32 x=LD(u32,4,(56u+r4),6015708u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6015708u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6015718u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(204u+r4),6015727u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015734u);r4=p;}
r7=r0;
r0=LD(u32,4,(204u+r4),6015737u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015746u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015752u,6015747u);r4=p;pc=t;goto out;}
L5bcb08:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015759u,6015754u);r4=p;pc=t;goto out;}
L5bcb0f:steps+=9;
r1=LD(u32,4,(180u+r4),6015759u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6015766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(176u+r4),6015773u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015782u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015783u);r4=p;}
ST(u32,4,(168u+r4),r0,6015784u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015796u,6015791u);r4=p;pc=t;goto out;}
L5bcb34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015803u,6015798u);r4=p;pc=t;goto out;}
L5bcb3b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6015803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6015810u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015817u);r4=p;}
ST(u32,4,(48u+r4),r0,6015818u);
r0=LD(u32,4,(200u+r4),6015822u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015830u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015831u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015837u,6015832u);r4=p;pc=t;goto out;}
L5bcb5d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015844u,6015839u);r4=p;pc=t;goto out;}
L5bcb64:steps+=9;
{u32 x=r0,y=(LD(u32,4,(100u+r4),6015844u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(212u+r4),6015848u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015856u);r4=p;}
ST(u32,4,(44u+r4),r0,6015857u);
r0=LD(u32,4,(216u+r4),6015861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015869u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015875u,6015870u);r4=p;pc=t;goto out;}
L5bcb83:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015882u,6015877u);r4=p;pc=t;goto out;}
L5bcb8a:steps+=9;
r1=LD(u32,4,(140u+r4),6015882u);
{u32 x=r0,y=(LD(u32,4,(124u+r4),6015889u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6015893u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015902u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6015903u);r4=p;}
ST(u32,4,(56u+r4),r0,6015904u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015913u,6015908u);r4=p;pc=t;goto out;}
L5bcba9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015920u,6015915u);r4=p;pc=t;goto out;}
L5bcbb0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6015920u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(112u+r4),6015924u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6015928u);r4=p;}
ST(u32,4,(84u+r4),r0,6015929u);
r0=LD(u32,4,(120u+r4),6015933u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6015937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6015938u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6015939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6015945u,6015940u);r4=p;pc=t;goto out;}
L5bcbc9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6015952u,6015947u);r4=p;pc=t;goto out;}
L5bcbd0:steps+=13;
r1=LD(u32,4,(68u+r4),6015952u);
r7=LD(u32,4,(108u+r4),6015956u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6015960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(52u+r4),r2,6015972u);
r2=LD(u32,4,(48u+r4),6015976u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd003;
L5bcbff:steps+=6;
r3=LD(u32,4,(80u+r4),6015999u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,6016015u);
ST(u32,4,(64u+r4),r3,6016022u);
r3=(0u+r3);
L5bcc20:steps+=5;
r7=LD(u32,4,(104u+r4),6016032u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,6016041u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6016053u,6016048u);r4=p;pc=t;goto out;}
L5bcc35:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6016062u,6016057u);r4=p;pc=t;goto out;}
L5bcc3e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6016067u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(68u+r4),r0,6016072u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcc64;
L5bcc57:steps+=4;
r0=LD(u32,4,(60u+r4),6016087u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6016091u);
ST(u32,4,(24u+r4),r0,6016094u);
goto L5bcc6c;
L5bcc64:steps+=1;
ST(u32,4,(24u+r4),0u,6016100u);
L5bcc6c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcc81;
L5bcc73:steps+=4;
r0=LD(u32,4,(60u+r4),6016115u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6016119u);
ST(u32,4,(28u+r4),r0,6016123u);
goto L5bcc89;
L5bcc81:steps+=1;
ST(u32,4,(28u+r4),0u,6016129u);
L5bcc89:steps+=4;
r0=LD(u32,4,(96u+r4),6016137u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcca0;
L5bcc93:steps+=4;
r7=LD(u32,4,(60u+r4),6016147u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6016151u);
ST(u32,4,(16u+r4),r7,6016154u);
goto L5bcca8;
L5bcca0:steps+=1;
ST(u32,4,(16u+r4),0u,6016160u);
L5bcca8:steps+=4;
r7=LD(u32,4,(96u+r4),6016168u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6016176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bccc0;
L5bccb6:steps+=3;
r2=LD(u32,4,(60u+r4),6016182u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6016186u);
goto L5bccc2;
L5bccc0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bccc2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6016194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6016209u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,6016222u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,6016233u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6016252u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6016257u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),6016274u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6016284u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,6016311u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6016331u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6016346u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6016364u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,6016380u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6016386u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(156u+r4),6016397u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(28u+r4),6016407u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6016412u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r7,6016417u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6016423u);
L5bcdab:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6016435u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6016445u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6016456u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6016466u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6016483u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),6016509u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6016521u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5bcf95;
L5bce32:steps+=40;
r6=LD(u32,4,(152u+r4),6016562u);
r3=LD(u32,4,(40u+r4),6016569u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(44u+r4),6016589u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),6016622u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bcf89;
L5bcec9:steps+=59;
r0=LD(u32,4,(52u+r4),6016713u);
r0=LD(u32,4,(0u+r0),6016717u);
r6=r0;
ST(u32,4,(20u+r4),r0,6016721u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6016777u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6016777u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r7,6016779u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(20u+r4),6016805u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6016832u;if(X->exec(X->cpu,1,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6016832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),6016851u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6016876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6016880u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6016880u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(52u+r4),6016895u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6016901u);
goto L5bcf95;
L5bcf89:steps+=3;
r2=LD(u32,4,(52u+r4),6016905u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6016915u);
L5bcf95:steps+=18;
r1=LD(u32,4,(236u+r4),6016917u);
r0=LD(u32,4,(232u+r4),6016924u);
{u32 x=LD(u32,4,(44u+r4),6016931u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6016931u);}
r2=LD(u32,4,(224u+r4),6016935u);
{u32 x=LD(u32,4,(152u+r4),6016942u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6016942u);}
r3=LD(u32,4,(64u+r4),6016949u);
r1=LD(u32,4,(168u+r4),6016953u);
{u32 x=LD(u32,4,(36u+r4),6016960u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6016960u);}
r0=LD(u32,4,(220u+r4),6016964u);
{u32 x=r3,y=(LD(u32,4,(240u+r4),6016971u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6016978u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6016985u);
{u32 x=LD(u32,4,(52u+r4),6016992u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6016992u);}
{u32 x=LD(u32,4,(40u+r4),6016997u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6016997u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6017003u);
ST(u32,4,(168u+r4),r1,6017007u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6016032u;goto out_flags;}goto L5bcc20;}
L5bcffc:steps+=1;
r6=LD(u32,4,(244u+r4),6017020u);
L5bd003:steps+=22;
r0=LD(u32,4,(264u+r4),6017027u);
r1=LD(u32,4,(164u+r4),6017034u);
r2=LD(u32,4,(76u+r4),6017041u);
{u32 x=LD(u32,4,(32u+r4),6017045u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6017045u);}
{u32 x=LD(u32,4,(48u+r4),6017049u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6017049u);}
{u32 x=LD(u32,4,(108u+r4),6017053u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6017053u);}
r1=LD(u32,4,(260u+r4),6017057u);
r2=LD(u32,4,(268u+r4),6017064u);
{u32 x=LD(u32,4,(132u+r4),6017071u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6017071u);}
{u32 x=LD(u32,4,(100u+r4),6017078u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6017078u);}
r1=LD(u32,4,(284u+r4),6017082u);
r2=LD(u32,4,(280u+r4),6017089u);
{u32 x=LD(u32,4,(88u+r4),6017096u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6017096u);}
{u32 x=LD(u32,4,(92u+r4),6017100u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6017100u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r4),6017106u);
{u32 x=LD(u32,4,(128u+r4),6017113u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6017113u);}
r0=LD(u32,4,(276u+r4),6017120u);
{u32 x=LD(u32,4,(124u+r4),6017127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6017127u);}
{u32 x=LD(u32,4,(56u+r4),6017131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,6017136u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6015704u;goto out_flags;}goto L5bcad8;}
L5bd07d:steps+=6;
{u32 x=LD(u32,4,r4,6017149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6017150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6017151u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6017154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6017155u);r4+=4;goto out;}
L5bd084:steps+=1;
if(((sf^of)|zf))goto L5bd6f1;
L5bd08a:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6017162u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd6f1;
L5bd095:steps+=32;
r0=LD(u32,4,(232u+r4),6017173u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6017181u);
r0=LD(u32,4,(236u+r4),6017188u);
ST(u32,4,(204u+r4),r2,6017195u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6017203u);
r0=LD(u32,4,(224u+r4),6017210u);
ST(u32,4,(180u+r4),r2,6017217u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6017225u);
r0=LD(u32,4,(220u+r4),6017232u);
ST(u32,4,(196u+r4),r2,6017239u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(208u+r4),r0,6017247u);
r0=LD(u32,4,(240u+r4),6017254u);
ST(u32,4,(212u+r4),r2,6017261u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6017269u);
r0=LD(u32,4,(228u+r4),6017276u);
ST(u32,4,(140u+r4),r2,6017283u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(112u+r4),r0,6017291u);
r0=LD(u32,4,(148u+r4),6017295u);
ST(u32,4,(116u+r4),r2,6017302u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r2,6017325u);
ST(u32,4,(32u+r4),r0,6017329u);
ST(u32,4,(48u+r4),r1,6017333u);
r4=(0u+r4);
L5bd140:steps+=15;
r0=LD(u32,4,(48u+r4),6017344u);
r1=LD(u32,4,(204u+r4),6017348u);
{u32 x=LD(u32,4,(56u+r4),6017355u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6017355u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,6017365u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(200u+r4),6017374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017381u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017384u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6017385u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017386u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017392u,6017387u);r4=p;pc=t;goto out;}
L5bd170:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017399u,6017394u);r4=p;pc=t;goto out;}
L5bd177:steps+=9;
{u32 x=r0,y=(LD(u32,4,(128u+r4),6017399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),6017406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017413u);r4=p;}
ST(u32,4,(156u+r4),r0,6017414u);
r0=LD(u32,4,(184u+r4),6017421u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6017430u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017436u,6017431u);r4=p;pc=t;goto out;}
L5bd19c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017443u,6017438u);r4=p;pc=t;goto out;}
L5bd1a3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(132u+r4),6017443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6017450u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017458u);r4=p;}
ST(u32,4,(52u+r4),r0,6017459u);
r0=LD(u32,4,(200u+r4),6017463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017471u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017477u,6017472u);r4=p;pc=t;goto out;}
L5bd1c5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017484u,6017479u);r4=p;pc=t;goto out;}
L5bd1cc:steps+=9;
r1=LD(u32,4,(212u+r4),6017484u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6017491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(208u+r4),6017495u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6017504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017505u);r4=p;}
ST(u32,4,(52u+r4),r0,6017506u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017515u,6017510u);r4=p;pc=t;goto out;}
L5bd1eb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017522u,6017517u);r4=p;pc=t;goto out;}
L5bd1f2:steps+=9;
{u32 x=r0,y=(LD(u32,4,(124u+r4),6017522u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6017526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017533u);r4=p;}
ST(u32,4,(44u+r4),r0,6017534u);
r0=LD(u32,4,(144u+r4),6017538u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6017547u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017553u,6017548u);r4=p;pc=t;goto out;}
L5bd211:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017560u,6017555u);r4=p;pc=t;goto out;}
L5bd218:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6017560u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(116u+r4),6017564u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6017568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6017569u);r4=p;}
ST(u32,4,(88u+r4),r0,6017570u);
r0=LD(u32,4,(120u+r4),6017574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6017578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6017579u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6017585u,6017580u);r4=p;pc=t;goto out;}
L5bd231:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6017592u,6017587u);r4=p;pc=t;goto out;}
L5bd238:steps+=13;
r1=LD(u32,4,(68u+r4),6017592u);
r7=LD(u32,4,(108u+r4),6017596u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6017600u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(28u+r4),r2,6017612u);
r2=LD(u32,4,(32u+r4),6017616u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd677;
L5bd267:steps+=5;
r3=LD(u32,4,(80u+r4),6017639u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,6017655u);
ST(u32,4,(64u+r4),r3,6017662u);
L5bd282:steps+=5;
r7=LD(u32,4,(104u+r4),6017666u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(248u+r4),r2,6017675u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6017687u,6017682u);r4=p;pc=t;goto out;}
L5bd297:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6017696u,6017691u);r4=p;pc=t;goto out;}
L5bd2a0:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),6017701u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(68u+r4),r0,6017706u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd2c6;
L5bd2b9:steps+=4;
r0=LD(u32,4,(60u+r4),6017721u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6017725u);
ST(u32,4,(24u+r4),r0,6017728u);
goto L5bd2ce;
L5bd2c6:steps+=1;
ST(u32,4,(24u+r4),0u,6017734u);
L5bd2ce:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd2e3;
L5bd2d5:steps+=4;
r0=LD(u32,4,(60u+r4),6017749u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6017753u);
ST(u32,4,(16u+r4),r0,6017757u);
goto L5bd2eb;
L5bd2e3:steps+=1;
ST(u32,4,(16u+r4),0u,6017763u);
L5bd2eb:steps+=4;
r0=LD(u32,4,(96u+r4),6017771u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd305;
L5bd2f5:steps+=4;
r7=LD(u32,4,(60u+r4),6017781u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6017785u);
ST(u32,4,(148u+r4),r7,6017788u);
goto L5bd310;
L5bd305:steps+=1;
ST(u32,4,(148u+r4),0u,6017797u);
L5bd310:steps+=4;
r7=LD(u32,4,(96u+r4),6017808u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(104u+r4),6017816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd328;
L5bd31e:steps+=3;
r2=LD(u32,4,(60u+r4),6017822u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6017826u);
goto L5bd32a;
L5bd328:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bd32a:steps+=64;
{u32 x=r1,y=(LD(u32,4,(68u+r4),6017834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r4),6017849u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r3,6017862u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r6,6017873u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6017892u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(68u+r4),6017897u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6017914u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(148u+r4),6017924u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(156u+r4),r1,6017954u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(148u+r4),6017974u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6017992u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6018010u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r3,6018026u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(148u+r4),6018032u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(156u+r4),6018046u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6018056u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6018061u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r7,6018066u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(24u+r4),6018072u);
L5bd41c:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(148u+r4),6018084u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r4),6018097u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(156u+r4),6018108u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6018118u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(20u+r4),6018135u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),6018161u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6018173u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5bd609;
L5bd4a6:steps+=40;
r6=LD(u32,4,(152u+r4),6018214u);
r3=LD(u32,4,(40u+r4),6018221u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=LD(u32,4,(44u+r4),6018241u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(36u+r4),6018274u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bd5fd;
L5bd53d:steps+=59;
r0=LD(u32,4,(28u+r4),6018365u);
r0=LD(u32,4,(0u+r0),6018369u);
r6=r0;
ST(u32,4,(20u+r4),r0,6018373u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6018429u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6018429u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r7,6018431u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(20u+r4),6018457u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6018484u;if(X->exec(X->cpu,1,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6018484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),6018503u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6018528u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6018532u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6018532u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),6018547u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6018553u);
goto L5bd609;
L5bd5fd:steps+=3;
r2=LD(u32,4,(28u+r4),6018557u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6018567u);
L5bd609:steps+=18;
r1=LD(u32,4,(236u+r4),6018569u);
r0=LD(u32,4,(232u+r4),6018576u);
{u32 x=LD(u32,4,(44u+r4),6018583u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6018583u);}
r2=LD(u32,4,(224u+r4),6018587u);
{u32 x=LD(u32,4,(152u+r4),6018594u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(152u+r4),z,6018594u);}
r3=LD(u32,4,(64u+r4),6018601u);
r1=LD(u32,4,(168u+r4),6018605u);
{u32 x=LD(u32,4,(36u+r4),6018612u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6018612u);}
r0=LD(u32,4,(220u+r4),6018616u);
{u32 x=r3,y=(LD(u32,4,(240u+r4),6018623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(228u+r4),6018630u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(248u+r4),6018637u);
{u32 x=LD(u32,4,(28u+r4),6018644u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6018644u);}
{u32 x=LD(u32,4,(40u+r4),6018649u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6018649u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6018655u);
ST(u32,4,(168u+r4),r1,6018659u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6017666u;goto out_flags;}goto L5bd282;}
L5bd670:steps+=1;
r6=LD(u32,4,(244u+r4),6018672u);
L5bd677:steps+=22;
r0=LD(u32,4,(264u+r4),6018679u);
r1=LD(u32,4,(164u+r4),6018686u);
r2=LD(u32,4,(76u+r4),6018693u);
{u32 x=LD(u32,4,(32u+r4),6018697u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6018697u);}
{u32 x=LD(u32,4,(48u+r4),6018701u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6018701u);}
{u32 x=LD(u32,4,(108u+r4),6018705u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6018705u);}
r1=LD(u32,4,(260u+r4),6018709u);
r2=LD(u32,4,(268u+r4),6018716u);
{u32 x=LD(u32,4,(132u+r4),6018723u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6018723u);}
{u32 x=LD(u32,4,(100u+r4),6018730u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6018730u);}
r1=LD(u32,4,(284u+r4),6018734u);
r2=LD(u32,4,(280u+r4),6018741u);
{u32 x=LD(u32,4,(88u+r4),6018748u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6018748u);}
{u32 x=LD(u32,4,(92u+r4),6018752u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6018752u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(272u+r4),6018758u);
{u32 x=LD(u32,4,(128u+r4),6018765u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6018765u);}
r0=LD(u32,4,(276u+r4),6018772u);
{u32 x=LD(u32,4,(124u+r4),6018779u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,6018779u);}
{u32 x=LD(u32,4,(56u+r4),6018783u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r6,6018788u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6017344u;goto out_flags;}goto L5bd140;}
L5bd6f1:steps+=6;
{u32 x=LD(u32,4,r4,6018801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6018802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6018803u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6018806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6018807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5bd700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6018816u:goto L5bd700;
case 6018906u:goto L5bd75a;
case 6018914u:goto L5bd762;
case 6018922u:goto L5bd76a;
case 6018939u:goto L5bd77b;
case 6018947u:goto L5bd783;
case 6018957u:goto L5bd78d;
case 6019164u:goto L5bd85c;
case 6019200u:goto L5bd880;
case 6019234u:goto L5bd8a2;
case 6019241u:goto L5bd8a9;
case 6019277u:goto L5bd8cd;
case 6019284u:goto L5bd8d4;
case 6019320u:goto L5bd8f8;
case 6019327u:goto L5bd8ff;
case 6019363u:goto L5bd923;
case 6019370u:goto L5bd92a;
case 6019400u:goto L5bd948;
case 6019407u:goto L5bd94f;
case 6019443u:goto L5bd973;
case 6019450u:goto L5bd97a;
case 6019486u:goto L5bd99e;
case 6019493u:goto L5bd9a5;
case 6019550u:goto L5bd9de;
case 6019557u:goto L5bd9e5;
case 6019583u:goto L5bd9ff;
case 6019621u:goto L5bda25;
case 6019628u:goto L5bda2c;
case 6019667u:goto L5bda53;
case 6019674u:goto L5bda5a;
case 6019713u:goto L5bda81;
case 6019720u:goto L5bda88;
case 6019759u:goto L5bdaaf;
case 6019766u:goto L5bdab6;
case 6019805u:goto L5bdadd;
case 6019812u:goto L5bdae4;
case 6019851u:goto L5bdb0b;
case 6019858u:goto L5bdb12;
case 6019897u:goto L5bdb39;
case 6019904u:goto L5bdb40;
case 6019935u:goto L5bdb5f;
case 6019970u:goto L5bdb82;
case 6019977u:goto L5bdb89;
case 6020023u:goto L5bdbb7;
case 6020030u:goto L5bdbbe;
case 6020064u:goto L5bdbe0;
case 6020071u:goto L5bdbe7;
case 6020117u:goto L5bdc15;
case 6020124u:goto L5bdc1c;
case 6020158u:goto L5bdc3e;
case 6020165u:goto L5bdc45;
case 6020211u:goto L5bdc73;
case 6020218u:goto L5bdc7a;
case 6020252u:goto L5bdc9c;
case 6020259u:goto L5bdca3;
case 6020305u:goto L5bdcd1;
case 6020312u:goto L5bdcd8;
case 6020346u:goto L5bdcfa;
case 6020353u:goto L5bdd01;
case 6020399u:goto L5bdd2f;
case 6020406u:goto L5bdd36;
case 6020440u:goto L5bdd58;
case 6020447u:goto L5bdd5f;
case 6020493u:goto L5bdd8d;
case 6020500u:goto L5bdd94;
case 6020550u:goto L5bddc6;
case 6020585u:goto L5bdde9;
case 6020598u:goto L5bddf6;
case 6020605u:goto L5bddfd;
case 6020626u:goto L5bde12;
case 6020633u:goto L5bde19;
case 6020657u:goto L5bde31;
case 6020668u:goto L5bde3c;
case 6020829u:goto L5bdedd;
case 6020878u:goto L5bdf0e;
case 6020885u:goto L5bdf15;
case 6020916u:goto L5bdf34;
case 6020923u:goto L5bdf3b;
case 6020954u:goto L5bdf5a;
case 6020961u:goto L5bdf61;
case 6020992u:goto L5bdf80;
case 6020999u:goto L5bdf87;
case 6021027u:goto L5bdfa3;
case 6021034u:goto L5bdfaa;
case 6021059u:goto L5bdfc3;
case 6021066u:goto L5bdfca;
case 6021113u:goto L5bdff9;
case 6021120u:goto L5be000;
case 6021152u:goto L5be020;
case 6021164u:goto L5be02c;
case 6021166u:goto L5be02e;
case 6021184u:goto L5be040;
case 6021303u:goto L5be0b7;
case 6021555u:goto L5be1b3;
case 6021557u:goto L5be1b5;
case 6021565u:goto L5be1bd;
case 6021650u:goto L5be212;
case 6021758u:goto L5be27e;
case 6021763u:goto L5be283;
case 6021769u:goto L5be289;
case 6021780u:goto L5be294;
case 6021942u:goto L5be336;
case 6021991u:goto L5be367;
case 6021998u:goto L5be36e;
case 6022029u:goto L5be38d;
case 6022036u:goto L5be394;
case 6022067u:goto L5be3b3;
case 6022074u:goto L5be3ba;
case 6022105u:goto L5be3d9;
case 6022112u:goto L5be3e0;
case 6022140u:goto L5be3fc;
case 6022147u:goto L5be403;
case 6022172u:goto L5be41c;
case 6022179u:goto L5be423;
case 6022229u:goto L5be455;
case 6022240u:goto L5be460;
case 6022272u:goto L5be480;
case 6022284u:goto L5be48c;
case 6022286u:goto L5be48e;
case 6022304u:goto L5be4a0;
case 6022423u:goto L5be517;
case 6022666u:goto L5be60a;
case 6022668u:goto L5be60c;
case 6022676u:goto L5be614;
case 6022767u:goto L5be66f;
case 6022875u:goto L5be6db;
case 6022899u:goto L5be6f3;
case 6022935u:goto L5be717;
case 6022967u:goto L5be737;
case 6022974u:goto L5be73e;
case 6023004u:goto L5be75c;
case 6023020u:goto L5be76c;
case 6023031u:goto L5be777;
case 6023193u:goto L5be819;
case 6023242u:goto L5be84a;
case 6023249u:goto L5be851;
case 6023283u:goto L5be873;
case 6023290u:goto L5be87a;
case 6023321u:goto L5be899;
case 6023328u:goto L5be8a0;
case 6023359u:goto L5be8bf;
case 6023366u:goto L5be8c6;
case 6023391u:goto L5be8df;
case 6023398u:goto L5be8e6;
case 6023423u:goto L5be8ff;
case 6023430u:goto L5be906;
case 6023477u:goto L5be935;
case 6023511u:goto L5be957;
case 6023523u:goto L5be963;
case 6023525u:goto L5be965;
case 6023543u:goto L5be977;
case 6023666u:goto L5be9f2;
case 6023900u:goto L5beadc;
case 6023902u:goto L5beade;
case 6023910u:goto L5beae6;
case 6023914u:goto L5beaea;
case 6023998u:goto L5beb3e;
case 6024109u:goto L5bebad;
case 6024116u:goto L5bebb4;
case 6024122u:goto L5bebba;
case 6024133u:goto L5bebc5;
case 6024295u:goto L5bec67;
case 6024344u:goto L5bec98;
case 6024351u:goto L5bec9f;
case 6024385u:goto L5becc1;
case 6024392u:goto L5becc8;
case 6024423u:goto L5bece7;
case 6024430u:goto L5becee;
case 6024461u:goto L5bed0d;
case 6024468u:goto L5bed14;
case 6024496u:goto L5bed30;
case 6024503u:goto L5bed37;
case 6024528u:goto L5bed50;
case 6024535u:goto L5bed57;
case 6024582u:goto L5bed86;
case 6024616u:goto L5beda8;
case 6024628u:goto L5bedb4;
case 6024630u:goto L5bedb6;
case 6024648u:goto L5bedc8;
case 6024771u:goto L5bee43;
case 6025005u:goto L5bef2d;
case 6025007u:goto L5bef2f;
case 6025015u:goto L5bef37;
case 6025019u:goto L5bef3b;
case 6025103u:goto L5bef8f;
case 6025214u:goto L5beffe;
default:goto out_flags;}
L5bd700:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6018816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6018828u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(224u+r4),r0,6018834u);
r0=LD(u32,4,(20u+r5),6018841u);
r1=LD(u32,4,(16u+r0),6018844u);
r2=LD(u32,4,(20u+r0),6018847u);
r0=LD(u32,4,(0u+r0),6018850u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6018852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6018853u);r4=p;}
ST(u32,4,(256u+r4),r0,6018854u);
r0=LD(u32,4,(8u+r5),6018861u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6018864u);r4=p;}
r7=LD(u32,4,(4u+r0),6018865u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6018868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r1,6018871u);
r1=(32u+r0);
ST(u32,4,(252u+r4),r2,6018881u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(64u+r4),r1,6018893u);
ST(u32,4,(164u+r4),r2,6018897u);
if(((sf^of)|zf))goto L5bd762;
L5bd75a:steps+=3;
r6=r1;
ST(u32,4,(64u+r4),r0,6018908u);
r1=r0;
L5bd762:steps+=3;
r0=LD(u32,4,(4u+r1),6018914u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6018917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd77b;
L5bd76a:steps+=4;
ST(u32,4,(64u+r4),r2,6018922u);
ST(u32,4,(164u+r4),r1,6018926u);
r2=r1;
r1=LD(u32,4,(64u+r4),6018935u);
L5bd77b:steps+=3;
r0=LD(u32,4,(4u+r6),6018939u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6018942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bd78d;
L5bd783:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(64u+r4),r0,6018951u);
r1=r0;
L5bd78d:steps+=61;
r0=LD(u32,4,(24u+r5),6018957u);
r7=LD(u32,4,(8u+r6),6018960u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6018963u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r6),r7,6018969u);
r7=LD(u32,4,(4u+r0),6018972u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(12u+r6),6018975u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r6),r7,6018982u);
r7=LD(u32,4,(8u+r0),6018985u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(16u+r6),6018988u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r6),r7,6018995u);
r7=LD(u32,4,(12u+r0),6018998u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r6),6019001u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r6),r7,6019008u);
r7=LD(u32,4,(8u+r1),6019011u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6019014u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r1),r7,6019020u);
r7=LD(u32,4,(12u+r1),6019023u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6019026u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r1),r7,6019033u);
r7=LD(u32,4,(16u+r1),6019036u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6019039u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r1),r7,6019046u);
r7=LD(u32,4,(12u+r0),6019049u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r1),6019052u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r1),r7,6019059u);
r7=LD(u32,4,(8u+r2),6019062u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(0u+r0),6019065u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(8u+r2),r7,6019071u);
r7=LD(u32,4,(12u+r2),6019074u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r0),6019077u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(12u+r2),r7,6019084u);
r7=LD(u32,4,(16u+r2),6019087u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(8u+r0),6019090u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(16u+r2),r7,6019097u);
r0=LD(u32,4,(12u+r0),6019100u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r2),6019103u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r2),r0,6019110u);
r7=LD(u32,4,(4u+r6),6019113u);
ST(u32,4,(20u+r4),r0,6019116u);
r0=LD(u32,4,(4u+r2),6019120u);
r3=(65535u+r7);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6019143u);
ST(u32,4,(48u+r4),r3,6019147u);
ST(u32,4,(204u+r4),r2,6019151u);
if(zf)goto L5beffe;
L5bd85c:steps+=11;
r1=LD(u32,4,(4u+r1),6019164u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019171u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6019178u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6019186u);r4=p;}
ST(u32,4,(148u+r4),r1,6019188u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6019200u,6019195u);r4=p;pc=t;goto out;}
L5bd880:steps+=13;
r1=LD(u32,4,(0u+r6),6019200u);
r7=r2;
r2=LD(u32,4,(164u+r4),6019204u);
r3=r0;
r0=LD(u32,4,(0u+r2),6019213u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019215u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019221u);r4=p;}
ST(u32,4,(132u+r4),r1,6019222u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019234u,6019229u);r4=p;pc=t;goto out;}
L5bd8a2:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019241u,6019236u);r4=p;pc=t;goto out;}
L5bd8a9:steps+=12;
r1=LD(u32,4,(8u+r6),6019241u);
ST(u32,4,(228u+r4),r0,6019244u);
r0=LD(u32,4,(164u+r4),6019251u);
r0=LD(u32,4,(8u+r0),6019258u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019261u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019265u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019267u);r4=p;}
ST(u32,4,(40u+r4),r1,6019268u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019277u,6019272u);r4=p;pc=t;goto out;}
L5bd8cd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019284u,6019279u);r4=p;pc=t;goto out;}
L5bd8d4:steps+=12;
r2=LD(u32,4,(164u+r4),6019284u);
r1=LD(u32,4,(12u+r6),6019291u);
ST(u32,4,(244u+r4),r0,6019294u);
r0=LD(u32,4,(12u+r2),6019301u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019304u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019308u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019310u);r4=p;}
ST(u32,4,(68u+r4),r1,6019311u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019320u,6019315u);r4=p;pc=t;goto out;}
L5bd8f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019327u,6019322u);r4=p;pc=t;goto out;}
L5bd8ff:steps+=12;
r1=LD(u32,4,(16u+r6),6019327u);
ST(u32,4,(220u+r4),r0,6019330u);
r0=LD(u32,4,(164u+r4),6019337u);
r0=LD(u32,4,(16u+r0),6019344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019347u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019353u);r4=p;}
ST(u32,4,(72u+r4),r1,6019354u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019363u,6019358u);r4=p;pc=t;goto out;}
L5bd923:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019370u,6019365u);r4=p;pc=t;goto out;}
L5bd92a:steps+=11;
r1=LD(u32,4,(20u+r6),6019370u);
ST(u32,4,(224u+r4),r0,6019373u);
r0=LD(u32,4,(20u+r4),6019380u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019384u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019390u);r4=p;}
ST(u32,4,(56u+r4),r1,6019391u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019400u,6019395u);r4=p;pc=t;goto out;}
L5bd948:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019407u,6019402u);r4=p;pc=t;goto out;}
L5bd94f:steps+=12;
r2=LD(u32,4,(164u+r4),6019407u);
r1=LD(u32,4,(24u+r6),6019414u);
ST(u32,4,(232u+r4),r0,6019417u);
r0=LD(u32,4,(24u+r2),6019424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019427u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019431u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019433u);r4=p;}
ST(u32,4,(52u+r4),r1,6019434u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019443u,6019438u);r4=p;pc=t;goto out;}
L5bd973:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019450u,6019445u);r4=p;pc=t;goto out;}
L5bd97a:steps+=12;
r6=LD(u32,4,(28u+r6),6019450u);
ST(u32,4,(248u+r4),r0,6019453u);
r0=LD(u32,4,(164u+r4),6019460u);
r0=LD(u32,4,(28u+r0),6019467u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019470u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019476u);r4=p;}
ST(u32,4,(60u+r4),r6,6019477u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019486u,6019481u);r4=p;pc=t;goto out;}
L5bd99e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019493u,6019488u);r4=p;pc=t;goto out;}
L5bd9a5:steps+=18;
r1=LD(u32,4,(64u+r4),6019493u);
r6=LD(u32,4,(16u+r4),6019497u);
ST(u32,4,(216u+r4),r0,6019501u);
r0=LD(u32,4,(4u+r1),6019508u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(228u+r4),6019516u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019527u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019529u);r4=p;}
ST(u32,4,(140u+r4),r1,6019530u);
ST(u32,4,(88u+r4),r0,6019537u);
ST(u32,4,(92u+r4),r2,6019541u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019550u,6019545u);r4=p;pc=t;goto out;}
L5bd9de:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019557u,6019552u);r4=p;pc=t;goto out;}
L5bd9e5:steps+=7;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6019557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6019561u);
r1=LD(u32,4,(0u+r2),6019565u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6019569u);
ST(u32,4,(84u+r4),r1,6019573u);
if(zf)goto L5beffe;
L5bd9ff:steps+=14;
r0=LD(u32,4,(48u+r4),6019583u);
r1=LD(u32,4,(72u+r4),6019587u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019599u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r4),6019602u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019608u);r4=p;}
ST(u32,4,(228u+r4),r7,6019609u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019621u,6019616u);r4=p;pc=t;goto out;}
L5bda25:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019628u,6019623u);r4=p;pc=t;goto out;}
L5bda2c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6019628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019632u);r4=p;}
ST(u32,4,(72u+r4),r0,6019633u);
r0=LD(u32,4,(248u+r4),6019637u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019647u);r4=p;}
ST(u32,4,(152u+r4),r0,6019648u);
ST(u32,4,(156u+r4),r2,6019655u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019667u,6019662u);r4=p;pc=t;goto out;}
L5bda53:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019674u,6019669u);r4=p;pc=t;goto out;}
L5bda5a:steps+=11;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6019674u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019678u);r4=p;}
ST(u32,4,(96u+r4),r0,6019679u);
r0=LD(u32,4,(224u+r4),6019683u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019693u);r4=p;}
ST(u32,4,(184u+r4),r0,6019694u);
ST(u32,4,(188u+r4),r2,6019701u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019713u,6019708u);r4=p;pc=t;goto out;}
L5bda81:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019720u,6019715u);r4=p;pc=t;goto out;}
L5bda88:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6019720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019724u);r4=p;}
ST(u32,4,(116u+r4),r0,6019725u);
r0=LD(u32,4,(228u+r4),6019729u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019739u);r4=p;}
ST(u32,4,(168u+r4),r0,6019740u);
ST(u32,4,(172u+r4),r2,6019747u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019759u,6019754u);r4=p;pc=t;goto out;}
L5bdaaf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019766u,6019761u);r4=p;pc=t;goto out;}
L5bdab6:steps+=11;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6019766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019770u);r4=p;}
ST(u32,4,(108u+r4),r0,6019771u);
r0=LD(u32,4,(236u+r4),6019775u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019785u);r4=p;}
ST(u32,4,(160u+r4),r0,6019786u);
ST(u32,4,(164u+r4),r2,6019793u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019805u,6019800u);r4=p;pc=t;goto out;}
L5bdadd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019812u,6019807u);r4=p;pc=t;goto out;}
L5bdae4:steps+=11;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6019812u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019816u);r4=p;}
ST(u32,4,(112u+r4),r0,6019817u);
r0=LD(u32,4,(252u+r4),6019821u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019829u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019831u);r4=p;}
ST(u32,4,(280u+r4),r0,6019832u);
ST(u32,4,(284u+r4),r2,6019839u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019851u,6019846u);r4=p;pc=t;goto out;}
L5bdb0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019858u,6019853u);r4=p;pc=t;goto out;}
L5bdb12:steps+=11;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6019858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6019862u);r4=p;}
ST(u32,4,(92u+r4),r0,6019863u);
r0=LD(u32,4,(220u+r4),6019867u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6019875u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019877u);r4=p;}
ST(u32,4,(288u+r4),r0,6019878u);
ST(u32,4,(292u+r4),r2,6019885u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019897u,6019892u);r4=p;pc=t;goto out;}
L5bdb39:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019904u,6019899u);r4=p;pc=t;goto out;}
L5bdb40:steps+=10;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6019904u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6019908u);
r0=LD(u32,4,(84u+r4),6019912u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6019916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019922u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6019923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6019928u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6019935u,6019930u);r4=p;pc=t;goto out;}
L5bdb5f:steps+=10;
r1=LD(u32,4,(136u+r4),6019935u);
ST(u32,4,(76u+r4),r2,6019942u);
r2=LD(u32,4,(124u+r4),6019946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6019950u);r4=p;}
ST(u32,4,(76u+r4),r0,6019951u);
r0=LD(u32,4,(144u+r4),6019955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6019962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6019963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6019964u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6019970u,6019965u);r4=p;pc=t;goto out;}
L5bdb82:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6019977u,6019972u);r4=p;pc=t;goto out;}
L5bdb89:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6019979u);
r1=r0;
r0=LD(u32,4,(8u+r2),6019985u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6019995u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020004u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020017u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020023u,6020018u);r4=p;pc=t;goto out;}
L5bdbb7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020030u,6020025u);r4=p;pc=t;goto out;}
L5bdbbe:steps+=9;
r1=LD(u32,4,(124u+r4),6020030u);
r2=LD(u32,4,(172u+r4),6020034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020042u);r4=p;}
ST(u32,4,(200u+r4),r0,6020043u);
r0=LD(u32,4,(176u+r4),6020050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020058u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020064u,6020059u);r4=p;pc=t;goto out;}
L5bdbe0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020071u,6020066u);r4=p;pc=t;goto out;}
L5bdbe7:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6020073u);
r1=r0;
r0=LD(u32,4,(12u+r2),6020079u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6020089u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020098u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020104u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020111u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020117u,6020112u);r4=p;pc=t;goto out;}
L5bdc15:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020124u,6020119u);r4=p;pc=t;goto out;}
L5bdc1c:steps+=9;
r1=LD(u32,4,(124u+r4),6020124u);
r2=LD(u32,4,(156u+r4),6020128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020135u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020136u);r4=p;}
ST(u32,4,(188u+r4),r0,6020137u);
r0=LD(u32,4,(160u+r4),6020144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020152u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020158u,6020153u);r4=p;pc=t;goto out;}
L5bdc3e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020165u,6020160u);r4=p;pc=t;goto out;}
L5bdc45:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6020167u);
r1=r0;
r0=LD(u32,4,(16u+r2),6020173u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6020183u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020192u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020205u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020211u,6020206u);r4=p;pc=t;goto out;}
L5bdc73:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020218u,6020213u);r4=p;pc=t;goto out;}
L5bdc7a:steps+=9;
r1=LD(u32,4,(124u+r4),6020218u);
r2=LD(u32,4,(148u+r4),6020222u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020229u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020230u);r4=p;}
ST(u32,4,(192u+r4),r0,6020231u);
r0=LD(u32,4,(152u+r4),6020238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020246u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020252u,6020247u);r4=p;pc=t;goto out;}
L5bdc9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020259u,6020254u);r4=p;pc=t;goto out;}
L5bdca3:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6020261u);
r1=r0;
r0=LD(u32,4,(20u+r2),6020267u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6020277u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020286u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020299u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020305u,6020300u);r4=p;pc=t;goto out;}
L5bdcd1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020312u,6020307u);r4=p;pc=t;goto out;}
L5bdcd8:steps+=9;
r1=LD(u32,4,(124u+r4),6020312u);
r2=LD(u32,4,(268u+r4),6020316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020324u);r4=p;}
ST(u32,4,(204u+r4),r0,6020325u);
r0=LD(u32,4,(272u+r4),6020332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020340u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020346u,6020341u);r4=p;pc=t;goto out;}
L5bdcfa:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020353u,6020348u);r4=p;pc=t;goto out;}
L5bdd01:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6020355u);
r1=r0;
r0=LD(u32,4,(24u+r2),6020361u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6020371u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020380u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020392u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020393u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020399u,6020394u);r4=p;pc=t;goto out;}
L5bdd2f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020406u,6020401u);r4=p;pc=t;goto out;}
L5bdd36:steps+=9;
r1=LD(u32,4,(124u+r4),6020406u);
r2=LD(u32,4,(276u+r4),6020410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020417u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020418u);r4=p;}
ST(u32,4,(196u+r4),r0,6020419u);
r0=LD(u32,4,(280u+r4),6020426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020434u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020440u,6020435u);r4=p;pc=t;goto out;}
L5bdd58:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020447u,6020442u);r4=p;pc=t;goto out;}
L5bdd5f:steps+=20;
r7=r2;
r2=LD(u32,4,(64u+r4),6020449u);
r1=r0;
r0=LD(u32,4,(28u+r2),6020455u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6020465u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),6020474u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(76u+r4),6020480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020487u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020493u,6020488u);r4=p;pc=t;goto out;}
L5bdd8d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020500u,6020495u);r4=p;pc=t;goto out;}
L5bdd94:steps+=11;
r1=LD(u32,4,(48u+r4),6020500u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(236u+r4),6020506u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(200u+r4),r0,6020514u);
r0=LD(u32,4,(12u+r5),6020521u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(132u+r4),6020527u);
ST(u32,4,(100u+r4),r2,6020534u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6020540u);
if(zf)goto L5be6db;
L5bddc6:steps+=12;
r0=LD(u32,4,(84u+r4),6020550u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6020554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6020558u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020562u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6020564u);r4=p;}
r7=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6020567u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6020574u);r4=p;}
ST(u32,4,(36u+r4),r0,6020576u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6020585u,6020580u);r4=p;pc=t;goto out;}
L5bdde9:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020586u);r4=p;}
r0=LD(u32,4,(28u+r4),6020587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020592u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020598u,6020593u);r4=p;pc=t;goto out;}
L5bddf6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020605u,6020600u);r4=p;pc=t;goto out;}
L5bddfd:steps+=8;
r1=LD(u32,4,(212u+r4),6020605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020612u);r4=p;}
ST(u32,4,(24u+r4),r0,6020613u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6020618u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020620u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020626u,6020621u);r4=p;pc=t;goto out;}
L5bde12:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020633u,6020628u);r4=p;pc=t;goto out;}
L5bde19:steps+=7;
r2=LD(u32,4,(64u+r4),6020633u);
r1=r0;
r0=LD(u32,4,(0u+r2),6020639u);
r2=LD(u32,4,(32u+r4),6020641u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),6020645u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5be283;
L5bde31:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6020657u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be6db;
L5bde3c:steps+=32;
r0=LD(u32,4,(192u+r4),6020668u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6020676u);
r0=LD(u32,4,(180u+r4),6020683u);
ST(u32,4,(148u+r4),r2,6020690u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6020698u);
r0=LD(u32,4,(184u+r4),6020705u);
ST(u32,4,(156u+r4),r2,6020712u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6020720u);
r0=LD(u32,4,(196u+r4),6020727u);
ST(u32,4,(172u+r4),r2,6020734u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6020742u);
r0=LD(u32,4,(188u+r4),6020749u);
ST(u32,4,(140u+r4),r2,6020756u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6020764u);
r0=LD(u32,4,(200u+r4),6020768u);
ST(u32,4,(124u+r4),r2,6020775u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(72u+r4),r0,6020780u);
r0=LD(u32,4,(236u+r4),6020784u);
ST(u32,4,(76u+r4),r2,6020791u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(68u+r4),6020802u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r2,6020817u);
ST(u32,4,(24u+r4),r1,6020821u);
ST(u32,4,(52u+r4),r0,6020825u);
L5bdedd:steps+=15;
r3=LD(u32,4,(52u+r4),6020829u);
r1=LD(u32,4,(148u+r4),6020833u);
{u32 x=LD(u32,4,(60u+r4),6020840u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6020840u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6020853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(144u+r4),6020860u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020867u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6020870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020871u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020872u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020878u,6020873u);r4=p;pc=t;goto out;}
L5bdf0e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020885u,6020880u);r4=p;pc=t;goto out;}
L5bdf15:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6020885u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6020889u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020896u);r4=p;}
ST(u32,4,(52u+r4),r0,6020897u);
r0=LD(u32,4,(160u+r4),6020901u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6020908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020909u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020910u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020916u,6020911u);r4=p;pc=t;goto out;}
L5bdf34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020923u,6020918u);r4=p;pc=t;goto out;}
L5bdf3b:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6020923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6020927u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6020935u);r4=p;}
ST(u32,4,(52u+r4),r0,6020936u);
r0=LD(u32,4,(176u+r4),6020940u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6020948u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020954u,6020949u);r4=p;pc=t;goto out;}
L5bdf5a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020961u,6020956u);r4=p;pc=t;goto out;}
L5bdf61:steps+=9;
r1=LD(u32,4,(140u+r4),6020961u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6020968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6020972u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6020979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6020980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6020981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6020982u);r4=p;}
ST(u32,4,(52u+r4),r0,6020983u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6020992u,6020987u);r4=p;pc=t;goto out;}
L5bdf80:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6020999u,6020994u);r4=p;pc=t;goto out;}
L5bdf87:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6020999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),6021003u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021007u);r4=p;}
ST(u32,4,(44u+r4),r0,6021008u);
r0=LD(u32,4,(128u+r4),6021012u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021020u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6021021u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6021027u,6021022u);r4=p;pc=t;goto out;}
L5bdfa3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6021034u,6021029u);r4=p;pc=t;goto out;}
L5bdfaa:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6021034u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(76u+r4),6021038u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021043u);r4=p;}
ST(u32,4,(64u+r4),r0,6021044u);
r0=LD(u32,4,(80u+r4),6021048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6021052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021053u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6021059u,6021054u);r4=p;pc=t;goto out;}
L5bdfc3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6021066u,6021061u);r4=p;pc=t;goto out;}
L5bdfca:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6021066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6021070u);
r7=LD(u32,4,(24u+r4),6021074u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r0,6021086u);
ST(u32,4,(28u+r4),r2,6021090u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be212;
L5bdff9:steps+=1;
r4=(0u+r4);
L5be000:steps+=8;
r1=LD(u32,4,(56u+r4),6021120u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),6021127u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),6021143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be02c;
L5be020:steps+=3;
r1=LD(u32,4,(260u+r4),6021152u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6021159u);
goto L5be02e;
L5be02c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5be02e:steps+=5;
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6021174u);
if((cf|zf))goto L5be1bd;
L5be040:steps+=31;
r3=LD(u32,4,(24u+r5),6021184u);
r6=LD(u32,4,(0u+r3),6021187u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(48u+r4),6021189u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r3),6021200u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6021203u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),6021219u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6021222u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(84u+r4),6021227u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6021251u);
r3=LD(u32,4,(8u+r0),6021254u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(36u+r4),6021257u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(84u+r4),6021262u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be1b5;
L5be0b7:steps+=64;
r2=LD(u32,4,(0u+r2),6021303u);
ST(u32,4,(272u+r4),r2,6021305u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6021322u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(240u+r4),r2,6021341u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(272u+r4),6021355u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),6021378u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6021404u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6021404u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,6021406u);
r3=r0;
r0=LD(u32,4,(28u+r4),6021415u);
r2=LD(u8,1,(0u+r0),6021419u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(240u+r4),6021422u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),6021433u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6021454u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6021454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),6021491u);
r0=LD(u32,4,(0u+r0),6021495u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(240u+r4),6021502u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(84u+r4),6021518u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),6021525u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6021532u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6021532u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6021534u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,6021553u);
L5be1b3:steps+=1;
goto L5be1bd;
L5be1b5:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6021563u);
L5be1bd:steps+=17;
r0=LD(u32,4,(180u+r4),6021565u);
{u32 x=LD(u32,4,(44u+r4),6021572u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6021572u);}
r1=LD(u32,4,(192u+r4),6021576u);
{u32 x=LD(u32,4,(48u+r4),6021583u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6021583u);}
r0=LD(u32,4,(196u+r4),6021587u);
r1=LD(u32,4,(184u+r4),6021594u);
{u32 x=LD(u32,4,(40u+r4),6021601u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6021601u);}
{u32 x=LD(u32,4,(36u+r4),6021605u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6021605u);}
r0=LD(u32,4,(16u+r4),6021609u);
r1=LD(u32,4,(188u+r4),6021613u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6021620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r4),6021627u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6021627u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6021636u);
ST(u32,4,(16u+r4),r0,6021640u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6021120u;goto out_flags;}goto L5be000;}
L5be212:steps+=21;
r0=LD(u32,4,(228u+r4),6021650u);
{u32 x=LD(u32,4,(68u+r4),6021657u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6021657u);}
{u32 x=LD(u32,4,(52u+r4),6021661u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6021661u);}
r2=LD(u32,4,(20u+r4),6021665u);
r0=LD(u32,4,(116u+r4),6021669u);
{u32 x=LD(u32,4,(24u+r4),6021673u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6021673u);}
{u32 x=LD(u32,4,(100u+r4),6021677u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6021677u);}
r1=LD(u32,4,(244u+r4),6021681u);
r2=LD(u32,4,(220u+r4),6021688u);
r0=LD(u32,4,(224u+r4),6021695u);
{u32 x=LD(u32,4,(92u+r4),6021702u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6021702u);}
{u32 x=LD(u32,4,(112u+r4),6021706u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6021706u);}
{u32 x=LD(u32,4,(104u+r4),6021710u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6021710u);}
r1=LD(u32,4,(232u+r4),6021714u);
r2=LD(u32,4,(248u+r4),6021721u);
r0=LD(u32,4,(216u+r4),6021728u);
{u32 x=LD(u32,4,(108u+r4),6021735u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6021735u);}
{u32 x=LD(u32,4,(88u+r4),6021739u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6021739u);}
{u32 x=LD(u32,4,(96u+r4),6021743u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6021743u);}
{u32 x=LD(u32,4,(60u+r4),6021747u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6020829u;goto out_flags;}goto L5bdedd;}
L5be27e:steps+=1;
goto L5be6db;
L5be283:steps+=1;
if(((sf^of)|zf))goto L5be6db;
L5be289:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6021769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be6db;
L5be294:steps+=32;
r0=LD(u32,4,(192u+r4),6021780u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6021788u);
r0=LD(u32,4,(180u+r4),6021795u);
ST(u32,4,(148u+r4),r2,6021802u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6021810u);
r0=LD(u32,4,(184u+r4),6021817u);
ST(u32,4,(156u+r4),r2,6021824u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6021832u);
r0=LD(u32,4,(196u+r4),6021839u);
ST(u32,4,(172u+r4),r2,6021846u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6021854u);
r0=LD(u32,4,(188u+r4),6021861u);
ST(u32,4,(140u+r4),r2,6021868u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6021876u);
r0=LD(u32,4,(200u+r4),6021880u);
ST(u32,4,(124u+r4),r2,6021887u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,6021892u);
r2=LD(u32,4,(236u+r4),6021896u);
ST(u32,4,(72u+r4),r0,6021903u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),6021914u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,6021930u);
ST(u32,4,(48u+r4),r2,6021934u);
ST(u32,4,(84u+r4),r1,6021938u);
L5be336:steps+=15;
r3=LD(u32,4,(84u+r4),6021942u);
r1=LD(u32,4,(144u+r4),6021946u);
{u32 x=LD(u32,4,(60u+r4),6021953u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6021953u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6021966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6021973u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),6021976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6021983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6021984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6021985u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6021991u,6021986u);r4=p;pc=t;goto out;}
L5be367:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6021998u,6021993u);r4=p;pc=t;goto out;}
L5be36e:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6021998u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6022002u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022010u);r4=p;}
ST(u32,4,(60u+r4),r0,6022011u);
r0=LD(u32,4,(160u+r4),6022015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022023u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022029u,6022024u);r4=p;pc=t;goto out;}
L5be38d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022036u,6022031u);r4=p;pc=t;goto out;}
L5be394:steps+=9;
r1=LD(u32,4,(172u+r4),6022036u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6022043u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6022047u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022057u);r4=p;}
ST(u32,4,(72u+r4),r0,6022058u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022067u,6022062u);r4=p;pc=t;goto out;}
L5be3b3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022074u,6022069u);r4=p;pc=t;goto out;}
L5be3ba:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6022074u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6022078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022085u);r4=p;}
ST(u32,4,(44u+r4),r0,6022086u);
r0=LD(u32,4,(144u+r4),6022090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022098u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022099u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022105u,6022100u);r4=p;pc=t;goto out;}
L5be3d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022112u,6022107u);r4=p;pc=t;goto out;}
L5be3e0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6022112u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6022116u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022121u);r4=p;}
ST(u32,4,(44u+r4),r0,6022122u);
r0=LD(u32,4,(128u+r4),6022126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022134u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022140u,6022135u);r4=p;pc=t;goto out;}
L5be3fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022147u,6022142u);r4=p;pc=t;goto out;}
L5be403:steps+=9;
r1=LD(u32,4,(76u+r4),6022147u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6022151u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),6022155u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6022159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6022160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022161u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022162u);r4=p;}
ST(u32,4,(60u+r4),r0,6022163u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022172u,6022167u);r4=p;pc=t;goto out;}
L5be41c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022179u,6022174u);r4=p;pc=t;goto out;}
L5be423:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6022179u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6022183u);
r7=LD(u32,4,(48u+r4),6022187u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(240u+r4),r0,6022199u);
ST(u32,4,(28u+r4),r2,6022206u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5be66f;
L5be455:steps+=1;
goto L5be460;
L5be460:steps+=8;
r1=LD(u32,4,(44u+r4),6022240u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(256u+r4),6022247u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),6022263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be48c;
L5be480:steps+=3;
r1=LD(u32,4,(260u+r4),6022272u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6022279u);
goto L5be48e;
L5be48c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5be48e:steps+=5;
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6022294u);
if((cf|zf))goto L5be614;
L5be4a0:steps+=31;
r3=LD(u32,4,(24u+r5),6022304u);
r6=LD(u32,4,(0u+r3),6022307u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(52u+r4),6022309u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r3),6022320u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6022323u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r3),6022339u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r4),6022342u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u8,1,(24u+r4),6022347u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6022371u);
r3=LD(u32,4,(8u+r0),6022374u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),6022377u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(24u+r4),6022382u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be60c;
L5be517:steps+=64;
r2=LD(u32,4,(0u+r2),6022423u);
ST(u32,4,(264u+r4),r2,6022425u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6022442u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(16u+r4),r2,6022461u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),6022472u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6022495u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6022521u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6022521u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r3,6022523u);
r3=r0;
r0=LD(u32,4,(28u+r4),6022532u);
r2=LD(u8,1,(0u+r0),6022536u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6022539u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6022547u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6022568u;if(X->exec(X->cpu,1,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6022568u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),6022605u);
r0=LD(u32,4,(0u+r0),6022609u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6022616u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6022629u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(208u+r4),6022636u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6022643u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6022643u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6022645u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,6022664u);
L5be60a:steps+=1;
goto L5be614;
L5be60c:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6022674u);
L5be614:steps+=17;
r0=LD(u32,4,(180u+r4),6022676u);
{u32 x=LD(u32,4,(56u+r4),6022683u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6022683u);}
r1=LD(u32,4,(192u+r4),6022687u);
{u32 x=LD(u32,4,(52u+r4),6022694u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6022694u);}
r0=LD(u32,4,(196u+r4),6022698u);
r1=LD(u32,4,(184u+r4),6022705u);
{u32 x=LD(u32,4,(36u+r4),6022712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6022712u);}
{u32 x=LD(u32,4,(40u+r4),6022716u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6022716u);}
r0=LD(u32,4,(240u+r4),6022720u);
r1=LD(u32,4,(188u+r4),6022727u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6022734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6022741u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6022741u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6022750u);
ST(u32,4,(240u+r4),r0,6022754u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6022240u;goto out_flags;}goto L5be460;}
L5be66f:steps+=21;
r0=LD(u32,4,(228u+r4),6022767u);
{u32 x=LD(u32,4,(68u+r4),6022774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6022774u);}
{u32 x=LD(u32,4,(48u+r4),6022778u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6022778u);}
r2=LD(u32,4,(20u+r4),6022782u);
r0=LD(u32,4,(116u+r4),6022786u);
{u32 x=LD(u32,4,(84u+r4),6022790u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6022790u);}
{u32 x=LD(u32,4,(100u+r4),6022794u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6022794u);}
r1=LD(u32,4,(244u+r4),6022798u);
r2=LD(u32,4,(220u+r4),6022805u);
r0=LD(u32,4,(224u+r4),6022812u);
{u32 x=LD(u32,4,(92u+r4),6022819u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6022819u);}
{u32 x=LD(u32,4,(112u+r4),6022823u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6022823u);}
{u32 x=LD(u32,4,(104u+r4),6022827u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6022827u);}
r1=LD(u32,4,(232u+r4),6022831u);
r2=LD(u32,4,(248u+r4),6022838u);
r0=LD(u32,4,(216u+r4),6022845u);
{u32 x=LD(u32,4,(108u+r4),6022852u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6022852u);}
{u32 x=LD(u32,4,(88u+r4),6022856u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6022856u);}
{u32 x=LD(u32,4,(96u+r4),6022860u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6022860u);}
{u32 x=LD(u32,4,(60u+r4),6022864u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6021942u;goto out_flags;}goto L5be336;}
L5be6db:steps+=4;
r0=LD(u32,4,(204u+r4),6022875u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),6022882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6022889u);
if(zf)goto L5beffe;
L5be6f3:steps+=12;
r0=LD(u32,4,(64u+r4),6022899u);
r7=LD(u32,4,(4u+r0),6022903u);
r6=LD(u32,4,(0u+r0),6022906u);
r3=LD(u32,4,(164u+r4),6022908u);
r0=LD(u32,4,(4u+r3),6022915u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022922u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6022923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6022928u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6022935u,6022930u);r4=p;pc=t;goto out;}
L5be717:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(204u+r4),r0,6022939u);
r0=LD(u32,4,(0u+r3),6022946u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6022951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022952u);r4=p;}
r0=LD(u32,4,(212u+r4),6022953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6022960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6022961u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6022967u,6022962u);r4=p;pc=t;goto out;}
L5be737:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6022974u,6022969u);r4=p;pc=t;goto out;}
L5be73e:steps+=8;
r1=r0;
r0=LD(u32,4,(132u+r4),6022976u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6022988u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6022988u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r1,6022990u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023004u,6022999u);r4=p;pc=t;goto out;}
L5be75c:steps+=5;
r1=r0;
r0=LD(u32,4,(32u+r4),6023006u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bebb4;
L5be76c:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6023020u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beffe;
L5be777:steps+=32;
r0=LD(u32,4,(192u+r4),6023031u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6023039u);
r0=LD(u32,4,(180u+r4),6023046u);
ST(u32,4,(148u+r4),r2,6023053u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6023061u);
r0=LD(u32,4,(184u+r4),6023068u);
ST(u32,4,(156u+r4),r2,6023075u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6023083u);
r0=LD(u32,4,(196u+r4),6023090u);
ST(u32,4,(172u+r4),r2,6023097u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6023105u);
r0=LD(u32,4,(188u+r4),6023112u);
ST(u32,4,(140u+r4),r2,6023119u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6023127u);
r0=LD(u32,4,(200u+r4),6023131u);
ST(u32,4,(124u+r4),r2,6023138u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,6023149u);
r1=LD(u32,4,(68u+r4),6023153u);
ST(u32,4,(76u+r4),r2,6023157u);
r2=LD(u32,4,(236u+r4),6023161u);
ST(u32,4,(72u+r4),r0,6023168u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,6023185u);
ST(u32,4,(44u+r4),r1,6023189u);
L5be819:steps+=15;
r3=LD(u32,4,(44u+r4),6023193u);
{u32 x=LD(u32,4,(60u+r4),6023197u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6023197u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6023210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(148u+r4),6023217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023224u);r4=p;}
r6=r0;
r0=LD(u32,4,(148u+r4),6023227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023234u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023236u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023242u,6023237u);r4=p;pc=t;goto out;}
L5be84a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023249u,6023244u);r4=p;pc=t;goto out;}
L5be851:steps+=9;
r1=LD(u32,4,(156u+r4),6023249u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6023256u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6023260u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023269u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023270u);r4=p;}
ST(u32,4,(148u+r4),r0,6023271u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023283u,6023278u);r4=p;pc=t;goto out;}
L5be873:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023290u,6023285u);r4=p;pc=t;goto out;}
L5be87a:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6023290u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6023294u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023301u);r4=p;}
ST(u32,4,(28u+r4),r0,6023302u);
r0=LD(u32,4,(176u+r4),6023306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023314u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023315u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023321u,6023316u);r4=p;pc=t;goto out;}
L5be899:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023328u,6023323u);r4=p;pc=t;goto out;}
L5be8a0:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6023328u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6023332u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023340u);r4=p;}
ST(u32,4,(60u+r4),r0,6023341u);
r0=LD(u32,4,(144u+r4),6023345u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023353u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023359u,6023354u);r4=p;pc=t;goto out;}
L5be8bf:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023366u,6023361u);r4=p;pc=t;goto out;}
L5be8c6:steps+=9;
r1=LD(u32,4,(124u+r4),6023366u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6023370u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),6023374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023380u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6023381u);r4=p;}
ST(u32,4,(72u+r4),r0,6023382u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023391u,6023386u);r4=p;pc=t;goto out;}
L5be8df:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023398u,6023393u);r4=p;pc=t;goto out;}
L5be8e6:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6023398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(72u+r4),6023402u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6023406u);r4=p;}
ST(u32,4,(44u+r4),r0,6023407u);
r0=LD(u32,4,(80u+r4),6023411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6023415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6023416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6023417u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6023423u,6023418u);r4=p;pc=t;goto out;}
L5be8ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6023430u,6023425u);r4=p;pc=t;goto out;}
L5be906:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6023430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6023434u);
r7=LD(u32,4,(48u+r4),6023438u);
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(36u+r4),r0,6023450u);
ST(u32,4,(28u+r4),r2,6023454u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beb3e;
L5be935:steps+=9;
r6=LD(u32,4,(40u+r4),6023477u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(256u+r4),6023486u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6023502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5be963;
L5be957:steps+=3;
r6=LD(u32,4,(260u+r4),6023511u);
r3=LD(u32,4,(0u+r6+(r1<<2)),6023518u);
goto L5be965;
L5be963:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5be965:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6023533u);
if((cf|zf))goto L5beaea;
L5be977:steps+=31;
r0=LD(u32,4,(24u+r5),6023543u);
r6=LD(u32,4,(0u+r0),6023546u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),6023548u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r0),6023562u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6023565u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),6023570u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),6023573u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u8,1,(32u+r4),6023590u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6023614u);
r3=LD(u32,4,(8u+r0),6023617u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),6023620u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),6023625u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5beade;
L5be9f2:steps+=64;
r2=LD(u32,4,(0u+r2),6023666u);
ST(u32,4,(264u+r4),r2,6023668u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6023685u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,6023704u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),6023715u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6023738u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6023764u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6023764u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,6023766u);
r3=r0;
r0=LD(u32,4,(28u+r4),6023772u);
r2=LD(u8,1,(0u+r0),6023776u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6023779u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6023787u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6023808u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6023808u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),6023842u);
r0=LD(u32,4,(0u+r0),6023846u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6023853u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6023866u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6023873u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6023877u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6023877u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6023879u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,6023898u);
L5beadc:steps+=1;
goto L5beae6;
L5beade:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6023908u);
L5beae6:steps+=1;
r0=LD(u32,4,(36u+r4),6023910u);
L5beaea:steps+=16;
r1=LD(u32,4,(192u+r4),6023914u);
{u32 x=LD(u32,4,(132u+r4),6023921u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6023921u);}
r1=LD(u32,4,(180u+r4),6023928u);
{u32 x=LD(u32,4,(24u+r4),6023935u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6023935u);}
r1=LD(u32,4,(184u+r4),6023939u);
{u32 x=LD(u32,4,(52u+r4),6023946u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6023946u);}
r1=LD(u32,4,(196u+r4),6023950u);
{u32 x=LD(u32,4,(56u+r4),6023957u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6023957u);}
r1=LD(u32,4,(188u+r4),6023961u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6023968u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6023975u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6023975u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6023984u);
ST(u32,4,(36u+r4),r0,6023988u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6023477u;goto out_flags;}goto L5be935;}
L5beb3e:steps+=21;
r0=LD(u32,4,(228u+r4),6023998u);
{u32 x=LD(u32,4,(68u+r4),6024005u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6024005u);}
{u32 x=LD(u32,4,(44u+r4),6024009u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6024009u);}
r2=LD(u32,4,(208u+r4),6024013u);
r0=LD(u32,4,(116u+r4),6024020u);
{u32 x=LD(u32,4,(48u+r4),6024024u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6024024u);}
{u32 x=LD(u32,4,(100u+r4),6024028u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6024028u);}
r1=LD(u32,4,(244u+r4),6024032u);
r2=LD(u32,4,(220u+r4),6024039u);
r0=LD(u32,4,(224u+r4),6024046u);
{u32 x=LD(u32,4,(92u+r4),6024053u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6024053u);}
{u32 x=LD(u32,4,(112u+r4),6024057u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6024057u);}
{u32 x=LD(u32,4,(104u+r4),6024061u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6024061u);}
r1=LD(u32,4,(232u+r4),6024065u);
r2=LD(u32,4,(248u+r4),6024072u);
r0=LD(u32,4,(216u+r4),6024079u);
{u32 x=LD(u32,4,(108u+r4),6024086u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6024086u);}
{u32 x=LD(u32,4,(88u+r4),6024090u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6024090u);}
{u32 x=LD(u32,4,(96u+r4),6024094u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6024094u);}
{u32 x=LD(u32,4,(60u+r4),6024098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6023193u;goto out_flags;}goto L5be819;}
L5bebad:steps+=6;
{u32 x=LD(u32,4,r4,6024109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6024110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6024111u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6024114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6024115u);r4+=4;goto out;}
L5bebb4:steps+=1;
if(((sf^of)|zf))goto L5beffe;
L5bebba:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6024122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5beffe;
L5bebc5:steps+=32;
r0=LD(u32,4,(192u+r4),6024133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6024141u);
r0=LD(u32,4,(180u+r4),6024148u);
ST(u32,4,(148u+r4),r2,6024155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6024163u);
r0=LD(u32,4,(184u+r4),6024170u);
ST(u32,4,(156u+r4),r2,6024177u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6024185u);
r0=LD(u32,4,(196u+r4),6024192u);
ST(u32,4,(172u+r4),r2,6024199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6024207u);
r0=LD(u32,4,(188u+r4),6024214u);
ST(u32,4,(140u+r4),r2,6024221u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6024229u);
r0=LD(u32,4,(200u+r4),6024233u);
ST(u32,4,(124u+r4),r2,6024240u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(76u+r4),r2,6024245u);
r2=LD(u32,4,(236u+r4),6024249u);
ST(u32,4,(72u+r4),r0,6024256u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(68u+r4),6024267u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r0,6024283u);
ST(u32,4,(44u+r4),r2,6024287u);
ST(u32,4,(48u+r4),r1,6024291u);
L5bec67:steps+=15;
r3=LD(u32,4,(48u+r4),6024295u);
r1=LD(u32,4,(144u+r4),6024299u);
{u32 x=LD(u32,4,(60u+r4),6024306u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6024306u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6024319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024326u);r4=p;}
r6=r0;
r0=LD(u32,4,(152u+r4),6024329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024338u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024344u,6024339u);r4=p;pc=t;goto out;}
L5bec98:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024351u,6024346u);r4=p;pc=t;goto out;}
L5bec9f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(92u+r4),6024351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6024355u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024363u);r4=p;}
ST(u32,4,(140u+r4),r0,6024364u);
r0=LD(u32,4,(160u+r4),6024371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024379u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024385u,6024380u);r4=p;pc=t;goto out;}
L5becc1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024392u,6024387u);r4=p;pc=t;goto out;}
L5becc8:steps+=9;
r1=LD(u32,4,(172u+r4),6024392u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6024399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6024403u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024412u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024413u);r4=p;}
ST(u32,4,(40u+r4),r0,6024414u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024423u,6024418u);r4=p;pc=t;goto out;}
L5bece7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024430u,6024425u);r4=p;pc=t;goto out;}
L5becee:steps+=9;
{u32 x=r0,y=(LD(u32,4,(104u+r4),6024430u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6024434u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024441u);r4=p;}
ST(u32,4,(56u+r4),r0,6024442u);
r0=LD(u32,4,(144u+r4),6024446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024454u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024455u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024461u,6024456u);r4=p;pc=t;goto out;}
L5bed0d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024468u,6024463u);r4=p;pc=t;goto out;}
L5bed14:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6024468u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6024472u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024477u);r4=p;}
ST(u32,4,(64u+r4),r0,6024478u);
r0=LD(u32,4,(128u+r4),6024482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6024490u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024496u,6024491u);r4=p;pc=t;goto out;}
L5bed30:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024503u,6024498u);r4=p;pc=t;goto out;}
L5bed37:steps+=9;
r1=LD(u32,4,(76u+r4),6024503u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6024507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r4),6024511u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6024515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6024516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6024517u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6024518u);r4=p;}
ST(u32,4,(56u+r4),r0,6024519u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6024528u,6024523u);r4=p;pc=t;goto out;}
L5bed50:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6024535u,6024530u);r4=p;pc=t;goto out;}
L5bed57:steps+=13;
{u32 x=r0,y=(LD(u32,4,(96u+r4),6024535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(100u+r4),6024539u);
r7=LD(u32,4,(44u+r4),6024543u);
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(0u+r2+(r1<<2));
ST(u32,4,(36u+r4),r0,6024555u);
ST(u32,4,(28u+r4),r2,6024559u);
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bef8f;
L5bed86:steps+=9;
r6=LD(u32,4,(40u+r4),6024582u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(256u+r4),6024591u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(252u+r4),6024607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bedb4;
L5beda8:steps+=3;
r6=LD(u32,4,(260u+r4),6024616u);
r3=LD(u32,4,(0u+r6+(r1<<2)),6024623u);
goto L5bedb6;
L5bedb4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5bedb6:steps+=5;
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6024638u);
if((cf|zf))goto L5bef3b;
L5bedc8:steps+=31;
r0=LD(u32,4,(24u+r5),6024648u);
r6=LD(u32,4,(0u+r0),6024651u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(132u+r4),6024653u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4u+r0),6024667u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6024670u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(12u+r0),6024675u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(56u+r4),6024678u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u8,1,(32u+r4),6024695u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(24u+r5),6024719u);
r3=LD(u32,4,(8u+r0),6024722u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(52u+r4),6024725u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(32u+r4),6024730u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bef2f;
L5bee43:steps+=64;
r2=LD(u32,4,(0u+r2),6024771u);
ST(u32,4,(264u+r4),r2,6024773u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=256u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6024790u);
r3=256u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
ST(u32,4,(20u+r4),r2,6024809u);
r3=256u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(264u+r4),6024820u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6024843u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=r1;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6024869u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6024869u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,6024871u);
r3=r0;
r0=LD(u32,4,(28u+r4),6024877u);
r2=LD(u8,1,(0u+r0),6024881u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6024884u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r2>>8)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6024892u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=((r1>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6024913u;if(X->exec(X->cpu,1,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6024913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),6024947u);
r0=LD(u32,4,(0u+r0),6024951u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6024958u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6024971u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6024978u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6024982u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6024982u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6024984u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,6025003u);
L5bef2d:steps+=1;
goto L5bef37;
L5bef2f:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6025013u);
L5bef37:steps+=1;
r0=LD(u32,4,(36u+r4),6025015u);
L5bef3b:steps+=16;
r1=LD(u32,4,(192u+r4),6025019u);
{u32 x=LD(u32,4,(132u+r4),6025026u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,6025026u);}
r1=LD(u32,4,(180u+r4),6025033u);
{u32 x=LD(u32,4,(24u+r4),6025040u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6025040u);}
r1=LD(u32,4,(184u+r4),6025044u);
{u32 x=LD(u32,4,(52u+r4),6025051u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6025051u);}
r1=LD(u32,4,(196u+r4),6025055u);
{u32 x=LD(u32,4,(56u+r4),6025062u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6025062u);}
r1=LD(u32,4,(188u+r4),6025066u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6025073u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),6025080u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6025080u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6025089u);
ST(u32,4,(36u+r4),r0,6025093u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6024582u;goto out_flags;}goto L5bed86;}
L5bef8f:steps+=21;
r0=LD(u32,4,(228u+r4),6025103u);
{u32 x=LD(u32,4,(68u+r4),6025110u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6025110u);}
{u32 x=LD(u32,4,(44u+r4),6025114u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6025114u);}
r2=LD(u32,4,(208u+r4),6025118u);
r0=LD(u32,4,(116u+r4),6025125u);
{u32 x=LD(u32,4,(48u+r4),6025129u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6025129u);}
{u32 x=LD(u32,4,(100u+r4),6025133u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6025133u);}
r1=LD(u32,4,(244u+r4),6025137u);
r2=LD(u32,4,(220u+r4),6025144u);
r0=LD(u32,4,(224u+r4),6025151u);
{u32 x=LD(u32,4,(92u+r4),6025158u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6025158u);}
{u32 x=LD(u32,4,(112u+r4),6025162u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6025162u);}
{u32 x=LD(u32,4,(104u+r4),6025166u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6025166u);}
r1=LD(u32,4,(232u+r4),6025170u);
r2=LD(u32,4,(248u+r4),6025177u);
r0=LD(u32,4,(216u+r4),6025184u);
{u32 x=LD(u32,4,(108u+r4),6025191u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6025191u);}
{u32 x=LD(u32,4,(88u+r4),6025195u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6025195u);}
{u32 x=LD(u32,4,(96u+r4),6025199u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6025199u);}
{u32 x=LD(u32,4,(60u+r4),6025203u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6024295u;goto out_flags;}goto L5bec67;}
L5beffe:steps+=6;
{u32 x=LD(u32,4,r4,6025214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6025215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6025216u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6025219u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6025220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5bf010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6025232u:goto L5bf010;
case 6025319u:goto L5bf067;
case 6025330u:goto L5bf072;
case 6025338u:goto L5bf07a;
case 6025355u:goto L5bf08b;
case 6025363u:goto L5bf093;
case 6025376u:goto L5bf0a0;
case 6025580u:goto L5bf16c;
case 6025618u:goto L5bf192;
case 6025652u:goto L5bf1b4;
case 6025659u:goto L5bf1bb;
case 6025696u:goto L5bf1e0;
case 6025703u:goto L5bf1e7;
case 6025740u:goto L5bf20c;
case 6025747u:goto L5bf213;
case 6025784u:goto L5bf238;
case 6025791u:goto L5bf23f;
case 6025829u:goto L5bf265;
case 6025836u:goto L5bf26c;
case 6025873u:goto L5bf291;
case 6025880u:goto L5bf298;
case 6025917u:goto L5bf2bd;
case 6025924u:goto L5bf2c4;
case 6025974u:goto L5bf2f6;
case 6025981u:goto L5bf2fd;
case 6026002u:goto L5bf312;
case 6026043u:goto L5bf33b;
case 6026050u:goto L5bf342;
case 6026098u:goto L5bf372;
case 6026105u:goto L5bf379;
case 6026151u:goto L5bf3a7;
case 6026158u:goto L5bf3ae;
case 6026201u:goto L5bf3d9;
case 6026208u:goto L5bf3e0;
case 6026251u:goto L5bf40b;
case 6026258u:goto L5bf412;
case 6026301u:goto L5bf43d;
case 6026308u:goto L5bf444;
case 6026354u:goto L5bf472;
case 6026361u:goto L5bf479;
case 6026396u:goto L5bf49c;
case 6026435u:goto L5bf4c3;
case 6026442u:goto L5bf4ca;
case 6026484u:goto L5bf4f4;
case 6026491u:goto L5bf4fb;
case 6026529u:goto L5bf521;
case 6026536u:goto L5bf528;
case 6026578u:goto L5bf552;
case 6026585u:goto L5bf559;
case 6026623u:goto L5bf57f;
case 6026630u:goto L5bf586;
case 6026672u:goto L5bf5b0;
case 6026679u:goto L5bf5b7;
case 6026717u:goto L5bf5dd;
case 6026724u:goto L5bf5e4;
case 6026766u:goto L5bf60e;
case 6026773u:goto L5bf615;
case 6026811u:goto L5bf63b;
case 6026818u:goto L5bf642;
case 6026860u:goto L5bf66c;
case 6026867u:goto L5bf673;
case 6026905u:goto L5bf699;
case 6026912u:goto L5bf6a0;
case 6026954u:goto L5bf6ca;
case 6026961u:goto L5bf6d1;
case 6027014u:goto L5bf706;
case 6027047u:goto L5bf727;
case 6027056u:goto L5bf730;
case 6027063u:goto L5bf737;
case 6027085u:goto L5bf74d;
case 6027092u:goto L5bf754;
case 6027122u:goto L5bf772;
case 6027133u:goto L5bf77d;
case 6027280u:goto L5bf810;
case 6027328u:goto L5bf840;
case 6027335u:goto L5bf847;
case 6027369u:goto L5bf869;
case 6027376u:goto L5bf870;
case 6027407u:goto L5bf88f;
case 6027414u:goto L5bf896;
case 6027445u:goto L5bf8b5;
case 6027452u:goto L5bf8bc;
case 6027480u:goto L5bf8d8;
case 6027487u:goto L5bf8df;
case 6027518u:goto L5bf8fe;
case 6027525u:goto L5bf905;
case 6027578u:goto L5bf93a;
case 6027616u:goto L5bf960;
case 6027640u:goto L5bf978;
case 6027649u:goto L5bf981;
case 6027680u:goto L5bf9a0;
case 6027693u:goto L5bf9ad;
case 6027701u:goto L5bf9b5;
case 6027708u:goto L5bf9bc;
case 6027722u:goto L5bf9ca;
case 6027730u:goto L5bf9d2;
case 6027747u:goto L5bf9e3;
case 6027767u:goto L5bf9f7;
case 6027775u:goto L5bf9ff;
case 6027790u:goto L5bfa0e;
case 6027804u:goto L5bfa1c;
case 6027806u:goto L5bfa1e;
case 6028040u:goto L5bfb08;
case 6028172u:goto L5bfb8c;
case 6028342u:goto L5bfc36;
case 6028543u:goto L5bfcff;
case 6028555u:goto L5bfd0b;
case 6028655u:goto L5bfd6f;
case 6028662u:goto L5bfd76;
case 6028794u:goto L5bfdfa;
case 6028799u:goto L5bfdff;
case 6028805u:goto L5bfe05;
case 6028816u:goto L5bfe10;
case 6028960u:goto L5bfea0;
case 6029011u:goto L5bfed3;
case 6029018u:goto L5bfeda;
case 6029052u:goto L5bfefc;
case 6029059u:goto L5bff03;
case 6029090u:goto L5bff22;
case 6029097u:goto L5bff29;
case 6029128u:goto L5bff48;
case 6029135u:goto L5bff4f;
case 6029163u:goto L5bff6b;
case 6029170u:goto L5bff72;
case 6029198u:goto L5bff8e;
case 6029205u:goto L5bff95;
case 6029261u:goto L5bffcd;
case 6029296u:goto L5bfff0;
case 6029312u:goto L5c0000;
case 6029317u:goto L5c0005;
case 6029326u:goto L5c000e;
case 6029357u:goto L5c002d;
case 6029370u:goto L5c003a;
case 6029378u:goto L5c0042;
case 6029385u:goto L5c0049;
case 6029399u:goto L5c0057;
case 6029407u:goto L5c005f;
case 6029420u:goto L5c006c;
case 6029433u:goto L5c0079;
case 6029441u:goto L5c0081;
case 6029461u:goto L5c0095;
case 6029471u:goto L5c009f;
case 6029473u:goto L5c00a1;
case 6029712u:goto L5c0190;
case 6029847u:goto L5c0217;
case 6030017u:goto L5c02c1;
case 6030218u:goto L5c038a;
case 6030230u:goto L5c0396;
case 6030327u:goto L5c03f7;
case 6030334u:goto L5c03fe;
case 6030466u:goto L5c0482;
case 6030473u:goto L5c0489;
case 6030494u:goto L5c049e;
case 6030527u:goto L5c04bf;
case 6030553u:goto L5c04d9;
case 6030560u:goto L5c04e0;
case 6030589u:goto L5c04fd;
case 6030608u:goto L5c0510;
case 6030619u:goto L5c051b;
case 6030777u:goto L5c05b9;
case 6030825u:goto L5c05e9;
case 6030832u:goto L5c05f0;
case 6030869u:goto L5c0615;
case 6030876u:goto L5c061c;
case 6030907u:goto L5c063b;
case 6030914u:goto L5c0642;
case 6030945u:goto L5c0661;
case 6030952u:goto L5c0668;
case 6030977u:goto L5c0681;
case 6030984u:goto L5c0688;
case 6031012u:goto L5c06a4;
case 6031019u:goto L5c06ab;
case 6031072u:goto L5c06e0;
case 6031104u:goto L5c0700;
case 6031128u:goto L5c0718;
case 6031137u:goto L5c0721;
case 6031165u:goto L5c073d;
case 6031178u:goto L5c074a;
case 6031186u:goto L5c0752;
case 6031193u:goto L5c0759;
case 6031207u:goto L5c0767;
case 6031215u:goto L5c076f;
case 6031228u:goto L5c077c;
case 6031241u:goto L5c0789;
case 6031249u:goto L5c0791;
case 6031269u:goto L5c07a5;
case 6031279u:goto L5c07af;
case 6031281u:goto L5c07b1;
case 6031514u:goto L5c089a;
case 6031649u:goto L5c0921;
case 6031822u:goto L5c09ce;
case 6032014u:goto L5c0a8e;
case 6032026u:goto L5c0a9a;
case 6032129u:goto L5c0b01;
case 6032136u:goto L5c0b08;
case 6032261u:goto L5c0b85;
case 6032268u:goto L5c0b8c;
case 6032274u:goto L5c0b92;
case 6032285u:goto L5c0b9d;
case 6032448u:goto L5c0c40;
case 6032496u:goto L5c0c70;
case 6032503u:goto L5c0c77;
case 6032540u:goto L5c0c9c;
case 6032547u:goto L5c0ca3;
case 6032578u:goto L5c0cc2;
case 6032585u:goto L5c0cc9;
case 6032616u:goto L5c0ce8;
case 6032623u:goto L5c0cef;
case 6032651u:goto L5c0d0b;
case 6032658u:goto L5c0d12;
case 6032686u:goto L5c0d2e;
case 6032693u:goto L5c0d35;
case 6032746u:goto L5c0d6a;
case 6032784u:goto L5c0d90;
case 6032808u:goto L5c0da8;
case 6032817u:goto L5c0db1;
case 6032845u:goto L5c0dcd;
case 6032858u:goto L5c0dda;
case 6032866u:goto L5c0de2;
case 6032873u:goto L5c0de9;
case 6032887u:goto L5c0df7;
case 6032895u:goto L5c0dff;
case 6032908u:goto L5c0e0c;
case 6032924u:goto L5c0e1c;
case 6032935u:goto L5c0e27;
case 6032955u:goto L5c0e3b;
case 6032965u:goto L5c0e45;
case 6032967u:goto L5c0e47;
case 6033209u:goto L5c0f39;
case 6033347u:goto L5c0fc3;
case 6033520u:goto L5c1070;
case 6033712u:goto L5c1130;
case 6033724u:goto L5c113c;
case 6033827u:goto L5c11a3;
case 6033834u:goto L5c11aa;
case 6033959u:goto L5c1227;
default:goto out_flags;}
L5bf010:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6025232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6025244u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(140u+r4),r0,6025250u);
r0=LD(u32,4,(20u+r5),6025257u);
r1=LD(u32,4,(16u+r0),6025260u);
r2=LD(u32,4,(20u+r0),6025263u);
r0=LD(u32,4,(0u+r0),6025266u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6025268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025269u);r4=p;}
ST(u32,4,(68u+r4),r0,6025270u);
r0=LD(u32,4,(8u+r5),6025274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6025277u);r4=p;}
ST(u32,4,(148u+r4),r1,6025278u);
r1=LD(u32,4,(4u+r0),6025285u);
{u32 x=r1,y=(LD(u32,4,(36u+r0),6025288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r0);
r3=(64u+r0);
ST(u32,4,(132u+r4),r2,6025297u);
r6=r0;
ST(u32,4,(248u+r4),r7,6025306u);
ST(u32,4,(80u+r4),r3,6025313u);
if(((sf^of)|zf))goto L5bf072;
L5bf067:steps+=3;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r0,6025323u);
L5bf072:steps+=3;
r2=LD(u32,4,(4u+r7),6025330u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),6025333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf08b;
L5bf07a:steps+=5;
r0=r7;
r7=r3;
ST(u32,4,(248u+r4),r7,6025342u);
r3=r0;
ST(u32,4,(80u+r4),r0,6025351u);
L5bf08b:steps+=3;
r0=LD(u32,4,(4u+r6),6025355u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6025358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bf0a0;
L5bf093:steps+=4;
r0=r6;
r6=r7;
r7=r0;
ST(u32,4,(248u+r4),r7,6025369u);
L5bf0a0:steps+=61;
r0=LD(u32,4,(24u+r5),6025376u);
r1=LD(u32,4,(8u+r6),6025379u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6025382u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r6),r1,6025388u);
r2=LD(u32,4,(4u+r0),6025391u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),6025394u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r6),r2,6025401u);
r1=LD(u32,4,(8u+r0),6025404u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r6),6025407u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r6),r1,6025414u);
r2=LD(u32,4,(12u+r0),6025417u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r6),6025420u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r6),r2,6025427u);
r1=LD(u32,4,(8u+r7),6025430u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6025433u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r7),6025436u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r7),r1,6025442u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6025445u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r7),6025449u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r7),r2,6025455u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6025458u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r7),r1,6025465u);
r2=LD(u32,4,(12u+r0),6025468u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r7),6025471u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(20u+r7),r2,6025478u);
r1=LD(u32,4,(8u+r3),6025481u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r0),6025484u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(12u+r3),6025487u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(8u+r3),r1,6025493u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r0),6025496u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(16u+r3),6025500u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(12u+r3),r2,6025506u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r0),6025509u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(16u+r3),r1,6025516u);
r0=LD(u32,4,(12u+r0),6025519u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r3),6025522u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6025529u);
ST(u32,4,(20u+r3),r0,6025533u);
r0=LD(u32,4,(4u+r6),6025536u);
r1=(65535u+r0);
ST(u32,4,(28u+r4),r0,6025545u);
r0=LD(u32,4,(4u+r3),6025549u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,6025566u);
ST(u32,4,(76u+r4),r2,6025570u);
if(zf)goto L5c1227;
L5bf16c:steps+=11;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6025580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),6025584u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025589u);r4=p;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6025596u);r4=p;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6025604u);r4=p;}
ST(u32,4,(172u+r4),r1,6025606u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6025618u,6025613u);r4=p;pc=t;goto out;}
L5bf192:steps+=14;
r1=r2;
r2=LD(u32,4,(0u+r6),6025620u);
ST(u32,4,(32u+r4),r0,6025622u);
r0=LD(u32,4,(0u+r3),6025626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025628u);r4=p;}
ST(u32,4,(40u+r4),r1,6025629u);
r1=LD(u32,4,(36u+r4),6025633u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r2,6025639u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025646u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025652u,6025647u);r4=p;pc=t;goto out;}
L5bf1b4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025659u,6025654u);r4=p;pc=t;goto out;}
L5bf1bb:steps+=13;
r1=LD(u32,4,(8u+r6),6025659u);
ST(u32,4,(256u+r4),r0,6025662u);
r0=LD(u32,4,(8u+r3),6025669u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r1,6025674u);
r1=LD(u32,4,(36u+r4),6025678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025682u);r4=p;}
r1=LD(u32,4,(36u+r4),6025683u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025690u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025696u,6025691u);r4=p;pc=t;goto out;}
L5bf1e0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025703u,6025698u);r4=p;pc=t;goto out;}
L5bf1e7:steps+=13;
r1=LD(u32,4,(12u+r6),6025703u);
ST(u32,4,(276u+r4),r0,6025706u);
r0=LD(u32,4,(12u+r3),6025713u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r1,6025718u);
r1=LD(u32,4,(36u+r4),6025722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025726u);r4=p;}
r1=LD(u32,4,(36u+r4),6025727u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025734u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025740u,6025735u);r4=p;pc=t;goto out;}
L5bf20c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025747u,6025742u);r4=p;pc=t;goto out;}
L5bf213:steps+=13;
r1=LD(u32,4,(16u+r6),6025747u);
ST(u32,4,(272u+r4),r0,6025750u);
r0=LD(u32,4,(16u+r3),6025757u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r1,6025762u);
r1=LD(u32,4,(36u+r4),6025766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025770u);r4=p;}
r1=LD(u32,4,(36u+r4),6025771u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025778u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025784u,6025779u);r4=p;pc=t;goto out;}
L5bf238:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025791u,6025786u);r4=p;pc=t;goto out;}
L5bf23f:steps+=13;
r1=LD(u32,4,(20u+r6),6025791u);
ST(u32,4,(264u+r4),r0,6025794u);
r0=LD(u32,4,(20u+r4),6025801u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r1,6025807u);
r1=LD(u32,4,(36u+r4),6025811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025815u);r4=p;}
r1=LD(u32,4,(36u+r4),6025816u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025821u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025823u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025829u,6025824u);r4=p;pc=t;goto out;}
L5bf265:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025836u,6025831u);r4=p;pc=t;goto out;}
L5bf26c:steps+=13;
r1=LD(u32,4,(24u+r6),6025836u);
ST(u32,4,(252u+r4),r0,6025839u);
r0=LD(u32,4,(24u+r3),6025846u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6025851u);
r1=LD(u32,4,(36u+r4),6025855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025859u);r4=p;}
r1=LD(u32,4,(36u+r4),6025860u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025865u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025867u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025873u,6025868u);r4=p;pc=t;goto out;}
L5bf291:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025880u,6025875u);r4=p;pc=t;goto out;}
L5bf298:steps+=13;
r6=LD(u32,4,(28u+r6),6025880u);
r1=LD(u32,4,(36u+r4),6025883u);
ST(u32,4,(260u+r4),r0,6025887u);
r0=LD(u32,4,(28u+r3),6025894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025897u);r4=p;}
r1=LD(u32,4,(36u+r4),6025898u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6025907u);r4=p;}
ST(u32,4,(100u+r4),r6,6025908u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025917u,6025912u);r4=p;pc=t;goto out;}
L5bf2bd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025924u,6025919u);r4=p;pc=t;goto out;}
L5bf2c4:steps+=17;
ST(u32,4,(268u+r4),r0,6025924u);
r0=LD(u32,4,(4u+r7),6025931u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6025934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(256u+r4),6025941u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6025950u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6025952u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6025955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6025956u);r4=p;}
ST(u32,4,(112u+r4),r1,6025957u);
ST(u32,4,(116u+r4),r3,6025961u);
ST(u32,4,(52u+r4),r2,6025965u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6025974u,6025969u);r4=p;pc=t;goto out;}
L5bf2f6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6025981u,6025976u);r4=p;pc=t;goto out;}
L5bf2fd:steps+=5;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6025981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r7),6025985u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,6025989u);
if(zf)goto L5c1227;
L5bf312:steps+=13;
r0=LD(u32,4,(88u+r4),6026002u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6026009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026014u);r4=p;}
r3=r0;
ST(u32,4,(128u+r4),r2,6026017u);
r2=LD(u32,4,(40u+r4),6026024u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026028u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6026030u);r4=p;}
ST(u32,4,(136u+r4),r3,6026031u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026043u,6026038u);r4=p;pc=t;goto out;}
L5bf33b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026050u,6026045u);r4=p;pc=t;goto out;}
L5bf342:steps+=13;
r1=LD(u32,4,(124u+r4),6026050u);
r6=r0;
r0=LD(u32,4,(276u+r4),6026056u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6026063u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026068u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026069u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026071u);r4=p;}
ST(u32,4,(232u+r4),r6,6026072u);
ST(u32,4,(208u+r4),r0,6026079u);
ST(u32,4,(212u+r4),r2,6026086u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026098u,6026093u);r4=p;pc=t;goto out;}
L5bf372:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026105u,6026100u);r4=p;pc=t;goto out;}
L5bf379:steps+=12;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6026105u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6026109u);
ST(u32,4,(136u+r4),r0,6026113u);
r0=LD(u32,4,(272u+r4),6026120u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026129u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026131u);r4=p;}
ST(u32,4,(216u+r4),r0,6026132u);
ST(u32,4,(220u+r4),r2,6026139u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026151u,6026146u);r4=p;pc=t;goto out;}
L5bf3a7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026158u,6026153u);r4=p;pc=t;goto out;}
L5bf3ae:steps+=12;
{u32 x=r0,y=(LD(u32,4,(56u+r4),6026158u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6026162u);
ST(u32,4,(112u+r4),r0,6026166u);
r0=LD(u32,4,(264u+r4),6026170u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026181u);r4=p;}
ST(u32,4,(200u+r4),r0,6026182u);
ST(u32,4,(204u+r4),r2,6026189u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026201u,6026196u);r4=p;pc=t;goto out;}
L5bf3d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026208u,6026203u);r4=p;pc=t;goto out;}
L5bf3e0:steps+=12;
{u32 x=r0,y=(LD(u32,4,(60u+r4),6026208u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6026212u);
ST(u32,4,(108u+r4),r0,6026216u);
r0=LD(u32,4,(252u+r4),6026220u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026228u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026229u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026231u);r4=p;}
ST(u32,4,(192u+r4),r0,6026232u);
ST(u32,4,(196u+r4),r2,6026239u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026251u,6026246u);r4=p;pc=t;goto out;}
L5bf40b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026258u,6026253u);r4=p;pc=t;goto out;}
L5bf412:steps+=12;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6026258u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6026262u);
ST(u32,4,(116u+r4),r0,6026266u);
r0=LD(u32,4,(260u+r4),6026270u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026278u);r4=p;}
ST(u32,4,(244u+r4),r0,6026279u);
ST(u32,4,(248u+r4),r2,6026286u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026295u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026301u,6026296u);r4=p;pc=t;goto out;}
L5bf43d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026308u,6026303u);r4=p;pc=t;goto out;}
L5bf444:steps+=12;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6026308u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6026312u);
ST(u32,4,(140u+r4),r0,6026316u);
r0=LD(u32,4,(268u+r4),6026323u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026334u);r4=p;}
ST(u32,4,(184u+r4),r0,6026335u);
ST(u32,4,(188u+r4),r2,6026342u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026354u,6026349u);r4=p;pc=t;goto out;}
L5bf472:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026361u,6026356u);r4=p;pc=t;goto out;}
L5bf479:steps+=10;
{u32 x=r0,y=(LD(u32,4,(84u+r4),6026361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6026365u);
r0=LD(u32,4,(0u+r7),6026372u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),6026374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026383u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6026384u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6026389u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6026396u,6026391u);r4=p;pc=t;goto out;}
L5bf49c:steps+=11;
r1=LD(u32,4,(196u+r4),6026396u);
ST(u32,4,(36u+r4),r2,6026403u);
r2=LD(u32,4,(100u+r4),6026407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026411u);r4=p;}
r2=LD(u32,4,(196u+r4),6026412u);
ST(u32,4,(36u+r4),r0,6026419u);
r0=LD(u32,4,(100u+r4),6026423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026429u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026435u,6026430u);r4=p;pc=t;goto out;}
L5bf4c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026442u,6026437u);r4=p;pc=t;goto out;}
L5bf4ca:steps+=19;
r1=r0;
r0=LD(u32,4,(8u+r7),6026444u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6026456u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6026465u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026471u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026478u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026484u,6026479u);r4=p;pc=t;goto out;}
L5bf4f4:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026491u,6026486u);r4=p;pc=t;goto out;}
L5bf4fb:steps+=10;
r1=LD(u32,4,(100u+r4),6026491u);
r2=LD(u32,4,(96u+r4),6026495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026499u);r4=p;}
r1=LD(u32,4,(204u+r4),6026500u);
ST(u32,4,(232u+r4),r0,6026507u);
r0=LD(u32,4,(208u+r4),6026514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026523u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026529u,6026524u);r4=p;pc=t;goto out;}
L5bf521:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026536u,6026531u);r4=p;pc=t;goto out;}
L5bf528:steps+=19;
r1=r0;
r0=LD(u32,4,(12u+r7),6026538u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(56u+r4),6026550u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6026559u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026572u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026578u,6026573u);r4=p;pc=t;goto out;}
L5bf552:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026585u,6026580u);r4=p;pc=t;goto out;}
L5bf559:steps+=10;
r1=LD(u32,4,(100u+r4),6026585u);
r2=LD(u32,4,(96u+r4),6026589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026593u);r4=p;}
r1=LD(u32,4,(188u+r4),6026594u);
ST(u32,4,(224u+r4),r0,6026601u);
r0=LD(u32,4,(192u+r4),6026608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026617u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026623u,6026618u);r4=p;pc=t;goto out;}
L5bf57f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026630u,6026625u);r4=p;pc=t;goto out;}
L5bf586:steps+=19;
r1=r0;
r0=LD(u32,4,(16u+r7),6026632u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(60u+r4),6026644u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6026653u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026666u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026672u,6026667u);r4=p;pc=t;goto out;}
L5bf5b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026679u,6026674u);r4=p;pc=t;goto out;}
L5bf5b7:steps+=10;
r1=LD(u32,4,(100u+r4),6026679u);
r2=LD(u32,4,(96u+r4),6026683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026687u);r4=p;}
r1=LD(u32,4,(180u+r4),6026688u);
ST(u32,4,(236u+r4),r0,6026695u);
r0=LD(u32,4,(184u+r4),6026702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026711u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026717u,6026712u);r4=p;pc=t;goto out;}
L5bf5dd:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026724u,6026719u);r4=p;pc=t;goto out;}
L5bf5e4:steps+=19;
r1=r0;
r0=LD(u32,4,(20u+r7),6026726u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(52u+r4),6026738u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026749u);
r0=LD(u32,4,(32u+r4),6026753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026757u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026760u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026766u,6026761u);r4=p;pc=t;goto out;}
L5bf60e:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026773u,6026768u);r4=p;pc=t;goto out;}
L5bf615:steps+=10;
r1=LD(u32,4,(100u+r4),6026773u);
r2=LD(u32,4,(96u+r4),6026777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026781u);r4=p;}
r1=LD(u32,4,(244u+r4),6026782u);
ST(u32,4,(228u+r4),r0,6026789u);
r0=LD(u32,4,(248u+r4),6026796u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026805u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026811u,6026806u);r4=p;pc=t;goto out;}
L5bf63b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026818u,6026813u);r4=p;pc=t;goto out;}
L5bf642:steps+=19;
r1=r0;
r0=LD(u32,4,(24u+r7),6026820u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6026832u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6026841u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026847u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026853u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026854u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026860u,6026855u);r4=p;pc=t;goto out;}
L5bf66c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026867u,6026862u);r4=p;pc=t;goto out;}
L5bf673:steps+=10;
r1=LD(u32,4,(100u+r4),6026867u);
r2=LD(u32,4,(96u+r4),6026871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026875u);r4=p;}
r1=LD(u32,4,(172u+r4),6026876u);
ST(u32,4,(240u+r4),r0,6026883u);
r0=LD(u32,4,(176u+r4),6026890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026899u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026905u,6026900u);r4=p;pc=t;goto out;}
L5bf699:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026912u,6026907u);r4=p;pc=t;goto out;}
L5bf6a0:steps+=19;
r1=r0;
r0=LD(u32,4,(28u+r7),6026914u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(84u+r4),6026926u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6026935u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(36u+r4),6026941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6026945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6026946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6026947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6026948u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6026954u,6026949u);r4=p;pc=t;goto out;}
L5bf6ca:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6026961u,6026956u);r4=p;pc=t;goto out;}
L5bf6d1:steps+=11;
r1=LD(u32,4,(88u+r4),6026961u);
ST(u32,4,(212u+r4),r0,6026965u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(152u+r4),6026974u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r5),6026982u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(156u+r4),6026988u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r2,6026997u);
ST(u32,4,(64u+r4),r0,6027004u);
if(zf)goto L5c0489;
L5bf706:steps+=12;
r0=LD(u32,4,(0u+r7),6027014u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6027016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6027020u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(100u+r4),6027027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027032u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6027033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6027038u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6027047u,6027042u);r4=p;pc=t;goto out;}
L5bf727:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027050u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027056u,6027051u);r4=p;pc=t;goto out;}
L5bf730:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027063u,6027058u);r4=p;pc=t;goto out;}
L5bf737:steps+=9;
r1=LD(u32,4,(124u+r4),6027063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027067u);r4=p;}
r1=LD(u32,4,(124u+r4),6027068u);
ST(u32,4,(24u+r4),r0,6027072u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027077u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027079u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027085u,6027080u);r4=p;pc=t;goto out;}
L5bf74d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027092u,6027087u);r4=p;pc=t;goto out;}
L5bf754:steps+=7;
r7=LD(u32,4,(248u+r4),6027092u);
r2=LD(u32,4,(160u+r4),6027099u);
r1=r0;
r0=LD(u32,4,(0u+r7),6027108u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6027110u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5bfdff;
L5bf772:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6027122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c0489;
L5bf77d:steps+=29;
r0=LD(u32,4,(228u+r4),6027133u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6027141u);
r0=LD(u32,4,(220u+r4),6027148u);
ST(u32,4,(180u+r4),r2,6027155u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6027163u);
r0=LD(u32,4,(232u+r4),6027170u);
ST(u32,4,(188u+r4),r2,6027177u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6027185u);
r0=LD(u32,4,(224u+r4),6027192u);
ST(u32,4,(204u+r4),r2,6027199u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6027207u);
r0=LD(u32,4,(236u+r4),6027214u);
ST(u32,4,(196u+r4),r2,6027221u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6027229u);
r0=LD(u32,4,(212u+r4),6027233u);
ST(u32,4,(124u+r4),r2,6027240u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6027245u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(65535u+r6);
ST(u32,4,(32u+r4),r0,6027261u);
ST(u32,4,(44u+r4),r1,6027265u);
ST(u32,4,(56u+r4),r2,6027269u);
r4=(0u+r4);
L5bf810:steps+=15;
r0=LD(u32,4,(56u+r4),6027280u);
r1=LD(u32,4,(176u+r4),6027284u);
{u32 x=LD(u32,4,(64u+r4),6027291u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6027291u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6027301u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027310u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),6027313u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027322u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027328u,6027323u);r4=p;pc=t;goto out;}
L5bf840:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027335u,6027330u);r4=p;pc=t;goto out;}
L5bf847:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6027335u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6027342u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027350u);r4=p;}
ST(u32,4,(92u+r4),r0,6027351u);
r0=LD(u32,4,(192u+r4),6027355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027363u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027369u,6027364u);r4=p;pc=t;goto out;}
L5bf869:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027376u,6027371u);r4=p;pc=t;goto out;}
L5bf870:steps+=9;
r1=LD(u32,4,(204u+r4),6027376u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6027383u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),6027387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027397u);r4=p;}
ST(u32,4,(64u+r4),r0,6027398u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027407u,6027402u);r4=p;pc=t;goto out;}
L5bf88f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027414u,6027409u);r4=p;pc=t;goto out;}
L5bf896:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6027414u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6027418u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027425u);r4=p;}
ST(u32,4,(56u+r4),r0,6027426u);
r0=LD(u32,4,(200u+r4),6027430u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027439u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027445u,6027440u);r4=p;pc=t;goto out;}
L5bf8b5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027452u,6027447u);r4=p;pc=t;goto out;}
L5bf8bc:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6027452u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6027456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027461u);r4=p;}
ST(u32,4,(68u+r4),r0,6027462u);
r0=LD(u32,4,(128u+r4),6027466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6027474u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027480u,6027475u);r4=p;pc=t;goto out;}
L5bf8d8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027487u,6027482u);r4=p;pc=t;goto out;}
L5bf8df:steps+=9;
r1=LD(u32,4,(36u+r4),6027487u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6027491u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6027498u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6027502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6027503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6027504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6027505u);r4=p;}
ST(u32,4,(184u+r4),r0,6027506u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6027518u,6027513u);r4=p;pc=t;goto out;}
L5bf8fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6027525u,6027520u);r4=p;pc=t;goto out;}
L5bf905:steps+=13;
r1=LD(u32,4,(12u+r4),6027525u);
r7=LD(u32,4,(144u+r4),6027529u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6027536u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(16u+r4),r2,6027551u);
r2=LD(u32,4,(44u+r4),6027555u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5bfd76;
L5bf93a:steps+=6;
r6=LD(u32,4,(168u+r4),6027578u);
r1=(4294934528u+r0);
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r1,6027597u);
ST(u32,4,(168u+r4),r6,6027601u);
goto L5bf960;
L5bf960:steps+=5;
r3=LD(u32,4,(132u+r4),6027616u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(240u+r4),r2,6027628u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6027640u,6027635u);r4=p;pc=t;goto out;}
L5bf978:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6027649u,6027644u);r4=p;pc=t;goto out;}
L5bf981:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6027654u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(164u+r4),r0,6027662u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bf9ad;
L5bf9a0:steps+=4;
r0=LD(u32,4,(72u+r4),6027680u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6027684u);
ST(u32,4,(28u+r4),r0,6027687u);
goto L5bf9b5;
L5bf9ad:steps+=1;
ST(u32,4,(28u+r4),0u,6027693u);
L5bf9b5:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bf9ca;
L5bf9bc:steps+=4;
r0=LD(u32,4,(72u+r4),6027708u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6027712u);
ST(u32,4,(24u+r4),r0,6027716u);
goto L5bf9d2;
L5bf9ca:steps+=1;
ST(u32,4,(24u+r4),0u,6027722u);
L5bf9d2:steps+=5;
r0=LD(u32,4,(148u+r4),6027730u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6027741u);
if(!cf)goto L5bf9f7;
L5bf9e3:steps+=5;
r3=LD(u32,4,(72u+r4),6027747u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6027751u);
r3=LD(u32,4,(132u+r4),6027754u);
ST(u32,4,(68u+r4),r0,6027761u);
goto L5bf9ff;
L5bf9f7:steps+=1;
ST(u32,4,(68u+r4),0u,6027767u);
L5bf9ff:steps+=4;
r0=LD(u32,4,(148u+r4),6027775u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bfa1c;
L5bfa0e:steps+=4;
r0=LD(u32,4,(72u+r4),6027790u);
r2=LD(u32,4,(92u+r4),6027794u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6027798u);
goto L5bfa1e;
L5bfa1c:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5bfa1e:steps+=64;
{u32 x=r1,y=(LD(u32,4,(164u+r4),6027806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(28u+r4),6027824u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,6027837u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(88u+r4),6027860u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),6027868u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(24u+r4),6027885u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(68u+r4),6027900u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(88u+r4),r1,6027927u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(68u+r4),6027944u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6027959u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6027974u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(164u+r4),r3,6027990u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(68u+r4),6027999u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(88u+r4),6028010u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6028017u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(164u+r4),6028022u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(92u+r4),r7,6028030u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6028036u);
L5bfb08:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(68u+r4),6028048u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(92u+r4),6028058u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6028069u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6028076u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(164u+r4),6028093u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(92u+r4),6028122u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(88u+r4),6028134u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5bfd0b;
L5bfb8c:steps+=46;
r3=LD(u32,4,(24u+r5),6028172u);
r6=LD(u32,4,(0u+r3),6028175u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(84u+r4),6028177u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),6028182u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(48u+r4),6028185u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),6028212u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),6028215u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),6028243u);
r1=LD(u32,4,(8u+r1),6028246u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6028249u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5bfcff;
L5bfc36:steps+=59;
r0=LD(u32,4,(16u+r4),6028342u);
r0=LD(u32,4,(0u+r0),6028346u);
r6=r0;
ST(u32,4,(92u+r4),r0,6028350u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6028406u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6028406u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r7,6028408u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(92u+r4),6028437u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6028464u;if(X->exec(X->cpu,1,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6028464u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),6028486u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),6028511u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6028518u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6028518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),6028533u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6028539u);
goto L5bfd0b;
L5bfcff:steps+=3;
r2=LD(u32,4,(16u+r4),6028543u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6028553u);
L5bfd0b:steps+=18;
r1=LD(u32,4,(220u+r4),6028555u);
r0=LD(u32,4,(228u+r4),6028562u);
{u32 x=LD(u32,4,(48u+r4),6028569u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6028569u);}
r2=LD(u32,4,(232u+r4),6028573u);
{u32 x=LD(u32,4,(84u+r4),6028580u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6028580u);}
r6=LD(u32,4,(168u+r4),6028584u);
r1=LD(u32,4,(12u+r4),6028591u);
{u32 x=LD(u32,4,(52u+r4),6028595u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6028595u);}
r0=LD(u32,4,(224u+r4),6028599u);
{u32 x=r6,y=(LD(u32,4,(236u+r4),6028606u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),6028613u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),6028620u);
{u32 x=LD(u32,4,(16u+r4),6028627u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6028627u);}
{u32 x=LD(u32,4,(60u+r4),6028632u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6028632u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,6028638u);
ST(u32,4,(12u+r4),r1,6028645u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6027616u;goto out_flags;}goto L5bf960;}
L5bfd6f:steps+=1;
r6=LD(u32,4,(216u+r4),6028655u);
L5bfd76:steps+=24;
r0=LD(u32,4,(256u+r4),6028662u);
{u32 x=LD(u32,4,(56u+r4),6028669u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6028669u);}
r1=LD(u32,4,(20u+r4),6028673u);
{u32 x=LD(u32,4,(44u+r4),6028677u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6028677u);}
r2=LD(u32,4,(276u+r4),6028681u);
r1=LD(u32,4,(264u+r4),6028688u);
{u32 x=LD(u32,4,(136u+r4),6028695u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6028695u);}
{u32 x=LD(u32,4,(108u+r4),6028702u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6028702u);}
r2=LD(u32,4,(252u+r4),6028706u);
r1=LD(u32,4,(268u+r4),6028713u);
{u32 x=LD(u32,4,(116u+r4),6028720u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6028720u);}
{u32 x=LD(u32,4,(128u+r4),6028724u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6028724u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),6028733u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r4),6028744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6028744u);}
r0=LD(u32,4,(272u+r4),6028751u);
{u32 x=LD(u32,4,(112u+r4),6028758u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6028758u);}
r0=LD(u32,4,(260u+r4),6028762u);
{u32 x=LD(u32,4,(140u+r4),6028769u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6028769u);}
{u32 x=LD(u32,4,(64u+r4),6028776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6028781u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6027280u;goto out_flags;}goto L5bf810;}
L5bfdfa:steps+=1;
goto L5c0482;
L5bfdff:steps+=1;
if(((sf^of)|zf))goto L5c0489;
L5bfe05:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6028805u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c0489;
L5bfe10:steps+=29;
r0=LD(u32,4,(228u+r4),6028816u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6028824u);
r0=LD(u32,4,(220u+r4),6028831u);
ST(u32,4,(180u+r4),r2,6028838u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6028846u);
r0=LD(u32,4,(232u+r4),6028853u);
ST(u32,4,(188u+r4),r2,6028860u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6028868u);
r0=LD(u32,4,(224u+r4),6028875u);
ST(u32,4,(204u+r4),r2,6028882u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6028890u);
r0=LD(u32,4,(236u+r4),6028897u);
ST(u32,4,(196u+r4),r2,6028904u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6028912u);
r0=LD(u32,4,(212u+r4),6028916u);
ST(u32,4,(124u+r4),r2,6028923u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(36u+r4),r2,6028928u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r0,6028944u);
ST(u32,4,(84u+r4),r2,6028948u);
ST(u32,4,(88u+r4),r1,6028952u);
r4=(0u+r4);
L5bfea0:steps+=15;
r0=LD(u32,4,(88u+r4),6028960u);
r1=LD(u32,4,(176u+r4),6028964u);
{u32 x=LD(u32,4,(64u+r4),6028971u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6028971u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(240u+r4),r0,6028981u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6028993u);r4=p;}
r7=r0;
r0=LD(u32,4,(184u+r4),6028996u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6029004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6029005u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029011u,6029006u);r4=p;pc=t;goto out;}
L5bfed3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029018u,6029013u);r4=p;pc=t;goto out;}
L5bfeda:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6029018u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(188u+r4),6029025u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6029032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029033u);r4=p;}
ST(u32,4,(64u+r4),r0,6029034u);
r0=LD(u32,4,(192u+r4),6029038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6029045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6029046u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029052u,6029047u);r4=p;pc=t;goto out;}
L5bfefc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029059u,6029054u);r4=p;pc=t;goto out;}
L5bff03:steps+=9;
r1=LD(u32,4,(204u+r4),6029059u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6029066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(200u+r4),6029070u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6029077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029078u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6029079u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6029080u);r4=p;}
ST(u32,4,(76u+r4),r0,6029081u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029090u,6029085u);r4=p;pc=t;goto out;}
L5bff22:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029097u,6029092u);r4=p;pc=t;goto out;}
L5bff29:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6029097u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(192u+r4),6029101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6029108u);r4=p;}
ST(u32,4,(56u+r4),r0,6029109u);
r0=LD(u32,4,(200u+r4),6029113u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6029121u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6029122u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029128u,6029123u);r4=p;pc=t;goto out;}
L5bff48:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029135u,6029130u);r4=p;pc=t;goto out;}
L5bff4f:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6029135u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(124u+r4),6029139u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6029143u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029144u);r4=p;}
ST(u32,4,(56u+r4),r0,6029145u);
r0=LD(u32,4,(128u+r4),6029149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6029156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6029157u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029163u,6029158u);r4=p;pc=t;goto out;}
L5bff6b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029170u,6029165u);r4=p;pc=t;goto out;}
L5bff72:steps+=9;
r1=LD(u32,4,(36u+r4),6029170u);
{u32 x=r0,y=(LD(u32,4,(140u+r4),6029174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(32u+r4),6029181u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6029185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6029186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6029187u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6029188u);r4=p;}
ST(u32,4,(28u+r4),r0,6029189u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6029198u,6029193u);r4=p;pc=t;goto out;}
L5bff8e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6029205u,6029200u);r4=p;pc=t;goto out;}
L5bff95:steps+=13;
r1=LD(u32,4,(240u+r4),6029205u);
r7=LD(u32,4,(144u+r4),6029212u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6029219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(68u+r4),r2,6029234u);
r2=LD(u32,4,(84u+r4),6029238u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c03fe;
L5bffcd:steps+=6;
r3=LD(u32,4,(12u+r4),6029261u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(164u+r4),r1,6029277u);
ST(u32,4,(92u+r4),r3,6029284u);
goto L5bfff0;
L5bfff0:steps+=4;
r7=LD(u32,4,(132u+r4),6029296u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(96u+r4),r2,6029308u);
L5c0000:steps+=1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6029317u,6029312u);r4=p;pc=t;goto out;}
L5c0005:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6029326u,6029321u);r4=p;pc=t;goto out;}
L5c000e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6029331u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(240u+r4),r0,6029339u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c003a;
L5c002d:steps+=4;
r0=LD(u32,4,(72u+r4),6029357u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6029361u);
ST(u32,4,(28u+r4),r0,6029364u);
goto L5c0042;
L5c003a:steps+=1;
ST(u32,4,(28u+r4),0u,6029370u);
L5c0042:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0057;
L5c0049:steps+=4;
r0=LD(u32,4,(72u+r4),6029385u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6029389u);
ST(u32,4,(24u+r4),r0,6029393u);
goto L5c005f;
L5c0057:steps+=1;
ST(u32,4,(24u+r4),0u,6029399u);
L5c005f:steps+=4;
r0=LD(u32,4,(148u+r4),6029407u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0079;
L5c006c:steps+=4;
r7=LD(u32,4,(72u+r4),6029420u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6029424u);
ST(u32,4,(16u+r4),r7,6029427u);
goto L5c0081;
L5c0079:steps+=1;
ST(u32,4,(16u+r4),0u,6029433u);
L5c0081:steps+=4;
r7=LD(u32,4,(148u+r4),6029441u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6029452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c009f;
L5c0095:steps+=3;
r2=LD(u32,4,(72u+r4),6029461u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6029465u);
goto L5c00a1;
L5c009f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c00a1:steps+=64;
{u32 x=r1,y=(LD(u32,4,(240u+r4),6029473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6029491u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,6029504u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(240u+r4),r6,6029515u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(44u+r4),6029537u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(240u+r4),6029542u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6029562u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6029572u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(44u+r4),r1,6029599u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6029616u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6029631u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6029649u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r3,6029665u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6029671u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(44u+r4),6029682u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6029689u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),6029694u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(168u+r4),r7,6029699u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6029708u);
L5c0190:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6029720u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(168u+r4),6029730u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6029744u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6029751u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(12u+r4),6029768u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(168u+r4),6029794u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6029809u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c0396;
L5c0217:steps+=46;
r3=LD(u32,4,(24u+r5),6029847u);
r6=LD(u32,4,(0u+r3),6029850u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(56u+r4),6029852u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),6029857u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6029860u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),6029887u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(48u+r4),6029890u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),6029918u);
r1=LD(u32,4,(8u+r1),6029921u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(52u+r4),6029924u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c038a;
L5c02c1:steps+=59;
r0=LD(u32,4,(68u+r4),6030017u);
r0=LD(u32,4,(0u+r0),6030021u);
r6=r0;
ST(u32,4,(12u+r4),r0,6030025u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6030081u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6030081u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(168u+r4),r7,6030083u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(12u+r4),6030112u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6030139u;if(X->exec(X->cpu,1,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6030139u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(12u+r4),6030161u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6030186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6030193u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6030193u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),6030208u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6030214u);
goto L5c0396;
L5c038a:steps+=3;
r2=LD(u32,4,(68u+r4),6030218u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6030228u);
L5c0396:steps+=18;
r1=LD(u32,4,(220u+r4),6030230u);
r0=LD(u32,4,(228u+r4),6030237u);
{u32 x=LD(u32,4,(60u+r4),6030244u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6030244u);}
r2=LD(u32,4,(232u+r4),6030248u);
{u32 x=LD(u32,4,(56u+r4),6030255u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6030255u);}
r3=LD(u32,4,(92u+r4),6030259u);
r1=LD(u32,4,(164u+r4),6030263u);
{u32 x=LD(u32,4,(52u+r4),6030270u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6030270u);}
r0=LD(u32,4,(224u+r4),6030274u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),6030281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),6030288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(96u+r4),6030295u);
{u32 x=LD(u32,4,(68u+r4),6030299u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6030299u);}
{u32 x=LD(u32,4,(48u+r4),6030304u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6030304u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6030310u);
ST(u32,4,(164u+r4),r1,6030314u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6029296u;goto out_flags;}goto L5bfff0;}
L5c03f7:steps+=1;
r6=LD(u32,4,(216u+r4),6030327u);
L5c03fe:steps+=24;
r0=LD(u32,4,(256u+r4),6030334u);
{u32 x=LD(u32,4,(84u+r4),6030341u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6030341u);}
r1=LD(u32,4,(20u+r4),6030345u);
{u32 x=LD(u32,4,(88u+r4),6030349u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6030349u);}
r2=LD(u32,4,(276u+r4),6030353u);
r1=LD(u32,4,(264u+r4),6030360u);
{u32 x=LD(u32,4,(136u+r4),6030367u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6030367u);}
{u32 x=LD(u32,4,(108u+r4),6030374u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6030374u);}
r2=LD(u32,4,(252u+r4),6030378u);
r1=LD(u32,4,(268u+r4),6030385u);
{u32 x=LD(u32,4,(116u+r4),6030392u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6030392u);}
{u32 x=LD(u32,4,(128u+r4),6030396u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6030396u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(152u+r4),6030405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(144u+r4),6030416u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6030416u);}
r0=LD(u32,4,(272u+r4),6030423u);
{u32 x=LD(u32,4,(112u+r4),6030430u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6030430u);}
r0=LD(u32,4,(260u+r4),6030434u);
{u32 x=LD(u32,4,(140u+r4),6030441u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6030441u);}
{u32 x=LD(u32,4,(64u+r4),6030448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6030453u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6028960u;goto out_flags;}goto L5bfea0;}
L5c0482:steps+=1;
r7=LD(u32,4,(248u+r4),6030466u);
L5c0489:steps+=4;
r0=LD(u32,4,(76u+r4),6030473u);
{u32 x=r0,y=(LD(u32,4,(156u+r4),6030477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6030484u);
if(zf)goto L5c1227;
L5c049e:steps+=12;
r1=LD(u32,4,(4u+r7),6030494u);
r3=LD(u32,4,(80u+r4),6030497u);
r0=LD(u32,4,(4u+r3),6030501u);
r7=LD(u32,4,(0u+r7),6030504u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030510u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6030511u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6030516u);r4=p;}
ST(u32,4,(112u+r4),r1,6030518u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6030527u,6030522u);r4=p;pc=t;goto out;}
L5c04bf:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(76u+r4),r0,6030531u);
r0=LD(u32,4,(0u+r3),6030535u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030541u);r4=p;}
r0=LD(u32,4,(84u+r4),6030542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6030547u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030553u,6030548u);r4=p;pc=t;goto out;}
L5c04d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030560u,6030555u);r4=p;pc=t;goto out;}
L5c04e0:steps+=8;
r1=r0;
r0=LD(u32,4,(156u+r4),6030562u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r4),6030572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,6030576u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6030580u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6030580u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030589u,6030584u);r4=p;pc=t;goto out;}
L5c04fd:steps+=5;
r1=r0;
r0=LD(u32,4,(160u+r4),6030591u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5c0b8c;
L5c0510:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6030608u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1227;
L5c051b:steps+=31;
r0=LD(u32,4,(228u+r4),6030619u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6030627u);
r0=LD(u32,4,(220u+r4),6030634u);
ST(u32,4,(180u+r4),r2,6030641u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6030649u);
r0=LD(u32,4,(232u+r4),6030656u);
ST(u32,4,(188u+r4),r2,6030663u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6030671u);
r0=LD(u32,4,(224u+r4),6030678u);
ST(u32,4,(204u+r4),r2,6030685u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6030693u);
r0=LD(u32,4,(236u+r4),6030700u);
ST(u32,4,(196u+r4),r2,6030707u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6030715u);
r0=LD(u32,4,(212u+r4),6030719u);
ST(u32,4,(124u+r4),r2,6030726u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r2,6030737u);
r2=LD(u32,4,(152u+r4),6030741u);
ST(u32,4,(32u+r4),r0,6030748u);
ST(u32,4,(48u+r4),r1,6030752u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(84u+r4),r0,6030769u);
ST(u32,4,(52u+r4),r1,6030773u);
L5c05b9:steps+=15;
r0=LD(u32,4,(52u+r4),6030777u);
{u32 x=LD(u32,4,(64u+r4),6030781u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6030781u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6030791u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(180u+r4),6030800u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030807u);r4=p;}
r7=r0;
r0=LD(u32,4,(180u+r4),6030810u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6030817u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030819u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030825u,6030820u);r4=p;pc=t;goto out;}
L5c05e9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030832u,6030827u);r4=p;pc=t;goto out;}
L5c05f0:steps+=9;
r1=LD(u32,4,(188u+r4),6030832u);
{u32 x=r0,y=(LD(u32,4,(136u+r4),6030839u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(184u+r4),6030846u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6030854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6030855u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030856u);r4=p;}
ST(u32,4,(172u+r4),r0,6030857u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030869u,6030864u);r4=p;pc=t;goto out;}
L5c0615:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030876u,6030871u);r4=p;pc=t;goto out;}
L5c061c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6030876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(200u+r4),6030880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030887u);r4=p;}
ST(u32,4,(48u+r4),r0,6030888u);
r0=LD(u32,4,(208u+r4),6030892u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6030899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6030901u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030907u,6030902u);r4=p;pc=t;goto out;}
L5c063b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030914u,6030909u);r4=p;pc=t;goto out;}
L5c0642:steps+=9;
{u32 x=r0,y=(LD(u32,4,(108u+r4),6030914u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(196u+r4),6030918u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6030926u);r4=p;}
ST(u32,4,(64u+r4),r0,6030927u);
r0=LD(u32,4,(200u+r4),6030931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6030939u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030945u,6030940u);r4=p;pc=t;goto out;}
L5c0661:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030952u,6030947u);r4=p;pc=t;goto out;}
L5c0668:steps+=9;
r1=LD(u32,4,(124u+r4),6030952u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6030956u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(120u+r4),6030960u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6030965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6030966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6030967u);r4=p;}
ST(u32,4,(76u+r4),r0,6030968u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6030977u,6030972u);r4=p;pc=t;goto out;}
L5c0681:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6030984u,6030979u);r4=p;pc=t;goto out;}
L5c0688:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6030984u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6030991u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6030995u);r4=p;}
ST(u32,4,(100u+r4),r0,6030996u);
r0=LD(u32,4,(40u+r4),6031000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6031004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6031005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6031006u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6031012u,6031007u);r4=p;pc=t;goto out;}
L5c06a4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6031019u,6031014u);r4=p;pc=t;goto out;}
L5c06ab:steps+=13;
r1=LD(u32,4,(76u+r4),6031019u);
r7=LD(u32,4,(144u+r4),6031023u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6031030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(68u+r4),r2,6031045u);
r2=LD(u32,4,(48u+r4),6031049u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c0b08;
L5c06e0:steps+=6;
r3=LD(u32,4,(96u+r4),6031072u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,6031088u);
ST(u32,4,(12u+r4),r3,6031095u);
goto L5c0700;
L5c0700:steps+=5;
r7=LD(u32,4,(132u+r4),6031104u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(240u+r4),r2,6031116u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6031128u,6031123u);r4=p;pc=t;goto out;}
L5c0718:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6031137u,6031132u);r4=p;pc=t;goto out;}
L5c0721:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6031142u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,6031150u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c074a;
L5c073d:steps+=4;
r0=LD(u32,4,(72u+r4),6031165u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6031169u);
ST(u32,4,(28u+r4),r0,6031172u);
goto L5c0752;
L5c074a:steps+=1;
ST(u32,4,(28u+r4),0u,6031178u);
L5c0752:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0767;
L5c0759:steps+=4;
r0=LD(u32,4,(72u+r4),6031193u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6031197u);
ST(u32,4,(24u+r4),r0,6031201u);
goto L5c076f;
L5c0767:steps+=1;
ST(u32,4,(24u+r4),0u,6031207u);
L5c076f:steps+=4;
r0=LD(u32,4,(148u+r4),6031215u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0789;
L5c077c:steps+=4;
r7=LD(u32,4,(72u+r4),6031228u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6031232u);
ST(u32,4,(16u+r4),r7,6031235u);
goto L5c0791;
L5c0789:steps+=1;
ST(u32,4,(16u+r4),0u,6031241u);
L5c0791:steps+=4;
r7=LD(u32,4,(148u+r4),6031249u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6031260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c07af;
L5c07a5:steps+=3;
r2=LD(u32,4,(72u+r4),6031269u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6031273u);
goto L5c07b1;
L5c07af:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c07b1:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6031281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6031296u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,6031309u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6031320u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),6031339u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6031344u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(24u+r4),6031361u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(16u+r4),6031371u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6031398u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6031418u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6031433u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6031451u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r3,6031467u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(16u+r4),6031473u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(160u+r4),6031484u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(24u+r4),6031494u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6031499u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6031504u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6031510u);
L5c089a:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(16u+r4),6031522u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6031532u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6031543u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6031553u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(80u+r4),6031570u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6031596u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6031608u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c0a9a;
L5c0921:steps+=46;
r3=LD(u32,4,(24u+r5),6031649u);
r6=LD(u32,4,(0u+r3),6031652u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),6031654u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),6031662u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6031665u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),6031692u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),6031695u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),6031723u);
r1=LD(u32,4,(8u+r1),6031726u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6031729u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0a8e;
L5c09ce:steps+=59;
r0=LD(u32,4,(68u+r4),6031822u);
r0=LD(u32,4,(0u+r0),6031826u);
r6=r0;
ST(u32,4,(80u+r4),r0,6031830u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6031886u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6031886u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6031888u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(80u+r4),6031914u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6031941u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6031941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(80u+r4),6031960u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6031985u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6031989u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6031989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(68u+r4),6032004u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6032010u);
goto L5c0a9a;
L5c0a8e:steps+=3;
r2=LD(u32,4,(68u+r4),6032014u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6032024u);
L5c0a9a:steps+=18;
r1=LD(u32,4,(220u+r4),6032026u);
r0=LD(u32,4,(228u+r4),6032033u);
{u32 x=LD(u32,4,(44u+r4),6032040u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6032040u);}
r2=LD(u32,4,(232u+r4),6032044u);
{u32 x=LD(u32,4,(156u+r4),6032051u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6032051u);}
r3=LD(u32,4,(12u+r4),6032058u);
r1=LD(u32,4,(168u+r4),6032062u);
{u32 x=LD(u32,4,(56u+r4),6032069u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6032069u);}
r0=LD(u32,4,(224u+r4),6032073u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),6032080u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),6032087u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),6032094u);
{u32 x=LD(u32,4,(68u+r4),6032101u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6032101u);}
{u32 x=LD(u32,4,(60u+r4),6032106u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6032106u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6032112u);
ST(u32,4,(168u+r4),r1,6032116u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6031104u;goto out_flags;}goto L5c0700;}
L5c0b01:steps+=1;
r6=LD(u32,4,(216u+r4),6032129u);
L5c0b08:steps+=22;
r0=LD(u32,4,(256u+r4),6032136u);
r1=LD(u32,4,(92u+r4),6032143u);
r2=LD(u32,4,(84u+r4),6032147u);
{u32 x=LD(u32,4,(52u+r4),6032151u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6032151u);}
{u32 x=LD(u32,4,(48u+r4),6032155u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6032155u);}
{u32 x=LD(u32,4,(144u+r4),6032159u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6032159u);}
r1=LD(u32,4,(272u+r4),6032166u);
r2=LD(u32,4,(264u+r4),6032173u);
{u32 x=LD(u32,4,(112u+r4),6032180u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6032180u);}
{u32 x=LD(u32,4,(108u+r4),6032184u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6032184u);}
r1=LD(u32,4,(260u+r4),6032188u);
r2=LD(u32,4,(268u+r4),6032195u);
{u32 x=LD(u32,4,(140u+r4),6032202u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6032202u);}
{u32 x=LD(u32,4,(128u+r4),6032209u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6032209u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),6032218u);
{u32 x=LD(u32,4,(136u+r4),6032225u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6032225u);}
r0=LD(u32,4,(252u+r4),6032232u);
{u32 x=LD(u32,4,(116u+r4),6032239u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6032239u);}
{u32 x=LD(u32,4,(64u+r4),6032243u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6032248u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6030777u;goto out_flags;}goto L5c05b9;}
L5c0b85:steps+=6;
{u32 x=LD(u32,4,r4,6032261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6032262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6032263u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6032266u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6032267u);r4+=4;goto out;}
L5c0b8c:steps+=1;
if(((sf^of)|zf))goto L5c1227;
L5c0b92:steps+=2;
{u32 x=LD(u32,4,(64u+r4),6032274u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c1227;
L5c0b9d:steps+=32;
r0=LD(u32,4,(228u+r4),6032285u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(176u+r4),r0,6032293u);
r0=LD(u32,4,(220u+r4),6032300u);
ST(u32,4,(180u+r4),r2,6032307u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(184u+r4),r0,6032315u);
r0=LD(u32,4,(232u+r4),6032322u);
ST(u32,4,(188u+r4),r2,6032329u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(200u+r4),r0,6032337u);
r0=LD(u32,4,(224u+r4),6032344u);
ST(u32,4,(204u+r4),r2,6032351u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(192u+r4),r0,6032359u);
r0=LD(u32,4,(236u+r4),6032366u);
ST(u32,4,(196u+r4),r2,6032373u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6032381u);
r0=LD(u32,4,(212u+r4),6032385u);
ST(u32,4,(124u+r4),r2,6032392u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(32u+r4),r0,6032397u);
r0=LD(u32,4,(152u+r4),6032401u);
ST(u32,4,(36u+r4),r2,6032408u);
r2=(0u+(r0<<2));
r0=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,6032431u);
ST(u32,4,(52u+r4),r0,6032435u);
ST(u32,4,(48u+r4),r1,6032439u);
goto L5c0c40;
L5c0c40:steps+=15;
r0=LD(u32,4,(48u+r4),6032448u);
r1=LD(u32,4,(180u+r4),6032452u);
{u32 x=LD(u32,4,(64u+r4),6032459u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6032459u);}
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6032469u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
r2=LD(u32,4,(176u+r4),6032478u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032485u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6032489u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6032490u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032496u,6032491u);r4=p;pc=t;goto out;}
L5c0c70:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032503u,6032498u);r4=p;pc=t;goto out;}
L5c0c77:steps+=9;
{u32 x=r0,y=(LD(u32,4,(136u+r4),6032503u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(184u+r4),6032510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032517u);r4=p;}
ST(u32,4,(160u+r4),r0,6032518u);
r0=LD(u32,4,(192u+r4),6032525u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6032533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6032534u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032540u,6032535u);r4=p;pc=t;goto out;}
L5c0c9c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032547u,6032542u);r4=p;pc=t;goto out;}
L5c0ca3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(112u+r4),6032547u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(204u+r4),6032551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032559u);r4=p;}
ST(u32,4,(52u+r4),r0,6032560u);
r0=LD(u32,4,(208u+r4),6032564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6032571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6032572u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032578u,6032573u);r4=p;pc=t;goto out;}
L5c0cc2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032585u,6032580u);r4=p;pc=t;goto out;}
L5c0cc9:steps+=9;
r1=LD(u32,4,(196u+r4),6032585u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6032592u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(192u+r4),6032596u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6032605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6032606u);r4=p;}
ST(u32,4,(72u+r4),r0,6032607u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032616u,6032611u);r4=p;pc=t;goto out;}
L5c0ce8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032623u,6032618u);r4=p;pc=t;goto out;}
L5c0cef:steps+=9;
{u32 x=r0,y=(LD(u32,4,(116u+r4),6032623u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),6032627u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032631u);r4=p;}
ST(u32,4,(64u+r4),r0,6032632u);
r0=LD(u32,4,(128u+r4),6032636u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6032644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6032645u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032651u,6032646u);r4=p;pc=t;goto out;}
L5c0d0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032658u,6032653u);r4=p;pc=t;goto out;}
L5c0d12:steps+=9;
{u32 x=r0,y=(LD(u32,4,(140u+r4),6032658u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),6032665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6032669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6032670u);r4=p;}
ST(u32,4,(104u+r4),r0,6032671u);
r0=LD(u32,4,(40u+r4),6032675u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6032679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6032680u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6032686u,6032681u);r4=p;pc=t;goto out;}
L5c0d2e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6032693u,6032688u);r4=p;pc=t;goto out;}
L5c0d35:steps+=13;
r1=LD(u32,4,(76u+r4),6032693u);
r7=LD(u32,4,(144u+r4),6032697u);
{u32 x=r0,y=(LD(u32,4,(128u+r4),6032704u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r7+(r2<<2));
ST(u32,4,(24u+r4),r2,6032719u);
r2=LD(u32,4,(52u+r4),6032723u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5c11aa;
L5c0d6a:steps+=6;
r3=LD(u32,4,(96u+r4),6032746u);
r1=(4294934528u+r0);
{u32 x=r3,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r1,6032762u);
ST(u32,4,(12u+r4),r3,6032769u);
goto L5c0d90;
L5c0d90:steps+=5;
r7=LD(u32,4,(132u+r4),6032784u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
ST(u32,4,(240u+r4),r2,6032796u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6032808u,6032803u);r4=p;pc=t;goto out;}
L5c0da8:steps+=3;
r6=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6032817u,6032812u);r4=p;pc=t;goto out;}
L5c0db1:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(148u+r4),6032822u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(76u+r4),r0,6032830u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0dda;
L5c0dcd:steps+=4;
r0=LD(u32,4,(72u+r4),6032845u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6032849u);
ST(u32,4,(28u+r4),r0,6032852u);
goto L5c0de2;
L5c0dda:steps+=1;
ST(u32,4,(28u+r4),0u,6032858u);
L5c0de2:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0df7;
L5c0de9:steps+=4;
r0=LD(u32,4,(72u+r4),6032873u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6032877u);
ST(u32,4,(16u+r4),r0,6032881u);
goto L5c0dff;
L5c0df7:steps+=1;
ST(u32,4,(16u+r4),0u,6032887u);
L5c0dff:steps+=4;
r0=LD(u32,4,(148u+r4),6032895u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0e1c;
L5c0e0c:steps+=4;
r7=LD(u32,4,(72u+r4),6032908u);
r7=LD(u32,4,(0u+r7+(r0<<2)),6032912u);
ST(u32,4,(152u+r4),r7,6032915u);
goto L5c0e27;
L5c0e1c:steps+=1;
ST(u32,4,(152u+r4),0u,6032924u);
L5c0e27:steps+=4;
r7=LD(u32,4,(148u+r4),6032935u);
r2=(1u+r7+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(132u+r4),6032946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c0e45;
L5c0e3b:steps+=3;
r2=LD(u32,4,(72u+r4),6032955u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6032959u);
goto L5c0e47;
L5c0e45:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5c0e47:steps+=64;
{u32 x=r1,y=(LD(u32,4,(76u+r4),6032967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),6032982u);
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r3,6032995u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(76u+r4),r6,6033006u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r4),6033025u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(76u+r4),6033030u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6033047u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(152u+r4),6033057u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(160u+r4),r1,6033087u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(152u+r4),6033107u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6033125u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6033143u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(80u+r4),r3,6033159u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(152u+r4),6033165u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(160u+r4),6033179u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6033189u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(80u+r4),6033194u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r7,6033199u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(28u+r4),6033205u);
L5c0f39:steps+=35;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(152u+r4),6033217u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r4),6033230u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(160u+r4),6033241u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6033251u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(80u+r4),6033268u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r4),6033294u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6033306u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5c113c;
L5c0fc3:steps+=46;
r3=LD(u32,4,(24u+r5),6033347u);
r6=LD(u32,4,(0u+r3),6033350u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(156u+r4),6033352u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(4u+r3),6033360u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6033363u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r0;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(12u+r3),6033390u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(60u+r4),6033393u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r5),6033421u);
r1=LD(u32,4,(8u+r1),6033424u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(56u+r4),6033427u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5c1130;
L5c1070:steps+=59;
r0=LD(u32,4,(24u+r4),6033520u);
r0=LD(u32,4,(0u+r0),6033524u);
r6=r0;
ST(u32,4,(80u+r4),r0,6033528u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=((r0>>8)&255u);
r3=256u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=256u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=256u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=((r1>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6033584u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6033584u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6033586u);
r2=r1;
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r0;
r0=LD(u32,4,(80u+r4),6033612u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6033639u;if(X->exec(X->cpu,1,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6033639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(80u+r4),6033658u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6033683u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6033687u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6033687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),6033702u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6033708u);
goto L5c113c;
L5c1130:steps+=3;
r2=LD(u32,4,(24u+r4),6033712u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6033722u);
L5c113c:steps+=18;
r1=LD(u32,4,(220u+r4),6033724u);
r0=LD(u32,4,(228u+r4),6033731u);
{u32 x=LD(u32,4,(44u+r4),6033738u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6033738u);}
r2=LD(u32,4,(232u+r4),6033742u);
{u32 x=LD(u32,4,(156u+r4),6033749u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(156u+r4),z,6033749u);}
r3=LD(u32,4,(12u+r4),6033756u);
r1=LD(u32,4,(168u+r4),6033760u);
{u32 x=LD(u32,4,(56u+r4),6033767u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6033767u);}
r0=LD(u32,4,(224u+r4),6033771u);
{u32 x=r3,y=(LD(u32,4,(236u+r4),6033778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(212u+r4),6033785u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(240u+r4),6033792u);
{u32 x=LD(u32,4,(24u+r4),6033799u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6033799u);}
{u32 x=LD(u32,4,(60u+r4),6033804u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6033804u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6033810u);
ST(u32,4,(168u+r4),r1,6033814u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6032784u;goto out_flags;}goto L5c0d90;}
L5c11a3:steps+=1;
r6=LD(u32,4,(216u+r4),6033827u);
L5c11aa:steps+=22;
r0=LD(u32,4,(256u+r4),6033834u);
r1=LD(u32,4,(92u+r4),6033841u);
r2=LD(u32,4,(84u+r4),6033845u);
{u32 x=LD(u32,4,(52u+r4),6033849u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6033849u);}
{u32 x=LD(u32,4,(48u+r4),6033853u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6033853u);}
{u32 x=LD(u32,4,(144u+r4),6033857u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r4),z,6033857u);}
r1=LD(u32,4,(272u+r4),6033864u);
r2=LD(u32,4,(264u+r4),6033871u);
{u32 x=LD(u32,4,(112u+r4),6033878u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6033878u);}
{u32 x=LD(u32,4,(108u+r4),6033882u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6033882u);}
r1=LD(u32,4,(260u+r4),6033886u);
r2=LD(u32,4,(268u+r4),6033893u);
{u32 x=LD(u32,4,(140u+r4),6033900u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,6033900u);}
{u32 x=LD(u32,4,(128u+r4),6033907u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(128u+r4),z,6033907u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(276u+r4),6033916u);
{u32 x=LD(u32,4,(136u+r4),6033923u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,6033923u);}
r0=LD(u32,4,(252u+r4),6033930u);
{u32 x=LD(u32,4,(116u+r4),6033937u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r4),z,6033937u);}
{u32 x=LD(u32,4,(64u+r4),6033941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r6,6033946u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6032448u;goto out_flags;}goto L5c0c40;}
L5c1227:steps+=6;
{u32 x=LD(u32,4,r4,6033959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6033960u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6033961u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6033964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6033965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
