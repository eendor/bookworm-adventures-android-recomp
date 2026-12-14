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
u32 a1_f53c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488752u:goto L53c070;
case 5488760u:goto L53c078;
case 5488767u:goto L53c07f;
case 5488773u:goto L53c085;
case 5488776u:goto L53c088;
default:goto out_flags;}
L53c070:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488752u);r4=p;}
r6=r1;
{u32 t=5488896u,p=r4-4;ST(u32,4,p,5488760u,5488755u);r4=p;pc=t;goto out;}
L53c078:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5488760u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c088;
L53c07f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488767u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488773u,5488768u);r4=p;pc=t;goto out;}
L53c085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c088:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5488778u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5488779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488784u:goto L53c090;
default:goto out_flags;}
L53c090:steps+=1;
{pc=5576000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488800u:goto L53c0a0;
case 5488816u:goto L53c0b0;
case 5488822u:goto L53c0b6;
default:goto out_flags;}
L53c0a0:steps+=1;
{pc=5577408u;goto out_flags;}
L53c0b0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488816u);r4=p;}
{u32 t=5578704u,p=r4-4;ST(u32,4,p,5488822u,5488817u);r4=p;pc=t;goto out;}
L53c0b6:steps+=2;
{u32 x=LD(u32,4,r4,5488822u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5488823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488832u:goto L53c0c0;
default:goto out_flags;}
L53c0c0:steps+=1;
{pc=5579632u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488848u:goto L53c0d0;
default:goto out_flags;}
L53c0d0:steps+=1;
{pc=5580352u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488864u:goto L53c0e0;
default:goto out_flags;}
L53c0e0:steps+=1;
{pc=5581072u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488880u:goto L53c0f0;
default:goto out_flags;}
L53c0f0:steps+=1;
{pc=5581264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5488896u:goto L53c100;
case 5488983u:goto L53c157;
case 5489001u:goto L53c169;
case 5489033u:goto L53c189;
case 5489057u:goto L53c1a1;
case 5489076u:goto L53c1b4;
case 5489086u:goto L53c1be;
case 5489089u:goto L53c1c1;
case 5489099u:goto L53c1cb;
case 5489106u:goto L53c1d2;
case 5489114u:goto L53c1da;
case 5489121u:goto L53c1e1;
case 5489129u:goto L53c1e9;
case 5489148u:goto L53c1fc;
case 5489173u:goto L53c215;
case 5489195u:goto L53c22b;
case 5489217u:goto L53c241;
case 5489252u:goto L53c264;
case 5489280u:goto L53c280;
case 5489306u:goto L53c29a;
case 5489332u:goto L53c2b4;
case 5489369u:goto L53c2d9;
case 5489379u:goto L53c2e3;
case 5489384u:goto L53c2e8;
case 5489387u:goto L53c2eb;
case 5489392u:goto L53c2f0;
case 5489397u:goto L53c2f5;
case 5489400u:goto L53c2f8;
case 5489411u:goto L53c303;
case 5489425u:goto L53c311;
case 5489437u:goto L53c31d;
case 5489449u:goto L53c329;
case 5489461u:goto L53c335;
case 5489473u:goto L53c341;
case 5489482u:goto L53c34a;
case 5489491u:goto L53c353;
case 5489503u:goto L53c35f;
case 5489520u:goto L53c370;
case 5489544u:goto L53c388;
case 5489558u:goto L53c396;
case 5489588u:goto L53c3b4;
case 5489603u:goto L53c3c3;
case 5489613u:goto L53c3cd;
case 5489616u:goto L53c3d0;
case 5489628u:goto L53c3dc;
case 5489640u:goto L53c3e8;
case 5489647u:goto L53c3ef;
case 5489655u:goto L53c3f7;
case 5489669u:goto L53c405;
case 5489691u:goto L53c41b;
case 5489716u:goto L53c434;
case 5489738u:goto L53c44a;
case 5489770u:goto L53c46a;
case 5489798u:goto L53c486;
case 5489824u:goto L53c4a0;
case 5489850u:goto L53c4ba;
case 5489890u:goto L53c4e2;
case 5489900u:goto L53c4ec;
case 5489905u:goto L53c4f1;
case 5489908u:goto L53c4f4;
case 5489913u:goto L53c4f9;
case 5489918u:goto L53c4fe;
case 5489921u:goto L53c501;
case 5489932u:goto L53c50c;
case 5489946u:goto L53c51a;
case 5489958u:goto L53c526;
case 5489970u:goto L53c532;
case 5489982u:goto L53c53e;
case 5489994u:goto L53c54a;
case 5490003u:goto L53c553;
case 5490015u:goto L53c55f;
case 5490024u:goto L53c568;
case 5490041u:goto L53c579;
case 5490046u:goto L53c57e;
case 5490060u:goto L53c58c;
case 5490080u:goto L53c5a0;
case 5490095u:goto L53c5af;
case 5490097u:goto L53c5b1;
case 5490128u:goto L53c5d0;
case 5490148u:goto L53c5e4;
case 5490152u:goto L53c5e8;
case 5490157u:goto L53c5ed;
case 5490163u:goto L53c5f3;
case 5490167u:goto L53c5f7;
case 5490172u:goto L53c5fc;
case 5490177u:goto L53c601;
case 5490182u:goto L53c606;
case 5490199u:goto L53c617;
case 5490204u:goto L53c61c;
case 5490209u:goto L53c621;
case 5490216u:goto L53c628;
case 5490224u:goto L53c630;
case 5490233u:goto L53c639;
case 5490243u:goto L53c643;
case 5490264u:goto L53c658;
case 5490307u:goto L53c683;
case 5490317u:goto L53c68d;
case 5490333u:goto L53c69d;
case 5490340u:goto L53c6a4;
case 5490350u:goto L53c6ae;
case 5490358u:goto L53c6b6;
case 5490368u:goto L53c6c0;
case 5490377u:goto L53c6c9;
case 5490387u:goto L53c6d3;
case 5490395u:goto L53c6db;
case 5490432u:goto L53c700;
case 5490443u:goto L53c70b;
case 5490447u:goto L53c70f;
case 5490452u:goto L53c714;
case 5490462u:goto L53c71e;
case 5490466u:goto L53c722;
case 5490471u:goto L53c727;
case 5490480u:goto L53c730;
case 5490485u:goto L53c735;
case 5490496u:goto L53c740;
case 5490504u:goto L53c748;
case 5490525u:goto L53c75d;
case 5490549u:goto L53c775;
case 5490555u:goto L53c77b;
case 5490565u:goto L53c785;
case 5490573u:goto L53c78d;
case 5490583u:goto L53c797;
case 5490591u:goto L53c79f;
case 5490601u:goto L53c7a9;
case 5490609u:goto L53c7b1;
case 5490619u:goto L53c7bb;
case 5490635u:goto L53c7cb;
case 5490642u:goto L53c7d2;
case 5490649u:goto L53c7d9;
case 5490664u:goto L53c7e8;
case 5490673u:goto L53c7f1;
case 5490685u:goto L53c7fd;
case 5490695u:goto L53c807;
case 5490702u:goto L53c80e;
case 5490716u:goto L53c81c;
case 5490725u:goto L53c825;
case 5490734u:goto L53c82e;
case 5490753u:goto L53c841;
case 5490772u:goto L53c854;
case 5490791u:goto L53c867;
case 5490810u:goto L53c87a;
case 5490829u:goto L53c88d;
case 5490841u:goto L53c899;
case 5490850u:goto L53c8a2;
case 5490875u:goto L53c8bb;
case 5490886u:goto L53c8c6;
case 5490899u:goto L53c8d3;
case 5490911u:goto L53c8df;
case 5490914u:goto L53c8e2;
case 5490945u:goto L53c901;
case 5490957u:goto L53c90d;
case 5490960u:goto L53c910;
case 5490989u:goto L53c92d;
case 5490998u:goto L53c936;
case 5491023u:goto L53c94f;
case 5491042u:goto L53c962;
case 5491050u:goto L53c96a;
case 5491062u:goto L53c976;
case 5491065u:goto L53c979;
case 5491096u:goto L53c998;
case 5491108u:goto L53c9a4;
case 5491111u:goto L53c9a7;
case 5491137u:goto L53c9c1;
case 5491149u:goto L53c9cd;
case 5491152u:goto L53c9d0;
case 5491181u:goto L53c9ed;
case 5491190u:goto L53c9f6;
case 5491207u:goto L53ca07;
case 5491219u:goto L53ca13;
case 5491247u:goto L53ca2f;
case 5491258u:goto L53ca3a;
case 5491266u:goto L53ca42;
case 5491278u:goto L53ca4e;
case 5491281u:goto L53ca51;
case 5491312u:goto L53ca70;
case 5491324u:goto L53ca7c;
case 5491327u:goto L53ca7f;
case 5491350u:goto L53ca96;
case 5491359u:goto L53ca9f;
case 5491362u:goto L53caa2;
case 5491376u:goto L53cab0;
case 5491385u:goto L53cab9;
case 5491388u:goto L53cabc;
case 5491402u:goto L53caca;
case 5491411u:goto L53cad3;
case 5491414u:goto L53cad6;
case 5491428u:goto L53cae4;
case 5491437u:goto L53caed;
case 5491440u:goto L53caf0;
case 5491472u:goto L53cb10;
case 5491529u:goto L53cb49;
case 5491546u:goto L53cb5a;
case 5491593u:goto L53cb89;
case 5491604u:goto L53cb94;
case 5491614u:goto L53cb9e;
case 5491632u:goto L53cbb0;
case 5491640u:goto L53cbb8;
case 5491647u:goto L53cbbf;
case 5491652u:goto L53cbc4;
case 5491657u:goto L53cbc9;
case 5491667u:goto L53cbd3;
case 5491675u:goto L53cbdb;
case 5491682u:goto L53cbe2;
case 5491690u:goto L53cbea;
case 5491702u:goto L53cbf6;
case 5491710u:goto L53cbfe;
case 5491718u:goto L53cc06;
case 5491747u:goto L53cc23;
case 5491759u:goto L53cc2f;
case 5491773u:goto L53cc3d;
case 5491781u:goto L53cc45;
case 5491786u:goto L53cc4a;
case 5491794u:goto L53cc52;
case 5491798u:goto L53cc56;
case 5491803u:goto L53cc5b;
case 5491808u:goto L53cc60;
case 5491813u:goto L53cc65;
case 5491855u:goto L53cc8f;
default:goto out_flags;}
L53c100:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5488902u);r4=p;}
{u32 x=7868368u,p=r4-4;ST(u32,4,p,x,5488904u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5488909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488915u);r4=p;}
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5488922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5488925u);r4=p;}
r0=LD(u32,4,(8474856u),5488926u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488933u);r4=p;}
r0=(320u+r4);
ST(u32,4,(0u+X->fs),r0,5488941u);
r5=r1;
ST(u32,4,(108u+r4),r5,5488949u);
ST(u32,4,(0u+r5),8106380u,5488953u);
ST(u32,4,(4u+r5),8106776u,5488960u);
ST(u32,4,(328u+r4),25u,5488967u);
{u32 t=5519424u,p=r4-4;ST(u32,4,p,5488983u,5488978u);r4=p;pc=t;goto out;}
L53c157:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1482u+r5),5488985u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r3>>0)&255u),5488991u);
if(zf)goto L53c3dc;
L53c169:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5489001u);r4=p;}
{u32 x=8103092u,p=r4-4;ST(u32,4,p,x,5489003u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5489012u);
ST(u32,4,(72u+r4),r3,5489020u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5489024u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5489033u,5489028u);r4=p;pc=t;goto out;}
L53c189:steps+=6;
r0=(26u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489037u);r4=p;}
r1=(48u+r4);
r2=r5;
ST(u8,1,(332u+r4),26u,5489044u);
{u32 t=5514288u,p=r4-4;ST(u32,4,p,5489057u,5489052u);r4=p;pc=t;goto out;}
L53c1a1:steps+=4;
ST(u8,1,(328u+r4),25u,5489057u);
{u32 x=LD(u32,4,(68u+r4),5489065u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(26u+r4),((r0>>0)&255u),5489070u);
if(cf)goto L53c1c1;
L53c1b4:steps+=3;
r1=LD(u32,4,(48u+r4),5489076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5489086u,5489081u);r4=p;pc=t;goto out;}
L53c1be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c1c1:steps+=2;
{u32 x=LD(u8,1,(26u+r4),5489089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c388;
L53c1cb:steps+=2;
r0=r5;
{u32 t=5563424u,p=r4-4;ST(u32,4,p,5489106u,5489101u);r4=p;pc=t;goto out;}
L53c1d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c388;
L53c1da:steps+=2;
r1=r5;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5489121u,5489116u);r4=p;pc=t;goto out;}
L53c1e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c3dc;
L53c1e9:steps+=4;
{u32 x=8103100u,p=r4-4;ST(u32,4,p,x,5489129u);r4=p;}
r1=(76u+r4);
ST(u8,1,(31u+r4),1u,5489138u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489148u,5489143u);r4=p;pc=t;goto out;}
L53c1fc:steps+=4;
{u32 x=8103136u,p=r4-4;ST(u32,4,p,x,5489148u);r4=p;}
r1=(144u+r4);
ST(u8,1,(332u+r4),27u,5489160u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489173u,5489168u);r4=p;pc=t;goto out;}
L53c215:steps+=4;
{u32 x=8103168u,p=r4-4;ST(u32,4,p,x,5489173u);r4=p;}
r1=(116u+r4);
ST(u8,1,(332u+r4),28u,5489182u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489195u,5489190u);r4=p;pc=t;goto out;}
L53c22b:steps+=4;
{u32 x=8103356u,p=r4-4;ST(u32,4,p,x,5489195u);r4=p;}
r1=(48u+r4);
ST(u8,1,(332u+r4),29u,5489204u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489217u,5489212u);r4=p;pc=t;goto out;}
L53c241:steps+=8;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489221u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489229u);r4=p;}
r7=(260u+r4);
r0=r5;
ST(u8,1,(336u+r4),30u,5489239u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5489252u,5489247u);r4=p;pc=t;goto out;}
L53c264:steps+=6;
ST(u32,4,(28u+r4),r0,5489252u);
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489259u);r4=p;}
r6=(284u+r4);
ST(u8,1,(332u+r4),31u,5489267u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5489280u,5489275u);r4=p;pc=t;goto out;}
L53c280:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489280u);r4=p;}
r7=8047716u;
r6=(204u+r4);
ST(u8,1,(336u+r4),32u,5489293u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5489306u,5489301u);r4=p;pc=t;goto out;}
L53c29a:steps+=6;
ST(u8,1,(336u+r4),33u,5489306u);
r2=LD(u32,4,(36u+r4),5489314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489319u);r4=p;}
r6=(240u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5489332u,5489327u);r4=p;pc=t;goto out;}
L53c2b4:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489341u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489346u);r4=p;}
r7=(176u+r4);
r0=r5;
ST(u8,1,(336u+r4),34u,5489356u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5489369u,5489364u);r4=p;pc=t;goto out;}
L53c2d9:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(24u+r6),5489374u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c2e8;
L53c2e3:steps+=2;
r6=LD(u32,4,(4u+r6),5489379u);
goto L53c2eb;
L53c2e8:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53c2eb:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5489387u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c2f5;
L53c2f0:steps+=2;
r0=LD(u32,4,(4u+r0),5489392u);
goto L53c2f8;
L53c2f5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53c2f8:steps+=5;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5489400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489403u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5489404u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5489405u),p=r4-4;ST(u32,4,p,5489411u,5489405u);r4=p;pc=t;goto out;}
L53c303:steps+=3;
r1=(168u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489425u,5489420u);r4=p;pc=t;goto out;}
L53c311:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489437u,5489432u);r4=p;pc=t;goto out;}
L53c31d:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489449u,5489444u);r4=p;pc=t;goto out;}
L53c329:steps+=2;
r1=(280u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489461u,5489456u);r4=p;pc=t;goto out;}
L53c335:steps+=2;
r1=(252u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489473u,5489468u);r4=p;pc=t;goto out;}
L53c341:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489482u,5489477u);r4=p;pc=t;goto out;}
L53c34a:steps+=2;
r1=(112u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489491u,5489486u);r4=p;pc=t;goto out;}
L53c353:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489503u,5489498u);r4=p;pc=t;goto out;}
L53c35f:steps+=3;
r1=(72u+r4);
ST(u8,1,(328u+r4),25u,5489507u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489520u,5489515u);r4=p;pc=t;goto out;}
L53c370:steps+=6;
r0=LD(u32,4,(876u+r5),5489520u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r0),((r2>>0)&255u),5489535u);
if(!zf)goto L53c5b1;
L53c388:steps+=3;
{u32 x=8103092u,p=r4-4;ST(u32,4,p,x,5489544u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489558u,5489553u);r4=p;pc=t;goto out;}
L53c396:steps+=7;
ST(u8,1,(328u+r4),35u,5489558u);
r1=LD(u32,4,(876u+r5),5489566u);
r2=LD(u8,1,(56u+r1),5489572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489576u);r4=p;}
r3=(48u+r4);
r2=r5;
{u32 t=5509632u,p=r4-4;ST(u32,4,p,5489588u,5489583u);r4=p;pc=t;goto out;}
L53c3b4:steps+=3;
ST(u8,1,(328u+r4),25u,5489588u);
{u32 x=LD(u32,4,(68u+r4),5489596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c3d0;
L53c3c3:steps+=3;
r0=LD(u32,4,(48u+r4),5489603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5489613u,5489608u);r4=p;pc=t;goto out;}
L53c3cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c3d0:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(27u+r4),5489618u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5b1;
L53c3dc:steps+=2;
{u32 x=LD(u8,1,(8546697u),5489628u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c5b1;
L53c3e8:steps+=2;
r0=r5;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5489647u,5489642u);r4=p;pc=t;goto out;}
L53c3ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5b1;
L53c3f7:steps+=3;
{u32 x=8103100u,p=r4-4;ST(u32,4,p,x,5489655u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489669u,5489664u);r4=p;pc=t;goto out;}
L53c405:steps+=4;
{u32 x=8103136u,p=r4-4;ST(u32,4,p,x,5489669u);r4=p;}
r1=(116u+r4);
ST(u8,1,(332u+r4),36u,5489678u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489691u,5489686u);r4=p;pc=t;goto out;}
L53c41b:steps+=4;
{u32 x=8103384u,p=r4-4;ST(u32,4,p,x,5489691u);r4=p;}
r1=(144u+r4);
ST(u8,1,(332u+r4),37u,5489703u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489716u,5489711u);r4=p;pc=t;goto out;}
L53c434:steps+=4;
{u32 x=8103608u,p=r4-4;ST(u32,4,p,x,5489716u);r4=p;}
r1=(76u+r4);
ST(u8,1,(332u+r4),38u,5489725u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5489738u,5489733u);r4=p;pc=t;goto out;}
L53c44a:steps+=8;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489742u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489747u);r4=p;}
r7=(176u+r4);
r0=r5;
ST(u8,1,(336u+r4),39u,5489757u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5489770u,5489765u);r4=p;pc=t;goto out;}
L53c46a:steps+=6;
ST(u32,4,(28u+r4),r0,5489770u);
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489777u);r4=p;}
r6=(228u+r4);
ST(u8,1,(332u+r4),40u,5489785u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5489798u,5489793u);r4=p;pc=t;goto out;}
L53c486:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489798u);r4=p;}
r7=8047716u;
r6=(204u+r4);
ST(u8,1,(336u+r4),41u,5489811u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5489824u,5489819u);r4=p;pc=t;goto out;}
L53c4a0:steps+=6;
ST(u8,1,(336u+r4),42u,5489824u);
r1=LD(u32,4,(36u+r4),5489832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5489836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489837u);r4=p;}
r6=(296u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5489850u,5489845u);r4=p;pc=t;goto out;}
L53c4ba:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5489862u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489867u);r4=p;}
r7=(260u+r4);
r0=r5;
ST(u8,1,(336u+r4),43u,5489877u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5489890u,5489885u);r4=p;pc=t;goto out;}
L53c4e2:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(24u+r6),5489895u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c4f1;
L53c4ec:steps+=2;
r6=LD(u32,4,(4u+r6),5489900u);
goto L53c4f4;
L53c4f1:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53c4f4:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5489908u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c4fe;
L53c4f9:steps+=2;
r0=LD(u32,4,(4u+r0),5489913u);
goto L53c501;
L53c4fe:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53c501:steps+=5;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5489921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5489923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5489924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5489925u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5489926u),p=r4-4;ST(u32,4,p,5489932u,5489926u);r4=p;pc=t;goto out;}
L53c50c:steps+=3;
r1=(252u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489946u,5489941u);r4=p;pc=t;goto out;}
L53c51a:steps+=2;
r1=(280u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489958u,5489953u);r4=p;pc=t;goto out;}
L53c526:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489970u,5489965u);r4=p;pc=t;goto out;}
L53c532:steps+=2;
r1=(224u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489982u,5489977u);r4=p;pc=t;goto out;}
L53c53e:steps+=2;
r1=(168u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5489994u,5489989u);r4=p;pc=t;goto out;}
L53c54a:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5490003u,5489998u);r4=p;pc=t;goto out;}
L53c553:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5490015u,5490010u);r4=p;pc=t;goto out;}
L53c55f:steps+=2;
r1=(112u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5490024u,5490019u);r4=p;pc=t;goto out;}
L53c568:steps+=3;
r1=(44u+r4);
ST(u8,1,(328u+r4),25u,5490028u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5490041u,5490036u);r4=p;pc=t;goto out;}
L53c579:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5b1;
L53c57e:steps+=3;
{u32 x=8103092u,p=r4-4;ST(u32,4,p,x,5490046u);r4=p;}
r1=(76u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5490060u,5490055u);r4=p;pc=t;goto out;}
L53c58c:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490060u);r4=p;}
r3=(76u+r4);
r2=r5;
ST(u8,1,(332u+r4),44u,5490067u);
{u32 t=5509632u,p=r4-4;ST(u32,4,p,5490080u,5490075u);r4=p;pc=t;goto out;}
L53c5a0:steps+=3;
r1=r3;
ST(u8,1,(328u+r4),25u,5490082u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5490095u,5490090u);r4=p;pc=t;goto out;}
L53c5af:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53c5b1:steps+=6;
r0=LD(u32,4,(808u+r5),5490097u);
r7=LD(u32,4,(0u+r0),5490103u);
r6=(804u+r5);
ST(u32,4,(32u+r4),r7,5490111u);
ST(u32,4,(28u+r4),r6,5490115u);
goto L53c5d0;
L53c5d0:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(808u+r5),5490130u);
r0=(804u+r5);
ST(u32,4,(40u+r4),r1,5490142u);
if(zf)goto L53c5e8;
L53c5e4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c5ed;
L53c5e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490157u,5490152u);r4=p;pc=t;goto out;}
L53c5ed:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),5490157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c643;
L53c5f3:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c5fc;
L53c5f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490172u,5490167u);r4=p;pc=t;goto out;}
L53c5fc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5490172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c606;
L53c601:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490182u,5490177u);r4=p;pc=t;goto out;}
L53c606:steps+=6;
r1=LD(u32,4,(800u+r5),5490182u);
r2=LD(u32,4,(0u+r1),5490188u);
r0=LD(u32,4,(16u+r7),5490190u);
r2=LD(u32,4,(16u+r2),5490193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490196u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490199u,5490197u);r4=p;pc=t;goto out;}
L53c617:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5490199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c621;
L53c61c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490209u,5490204u);r4=p;pc=t;goto out;}
L53c621:steps+=3;
r1=LD(u32,4,(16u+r7),5490209u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c630;
L53c628:steps+=4;
r0=LD(u32,4,(0u+r1),5490216u);
r2=LD(u32,4,(0u+r0),5490218u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490224u,5490222u);r4=p;pc=t;goto out;}
L53c630:steps+=2;
r6=(28u+r4);
{u32 t=4542848u,p=r4-4;ST(u32,4,p,5490233u,5490228u);r4=p;pc=t;goto out;}
L53c639:steps+=3;
r7=LD(u32,4,(32u+r4),5490233u);
r6=LD(u32,4,(28u+r4),5490237u);
{if(steps>=X->end){pc=5490128u;goto out_flags;}goto L53c5d0;}
L53c643:steps+=5;
r0=LD(u32,4,(808u+r5),5490243u);
r2=LD(u32,4,(4u+r0),5490249u);
r1=(804u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490258u);r4=p;}
{u32 t=4533872u,p=r4-4;ST(u32,4,p,5490264u,5490259u);r4=p;pc=t;goto out;}
L53c658:steps+=9;
r0=LD(u32,4,(808u+r5),5490264u);
ST(u32,4,(4u+r0),r0,5490270u);
r0=LD(u32,4,(808u+r5),5490273u);
ST(u32,4,(812u+r5),r3,5490279u);
ST(u32,4,(0u+r0),r0,5490285u);
r0=LD(u32,4,(808u+r5),5490287u);
r6=(816u+r5);
ST(u32,4,(8u+r0),r0,5490299u);
{u32 t=5567664u,p=r4-4;ST(u32,4,p,5490307u,5490302u);r4=p;pc=t;goto out;}
L53c683:steps+=3;
r6=LD(u32,4,(852u+r5),5490307u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c6a4;
L53c68d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490317u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5490318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490320u);r4=p;}
ST(u32,4,(852u+r5),r3,5490321u);
{u32 t=LD(u32,4,(7963800u),5490327u),p=r4-4;ST(u32,4,p,5490333u,5490327u);r4=p;pc=t;goto out;}
L53c69d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490333u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5490334u),p=r4-4;ST(u32,4,p,5490340u,5490334u);r4=p;pc=t;goto out;}
L53c6a4:steps+=3;
r1=LD(u32,4,(800u+r5),5490340u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c6b6;
L53c6ae:steps+=4;
r0=LD(u32,4,(0u+r1),5490350u);
r2=LD(u32,4,(0u+r0),5490352u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490354u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490358u,5490356u);r4=p;pc=t;goto out;}
L53c6b6:steps+=3;
r1=LD(u32,4,(1588u+r5),5490358u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c6c9;
L53c6c0:steps+=4;
r0=LD(u32,4,(0u+r1),5490368u);
r2=LD(u32,4,(44u+r0),5490370u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490373u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490377u,5490375u);r4=p;pc=t;goto out;}
L53c6c9:steps+=3;
r1=LD(u32,4,(8546748u),5490377u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c6db;
L53c6d3:steps+=4;
r0=LD(u32,4,(0u+r1),5490387u);
r2=LD(u32,4,(0u+r0),5490389u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490391u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5490395u,5490393u);r4=p;pc=t;goto out;}
L53c6db:steps+=8;
r0=LD(u32,4,(1092u+r5),5490395u);
r0=LD(u32,4,(0u+r0),5490401u);
r7=(1088u+r5);
r6=r7;
ST(u32,4,(8546748u),r3,5490411u);
ST(u32,4,(32u+r4),r0,5490417u);
ST(u32,4,(28u+r4),r6,5490421u);
r4=(0u+r4);
L53c700:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5490434u);
ST(u32,4,(104u+r4),r1,5490437u);
if(zf)goto L53c70f;
L53c70b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c714;
L53c70f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490452u,5490447u);r4=p;pc=t;goto out;}
L53c714:steps+=3;
r2=LD(u32,4,(104u+r4),5490452u);
{u32 x=LD(u32,4,(32u+r4),5490456u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c77b;
L53c71e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c727;
L53c722:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490471u,5490466u);r4=p;pc=t;goto out;}
L53c727:steps+=3;
r0=LD(u32,4,(32u+r4),5490471u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5490475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53c735;
L53c730:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5490485u,5490480u);r4=p;pc=t;goto out;}
L53c735:steps+=4;
r1=LD(u32,4,(32u+r4),5490485u);
r1=LD(u32,4,(68u+r1),5490489u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c748;
L53c740:steps+=4;
r2=LD(u32,4,(0u+r1),5490496u);
r0=LD(u32,4,(0u+r2),5490498u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490500u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5490504u,5490502u);r4=p;pc=t;goto out;}
L53c748:steps+=5;
r1=LD(u32,4,(32u+r4),5490504u);
ST(u32,4,(36u+r4),r6,5490508u);
r6=(28u+r4);
ST(u32,4,(40u+r4),r1,5490516u);
{u32 t=5594768u,p=r4-4;ST(u32,4,p,5490525u,5490520u);r4=p;pc=t;goto out;}
L53c75d:steps+=8;
r2=LD(u32,4,(40u+r4),5490525u);
r0=LD(u32,4,(36u+r4),5490529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490534u);r4=p;}
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5490543u);r4=p;}
{u32 t=5568432u,p=r4-4;ST(u32,4,p,5490549u,5490544u);r4=p;pc=t;goto out;}
L53c775:steps+=2;
r6=LD(u32,4,(28u+r4),5490549u);
{if(steps>=X->end){pc=5490432u;goto out_flags;}goto L53c700;}
L53c77b:steps+=3;
r1=LD(u32,4,(876u+r5),5490555u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c78d;
L53c785:steps+=4;
r2=LD(u32,4,(0u+r1),5490565u);
r0=LD(u32,4,(0u+r2),5490567u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490569u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5490573u,5490571u);r4=p;pc=t;goto out;}
L53c78d:steps+=3;
r1=LD(u32,4,(884u+r5),5490573u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c79f;
L53c797:steps+=4;
r2=LD(u32,4,(0u+r1),5490583u);
r0=LD(u32,4,(0u+r2),5490585u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490587u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5490591u,5490589u);r4=p;pc=t;goto out;}
L53c79f:steps+=3;
r1=LD(u32,4,(1204u+r5),5490591u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c7b1;
L53c7a9:steps+=4;
r2=LD(u32,4,(0u+r1),5490601u);
r0=LD(u32,4,(0u+r2),5490603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5490605u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5490609u,5490607u);r4=p;pc=t;goto out;}
L53c7b1:steps+=3;
r6=LD(u32,4,(848u+r5),5490609u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c7d2;
L53c7bb:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5490619u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5490620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490622u);r4=p;}
ST(u32,4,(848u+r5),r3,5490623u);
{u32 t=LD(u32,4,(7963800u),5490629u),p=r4-4;ST(u32,4,p,5490635u,5490629u);r4=p;pc=t;goto out;}
L53c7cb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490635u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5490636u),p=r4-4;ST(u32,4,p,5490642u,5490636u);r4=p;pc=t;goto out;}
L53c7d2:steps+=2;
r6=r5;
{u32 t=5497360u,p=r4-4;ST(u32,4,p,5490649u,5490644u);r4=p;pc=t;goto out;}
L53c7d9:steps+=4;
r1=LD(u32,4,(1208u+r5),5490649u);
r6=LD(u32,4,(7963584u),5490655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490661u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5490664u,5490662u);r4=p;pc=t;goto out;}
L53c7e8:steps+=3;
r2=LD(u32,4,(1212u+r5),5490664u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490670u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5490673u,5490671u);r4=p;pc=t;goto out;}
L53c7f1:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5490673u);r4=p;}
ST(u32,4,(8546724u),r3,5490674u);
{u32 t=5493280u,p=r4-4;ST(u32,4,p,5490685u,5490680u);r4=p;pc=t;goto out;}
L53c7fd:steps+=3;
r0=LD(u32,4,(248u+r5),5490685u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c80e;
L53c807:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490695u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5490696u),p=r4-4;ST(u32,4,p,5490702u,5490696u);r4=p;pc=t;goto out;}
L53c80e:steps+=4;
r0=LD(u32,4,(8546728u),5490702u);
r6=LD(u32,4,(7962932u),5490707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490713u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5490716u,5490714u);r4=p;pc=t;goto out;}
L53c81c:steps+=3;
r1=LD(u32,4,(8546732u),5490716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490722u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5490725u,5490723u);r4=p;pc=t;goto out;}
L53c825:steps+=3;
r2=LD(u32,4,(8546736u),5490725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5490731u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5490734u,5490732u);r4=p;pc=t;goto out;}
L53c82e:steps+=3;
r0=(1576u+r5);
ST(u8,1,(328u+r4),24u,5490740u);
{u32 t=5581264u,p=r4-4;ST(u32,4,p,5490753u,5490748u);r4=p;pc=t;goto out;}
L53c841:steps+=3;
r0=(1564u+r5);
ST(u8,1,(328u+r4),23u,5490759u);
{u32 t=5581072u,p=r4-4;ST(u32,4,p,5490772u,5490767u);r4=p;pc=t;goto out;}
L53c854:steps+=3;
r0=(1552u+r5);
ST(u8,1,(328u+r4),22u,5490778u);
{u32 t=4952624u,p=r4-4;ST(u32,4,p,5490791u,5490786u);r4=p;pc=t;goto out;}
L53c867:steps+=3;
r0=(1540u+r5);
ST(u8,1,(328u+r4),21u,5490797u);
{u32 t=5580352u,p=r4-4;ST(u32,4,p,5490810u,5490805u);r4=p;pc=t;goto out;}
L53c87a:steps+=3;
r0=(1528u+r5);
ST(u8,1,(328u+r4),20u,5490816u);
{u32 t=5579632u,p=r4-4;ST(u32,4,p,5490829u,5490824u);r4=p;pc=t;goto out;}
L53c88d:steps+=3;
r6=(1440u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490835u);r4=p;}
{u32 t=5591152u,p=r4-4;ST(u32,4,p,5490841u,5490836u);r4=p;pc=t;goto out;}
L53c899:steps+=3;
r0=LD(u32,4,(4u+r6),5490841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5490850u,5490845u);r4=p;pc=t;goto out;}
L53c8a2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1424u+r5);
ST(u32,4,(4u+r6),r3,5490859u);
ST(u8,1,(328u+r4),18u,5490862u);
{u32 t=5578704u,p=r4-4;ST(u32,4,p,5490875u,5490870u);r4=p;pc=t;goto out;}
L53c8bb:steps+=2;
r1=(1356u+r5);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5490886u,5490881u);r4=p;pc=t;goto out;}
L53c8c6:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(1352u+r5),5490891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c8e2;
L53c8d3:steps+=3;
r0=LD(u32,4,(1332u+r5),5490899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490905u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5490911u,5490906u);r4=p;pc=t;goto out;}
L53c8df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c8e2:steps+=6;
r6=15u;
ST(u32,4,(1352u+r5),r6,5490919u);
ST(u32,4,(1348u+r5),r3,5490925u);
ST(u8,1,(1332u+r5),((r3>>0)&255u),5490931u);
{u32 x=LD(u32,4,(1324u+r5),5490937u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c910;
L53c901:steps+=3;
r0=LD(u32,4,(1304u+r5),5490945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490951u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5490957u,5490952u);r4=p;pc=t;goto out;}
L53c90d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c910:steps+=5;
ST(u32,4,(1324u+r5),r6,5490960u);
ST(u32,4,(1320u+r5),r3,5490966u);
r6=(1216u+r5);
ST(u8,1,(1304u+r5),((r3>>0)&255u),5490978u);
{u32 t=5590320u,p=r4-4;ST(u32,4,p,5490989u,5490984u);r4=p;pc=t;goto out;}
L53c92d:steps+=3;
r0=LD(u32,4,(4u+r6),5490989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5490992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5490998u,5490993u);r4=p;pc=t;goto out;}
L53c936:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(1088u+r5);
ST(u32,4,(4u+r6),r3,5491007u);
ST(u8,1,(328u+r4),13u,5491010u);
{u32 t=5577408u,p=r4-4;ST(u32,4,p,5491023u,5491018u);r4=p;pc=t;goto out;}
L53c94f:steps+=3;
r0=(1076u+r5);
ST(u8,1,(328u+r4),12u,5491029u);
{u32 t=5286656u,p=r4-4;ST(u32,4,p,5491042u,5491037u);r4=p;pc=t;goto out;}
L53c962:steps+=2;
{u32 x=LD(u32,4,(1032u+r5),5491042u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c979;
L53c96a:steps+=3;
r0=LD(u32,4,(1012u+r5),5491050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491062u,5491057u);r4=p;pc=t;goto out;}
L53c976:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c979:steps+=6;
r6=15u;
ST(u32,4,(1032u+r5),r6,5491070u);
ST(u32,4,(1028u+r5),r3,5491076u);
ST(u8,1,(1012u+r5),((r3>>0)&255u),5491082u);
{u32 x=LD(u32,4,(944u+r5),5491088u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c9a7;
L53c998:steps+=3;
r0=LD(u32,4,(924u+r5),5491096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491108u,5491103u);r4=p;pc=t;goto out;}
L53c9a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c9a7:steps+=5;
ST(u32,4,(944u+r5),r6,5491111u);
ST(u32,4,(940u+r5),r3,5491117u);
ST(u8,1,(924u+r5),((r3>>0)&255u),5491123u);
{u32 x=LD(u32,4,(916u+r5),5491129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53c9d0;
L53c9c1:steps+=3;
r0=LD(u32,4,(896u+r5),5491137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491149u,5491144u);r4=p;pc=t;goto out;}
L53c9cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53c9d0:steps+=5;
ST(u32,4,(916u+r5),r6,5491152u);
ST(u32,4,(912u+r5),r3,5491158u);
r6=(860u+r5);
ST(u8,1,(896u+r5),((r3>>0)&255u),5491170u);
{u32 t=5589392u,p=r4-4;ST(u32,4,p,5491181u,5491176u);r4=p;pc=t;goto out;}
L53c9ed:steps+=3;
r0=LD(u32,4,(4u+r6),5491181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491190u,5491185u);r4=p;pc=t;goto out;}
L53c9f6:steps+=4;
ST(u32,4,(4u+r6),r3,5491190u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(816u+r5);
{u32 t=5567664u,p=r4-4;ST(u32,4,p,5491207u,5491202u);r4=p;pc=t;goto out;}
L53ca07:steps+=3;
r0=LD(u32,4,(820u+r5),5491207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491213u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491219u,5491214u);r4=p;pc=t;goto out;}
L53ca13:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(804u+r5);
ST(u32,4,(820u+r5),r3,5491228u);
ST(u8,1,(328u+r4),6u,5491234u);
{u32 t=5576000u,p=r4-4;ST(u32,4,p,5491247u,5491242u);r4=p;pc=t;goto out;}
L53ca2f:steps+=2;
r0=(260u+r5);
{u32 t=5687104u,p=r4-4;ST(u32,4,p,5491258u,5491253u);r4=p;pc=t;goto out;}
L53ca3a:steps+=2;
{u32 x=LD(u32,4,(176u+r5),5491258u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ca51;
L53ca42:steps+=3;
r0=LD(u32,4,(156u+r5),5491266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491278u,5491273u);r4=p;pc=t;goto out;}
L53ca4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ca51:steps+=6;
r6=15u;
ST(u32,4,(176u+r5),r6,5491286u);
ST(u32,4,(172u+r5),r3,5491292u);
ST(u8,1,(156u+r5),((r3>>0)&255u),5491298u);
{u32 x=LD(u32,4,(148u+r5),5491304u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ca7f;
L53ca70:steps+=3;
r1=LD(u32,4,(128u+r5),5491312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491324u,5491319u);r4=p;pc=t;goto out;}
L53ca7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ca7f:steps+=5;
ST(u32,4,(148u+r5),r6,5491327u);
ST(u32,4,(144u+r5),r3,5491333u);
ST(u8,1,(128u+r5),((r3>>0)&255u),5491339u);
{u32 x=LD(u32,4,(120u+r5),5491345u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53caa2;
L53ca96:steps+=3;
r2=LD(u32,4,(100u+r5),5491350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491359u,5491354u);r4=p;pc=t;goto out;}
L53ca9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53caa2:steps+=5;
ST(u32,4,(120u+r5),r6,5491362u);
ST(u32,4,(116u+r5),r3,5491365u);
ST(u8,1,(100u+r5),((r3>>0)&255u),5491368u);
{u32 x=LD(u32,4,(92u+r5),5491371u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53cabc;
L53cab0:steps+=3;
r0=LD(u32,4,(72u+r5),5491376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491385u,5491380u);r4=p;pc=t;goto out;}
L53cab9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cabc:steps+=5;
ST(u32,4,(92u+r5),r6,5491388u);
ST(u32,4,(88u+r5),r3,5491391u);
ST(u8,1,(72u+r5),((r3>>0)&255u),5491394u);
{u32 x=LD(u32,4,(64u+r5),5491397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53cad6;
L53caca:steps+=3;
r1=LD(u32,4,(44u+r5),5491402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491405u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491411u,5491406u);r4=p;pc=t;goto out;}
L53cad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cad6:steps+=5;
ST(u32,4,(64u+r5),r6,5491414u);
ST(u32,4,(60u+r5),r3,5491417u);
ST(u8,1,(44u+r5),((r3>>0)&255u),5491420u);
{u32 x=LD(u32,4,(36u+r5),5491423u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53caf0;
L53cae4:steps+=3;
r2=LD(u32,4,(16u+r5),5491428u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5491437u,5491432u);r4=p;pc=t;goto out;}
L53caed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53caf0:steps+=13;
ST(u32,4,(36u+r5),r6,5491440u);
ST(u32,4,(32u+r5),r3,5491443u);
ST(u8,1,(16u+r5),((r3>>0)&255u),5491446u);
r1=LD(u32,4,(320u+r4),5491449u);
ST(u32,4,(0u+X->fs),r1,5491456u);
{u32 x=LD(u32,4,r4,5491463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5491464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5491465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5491466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5491467u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5491470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5491471u);r4+=4;goto out;}
L53cb10:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5491472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491478u);r4=p;}
{u32 x=7826062u,p=r4-4;ST(u32,4,p,x,5491480u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5491485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491491u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491495u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491497u);r4=p;}
r0=LD(u32,4,(8474856u),5491498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491505u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5491510u);
r3=1u;
{u32 x=LD(u8,1,(8835452u),5491521u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cb94;
L53cb49:steps+=4;
{u32 x=LD(u32,4,(8835452u),5491529u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835452u),z,5491529u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,5491537u);
{u32 t=5609936u,p=r4-4;ST(u32,4,p,5491546u,5491541u);r4=p;pc=t;goto out;}
L53cb5a:steps+=11;
ST(u32,4,(8765648u),r0,5491546u);
ST(u8,1,(33u+r0),((r3>>0)&255u),5491551u);
r0=LD(u32,4,(8765648u),5491554u);
ST(u32,4,(4u+r0),r0,5491559u);
r0=LD(u32,4,(8765648u),5491562u);
ST(u32,4,(0u+r0),r0,5491567u);
r0=LD(u32,4,(8765648u),5491569u);
ST(u32,4,(8u+r0),r0,5491574u);
{u32 x=7959344u,p=r4-4;ST(u32,4,p,x,5491577u);r4=p;}
ST(u32,4,(8765652u),r6,5491582u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5491593u,5491588u);r4=p;pc=t;goto out;}
L53cb89:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),4294967295u,5491596u);
L53cb94:steps+=2;
{u32 x=LD(u32,4,(12u+r5),5491604u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cc23;
L53cb9e:steps+=4;
r6=LD(u32,4,(8765648u),5491614u);
r7=(8u+r5);
r3=(20u+r4);
{u32 t=5572912u,p=r4-4;ST(u32,4,p,5491632u,5491627u);r4=p;pc=t;goto out;}
L53cbb0:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r7),5491634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cbbf;
L53cbb8:steps+=2;
{u32 x=r0,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cbc4;
L53cbbf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5491652u,5491647u);r4=p;pc=t;goto out;}
L53cbc4:steps+=2;
{u32 x=LD(u32,4,(4u+r7),5491652u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cc23;
L53cbc9:steps+=3;
r6=LD(u32,4,(8u+r5),5491657u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491660u);r4=p;}
{u32 t=LD(u32,4,(7963656u),5491661u),p=r4-4;ST(u32,4,p,5491667u,5491661u);r4=p;pc=t;goto out;}
L53cbd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cc8f;
L53cbdb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491675u);r4=p;}
{u32 t=LD(u32,4,(7963552u),5491676u),p=r4-4;ST(u32,4,p,5491682u,5491676u);r4=p;pc=t;goto out;}
L53cbe2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc8f;
L53cbea:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491695u);r4=p;}
{u32 t=LD(u32,4,(7963660u),5491696u),p=r4-4;ST(u32,4,p,5491702u,5491696u);r4=p;pc=t;goto out;}
L53cbf6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc8f;
L53cbfe:steps+=2;
r3=(8u+r5);
{u32 t=5572736u,p=r4-4;ST(u32,4,p,5491718u,5491713u);r4=p;pc=t;goto out;}
L53cc06:steps+=9;
r1=LD(u32,4,(20u+r4),5491718u);
ST(u32,4,(0u+r0),r1,5491722u);
r2=LD(u32,4,(24u+r4),5491724u);
ST(u32,4,(4u+r0),r2,5491728u);
r1=LD(u32,4,(28u+r4),5491731u);
ST(u32,4,(8u+r0),r1,5491735u);
r2=LD(u32,4,(32u+r4),5491738u);
ST(u32,4,(12u+r0),r2,5491742u);
goto L53cc8f;
L53cc23:steps+=3;
r7=(8u+r5);
r3=(20u+r4);
{u32 t=5572912u,p=r4-4;ST(u32,4,p,5491759u,5491754u);r4=p;pc=t;goto out;}
L53cc2f:steps+=4;
r3=LD(u32,4,(20u+r4),5491759u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8765648u),5491765u);
if(zf)goto L53cc45;
L53cc3d:steps+=2;
{u32 x=r3,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc4a;
L53cc45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5491786u,5491781u);r4=p;pc=t;goto out;}
L53cc4a:steps+=3;
r7=LD(u32,4,(24u+r4),5491786u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc8f;
L53cc52:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cc5b;
L53cc56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5491803u,5491798u);r4=p;pc=t;goto out;}
L53cc5b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5491803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cc65;
L53cc60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5491813u,5491808u);r4=p;pc=t;goto out;}
L53cc65:steps+=20;
r1=LD(u32,4,(20u+r7),5491813u);
r0=LD(u32,4,(28u+r7),5491816u);
r6=LD(u32,4,(16u+r7),5491819u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5491829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491831u);r4=p;}
r0=LD(u32,4,(24u+r7),5491832u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491842u);r4=p;}
r0=LD(u32,4,(8u+r5),5491843u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491848u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5491849u),p=r4-4;ST(u32,4,p,5491855u,5491849u);r4=p;pc=t;goto out;}
L53cc8f:steps+=10;
r0=1u;
r1=LD(u32,4,(40u+r4),5491860u);
ST(u32,4,(0u+X->fs),r1,5491864u);
{u32 x=LD(u32,4,r4,5491871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5491872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5491873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5491874u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5491877u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5491878u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ccc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491904u:goto L53ccc0;
case 5491910u:goto L53ccc6;
case 5491931u:goto L53ccdb;
case 5491941u:goto L53cce5;
default:goto out_flags;}
L53ccc0:steps+=1;
{u32 t=LD(u32,4,(7963840u),5491904u),p=r4-4;ST(u32,4,p,5491910u,5491904u);r4=p;pc=t;goto out;}
L53ccc6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5491910u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5491910u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(4u+r4),5491912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5491917u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5491917u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1136u+r6),r0,5491923u);
if(zf)goto L53cce5;
L53ccdb:steps+=1;
ST(u32,4,(180u+r6),1000u,5491931u);
L53cce5:steps+=1;
{pc=LD(u32,4,r4,5491941u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491952u:goto L53ccf0;
default:goto out_flags;}
L53ccf0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(856u+r0),5491952u)))<<0)&255u);
{pc=LD(u32,4,r4,5491958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53cd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491968u:goto L53cd00;
default:goto out_flags;}
L53cd00:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(1233u+r1),5491970u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5491979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53cd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491984u:goto L53cd10;
case 5492076u:goto L53cd6c;
case 5492081u:goto L53cd71;
case 5492084u:goto L53cd74;
case 5492095u:goto L53cd7f;
case 5492104u:goto L53cd88;
case 5492122u:goto L53cd9a;
case 5492145u:goto L53cdb1;
case 5492154u:goto L53cdba;
case 5492167u:goto L53cdc7;
case 5492170u:goto L53cdca;
case 5492177u:goto L53cdd1;
case 5492188u:goto L53cddc;
case 5492214u:goto L53cdf6;
case 5492227u:goto L53ce03;
case 5492243u:goto L53ce13;
case 5492252u:goto L53ce1c;
case 5492259u:goto L53ce23;
case 5492274u:goto L53ce32;
case 5492288u:goto L53ce40;
case 5492295u:goto L53ce47;
case 5492318u:goto L53ce5e;
case 5492331u:goto L53ce6b;
case 5492340u:goto L53ce74;
case 5492360u:goto L53ce88;
case 5492392u:goto L53cea8;
case 5492401u:goto L53ceb1;
case 5492423u:goto L53cec7;
case 5492431u:goto L53cecf;
case 5492448u:goto L53cee0;
case 5492471u:goto L53cef7;
case 5492500u:goto L53cf14;
case 5492525u:goto L53cf2d;
case 5492532u:goto L53cf34;
case 5492541u:goto L53cf3d;
case 5492550u:goto L53cf46;
case 5492559u:goto L53cf4f;
case 5492566u:goto L53cf56;
case 5492572u:goto L53cf5c;
case 5492587u:goto L53cf6b;
case 5492596u:goto L53cf74;
case 5492612u:goto L53cf84;
case 5492626u:goto L53cf92;
case 5492641u:goto L53cfa1;
case 5492657u:goto L53cfb1;
case 5492671u:goto L53cfbf;
case 5492680u:goto L53cfc8;
case 5492687u:goto L53cfcf;
case 5492696u:goto L53cfd8;
case 5492714u:goto L53cfea;
case 5492737u:goto L53d001;
case 5492754u:goto L53d012;
case 5492763u:goto L53d01b;
case 5492768u:goto L53d020;
case 5492786u:goto L53d032;
case 5492788u:goto L53d034;
case 5492790u:goto L53d036;
case 5492799u:goto L53d03f;
case 5492807u:goto L53d047;
case 5492856u:goto L53d078;
case 5492874u:goto L53d08a;
case 5492879u:goto L53d08f;
case 5492894u:goto L53d09e;
case 5492914u:goto L53d0b2;
case 5492928u:goto L53d0c0;
case 5492937u:goto L53d0c9;
case 5492965u:goto L53d0e5;
case 5492975u:goto L53d0ef;
case 5492989u:goto L53d0fd;
case 5492998u:goto L53d106;
case 5493007u:goto L53d10f;
case 5493014u:goto L53d116;
case 5493028u:goto L53d124;
case 5493048u:goto L53d138;
case 5493052u:goto L53d13c;
case 5493069u:goto L53d14d;
case 5493083u:goto L53d15b;
case 5493089u:goto L53d161;
case 5493104u:goto L53d170;
case 5493121u:goto L53d181;
case 5493128u:goto L53d188;
case 5493134u:goto L53d18e;
case 5493146u:goto L53d19a;
case 5493148u:goto L53d19c;
case 5493181u:goto L53d1bd;
default:goto out_flags;}
L53cd10:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491984u);r4=p;}
{u32 x=7846712u,p=r4-4;ST(u32,4,p,x,5491986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5491991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491997u);r4=p;}
{u32 x=r4,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5492004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,5492011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5492018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5492020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5492021u);r4=p;}
r0=LD(u32,4,(8474856u),5492022u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492029u);r4=p;}
r0=(420u+r4);
ST(u32,4,(0u+X->fs),r0,5492037u);
r0=LD(u32,4,(436u+r4),5492043u);
r7=r1;
r6=(1328u+r7);
r3=16u;
{u32 x=LD(u32,4,(24u+r6),5492063u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5492066u);
ST(u32,4,(20u+r4),r0,5492070u);
if(cf)goto L53cd71;
L53cd6c:steps+=2;
r0=LD(u32,4,(4u+r6),5492076u);
goto L53cd74;
L53cd71:steps+=1;
r0=(4u+r6);
L53cd74:steps+=3;
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,5492084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492089u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5492095u,5492090u);r4=p;pc=t;goto out;}
L53cd7f:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cdd1;
L53cd88:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5492104u);r4=p;}
r7=8103636u;
r6=(132u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5492122u,5492117u);r4=p;pc=t;goto out;}
L53cd9a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5492125u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5492129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492132u);r4=p;}
ST(u32,4,(440u+r4),r5,5492133u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5492145u,5492140u);r4=p;pc=t;goto out;}
L53cdb1:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5492145u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53cdca;
L53cdba:steps+=3;
r1=LD(u32,4,(132u+r4),5492154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5492167u,5492162u);r4=p;pc=t;goto out;}
L53cdc7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cdca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d19c;
L53cdd1:steps+=3;
r1=r5;
r0=(24u+r4);
{u32 t=5493200u,p=r4-4;ST(u32,4,p,5492188u,5492183u);r4=p;pc=t;goto out;}
L53cddc:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492189u);r4=p;}
r2=(64u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5492195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492197u);r4=p;}
ST(u32,4,(444u+r4),1u,5492198u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492214u,5492209u);r4=p;pc=t;goto out;}
L53cdf6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),5492217u),y=(1119809400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ce23;
L53ce03:steps+=4;
r1=LD(u32,4,(20u+r4),5492227u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5492231u);r4=p;}
{u32 x=8103660u,p=r4-4;ST(u32,4,p,x,5492233u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5492243u,5492238u);r4=p;pc=t;goto out;}
L53ce13:steps+=2;
r0=(24u+r4);
{u32 t=5493216u,p=r4-4;ST(u32,4,p,5492252u,5492247u);r4=p;pc=t;goto out;}
L53ce1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d19c;
L53ce23:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492259u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492260u);r4=p;}
r0=(68u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5492266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492268u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492274u,5492269u);r4=p;pc=t;goto out;}
L53ce32:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492274u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492275u);r4=p;}
r6=(8u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5492280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5492282u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492288u,5492283u);r4=p;pc=t;goto out;}
L53ce40:steps+=2;
r1=LD(u32,4,(0u+r6),5492288u);
{u32 t=5687600u,p=r4-4;ST(u32,4,p,5492295u,5492290u);r4=p;pc=t;goto out;}
L53ce47:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492295u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492296u);r4=p;}
r1=(72u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5492302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492304u);r4=p;}
ST(u32,4,(80u+r4),4u,5492305u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492318u,5492313u);r4=p;pc=t;goto out;}
L53ce5e:steps+=4;
r0=LD(u32,4,(80u+r4),5492318u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53ce74;
L53ce6b:steps+=2;
r0=255u;
ST(u32,4,(32u+r4),r0,5492336u);
L53ce74:steps+=7;
r2=((r0>>0)&65535u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492343u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492344u);r4=p;}
r0=(164u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492354u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492360u,5492355u);r4=p;pc=t;goto out;}
L53ce88:steps+=6;
r1=LD(u16,2,(48u+r4),5492360u);
r0=(172u+r4);
ST(u8,1,(172u+r4+(r1<<0)),0u,5492372u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(920u+r7);
r6=(1u+r0);
L53cea8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5492392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5492392u;goto out_flags;}goto L53cea8;}
L53ceb1:steps+=8;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492403u);r4=p;}
r0=LD(u32,4,(20u+r1),5492404u);
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492415u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492416u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5492423u,5492418u);r4=p;pc=t;goto out;}
L53cec7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cf56;
L53cecf:steps+=4;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492438u);r4=p;}
r1=(100u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5492448u,5492443u);r4=p;pc=t;goto out;}
L53cee0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492448u);r4=p;}
r7=8103684u;
r6=(68u+r4);
ST(u8,1,(432u+r4),2u,5492458u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5492471u,5492466u);r4=p;pc=t;goto out;}
L53cef7:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492474u);r4=p;}
r7=8103680u;
r6=(132u+r4);
ST(u8,1,(432u+r4),3u,5492487u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5492500u,5492495u);r4=p;pc=t;goto out;}
L53cf14:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5492503u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5492507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492511u);r4=p;}
ST(u8,1,(440u+r4),4u,5492512u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5492525u,5492520u);r4=p;pc=t;goto out;}
L53cf2d:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5492532u,5492527u);r4=p;pc=t;goto out;}
L53cf34:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5492541u,5492536u);r4=p;pc=t;goto out;}
L53cf3d:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5492550u,5492545u);r4=p;pc=t;goto out;}
L53cf46:steps+=2;
r0=(24u+r4);
{u32 t=5493216u,p=r4-4;ST(u32,4,p,5492559u,5492554u);r4=p;pc=t;goto out;}
L53cf4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d19c;
L53cf56:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492566u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,5492572u,5492567u);r4=p;pc=t;goto out;}
L53cf5c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5492575u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492579u);r4=p;}
r3=r0;
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5492587u,5492582u);r4=p;pc=t;goto out;}
L53cf6b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492590u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,5492596u,5492591u);r4=p;pc=t;goto out;}
L53cf74:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492599u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5492603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492604u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5492612u,5492607u);r4=p;pc=t;goto out;}
L53cf84:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),5492615u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d13c;
L53cf92:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492626u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492627u);r4=p;}
r2=(36u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5492633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492635u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492641u,5492636u);r4=p;pc=t;goto out;}
L53cfa1:steps+=5;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),5492647u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5492651u);
if((sf^of))goto L53cfcf;
L53cfb1:steps+=3;
r1=LD(u32,4,(20u+r4),5492657u);
{u32 x=8103660u,p=r4-4;ST(u32,4,p,x,5492661u);r4=p;}
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5492671u,5492666u);r4=p;pc=t;goto out;}
L53cfbf:steps+=2;
r0=(24u+r4);
{u32 t=5493216u,p=r4-4;ST(u32,4,p,5492680u,5492675u);r4=p;pc=t;goto out;}
L53cfc8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d19c;
L53cfcf:steps+=2;
r0=(64u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5492696u,5492691u);r4=p;pc=t;goto out;}
L53cfd8:steps+=4;
ST(u8,1,(428u+r4),5u,5492696u);
r0=LD(u32,4,(28u+r4),5492704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492708u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5492714u,5492709u);r4=p;pc=t;goto out;}
L53cfea:steps+=9;
r1=LD(u32,4,(32u+r4),5492714u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5492721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492722u);r4=p;}
r3=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492725u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5492727u);r4=p;}
ST(u32,4,(68u+r4),r3,5492728u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5492737u,5492732u);r4=p;pc=t;goto out;}
L53d001:steps+=5;
r7=LD(u32,4,(44u+r4),5492737u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492748u);r4=p;}
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5492754u,5492749u);r4=p;pc=t;goto out;}
L53d012:steps+=2;
r0=(64u+r4);
{u32 t=5703472u,p=r4-4;ST(u32,4,p,5492763u,5492758u);r4=p;pc=t;goto out;}
L53d01b:steps+=1;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5492768u,5492763u);r4=p;pc=t;goto out;}
L53d020:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5492772u);
ST(u32,4,(36u+r4),r3,5492776u);
if(((sf^of)|zf))goto L53d0e5;
L53d032:steps+=1;
goto L53d036;
L53d034:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53d036:steps+=2;
r0=(64u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5492799u,5492794u);r4=p;pc=t;goto out;}
L53d03f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d0e5;
L53d047:steps+=10;
ST(u32,4,(120u+r4),15u,5492807u);
ST(u32,4,(116u+r4),r3,5492815u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5492819u);
ST(u32,4,(124u+r4),r3,5492823u);
r7=LD(u32,4,(40u+r4),5492827u);
{u32 x=r7,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(96u+r4);
r3=r7;
ST(u8,1,(428u+r4),6u,5492843u);
{u32 t=5570720u,p=r4-4;ST(u32,4,p,5492856u,5492851u);r4=p;pc=t;goto out;}
L53d078:steps+=4;
r3=(r3&4294967040u)|((((u32)(5u))<<0)&255u);
r6=(96u+r4);
ST(u8,1,(428u+r4),((r3>>0)&255u),5492862u);
{u32 t=5493232u,p=r4-4;ST(u32,4,p,5492874u,5492869u);r4=p;pc=t;goto out;}
L53d08a:steps+=1;
{u32 t=5570688u,p=r4-4;ST(u32,4,p,5492879u,5492874u);r4=p;pc=t;goto out;}
L53d08f:steps+=4;
r7=(96u+r4);
r1=(64u+r4);
r6=r0;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5492894u,5492889u);r4=p;pc=t;goto out;}
L53d09e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5492894u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492898u);r4=p;}
r1=r6;
ST(u8,1,(440u+r4),7u,5492901u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5492914u,5492909u);r4=p;pc=t;goto out;}
L53d0b2:steps+=3;
r1=r7;
ST(u8,1,(428u+r4),((r3>>0)&255u),5492916u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5492928u,5492923u);r4=p;pc=t;goto out;}
L53d0c0:steps+=2;
r0=(64u+r4);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5492937u,5492932u);r4=p;pc=t;goto out;}
L53d0c9:steps+=7;
ST(u32,4,(28u+r6),r0,5492937u);
r0=LD(u32,4,(36u+r4),5492940u);
r6=LD(u32,4,(48u+r4),5492944u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5492951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5492955u);
if((sf^of)){if(steps>=X->end){pc=5492788u;goto out_flags;}goto L53d034;}
L53d0e5:steps+=3;
r0=LD(u32,4,(44u+r4),5492965u);
{u32 x=LD(u32,4,(36u+r4),5492969u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d116;
L53d0ef:steps+=3;
r1=LD(u32,4,(20u+r4),5492975u);
{u32 x=8103660u,p=r4-4;ST(u32,4,p,x,5492979u);r4=p;}
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5492989u,5492984u);r4=p;pc=t;goto out;}
L53d0fd:steps+=2;
r1=(64u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5492998u,5492993u);r4=p;pc=t;goto out;}
L53d106:steps+=2;
r0=(24u+r4);
{u32 t=5493216u,p=r4-4;ST(u32,4,p,5493007u,5493002u);r4=p;pc=t;goto out;}
L53d10f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d19c;
L53d116:steps+=4;
r1=LD(u32,4,(52u+r4),5493014u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),5493018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493022u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5493028u,5493023u);r4=p;pc=t;goto out;}
L53d124:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
ST(u8,1,(428u+r4),1u,5493035u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5493048u,5493043u);r4=p;pc=t;goto out;}
L53d138:steps+=1;
r7=LD(u32,4,(40u+r4),5493048u);
L53d13c:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493052u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493053u);r4=p;}
r2=(1388u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5493063u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5493069u,5493064u);r4=p;pc=t;goto out;}
L53d14d:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5492657u;goto out_flags;}goto L53cfb1;}
L53d15b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493083u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5493089u,5493084u);r4=p;pc=t;goto out;}
L53d161:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493093u);r4=p;}
r3=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493098u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5493104u,5493099u);r4=p;pc=t;goto out;}
L53d170:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=(1356u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493113u);r4=p;}
r7=r6;
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5493121u,5493116u);r4=p;pc=t;goto out;}
L53d181:steps+=2;
r0=r5;
{u32 t=5703472u,p=r4-4;ST(u32,4,p,5493128u,5493123u);r4=p;pc=t;goto out;}
L53d188:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493128u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5493134u,5493129u);r4=p;pc=t;goto out;}
L53d18e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
{u32 t=5493216u,p=r4-4;ST(u32,4,p,5493146u,5493141u);r4=p;pc=t;goto out;}
L53d19a:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53d19c:steps+=10;
r1=LD(u32,4,(420u+r4),5493148u);
ST(u32,4,(0u+X->fs),r1,5493155u);
{u32 x=LD(u32,4,r4,5493162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493165u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5493166u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),5493167u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5493181u,5493176u);r4=p;pc=t;goto out;}
L53d1bd:steps+=2;
{u32 x=r4,y=(412u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5493187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493200u:goto L53d1d0;
default:goto out_flags;}
L53d1d0:steps+=2;
ST(u32,4,(0u+r0),r1,5493200u);
{pc=LD(u32,4,r4,5493202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493216u:goto L53d1e0;
case 5493224u:goto L53d1e8;
default:goto out_flags;}
L53d1e0:steps+=3;
r1=LD(u32,4,(0u+r0),5493216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493218u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5493224u,5493219u);r4=p;pc=t;goto out;}
L53d1e8:steps+=2;
{u32 x=LD(u32,4,r4,5493224u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5493225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493232u:goto L53d1f0;
case 5493238u:goto L53d1f6;
case 5493247u:goto L53d1ff;
case 5493250u:goto L53d202;
default:goto out_flags;}
L53d1f0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5493232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d202;
L53d1f6:steps+=3;
r0=LD(u32,4,(4u+r6),5493238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493241u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5493247u,5493242u);r4=p;pc=t;goto out;}
L53d1ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53d202:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5493252u);
ST(u32,4,(20u+r6),r0,5493259u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5493262u);
{pc=LD(u32,4,r4,5493265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493280u:goto L53d220;
case 5493340u:goto L53d25c;
case 5493353u:goto L53d269;
case 5493361u:goto L53d271;
case 5493367u:goto L53d277;
case 5493378u:goto L53d282;
case 5493395u:goto L53d293;
case 5493418u:goto L53d2aa;
case 5493441u:goto L53d2c1;
case 5493455u:goto L53d2cf;
case 5493481u:goto L53d2e9;
case 5493498u:goto L53d2fa;
case 5493506u:goto L53d302;
case 5493512u:goto L53d308;
case 5493522u:goto L53d312;
case 5493534u:goto L53d31e;
case 5493557u:goto L53d335;
case 5493575u:goto L53d347;
case 5493586u:goto L53d352;
case 5493591u:goto L53d357;
case 5493597u:goto L53d35d;
case 5493602u:goto L53d362;
case 5493607u:goto L53d367;
case 5493619u:goto L53d373;
case 5493624u:goto L53d378;
case 5493629u:goto L53d37d;
case 5493641u:goto L53d389;
case 5493650u:goto L53d392;
case 5493655u:goto L53d397;
case 5493669u:goto L53d3a5;
case 5493678u:goto L53d3ae;
case 5493697u:goto L53d3c1;
case 5493717u:goto L53d3d5;
case 5493723u:goto L53d3db;
case 5493751u:goto L53d3f7;
case 5493768u:goto L53d408;
case 5493776u:goto L53d410;
case 5493782u:goto L53d416;
case 5493788u:goto L53d41c;
case 5493800u:goto L53d428;
default:goto out_flags;}
L53d220:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5493286u);r4=p;}
{u32 x=7859288u,p=r4-4;ST(u32,4,p,x,5493288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5493293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493299u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493304u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493305u);r4=p;}
r0=LD(u32,4,(8474856u),5493306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493313u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5493318u);
r6=LD(u32,4,(8u+r5),5493324u);
{u32 x=LD(u8,1,(1296u+r6),5493327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d428;
L53d25c:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(1352u+r6),5493345u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d271;
L53d269:steps+=2;
r0=LD(u32,4,(1332u+r6),5493353u);
goto L53d277;
L53d271:steps+=1;
r0=(1332u+r6);
L53d277:steps+=3;
{u32 x=8103720u,p=r4-4;ST(u32,4,p,x,5493367u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493372u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5493378u,5493373u);r4=p;pc=t;goto out;}
L53d282:steps+=5;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5493385u);
if(zf)goto L53d428;
L53d293:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493395u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493396u);r4=p;}
r0=(32u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493404u);r4=p;}
ST(u32,4,(40u+r4),1119809400u,5493405u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493418u,5493413u);r4=p;pc=t;goto out;}
L53d2aa:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493418u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493419u);r4=p;}
r1=(52u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493427u);r4=p;}
ST(u32,4,(60u+r4),2u,5493428u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493441u,5493436u);r4=p;pc=t;goto out;}
L53d2c1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493441u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493442u);r4=p;}
r2=(8u+r6);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5493449u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493455u,5493450u);r4=p;pc=t;goto out;}
L53d2cf:steps+=8;
r0=LD(u16,2,(940u+r6),5493455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493462u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493463u);r4=p;}
r1=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5493469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493471u);r4=p;}
ST(u32,4,(96u+r4),r0,5493472u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493481u,5493476u);r4=p;pc=t;goto out;}
L53d2e9:steps+=4;
r0=LD(u32,4,(940u+r6),5493481u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(944u+r6),5493490u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d302;
L53d2fa:steps+=2;
r1=LD(u32,4,(924u+r6),5493498u);
goto L53d308;
L53d302:steps+=1;
r1=(924u+r6);
L53d308:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493513u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493516u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493522u,5493517u);r4=p;pc=t;goto out;}
L53d312:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(60u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5493534u,5493529u);r4=p;pc=t;goto out;}
L53d31e:steps+=4;
ST(u32,4,(104u+r4),0u,5493534u);
r0=LD(u32,4,(1448u+r6),5493542u);
r7=(60u+r4);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5493557u,5493552u);r4=p;pc=t;goto out;}
L53d335:steps+=4;
r2=LD(u32,4,(1444u+r6),5493557u);
r7=LD(u32,4,(0u+r2),5493563u);
{u32 x=r6,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r7,5493571u);
L53d347:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5493577u);
ST(u32,4,(56u+r4),r0,5493580u);
if(zf)goto L53d357;
L53d352:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5493591u,5493586u);r4=p;pc=t;goto out;}
L53d357:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5493591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d3a5;
L53d35d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5493597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d367;
L53d362:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5493607u,5493602u);r4=p;pc=t;goto out;}
L53d367:steps+=3;
r3=(8u+r7);
r0=(60u+r4);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5493619u,5493614u);r4=p;pc=t;goto out;}
L53d373:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5493619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d37d;
L53d378:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5493629u,5493624u);r4=p;pc=t;goto out;}
L53d37d:steps+=3;
r0=LD(u32,4,(36u+r7),5493629u);
r7=(60u+r4);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5493641u,5493636u);r4=p;pc=t;goto out;}
L53d389:steps+=3;
r7=LD(u32,4,(48u+r4),5493641u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5493645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d397;
L53d392:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5493655u,5493650u);r4=p;pc=t;goto out;}
L53d397:steps+=5;
r1=LD(u32,4,(0u+r7),5493655u);
r3=LD(u32,4,(36u+r4),5493657u);
ST(u32,4,(48u+r4),r1,5493661u);
r7=r1;
{if(steps>=X->end){pc=5493575u;goto out_flags;}goto L53d347;}
L53d3a5:steps+=2;
r0=(60u+r4);
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5493678u,5493673u);r4=p;pc=t;goto out;}
L53d3ae:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493678u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493679u);r4=p;}
r2=(28u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493685u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5493687u);r4=p;}
ST(u32,4,(36u+r4),r0,5493688u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493697u,5493692u);r4=p;pc=t;goto out;}
L53d3c1:steps+=7;
r0=LD(u32,4,(36u+r4),5493697u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493707u);r4=p;}
r6=(72u+r4);
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5493717u,5493712u);r4=p;pc=t;goto out;}
L53d3d5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493717u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493723u,5493718u);r4=p;pc=t;goto out;}
L53d3db:steps+=9;
r6=LD(u32,4,(8u+r5),5493723u);
r1=LD(u32,4,(1156u+r6),5493726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493732u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493733u);r4=p;}
r2=(64u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5493739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5493741u);r4=p;}
ST(u32,4,(72u+r4),r1,5493742u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493751u,5493746u);r4=p;pc=t;goto out;}
L53d3f7:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493760u);r4=p;}
r0=r6;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5493768u,5493763u);r4=p;pc=t;goto out;}
L53d408:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493768u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493769u);r4=p;}
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5493776u,5493771u);r4=p;pc=t;goto out;}
L53d410:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493776u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5493782u,5493777u);r4=p;pc=t;goto out;}
L53d416:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493782u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5493788u,5493783u);r4=p;pc=t;goto out;}
L53d41c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(60u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5493800u,5493795u);r4=p;pc=t;goto out;}
L53d428:steps+=9;
r1=LD(u32,4,(96u+r4),5493800u);
ST(u32,4,(0u+X->fs),r1,5493804u);
{u32 x=LD(u32,4,r4,5493811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5493817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5493818u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493824u:goto L53d440;
case 5493842u:goto L53d452;
case 5493855u:goto L53d45f;
case 5493860u:goto L53d464;
case 5493880u:goto L53d478;
case 5493889u:goto L53d481;
case 5493893u:goto L53d485;
case 5493898u:goto L53d48a;
case 5493905u:goto L53d491;
case 5493910u:goto L53d496;
case 5493916u:goto L53d49c;
case 5493925u:goto L53d4a5;
case 5493930u:goto L53d4aa;
case 5493947u:goto L53d4bb;
case 5493956u:goto L53d4c4;
case 5493963u:goto L53d4cb;
case 5493970u:goto L53d4d2;
case 5493977u:goto L53d4d9;
case 5493986u:goto L53d4e2;
case 5493994u:goto L53d4ea;
default:goto out_flags;}
L53d440:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493828u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5493831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L53d49c;
L53d452:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5493842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d4ea;
L53d45f:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5493860u,5493855u);r4=p;pc=t;goto out;}
L53d464:steps+=4;
r6=(1356u+r7);
r0=r6;
ST(u8,1,(1404u+r7),1u,5493868u);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5493880u,5493875u);r4=p;pc=t;goto out;}
L53d478:steps+=3;
r7=r0;
r0=r3;
{u32 t=5703488u,p=r4-4;ST(u32,4,p,5493889u,5493884u);r4=p;pc=t;goto out;}
L53d481:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53d4ea;
L53d485:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5493898u,5493893u);r4=p;pc=t;goto out;}
L53d48a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493898u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493899u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5493905u,5493900u);r4=p;pc=t;goto out;}
L53d491:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5493893u;goto out_flags;}goto L53d485;}
L53d496:steps+=6;
{u32 x=LD(u32,4,r4,5493910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493911u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493912u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5493913u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5493914u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5493915u);r4+=4;goto out;}
L53d49c:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5493916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d4ea;
L53d4a5:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5493930u,5493925u);r4=p;pc=t;goto out;}
L53d4aa:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5493930u);r4=p;}
r5=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5493938u);r4=p;}
r6=r5;
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5493947u,5493942u);r4=p;pc=t;goto out;}
L53d4bb:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5493947u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5493949u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5493956u,5493951u);r4=p;pc=t;goto out;}
L53d4c4:steps+=2;
r0=r3;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5493963u,5493958u);r4=p;pc=t;goto out;}
L53d4cb:steps+=2;
r7=r5;
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5493970u,5493965u);r4=p;pc=t;goto out;}
L53d4d2:steps+=2;
r0=r3;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5493977u,5493972u);r4=p;pc=t;goto out;}
L53d4d9:steps+=3;
r6=r3;
r7=r0;
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5493986u,5493981u);r4=p;pc=t;goto out;}
L53d4e2:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493986u);r4=p;}
r3=r0;
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5493994u,5493989u);r4=p;pc=t;goto out;}
L53d4ea:steps+=6;
{u32 x=LD(u32,4,r4,5493994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5493997u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5493998u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5493999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494000u:goto L53d4f0;
case 5494054u:goto L53d526;
case 5494067u:goto L53d533;
case 5494079u:goto L53d53f;
case 5494092u:goto L53d54c;
case 5494109u:goto L53d55d;
case 5494116u:goto L53d564;
case 5494126u:goto L53d56e;
case 5494129u:goto L53d571;
case 5494138u:goto L53d57a;
default:goto out_flags;}
L53d4f0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494006u);r4=p;}
{u32 x=7859248u,p=r4-4;ST(u32,4,p,x,5494008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494019u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494024u);r4=p;}
r0=LD(u32,4,(8474856u),5494025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494032u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5494037u);
r3=r1;
r0=(44u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5494054u,5494049u);r4=p;pc=t;goto out;}
L53d526:steps+=2;
ST(u32,4,(88u+r4),0u,5494054u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5494067u,5494062u);r4=p;pc=t;goto out;}
L53d533:steps+=3;
r1=LD(u32,4,(8u+r5),5494067u);
r0=(44u+r4);
{u32 t=5493824u,p=r4-4;ST(u32,4,p,5494079u,5494074u);r4=p;pc=t;goto out;}
L53d53f:steps+=3;
r7=(16u+r4);
r1=(44u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5494092u,5494087u);r4=p;pc=t;goto out;}
L53d54c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494092u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494096u);r4=p;}
r1=r3;
ST(u8,1,(100u+r4),1u,5494099u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5494109u,5494104u);r4=p;pc=t;goto out;}
L53d55d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5494109u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d571;
L53d564:steps+=3;
r0=LD(u32,4,(20u+r4),5494116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5494126u,5494121u);r4=p;pc=t;goto out;}
L53d56e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53d571:steps+=2;
r1=(44u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5494138u,5494133u);r4=p;pc=t;goto out;}
L53d57a:steps+=8;
r1=LD(u32,4,(80u+r4),5494138u);
ST(u32,4,(0u+X->fs),r1,5494142u);
{u32 x=LD(u32,4,r4,5494149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494151u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5494154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5494155u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494160u:goto L53d590;
case 5494211u:goto L53d5c3;
case 5494230u:goto L53d5d6;
case 5494240u:goto L53d5e0;
case 5494247u:goto L53d5e7;
case 5494256u:goto L53d5f0;
default:goto out_flags;}
L53d590:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494166u);r4=p;}
{u32 x=7859192u,p=r4-4;ST(u32,4,p,x,5494168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494179u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494183u);r4=p;}
r0=LD(u32,4,(8474856u),5494184u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494191u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5494196u);
r0=(12u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5494211u,5494206u);r4=p;pc=t;goto out;}
L53d5c3:steps+=4;
ST(u32,4,(56u+r4),0u,5494211u);
r0=LD(u32,4,(0u+r6),5494219u);
r7=(12u+r4);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5494230u,5494225u);r4=p;pc=t;goto out;}
L53d5d6:steps+=3;
r1=LD(u32,4,(8u+r5),5494230u);
r0=r7;
{u32 t=5493824u,p=r4-4;ST(u32,4,p,5494240u,5494235u);r4=p;pc=t;goto out;}
L53d5e0:steps+=2;
r0=r7;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5494247u,5494242u);r4=p;pc=t;goto out;}
L53d5e7:steps+=3;
r1=r7;
ST(u32,4,(0u+r6),r0,5494249u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5494256u,5494251u);r4=p;pc=t;goto out;}
L53d5f0:steps+=7;
r1=LD(u32,4,(48u+r4),5494256u);
ST(u32,4,(0u+X->fs),r1,5494260u);
{u32 x=LD(u32,4,r4,5494267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494268u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5494271u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5494272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494288u:goto L53d610;
case 5494333u:goto L53d63d;
case 5494354u:goto L53d652;
case 5494367u:goto L53d65f;
case 5494376u:goto L53d668;
case 5494385u:goto L53d671;
default:goto out_flags;}
L53d610:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494288u);r4=p;}
{u32 x=7859144u,p=r4-4;ST(u32,4,p,x,5494290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494301u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494305u);r4=p;}
r0=LD(u32,4,(8474856u),5494306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494313u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5494318u);
r0=(8u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5494333u,5494328u);r4=p;pc=t;goto out;}
L53d63d:steps+=5;
ST(u32,4,(52u+r4),0u,5494333u);
r0=LD(u8,1,(0u+r7),5494341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494344u);r4=p;}
r1=(12u+r4);
{u32 t=5704032u,p=r4-4;ST(u32,4,p,5494354u,5494349u);r4=p;pc=t;goto out;}
L53d652:steps+=3;
r1=LD(u32,4,(60u+r4),5494354u);
r0=(8u+r4);
{u32 t=5493824u,p=r4-4;ST(u32,4,p,5494367u,5494362u);r4=p;pc=t;goto out;}
L53d65f:steps+=2;
r6=(8u+r4);
{u32 t=5705424u,p=r4-4;ST(u32,4,p,5494376u,5494371u);r4=p;pc=t;goto out;}
L53d668:steps+=3;
r1=r6;
ST(u8,1,(0u+r7),((r0>>0)&255u),5494378u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5494385u,5494380u);r4=p;pc=t;goto out;}
L53d671:steps+=6;
r1=LD(u32,4,(44u+r4),5494385u);
ST(u32,4,(0u+X->fs),r1,5494389u);
{u32 x=LD(u32,4,r4,5494396u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494397u);r4+=4;r6=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494401u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494416u:goto L53d690;
case 5494445u:goto L53d6ad;
case 5494454u:goto L53d6b6;
case 5494459u:goto L53d6bb;
case 5494481u:goto L53d6d1;
case 5494488u:goto L53d6d8;
case 5494498u:goto L53d6e2;
case 5494514u:goto L53d6f2;
case 5494518u:goto L53d6f6;
case 5494527u:goto L53d6ff;
case 5494533u:goto L53d705;
case 5494548u:goto L53d714;
case 5494557u:goto L53d71d;
case 5494564u:goto L53d724;
case 5494565u:goto L53d725;
case 5494578u:goto L53d732;
default:goto out_flags;}
L53d690:steps+=10;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5494419u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5494426u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494430u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494431u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5494434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(zf)goto L53d6f6;
L53d6ad:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5494445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d725;
L53d6b6:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5494459u,5494454u);r4=p;pc=t;goto out;}
L53d6bb:steps+=4;
ST(u8,1,(1404u+r7),1u,5494459u);
r1=(1356u+r7);
r7=(8u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5494481u,5494476u);r4=p;pc=t;goto out;}
L53d6d1:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5494481u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d725;
L53d6d8:steps+=3;
r0=LD(u32,4,(12u+r4),5494488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5494498u,5494493u);r4=p;pc=t;goto out;}
L53d6e2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5494501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494502u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5494503u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5494514u,5494509u);r4=p;pc=t;goto out;}
L53d6f2:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494517u);r4+=4;goto out;}
L53d6f6:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5494518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d725;
L53d6ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494527u);r4=p;}
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5494533u,5494528u);r4=p;pc=t;goto out;}
L53d705:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5494533u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494541u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5494548u,5494543u);r4=p;pc=t;goto out;}
L53d714:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5494548u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5494550u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5494557u,5494552u);r4=p;pc=t;goto out;}
L53d71d:steps+=2;
r0=r6;
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5494564u,5494559u);r4=p;pc=t;goto out;}
L53d724:steps+=1;
{u32 x=LD(u32,4,r4,5494564u);r4+=4;r6=x;}
L53d725:steps+=5;
r1=LD(u32,4,(36u+r4),5494565u);
{u32 x=LD(u32,4,r4,5494569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494570u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5494578u,5494573u);r4=p;pc=t;goto out;}
L53d732:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494592u:goto L53d740;
case 5494642u:goto L53d772;
case 5494669u:goto L53d78d;
case 5494677u:goto L53d795;
case 5494710u:goto L53d7b6;
case 5494748u:goto L53d7dc;
case 5494757u:goto L53d7e5;
case 5494772u:goto L53d7f4;
case 5494782u:goto L53d7fe;
case 5494785u:goto L53d801;
default:goto out_flags;}
L53d740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494592u);r4=p;}
{u32 x=7826008u,p=r4-4;ST(u32,4,p,x,5494594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494605u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494611u);r4=p;}
r0=LD(u32,4,(8474856u),5494612u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494619u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5494624u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1297u+r6),5494634u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d78d;
L53d772:steps+=9;
ST(u8,1,(1184u+r6),((r3>>0)&255u),5494642u);
r1=LD(u32,4,(48u+r4),5494648u);
ST(u32,4,(0u+X->fs),r1,5494652u);
{u32 x=LD(u32,4,r4,5494659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5494662u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494666u);r4+=8;goto out;}
L53d78d:steps+=2;
{u32 x=LD(u8,1,(1296u+r6),5494669u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d801;
L53d795:steps+=9;
r0=LD(u32,4,(64u+r4),5494677u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494684u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5494689u);
ST(u32,4,(48u+r4),r3,5494697u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5494701u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5494710u,5494705u);r4=p;pc=t;goto out;}
L53d7b6:steps+=11;
r1=LD(u32,4,(1156u+r6),5494710u);
ST(u32,4,(44u+r4),r1,5494716u);
ST(u32,4,(56u+r4),r3,5494720u);
r3=(1440u+r6);
r6=LD(u32,4,(4u+r3),5494730u);
r0=LD(u32,4,(4u+r6),5494733u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494742u);r4=p;}
{u32 t=5591248u,p=r4-4;ST(u32,4,p,5494748u,5494743u);r4=p;pc=t;goto out;}
L53d7dc:steps+=3;
r1=r3;
r7=r0;
{u32 t=5591392u,p=r4-4;ST(u32,4,p,5494757u,5494752u);r4=p;pc=t;goto out;}
L53d7e5:steps+=5;
ST(u32,4,(4u+r6),r7,5494757u);
r1=LD(u32,4,(4u+r7),5494760u);
ST(u32,4,(0u+r1),r7,5494763u);
{u32 x=LD(u32,4,(40u+r4),5494765u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d801;
L53d7f4:steps+=3;
r2=LD(u32,4,(20u+r4),5494772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5494782u,5494777u);r4=p;pc=t;goto out;}
L53d7fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53d801:steps+=8;
r1=LD(u32,4,(48u+r4),5494785u);
ST(u32,4,(0u+X->fs),r1,5494789u);
{u32 x=LD(u32,4,r4,5494796u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5494799u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494803u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494816u:goto L53d820;
case 5494828u:goto L53d82c;
case 5494837u:goto L53d835;
case 5494873u:goto L53d859;
case 5494881u:goto L53d861;
default:goto out_flags;}
L53d820:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1296u+r6),5494819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d835;
L53d82c:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5494828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d861;
L53d835:steps+=10;
r1=LD(u32,4,(1436u+r6),5494837u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494843u);r4=p;}
r2=(4u+r4);
ST(u32,4,(4u+r4),r0,5494848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494852u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494857u);r4=p;}
r3=(1424u+r6);
ST(u32,4,(16u+r4),r1,5494864u);
{u32 t=5569536u,p=r4-4;ST(u32,4,p,5494873u,5494868u);r4=p;pc=t;goto out;}
L53d859:steps+=2;
{u32 x=LD(u32,4,(1436u+r6),5494873u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1436u+r6),z,5494873u);}
{u32 x=LD(u32,4,r4,5494880u);r4+=4;r3=x;}
L53d861:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494896u:goto L53d870;
case 5494915u:goto L53d883;
case 5494924u:goto L53d88c;
case 5494933u:goto L53d895;
case 5494953u:goto L53d8a9;
case 5494974u:goto L53d8be;
case 5494975u:goto L53d8bf;
default:goto out_flags;}
L53d870:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494899u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r4),5494902u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494908u);r4=p;}
{u32 t=LD(u32,4,(7962808u),5494909u),p=r4-4;ST(u32,4,p,5494915u,5494909u);r4=p;pc=t;goto out;}
L53d883:steps+=2;
{u32 x=LD(u8,1,(1296u+r6),5494915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d895;
L53d88c:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5494924u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d8bf;
L53d895:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494933u);r4=p;}
{u32 x=r6,y=(1424u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(20u+r4);
r0=(8u+r4);
{u32 t=5570464u,p=r4-4;ST(u32,4,p,5494953u,5494948u);r4=p;pc=t;goto out;}
L53d8a9:steps+=8;
r1=LD(u32,4,(12u+r4),5494953u);
r2=LD(u32,4,(8u+r4),5494957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494961u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494962u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494968u);r4=p;}
{u32 t=5569760u,p=r4-4;ST(u32,4,p,5494974u,5494969u);r4=p;pc=t;goto out;}
L53d8be:steps+=1;
{u32 x=LD(u32,4,r4,5494974u);r4+=4;r3=x;}
L53d8bf:steps+=3;
{u32 x=LD(u32,4,r4,5494975u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494992u:goto L53d8d0;
case 5495014u:goto L53d8e6;
case 5495025u:goto L53d8f1;
case 5495033u:goto L53d8f9;
case 5495052u:goto L53d90c;
case 5495061u:goto L53d915;
case 5495082u:goto L53d92a;
case 5495099u:goto L53d93b;
case 5495110u:goto L53d946;
case 5495115u:goto L53d94b;
case 5495140u:goto L53d964;
case 5495161u:goto L53d979;
case 5495173u:goto L53d985;
case 5495185u:goto L53d991;
case 5495197u:goto L53d99d;
case 5495210u:goto L53d9aa;
case 5495214u:goto L53d9ae;
case 5495226u:goto L53d9ba;
case 5495247u:goto L53d9cf;
case 5495258u:goto L53d9da;
case 5495279u:goto L53d9ef;
case 5495300u:goto L53da04;
case 5495308u:goto L53da0c;
case 5495313u:goto L53da11;
case 5495322u:goto L53da1a;
case 5495327u:goto L53da1f;
case 5495347u:goto L53da33;
case 5495360u:goto L53da40;
case 5495424u:goto L53da80;
case 5495433u:goto L53da89;
case 5495439u:goto L53da8f;
case 5495454u:goto L53da9e;
case 5495463u:goto L53daa7;
case 5495474u:goto L53dab2;
case 5495475u:goto L53dab3;
default:goto out_flags;}
L53d8d0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494997u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(1297u+r6),5495000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495007u);r4=p;}
if(zf)goto L53d99d;
L53d8e6:steps+=2;
r7=LD(u32,4,(8546724u),5495014u);
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5495025u,5495020u);r4=p;pc=t;goto out;}
L53d8f1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d991;
L53d8f9:steps+=3;
r5=LD(u32,4,(8546724u),5495033u);
{u32 x=LD(u8,1,(1405u+r5),5495039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d991;
L53d90c:steps+=2;
{u32 x=LD(u32,4,(1408u+r5),5495052u),y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d991;
L53d915:steps+=5;
r7=(1424u+r6);
r3=(28u+r4);
r0=(16u+r4);
r6=r7;
{u32 t=5570464u,p=r4-4;ST(u32,4,p,5495082u,5495077u);r4=p;pc=t;goto out;}
L53d92a:steps+=3;
r3=LD(u32,4,(1380u+r5),5495082u);
r0=(1356u+r5);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5495099u,5495094u);r4=p;pc=t;goto out;}
L53d93b:steps+=3;
r6=(16u+r4);
r5=r0;
{u32 t=5573328u,p=r4-4;ST(u32,4,p,5495110u,5495105u);r4=p;pc=t;goto out;}
L53d946:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r0),5495110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d985;
L53d94b:steps+=6;
r1=LD(u32,4,(28u+r4),5495115u);
r0=LD(u32,4,(8546724u),5495119u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5495124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495126u);r4=p;}
ST(u8,1,(1404u+r0),1u,5495127u);
{u32 t=LD(u32,4,(7962808u),5495134u),p=r4-4;ST(u32,4,p,5495140u,5495134u);r4=p;pc=t;goto out;}
L53d964:steps+=8;
r2=LD(u32,4,(20u+r4),5495140u);
r0=LD(u32,4,(16u+r4),5495144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495149u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495155u);r4=p;}
{u32 t=5569760u,p=r4-4;ST(u32,4,p,5495161u,5495156u);r4=p;pc=t;goto out;}
L53d979:steps+=7;
{u32 x=LD(u32,4,r4,5495161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495163u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5495166u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5495170u);r4+=8;goto out;}
L53d985:steps+=2;
r2=LD(u32,4,(8546724u),5495173u);
ST(u32,4,(1380u+r2),r3,5495179u);
L53d991:steps+=7;
{u32 x=LD(u32,4,r4,5495185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495187u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5495190u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5495194u);r4+=8;goto out;}
L53d99d:steps+=4;
r0=LD(u32,4,(28u+r4),5495197u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495203u);r4=p;}
{u32 t=LD(u32,4,(7962808u),5495204u),p=r4-4;ST(u32,4,p,5495210u,5495204u);r4=p;pc=t;goto out;}
L53d9aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5495185u;goto out_flags;}goto L53d991;}
L53d9ae:steps+=2;
{u32 x=LD(u8,1,(1296u+r6),5495214u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53da40;
L53d9ba:steps+=5;
r5=(1424u+r6);
r3=(28u+r4);
r0=(16u+r4);
r6=r5;
{u32 t=5570464u,p=r4-4;ST(u32,4,p,5495247u,5495242u);r4=p;pc=t;goto out;}
L53d9cf:steps+=2;
r7=LD(u32,4,(8546724u),5495247u);
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5495258u,5495253u);r4=p;pc=t;goto out;}
L53d9da:steps+=5;
r6=LD(u32,4,(8546724u),5495258u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5495264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495266u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5495279u,5495274u);r4=p;pc=t;goto out;}
L53d9ef:steps+=5;
r6=LD(u32,4,(8546724u),5495279u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5495285u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5495287u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5495300u,5495295u);r4=p;pc=t;goto out;}
L53da04:steps+=3;
r6=LD(u32,4,(16u+r4),5495300u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53da11;
L53da0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495313u,5495308u);r4=p;pc=t;goto out;}
L53da11:steps+=3;
r3=LD(u32,4,(20u+r4),5495313u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),5495317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53da1f;
L53da1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495327u,5495322u);r4=p;pc=t;goto out;}
L53da1f:steps+=4;
r7=LD(u32,4,(8546724u),5495327u);
r0=LD(u32,4,(16u+r3),5495333u);
{u32 x=r7,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5495347u,5495342u);r4=p;pc=t;goto out;}
L53da33:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495348u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495354u);r4=p;}
{u32 t=5569760u,p=r4-4;ST(u32,4,p,5495360u,5495355u);r4=p;pc=t;goto out;}
L53da40:steps+=7;
{u32 x=LD(u32,4,r4,5495360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495362u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5495365u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5495369u);r4+=8;goto out;}
L53da80:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5495424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dab3;
L53da89:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495433u);r4=p;}
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5495439u,5495434u);r4=p;pc=t;goto out;}
L53da8f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5495439u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495447u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5495454u,5495449u);r4=p;pc=t;goto out;}
L53da9e:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5495454u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5495456u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5495463u,5495458u);r4=p;pc=t;goto out;}
L53daa7:steps+=3;
r0=LD(u32,4,(12u+r4),5495463u);
r7=r6;
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5495474u,5495469u);r4=p;pc=t;goto out;}
L53dab2:steps+=1;
{u32 x=LD(u32,4,r4,5495474u);r4+=4;r6=x;}
L53dab3:steps+=2;
{u32 x=LD(u32,4,r4,5495475u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5495476u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495488u:goto L53dac0;
case 5495531u:goto L53daeb;
case 5495550u:goto L53dafe;
case 5495590u:goto L53db26;
case 5495608u:goto L53db38;
default:goto out_flags;}
L53dac0:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5495488u);r4=p;}
{u32 x=7867723u,p=r4-4;ST(u32,4,p,x,5495490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5495495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495502u);r4=p;}
r0=LD(u32,4,(8474856u),5495503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495510u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5495515u);
{u32 x=336u,p=r4-4;ST(u32,4,p,x,5495521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5495531u,5495526u);r4=p;pc=t;goto out;}
L53daeb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,5495534u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5495540u);
if(zf)goto L53db38;
L53dafe:steps+=16;
r1=LD(u32,4,(44u+r4),5495550u);
r2=LD(u32,4,(40u+r4),5495554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495558u);r4=p;}
r1=LD(u32,4,(40u+r4),5495559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495563u);r4=p;}
r2=LD(u32,4,(40u+r4),5495564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495568u);r4=p;}
r1=LD(u32,4,(40u+r4),5495569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495573u);r4=p;}
r2=LD(u32,4,(40u+r4),5495574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495580u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495584u);r4=p;}
{u32 t=5396096u,p=r4-4;ST(u32,4,p,5495590u,5495585u);r4=p;pc=t;goto out;}
L53db26:steps+=5;
r1=LD(u32,4,(8u+r4),5495590u);
ST(u32,4,(0u+X->fs),r1,5495594u);
{u32 x=LD(u32,4,r4,5495601u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5495605u);r4+=28;goto out;}
L53db38:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),5495610u);
ST(u32,4,(0u+X->fs),r1,5495614u);
{u32 x=LD(u32,4,r4,5495621u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5495625u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495632u:goto L53db50;
case 5495652u:goto L53db64;
case 5495687u:goto L53db87;
case 5495703u:goto L53db97;
default:goto out_flags;}
L53db50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495634u);r4=p;}
r7=LD(u32,4,(16u+r4),5495635u);
r6=r1;
r0=LD(u32,4,(0u+r6),5495641u);
r2=LD(u32,4,(308u+r0),5495643u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495649u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5495652u,5495650u);r4=p;pc=t;goto out;}
L53db64:steps+=15;
r1=LD(u32,4,(36u+r4),5495652u);
r2=LD(u32,4,(32u+r4),5495656u);
r0=LD(u32,4,(0u+r6),5495660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495662u);r4=p;}
r1=LD(u32,4,(32u+r4),5495663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495667u);r4=p;}
r2=LD(u32,4,(32u+r4),5495668u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495672u);r4=p;}
r1=LD(u32,4,(32u+r4),5495673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495677u);r4=p;}
r2=LD(u32,4,(100u+r0),5495678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495682u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5495687u,5495685u);r4=p;pc=t;goto out;}
L53db87:steps+=7;
r3=r0;
r0=LD(u32,4,(0u+r6),5495689u);
r2=LD(u32,4,(300u+r0),5495691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495698u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5495703u,5495701u);r4=p;pc=t;goto out;}
L53db97:steps+=5;
{u32 x=LD(u32,4,r4,5495703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495704u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5495707u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5495708u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495712u:goto L53dba0;
case 5495742u:goto L53dbbe;
case 5495753u:goto L53dbc9;
case 5495757u:goto L53dbcd;
case 5495762u:goto L53dbd2;
case 5495770u:goto L53dbda;
case 5495774u:goto L53dbde;
case 5495779u:goto L53dbe3;
case 5495784u:goto L53dbe8;
case 5495789u:goto L53dbed;
case 5495801u:goto L53dbf9;
default:goto out_flags;}
L53dba0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495723u);r4=p;}
r6=(804u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5567312u,p=r4-4;ST(u32,4,p,5495742u,5495737u);r4=p;pc=t;goto out;}
L53dbbe:steps+=4;
r7=LD(u32,4,(16u+r4),5495742u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5495748u);
if(zf)goto L53dbcd;
L53dbc9:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dbd2;
L53dbcd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495762u,5495757u);r4=p;pc=t;goto out;}
L53dbd2:steps+=3;
r6=LD(u32,4,(20u+r4),5495762u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dbf9;
L53dbda:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dbe3;
L53dbde:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495779u,5495774u);r4=p;pc=t;goto out;}
L53dbe3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5495779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dbed;
L53dbe8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495789u,5495784u);r4=p;pc=t;goto out;}
L53dbed:steps+=7;
r0=LD(u32,4,(16u+r6),5495789u);
{u32 x=LD(u32,4,r4,5495792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495794u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5495797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495798u);r4+=8;goto out;}
L53dbf9:steps+=7;
{u32 x=LD(u32,4,r4,5495801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495802u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5495805u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5495808u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495809u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495824u:goto L53dc10;
case 5495856u:goto L53dc30;
case 5495876u:goto L53dc44;
case 5495880u:goto L53dc48;
case 5495885u:goto L53dc4d;
case 5495895u:goto L53dc57;
case 5495899u:goto L53dc5b;
case 5495904u:goto L53dc60;
case 5495913u:goto L53dc69;
case 5495918u:goto L53dc6e;
case 5495938u:goto L53dc82;
case 5495948u:goto L53dc8c;
case 5495981u:goto L53dcad;
case 5495999u:goto L53dcbf;
case 5496003u:goto L53dcc3;
case 5496008u:goto L53dcc8;
case 5496018u:goto L53dcd2;
case 5496032u:goto L53dce0;
case 5496059u:goto L53dcfb;
case 5496068u:goto L53dd04;
case 5496072u:goto L53dd08;
case 5496090u:goto L53dd1a;
case 5496092u:goto L53dd1c;
case 5496096u:goto L53dd20;
case 5496108u:goto L53dd2c;
case 5496112u:goto L53dd30;
case 5496124u:goto L53dd3c;
case 5496136u:goto L53dd48;
case 5496140u:goto L53dd4c;
case 5496153u:goto L53dd59;
case 5496164u:goto L53dd64;
default:goto out_flags;}
L53dc10:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495835u);r4=p;}
r7=r1;
r6=(804u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5567312u,p=r4-4;ST(u32,4,p,5495856u,5495851u);r4=p;pc=t;goto out;}
L53dc30:steps+=5;
r6=LD(u32,4,(16u+r4),5495856u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(808u+r7),5495862u);
r0=(804u+r7);
if(zf)goto L53dc48;
L53dc44:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dc4d;
L53dc48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495885u,5495880u);r4=p;pc=t;goto out;}
L53dc4d:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5495885u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dd64;
L53dc57:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dc60;
L53dc5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495904u,5495899u);r4=p;pc=t;goto out;}
L53dc60:steps+=3;
r0=LD(u32,4,(20u+r4),5495904u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5495908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dc6e;
L53dc69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5495918u,5495913u);r4=p;pc=t;goto out;}
L53dc6e:steps+=5;
r1=LD(u32,4,(20u+r4),5495918u);
r0=LD(u32,4,(16u+r1),5495922u);
{u32 x=LD(u32,4,(324u+r0),5495925u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5495932u);
if(!zf)goto L53dc8c;
L53dc82:steps+=1;
ST(u32,4,(324u+r0),0u,5495938u);
L53dc8c:steps+=11;
r0=LD(u32,4,(820u+r7),5495948u);
r6=(816u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495960u);r4=p;}
r2=r0;
r1=LD(u32,4,(0u+r2),5495963u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495967u);r4=p;}
r2=(28u+r4);
r3=(40u+r4);
{u32 t=5619760u,p=r4-4;ST(u32,4,p,5495981u,5495976u);r4=p;pc=t;goto out;}
L53dcad:steps+=6;
r3=LD(u32,4,(40u+r4),5495981u);
r0=LD(u32,4,(4u+r6),5495985u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5495993u);
if(zf)goto L53dcc3;
L53dcbf:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dcc8;
L53dcc3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5496008u,5496003u);r4=p;pc=t;goto out;}
L53dcc8:steps+=3;
r0=LD(u32,4,(28u+r4),5496008u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5496012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dce0;
L53dcd2:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496019u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496024u);r4=p;}
r3=r6;
{u32 t=5567568u,p=r4-4;ST(u32,4,p,5496032u,5496027u);r4=p;pc=t;goto out;}
L53dce0:steps+=9;
r2=LD(u32,4,(20u+r4),5496032u);
r0=LD(u32,4,(16u+r4),5496036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496041u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496046u);r4=p;}
r0=(804u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496053u);r4=p;}
{u32 t=5566608u,p=r4-4;ST(u32,4,p,5496059u,5496054u);r4=p;pc=t;goto out;}
L53dcfb:steps+=3;
{u32 x=LD(u8,1,(12u+r5),5496059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5496063u)))<<0)&255u);
if(!zf)goto L53dd08;
L53dd04:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dd1c;
L53dd08:steps+=6;
r1=LD(u32,4,(800u+r7),5496072u);
r2=LD(u32,4,(0u+r1),5496078u);
r6=LD(u32,4,(12u+r4),5496080u);
r0=LD(u32,4,(16u+r2),5496084u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496087u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5496090u,5496088u);r4=p;pc=t;goto out;}
L53dd1a:steps+=1;
goto L53dd20;
L53dd1c:steps+=1;
r6=LD(u32,4,(12u+r4),5496092u);
L53dd20:steps+=4;
r2=LD(u32,4,(0u+r6),5496096u);
r0=LD(u32,4,(296u+r2),5496098u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496108u,5496106u);r4=p;pc=t;goto out;}
L53dd2c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dd48;
L53dd30:steps+=4;
r2=LD(u32,4,(0u+r7),5496112u);
r0=LD(u32,4,(324u+r2),5496114u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496124u,5496122u);r4=p;pc=t;goto out;}
L53dd3c:steps+=3;
r0=LD(u32,4,(800u+r7),5496124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496130u);r4=p;}
{u32 t=5352512u,p=r4-4;ST(u32,4,p,5496136u,5496131u);r4=p;pc=t;goto out;}
L53dd48:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dd59;
L53dd4c:steps+=5;
r2=LD(u32,4,(0u+r7),5496140u);
r0=LD(u32,4,(136u+r2),5496142u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496148u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496153u,5496151u);r4=p;pc=t;goto out;}
L53dd59:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5496155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496157u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5496160u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5496161u);r4+=16;goto out;}
L53dd64:steps+=7;
{u32 x=LD(u32,4,r4,5496164u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496165u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5496168u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5496171u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5496172u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496176u:goto L53dd70;
case 5496195u:goto L53dd83;
default:goto out_flags;}
L53dd70:steps+=7;
r0=LD(u32,4,(0u+r1),5496176u);
r2=LD(u32,4,(4u+r4),5496178u);
r0=LD(u32,4,(312u+r0),5496182u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5496188u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5496190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496192u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5496195u,5496193u);r4=p;pc=t;goto out;}
L53dd83:steps+=1;
{pc=LD(u32,4,r4,5496195u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496208u:goto L53dd90;
default:goto out_flags;}
L53dd90:steps+=6;
r2=LD(u32,4,(4u+r4),5496208u);
r0=LD(u32,4,(0u+r1),5496212u);
r2=LD(u32,4,(316u+r2),5496214u);
ST(u32,4,(4u+r4),r2,5496220u);
r0=LD(u32,4,(308u+r0),5496224u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496240u:goto L53ddb0;
default:goto out_flags;}
L53ddb0:steps+=2;
r0=LD(u32,4,(812u+r1),5496240u);
{pc=LD(u32,4,r4,5496246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496256u:goto L53ddc0;
case 5496286u:goto L53ddde;
case 5496295u:goto L53dde7;
case 5496325u:goto L53de05;
case 5496378u:goto L53de3a;
case 5496410u:goto L53de5a;
case 5496430u:goto L53de6e;
case 5496445u:goto L53de7d;
case 5496471u:goto L53de97;
case 5496483u:goto L53dea3;
case 5496487u:goto L53dea7;
case 5496500u:goto L53deb4;
case 5496512u:goto L53dec0;
default:goto out_flags;}
L53ddc0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5496256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496266u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5496269u);
r0=LD(u32,4,(0u+r6),5496272u);
r2=LD(u32,4,(308u+r0),5496274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496281u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5496286u,5496284u);r4=p;pc=t;goto out;}
L53ddde:steps+=3;
r7=LD(u32,4,(12u+r5),5496286u);
{u32 x=LD(u32,4,(56u+r7),5496289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53de3a;
L53dde7:steps+=11;
r0=LD(u32,4,(192u+r6),5496295u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=LD(u32,4,(0u+r7),5496306u);
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(12u+r4),r0,5496310u);
r0=LD(u32,4,(292u+r0),5496314u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496320u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496325u,5496323u);r4=p;pc=t;goto out;}
L53de05:steps+=20;
r1=LD(u32,4,(196u+r6),5496325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496331u);r4=p;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5496337u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5496337u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(192u+r6),5496339u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5496359u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496364u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496367u);r4=p;}
r0=LD(u32,4,(160u+r2),5496368u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496378u,5496376u);r4=p;pc=t;goto out;}
L53de3a:steps+=9;
r1=LD(u32,4,(8u+r5),5496378u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496385u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496390u);r4=p;}
r3=(804u+r6);
ST(u32,4,(20u+r4),r1,5496397u);
ST(u32,4,(24u+r4),r7,5496401u);
{u32 t=5566384u,p=r4-4;ST(u32,4,p,5496410u,5496405u);r4=p;pc=t;goto out;}
L53de5a:steps+=7;
r3=LD(u32,4,(820u+r6),5496410u);
r2=LD(u32,4,(4u+r3),5496416u);
r1=(12u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496422u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496423u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496424u);r4=p;}
{u32 t=5589056u,p=r4-4;ST(u32,4,p,5496430u,5496425u);r4=p;pc=t;goto out;}
L53de6e:steps+=3;
r1=(816u+r6);
ST(u32,4,(12u+r4),r0,5496436u);
{u32 t=5589120u,p=r4-4;ST(u32,4,p,5496445u,5496440u);r4=p;pc=t;goto out;}
L53de7d:steps+=9;
r0=LD(u32,4,(12u+r4),5496445u);
ST(u32,4,(4u+r3),r0,5496449u);
r1=LD(u32,4,(4u+r0),5496452u);
ST(u32,4,(0u+r1),r0,5496455u);
r1=LD(u32,4,(800u+r6),5496457u);
r2=LD(u32,4,(0u+r1),5496463u);
r0=LD(u32,4,(12u+r2),5496465u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496468u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5496471u,5496469u);r4=p;pc=t;goto out;}
L53de97:steps+=4;
r2=LD(u32,4,(0u+r7),5496471u);
r0=LD(u32,4,(296u+r2),5496473u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496483u,5496481u);r4=p;pc=t;goto out;}
L53dea3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dec0;
L53dea7:steps+=3;
r0=LD(u32,4,(800u+r6),5496487u);
r2=r7;
{u32 t=5352496u,p=r4-4;ST(u32,4,p,5496500u,5496495u);r4=p;pc=t;goto out;}
L53deb4:steps+=4;
r2=LD(u32,4,(0u+r6),5496500u);
r0=LD(u32,4,(320u+r2),5496502u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5496512u,5496510u);r4=p;pc=t;goto out;}
L53dec0:steps+=6;
{u32 x=LD(u32,4,r4,5496512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496514u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5496517u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5496518u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ded0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496528u:goto L53ded0;
case 5496550u:goto L53dee6;
case 5496560u:goto L53def0;
case 5496576u:goto L53df00;
default:goto out_flags;}
L53ded0:steps+=7;
r0=LD(u32,4,(4u+r4),5496528u);
r2=LD(u32,4,(0u+r1),5496532u);
r2=LD(u32,4,(300u+r2),5496534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496540u);r4=p;}
r0=LD(u32,4,(316u+r0),5496541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496547u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5496550u,5496548u);r4=p;pc=t;goto out;}
L53dee6:steps+=1;
{pc=LD(u32,4,r4,5496550u);r4+=8;goto out;}
L53def0:steps+=1;
{pc=LD(u32,4,r4,5496560u);r4+=4;goto out;}
L53df00:steps+=1;
{pc=LD(u32,4,r4,5496576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53df10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496592u:goto L53df10;
case 5496603u:goto L53df1b;
case 5496625u:goto L53df31;
case 5496628u:goto L53df34;
case 5496635u:goto L53df3b;
case 5496656u:goto L53df50;
default:goto out_flags;}
L53df10:steps+=3;
r0=LD(u32,4,(8u+r4),5496592u);
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53df34;
L53df1b:steps+=7;
r2=LD(u32,4,(4u+r4),5496603u);
r0=LD(u32,4,(4294967292u+r1),5496607u);
r0=LD(u32,4,(4u+r0),5496610u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496622u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5496625u,5496623u);r4=p;pc=t;goto out;}
L53df31:steps+=1;
{pc=LD(u32,4,r4,5496625u);r4+=12;goto out;}
L53df34:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53df50;
L53df3b:steps+=7;
r0=LD(u32,4,(4u+r4),5496635u);
r2=LD(u32,4,(4294967292u+r1),5496639u);
r2=LD(u32,4,(4u+r2),5496642u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496653u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5496656u,5496654u);r4=p;pc=t;goto out;}
L53df50:steps+=1;
{pc=LD(u32,4,r4,5496656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53df60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496672u:goto L53df60;
case 5496683u:goto L53df6b;
case 5496705u:goto L53df81;
case 5496708u:goto L53df84;
case 5496715u:goto L53df8b;
case 5496736u:goto L53dfa0;
case 5496752u:goto L53dfb0;
case 5496768u:goto L53dfc0;
default:goto out_flags;}
L53df60:steps+=3;
r0=LD(u32,4,(8u+r4),5496672u);
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53df84;
L53df6b:steps+=7;
r2=LD(u32,4,(4u+r4),5496683u);
r0=LD(u32,4,(4294967292u+r1),5496687u);
r0=LD(u32,4,(8u+r0),5496690u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5496702u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5496705u,5496703u);r4=p;pc=t;goto out;}
L53df81:steps+=1;
{pc=LD(u32,4,r4,5496705u);r4+=12;goto out;}
L53df84:steps+=2;
{u32 x=r0,y=(1001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dfa0;
L53df8b:steps+=7;
r0=LD(u32,4,(4u+r4),5496715u);
r2=LD(u32,4,(4294967292u+r1),5496719u);
r2=LD(u32,4,(8u+r2),5496722u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496733u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5496736u,5496734u);r4=p;pc=t;goto out;}
L53dfa0:steps+=1;
{pc=LD(u32,4,r4,5496736u);r4+=12;goto out;}
L53dfb0:steps+=1;
{pc=LD(u32,4,r4,5496752u);r4+=4;goto out;}
L53dfc0:steps+=1;
{pc=LD(u32,4,r4,5496768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496784u:goto L53dfd0;
default:goto out_flags;}
L53dfd0:steps+=2;
ST(u8,1,(1004u+r1),0u,5496784u);
{pc=LD(u32,4,r4,5496791u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53dfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496800u:goto L53dfe0;
case 5496816u:goto L53dff0;
case 5496826u:goto L53dffa;
default:goto out_flags;}
L53dfe0:steps+=3;
{u32 x=LD(u8,1,(1005u+r1),5496800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1004u+r1),0u,5496807u);
if(zf)goto L53dffa;
L53dff0:steps+=3;
r0=LD(u32,4,(0u+r1),5496816u);
r2=LD(u32,4,(168u+r0),5496818u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5496826u,5496824u);r4=p;pc=t;goto out;}
L53dffa:steps+=1;
{pc=LD(u32,4,r4,5496826u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496832u:goto L53e000;
case 5496849u:goto L53e011;
case 5496864u:goto L53e020;
case 5496872u:goto L53e028;
case 5496878u:goto L53e02e;
case 5496893u:goto L53e03d;
case 5496897u:goto L53e041;
case 5496930u:goto L53e062;
case 5496936u:goto L53e068;
case 5496948u:goto L53e074;
case 5496953u:goto L53e079;
case 5496956u:goto L53e07c;
case 5496976u:goto L53e090;
case 5496981u:goto L53e095;
case 5496988u:goto L53e09c;
case 5497001u:goto L53e0a9;
default:goto out_flags;}
L53e000:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496832u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1004u+r6),5496835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496842u);r4=p;}
r7=LD(u32,4,(12u+r4),5496843u);
if(zf)goto L53e041;
L53e011:steps+=3;
{u32 x=LD(u32,4,(1032u+r6),5496849u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(1028u+r6),5496856u);
if(cf)goto L53e028;
L53e020:steps+=2;
r0=LD(u32,4,(1012u+r6),5496864u);
goto L53e02e;
L53e028:steps+=1;
r0=(1012u+r6);
L53e02e:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496879u);r4=p;}
r0=LD(u32,4,(20u+r7),5496880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496883u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496884u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5496893u,5496888u);r4=p;pc=t;goto out;}
L53e03d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e095;
L53e041:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5496897u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5496901u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496903u);r4=p;}
ST(u8,1,(1005u+r6),((r1>>0)&255u),5496905u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496911u);r4=p;}
r1=(1008u+r6);
ST(u8,1,(1004u+r6),1u,5496918u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5496930u,5496925u);r4=p;pc=t;goto out;}
L53e062:steps+=1;
{u32 t=LD(u32,4,(7962824u),5496930u),p=r4-4;ST(u32,4,p,5496936u,5496930u);r4=p;pc=t;goto out;}
L53e068:steps+=3;
ST(u32,4,(1036u+r6),r0,5496936u);
{u32 x=LD(u32,4,(24u+r7),5496942u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e079;
L53e074:steps+=2;
r0=LD(u32,4,(4u+r7),5496948u);
goto L53e07c;
L53e079:steps+=1;
r0=(4u+r7);
L53e07c:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5496956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496958u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496962u);r4=p;}
{u32 x=8103724u,p=r4-4;ST(u32,4,p,x,5496963u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496968u);r4=p;}
{u32 t=LD(u32,4,(7963436u),5496970u),p=r4-4;ST(u32,4,p,5496976u,5496970u);r4=p;pc=t;goto out;}
L53e090:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53e09c;
L53e095:steps+=4;
{u32 x=LD(u32,4,r4,5496981u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5496984u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5496985u);r4+=12;goto out;}
L53e09c:steps+=5;
r2=LD(u32,4,(0u+r6),5496988u);
r0=LD(u32,4,(140u+r2),5496990u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496996u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5497001u,5496999u);r4=p;pc=t;goto out;}
L53e0a9:steps+=4;
{u32 x=LD(u32,4,r4,5497001u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497004u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5497005u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497008u:goto L53e0b0;
case 5497073u:goto L53e0f1;
case 5497092u:goto L53e104;
case 5497111u:goto L53e117;
case 5497130u:goto L53e12a;
case 5497135u:goto L53e12f;
case 5497169u:goto L53e151;
case 5497173u:goto L53e155;
case 5497175u:goto L53e157;
case 5497183u:goto L53e15f;
case 5497195u:goto L53e16b;
case 5497201u:goto L53e171;
case 5497212u:goto L53e17c;
case 5497214u:goto L53e17e;
case 5497229u:goto L53e18d;
case 5497251u:goto L53e1a3;
case 5497255u:goto L53e1a7;
case 5497264u:goto L53e1b0;
case 5497273u:goto L53e1b9;
case 5497284u:goto L53e1c4;
case 5497286u:goto L53e1c6;
case 5497308u:goto L53e1dc;
case 5497312u:goto L53e1e0;
case 5497324u:goto L53e1ec;
case 5497330u:goto L53e1f2;
case 5497333u:goto L53e1f5;
default:goto out_flags;}
L53e0b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5497008u);r4=p;}
{u32 x=7825961u,p=r4-4;ST(u32,4,p,x,5497010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5497015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497021u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497028u);r4=p;}
r0=LD(u32,4,(8474856u),5497029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497036u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5497041u);
r5=LD(u32,4,(52u+r4),5497047u);
r6=LD(u32,4,(56u+r4),5497051u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5497057u);
{u32 x=LD(u32,4,(8765264u),5497061u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r5,5497067u);
if(!zf)goto L53e12f;
L53e0f1:steps+=5;
r0=LD(u32,4,(8546736u),5497073u);
r7=LD(u32,4,(7962944u),5497078u);
{u32 x=8103732u,p=r4-4;ST(u32,4,p,x,5497084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497089u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5497092u,5497090u);r4=p;pc=t;goto out;}
L53e104:steps+=5;
r1=LD(u32,4,(8546736u),5497092u);
{u32 x=8103756u,p=r4-4;ST(u32,4,p,x,5497098u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497103u);r4=p;}
ST(u32,4,(8765264u),r0,5497104u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5497111u,5497109u);r4=p;pc=t;goto out;}
L53e117:steps+=5;
r2=LD(u32,4,(8546736u),5497111u);
{u32 x=8103776u,p=r4-4;ST(u32,4,p,x,5497117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497122u);r4=p;}
ST(u32,4,(8765268u),r0,5497123u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5497130u,5497128u);r4=p;pc=t;goto out;}
L53e12a:steps+=1;
ST(u32,4,(8765272u),r0,5497130u);
L53e12f:steps+=8;
ST(u32,4,(24u+r5),15u,5497135u);
ST(u32,4,(20u+r5),r3,5497142u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5497145u);
ST(u32,4,(44u+r4),r3,5497148u);
{u32 x=LD(u32,4,(24u+r6),5497152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,5497156u);
r7=(4u+r6);
if(cf)goto L53e155;
L53e151:steps+=2;
r0=LD(u32,4,(0u+r7),5497169u);
goto L53e157;
L53e155:steps+=1;
r0=r7;
L53e157:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497176u);r4=p;}
{u32 t=LD(u32,4,(8765264u),5497177u),p=r4-4;ST(u32,4,p,5497183u,5497177u);r4=p;pc=t;goto out;}
L53e15f:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5497185u);
if((cf|zf))goto L53e1f5;
L53e16b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497195u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5497201u,5497196u);r4=p;pc=t;goto out;}
L53e171:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5497204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L53e17e;
L53e17c:steps+=1;
r7=LD(u32,4,(0u+r7),5497212u);
L53e17e:steps+=6;
r0=LD(u32,4,(24u+r4),5497214u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497219u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5497220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497222u);r4=p;}
{u32 t=LD(u32,4,(8765268u),5497223u),p=r4-4;ST(u32,4,p,5497229u,5497223u);r4=p;pc=t;goto out;}
L53e18d:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497233u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497238u);r4=p;}
{u32 x=8103792u,p=r4-4;ST(u32,4,p,x,5497239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497244u);r4=p;}
{u32 t=LD(u32,4,(8765272u),5497245u),p=r4-4;ST(u32,4,p,5497251u,5497245u);r4=p;pc=t;goto out;}
L53e1a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e1c6;
L53e1a7:steps+=3;
r2=LD(u32,4,(20u+r4),5497255u);
r0=r2;
r6=(1u+r0);
L53e1b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5497264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497264u;goto out_flags;}goto L53e1b0;}
L53e1b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497276u);r4=p;}
r1=r5;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5497284u,5497279u);r4=p;pc=t;goto out;}
L53e1c4:steps+=1;
goto L53e1ec;
L53e1c6:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497290u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497295u);r4=p;}
{u32 x=8103832u,p=r4-4;ST(u32,4,p,x,5497296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497301u);r4=p;}
{u32 t=LD(u32,4,(8765272u),5497302u),p=r4-4;ST(u32,4,p,5497308u,5497302u);r4=p;pc=t;goto out;}
L53e1dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e1ec;
L53e1e0:steps+=4;
r2=LD(u32,4,(20u+r4),5497312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497316u);r4=p;}
r1=r5;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5497324u,5497319u);r4=p;pc=t;goto out;}
L53e1ec:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497324u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5497330u,5497325u);r4=p;pc=t;goto out;}
L53e1f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e1f5:steps+=10;
r0=r5;
r1=LD(u32,4,(36u+r4),5497335u);
ST(u32,4,(0u+X->fs),r1,5497339u);
{u32 x=LD(u32,4,r4,5497346u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5497347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497349u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5497350u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497354u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497360u:goto L53e210;
case 5497369u:goto L53e219;
case 5497376u:goto L53e220;
case 5497385u:goto L53e229;
case 5497389u:goto L53e22d;
case 5497398u:goto L53e236;
case 5497399u:goto L53e237;
default:goto out_flags;}
L53e210:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5497360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e237;
L53e219:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497369u);r4=p;}
r7=LD(u32,4,(7962984u),5497370u);
L53e220:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),5497376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e236;
L53e229:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5497385u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5497389u,5497387u);r4=p;pc=t;goto out;}
L53e22d:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5497389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497376u;goto out_flags;}goto L53e220;}
L53e236:steps+=1;
{u32 x=LD(u32,4,r4,5497398u);r4+=4;r7=x;}
L53e237:steps+=1;
{pc=LD(u32,4,r4,5497399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497408u:goto L53e240;
case 5497413u:goto L53e245;
case 5497427u:goto L53e253;
default:goto out_flags;}
L53e240:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53e253;
L53e245:steps+=4;
ST(u32,4,(948u+r1+(r0<<2)),r2,5497413u);
r0=LD(u32,4,(0u+r1),5497420u);
r2=LD(u32,4,(48u+r0),5497422u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L53e253:steps+=1;
{pc=LD(u32,4,r4,5497427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497440u:goto L53e260;
case 5497526u:goto L53e2b6;
case 5497535u:goto L53e2bf;
case 5497544u:goto L53e2c8;
case 5497569u:goto L53e2e1;
case 5497591u:goto L53e2f7;
case 5497601u:goto L53e301;
case 5497604u:goto L53e304;
case 5497634u:goto L53e322;
case 5497656u:goto L53e338;
case 5497677u:goto L53e34d;
case 5497707u:goto L53e36b;
case 5497715u:goto L53e373;
case 5497720u:goto L53e378;
case 5497723u:goto L53e37b;
case 5497738u:goto L53e38a;
case 5497750u:goto L53e396;
case 5497760u:goto L53e3a0;
case 5497763u:goto L53e3a3;
case 5497789u:goto L53e3bd;
case 5497792u:goto L53e3c0;
case 5497794u:goto L53e3c2;
case 5497820u:goto L53e3dc;
case 5497828u:goto L53e3e4;
case 5497833u:goto L53e3e9;
case 5497836u:goto L53e3ec;
case 5497855u:goto L53e3ff;
case 5497870u:goto L53e40e;
case 5497880u:goto L53e418;
case 5497883u:goto L53e41b;
case 5497887u:goto L53e41f;
case 5497897u:goto L53e429;
case 5497901u:goto L53e42d;
case 5497920u:goto L53e440;
case 5497928u:goto L53e448;
case 5497939u:goto L53e453;
case 5497941u:goto L53e455;
case 5497963u:goto L53e46b;
case 5497998u:goto L53e48e;
case 5498020u:goto L53e4a4;
case 5498032u:goto L53e4b0;
case 5498042u:goto L53e4ba;
case 5498045u:goto L53e4bd;
case 5498083u:goto L53e4e3;
case 5498093u:goto L53e4ed;
case 5498096u:goto L53e4f0;
case 5498148u:goto L53e524;
case 5498169u:goto L53e539;
case 5498181u:goto L53e545;
case 5498193u:goto L53e551;
case 5498217u:goto L53e569;
case 5498226u:goto L53e572;
case 5498274u:goto L53e5a2;
case 5498287u:goto L53e5af;
case 5498296u:goto L53e5b8;
case 5498316u:goto L53e5cc;
case 5498328u:goto L53e5d8;
case 5498340u:goto L53e5e4;
case 5498352u:goto L53e5f0;
case 5498385u:goto L53e611;
default:goto out_flags;}
L53e260:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5497440u);r4=p;}
{u32 x=7878792u,p=r4-4;ST(u32,4,p,x,5497442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5497447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497453u);r4=p;}
{u32 x=r4,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5497460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(760u+r4),r0,5497467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497477u);r4=p;}
r0=LD(u32,4,(8474856u),5497478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497485u);r4=p;}
r0=(788u+r4);
ST(u32,4,(0u+X->fs),r0,5497493u);
r0=LD(u32,4,(804u+r4),5497499u);
ST(u32,4,(24u+r4),r0,5497506u);
r0=LD(u32,4,(876u+r0),5497510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e5f0;
L53e2b6:steps+=2;
{u32 x=LD(u32,4,(104u+r0),5497526u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e5f0;
L53e2bf:steps+=2;
r6=(52u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5497544u,5497539u);r4=p;pc=t;goto out;}
L53e2c8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497544u);r4=p;}
r7=8103872u;
r6=(140u+r4);
ST(u32,4,(800u+r4),r3,5497557u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5497569u,5497564u);r4=p;pc=t;goto out;}
L53e2e1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=16u;
ST(u8,1,(796u+r4),2u,5497577u);
{u32 x=LD(u32,4,(76u+r4),5497585u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e304;
L53e2f7:steps+=3;
r0=LD(u32,4,(56u+r4),5497591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497595u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5497601u,5497596u);r4=p;pc=t;goto out;}
L53e301:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e304:steps+=6;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497611u);r4=p;}
ST(u32,4,(80u+r4),15u,5497612u);
ST(u32,4,(76u+r4),r3,5497620u);
ST(u8,1,(60u+r4),0u,5497624u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5497634u,5497629u);r4=p;pc=t;goto out;}
L53e322:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5497637u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5497639u);r4=p;}
r1=(144u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5497656u,5497651u);r4=p;pc=t;goto out;}
L53e338:steps+=4;
{u32 x=8103892u,p=r4-4;ST(u32,4,p,x,5497656u);r4=p;}
r1=(168u+r4);
ST(u32,4,(24u+r4),r3,5497668u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5497677u,5497672u);r4=p;pc=t;goto out;}
L53e34d:steps+=6;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497684u);r4=p;}
r7=8103900u;
r6=(56u+r4);
ST(u8,1,(800u+r4),3u,5497694u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5497707u,5497702u);r4=p;pc=t;goto out;}
L53e36b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5497710u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e378;
L53e373:steps+=2;
r0=LD(u32,4,(4u+r0),5497715u);
goto L53e37b;
L53e378:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53e37b:steps+=4;
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497731u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5497732u),p=r4-4;ST(u32,4,p,5497738u,5497732u);r4=p;pc=t;goto out;}
L53e38a:steps+=4;
{u32 x=LD(u32,4,(76u+r4),5497738u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(32u+r4),r6,5497744u);
if(cf)goto L53e3a3;
L53e396:steps+=3;
r2=LD(u32,4,(56u+r4),5497750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5497760u,5497755u);r4=p;pc=t;goto out;}
L53e3a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e3a3:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5497766u);
ST(u32,4,(72u+r4),r3,5497774u);
ST(u8,1,(56u+r4),0u,5497778u);
if(zf)goto L53e455;
L53e3bd:steps+=1;
goto L53e3c2;
L53e3c0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53e3c2:steps+=6;
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497801u);r4=p;}
r7=8103908u;
r6=(84u+r4);
ST(u32,4,(32u+r4),r3,5497811u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5497820u,5497815u);r4=p;pc=t;goto out;}
L53e3dc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5497823u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e3e9;
L53e3e4:steps+=2;
r0=LD(u32,4,(4u+r0),5497828u);
goto L53e3ec;
L53e3e9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53e3ec:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497841u);r4=p;}
r2=(512u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497849u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5497855u,5497850u);r4=p;pc=t;goto out;}
L53e3ff:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(104u+r4),5497864u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e41b;
L53e40e:steps+=3;
r0=LD(u32,4,(84u+r4),5497870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497874u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5497880u,5497875u);r4=p;pc=t;goto out;}
L53e418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e41b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e42d;
L53e41f:steps+=3;
r0=LD(u32,4,(28u+r4),5497887u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5497891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53e42d;
L53e429:steps+=1;
ST(u32,4,(20u+r4),r0,5497897u);
L53e42d:steps+=5;
r2=LD(u32,4,(32u+r4),5497901u);
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497913u);r4=p;}
{u32 t=LD(u32,4,(7962960u),5497914u),p=r4-4;ST(u32,4,p,5497920u,5497914u);r4=p;pc=t;goto out;}
L53e440:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497792u;goto out_flags;}goto L53e3c0;}
L53e448:steps+=3;
r0=LD(u32,4,(32u+r4),5497928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497932u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5497933u),p=r4-4;ST(u32,4,p,5497939u,5497933u);r4=p;pc=t;goto out;}
L53e453:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53e455:steps+=6;
r1=LD(u32,4,(20u+r4),5497941u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497948u);r4=p;}
{u32 x=8103908u,p=r4-4;ST(u32,4,p,x,5497949u);r4=p;}
r6=(88u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5497963u,5497958u);r4=p;pc=t;goto out;}
L53e46b:steps+=8;
r7=r0;
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497972u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497980u);r4=p;}
r6=(124u+r4);
ST(u8,1,(812u+r4),4u,5497985u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5497998u,5497993u);r4=p;pc=t;goto out;}
L53e48e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497999u);r4=p;}
r6=(216u+r4);
ST(u8,1,(820u+r4),5u,5498007u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5498020u,5498015u);r4=p;pc=t;goto out;}
L53e4a4:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(132u+r4),5498023u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e4bd;
L53e4b0:steps+=3;
r1=LD(u32,4,(112u+r4),5498032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498042u,5498037u);r4=p;pc=t;goto out;}
L53e4ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e4bd:steps+=7;
r6=15u;
ST(u32,4,(132u+r4),r6,5498050u);
ST(u32,4,(128u+r4),r3,5498057u);
ST(u8,1,(112u+r4),0u,5498064u);
ST(u8,1,(796u+r4),8u,5498069u);
{u32 x=LD(u32,4,(104u+r4),5498077u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e4f0;
L53e4e3:steps+=3;
r2=LD(u32,4,(84u+r4),5498083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498093u,5498088u);r4=p;pc=t;goto out;}
L53e4ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e4f0:steps+=12;
r0=LD(u32,4,(24u+r4),5498096u);
r0=LD(u32,4,(876u+r0),5498100u);
r5=LD(u32,4,(104u+r0),5498106u);
r2=LD(u32,4,(24u+r4),5498109u);
r1=(220u+r4);
ST(u32,4,(104u+r0),r3,5498120u);
r7=LD(u32,4,(876u+r2),5498123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498129u);r4=p;}
ST(u32,4,(108u+r4),r6,5498130u);
ST(u32,4,(104u+r4),r3,5498134u);
ST(u8,1,(88u+r4),0u,5498138u);
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5498148u,5498143u);r4=p;pc=t;goto out;}
L53e524:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5498148u);r4=p;}
r1=(224u+r4);
ST(u8,1,(800u+r4),9u,5498156u);
{u32 t=5081008u,p=r4-4;ST(u32,4,p,5498169u,5498164u);r4=p;pc=t;goto out;}
L53e539:steps+=2;
r1=(220u+r4);
{u32 t=5103456u,p=r4-4;ST(u32,4,p,5498181u,5498176u);r4=p;pc=t;goto out;}
L53e545:steps+=2;
r6=(220u+r4);
{u32 t=5083440u,p=r4-4;ST(u32,4,p,5498193u,5498188u);r4=p;pc=t;goto out;}
L53e551:steps+=6;
r6=LD(u32,4,(24u+r4),5498193u);
r0=LD(u32,4,(876u+r6),5498197u);
ST(u32,4,(104u+r0),r5,5498203u);
r2=LD(u32,4,(276u+r4),5498206u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e5b8;
L53e569:steps+=2;
r0=(36u+r4);
{u32 t=6431184u,p=r4-4;ST(u32,4,p,5498226u,5498221u);r4=p;pc=t;goto out;}
L53e572:steps+=10;
ST(u8,1,(796u+r4),10u,5498226u);
r1=LD(u32,4,(256u+r4),5498234u);
ST(u32,4,(40u+r4),r1,5498241u);
ST(u32,4,(48u+r4),r2,5498245u);
r2=LD(u32,4,(260u+r4),5498249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498256u);r4=p;}
r1=(196u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498264u);r4=p;}
ST(u32,4,(52u+r4),r2,5498265u);
{u32 t=6445472u,p=r4-4;ST(u32,4,p,5498274u,5498269u);r4=p;pc=t;goto out;}
L53e5a2:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498277u);r4=p;}
ST(u32,4,(52u+r4),r3,5498278u);
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5498287u,5498282u);r4=p;pc=t;goto out;}
L53e5af:steps+=2;
r1=(36u+r4);
{u32 t=6431248u,p=r4-4;ST(u32,4,p,5498296u,5498291u);r4=p;pc=t;goto out;}
L53e5b8:steps+=3;
r1=(220u+r4);
ST(u8,1,(796u+r4),8u,5498303u);
{u32 t=5080624u,p=r4-4;ST(u32,4,p,5498316u,5498311u);r4=p;pc=t;goto out;}
L53e5cc:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5498328u,5498323u);r4=p;pc=t;goto out;}
L53e5d8:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5498340u,5498335u);r4=p;pc=t;goto out;}
L53e5e4:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5498352u,5498347u);r4=p;pc=t;goto out;}
L53e5f0:steps+=10;
r1=LD(u32,4,(788u+r4),5498352u);
ST(u32,4,(0u+X->fs),r1,5498359u);
{u32 x=LD(u32,4,r4,5498366u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5498367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5498368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498369u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5498370u);r4+=4;r3=x;}
r1=LD(u32,4,(760u+r4),5498371u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5498385u,5498380u);r4=p;pc=t;goto out;}
L53e611:steps+=2;
{u32 x=r4,y=(780u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5498391u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498400u:goto L53e620;
case 5498488u:goto L53e678;
case 5498510u:goto L53e68e;
case 5498527u:goto L53e69f;
case 5498544u:goto L53e6b0;
case 5498554u:goto L53e6ba;
case 5498557u:goto L53e6bd;
case 5498597u:goto L53e6e5;
case 5498610u:goto L53e6f2;
case 5498624u:goto L53e700;
case 5498636u:goto L53e70c;
case 5498662u:goto L53e726;
case 5498670u:goto L53e72e;
case 5498675u:goto L53e733;
case 5498678u:goto L53e736;
case 5498684u:goto L53e73c;
case 5498698u:goto L53e74a;
case 5498708u:goto L53e754;
case 5498711u:goto L53e757;
case 5498751u:goto L53e77f;
case 5498764u:goto L53e78c;
case 5498767u:goto L53e78f;
case 5498771u:goto L53e793;
case 5498779u:goto L53e79b;
case 5498784u:goto L53e7a0;
case 5498796u:goto L53e7ac;
case 5498822u:goto L53e7c6;
case 5498838u:goto L53e7d6;
case 5498843u:goto L53e7db;
case 5498846u:goto L53e7de;
case 5498862u:goto L53e7ee;
case 5498871u:goto L53e7f7;
case 5498881u:goto L53e801;
case 5498884u:goto L53e804;
case 5498921u:goto L53e829;
case 5498934u:goto L53e836;
case 5498937u:goto L53e839;
case 5498976u:goto L53e860;
case 5498992u:goto L53e870;
case 5499007u:goto L53e87f;
case 5499030u:goto L53e896;
case 5499039u:goto L53e89f;
case 5499048u:goto L53e8a8;
case 5499062u:goto L53e8b6;
case 5499069u:goto L53e8bd;
case 5499088u:goto L53e8d0;
case 5499142u:goto L53e906;
case 5499163u:goto L53e91b;
case 5499264u:goto L53e980;
case 5499278u:goto L53e98e;
case 5499282u:goto L53e992;
case 5499287u:goto L53e997;
case 5499300u:goto L53e9a4;
case 5499304u:goto L53e9a8;
case 5499309u:goto L53e9ad;
case 5499314u:goto L53e9b2;
case 5499319u:goto L53e9b7;
case 5499349u:goto L53e9d5;
case 5499388u:goto L53e9fc;
case 5499406u:goto L53ea0e;
case 5499410u:goto L53ea12;
case 5499416u:goto L53ea18;
case 5499430u:goto L53ea26;
case 5499436u:goto L53ea2c;
case 5499449u:goto L53ea39;
case 5499455u:goto L53ea3f;
case 5499466u:goto L53ea4a;
case 5499473u:goto L53ea51;
case 5499479u:goto L53ea57;
case 5499481u:goto L53ea59;
case 5499487u:goto L53ea5f;
case 5499489u:goto L53ea61;
case 5499496u:goto L53ea68;
case 5499499u:goto L53ea6b;
case 5499571u:goto L53eab3;
case 5499580u:goto L53eabc;
case 5499606u:goto L53ead6;
case 5499619u:goto L53eae3;
case 5499637u:goto L53eaf5;
case 5499642u:goto L53eafa;
case 5499645u:goto L53eafd;
case 5499671u:goto L53eb17;
case 5499680u:goto L53eb20;
case 5499689u:goto L53eb29;
case 5499706u:goto L53eb3a;
case 5499716u:goto L53eb44;
case 5499719u:goto L53eb47;
case 5499737u:goto L53eb59;
case 5499824u:goto L53ebb0;
case 5499833u:goto L53ebb9;
case 5499852u:goto L53ebcc;
case 5499863u:goto L53ebd7;
case 5499868u:goto L53ebdc;
case 5499876u:goto L53ebe4;
case 5499883u:goto L53ebeb;
case 5499888u:goto L53ebf0;
case 5499897u:goto L53ebf9;
case 5499902u:goto L53ebfe;
case 5499935u:goto L53ec1f;
case 5499957u:goto L53ec35;
case 5499978u:goto L53ec4a;
case 5499992u:goto L53ec58;
case 5500008u:goto L53ec68;
case 5500020u:goto L53ec74;
case 5500025u:goto L53ec79;
case 5500030u:goto L53ec7e;
case 5500041u:goto L53ec89;
case 5500052u:goto L53ec94;
case 5500055u:goto L53ec97;
case 5500063u:goto L53ec9f;
case 5500123u:goto L53ecdb;
case 5500132u:goto L53ece4;
case 5500141u:goto L53eced;
case 5500150u:goto L53ecf6;
case 5500159u:goto L53ecff;
case 5500168u:goto L53ed08;
case 5500177u:goto L53ed11;
case 5500186u:goto L53ed1a;
case 5500195u:goto L53ed23;
case 5500209u:goto L53ed31;
case 5500224u:goto L53ed40;
case 5500236u:goto L53ed4c;
case 5500241u:goto L53ed51;
case 5500246u:goto L53ed56;
case 5500257u:goto L53ed61;
case 5500268u:goto L53ed6c;
case 5500271u:goto L53ed6f;
case 5500279u:goto L53ed77;
case 5500310u:goto L53ed96;
case 5500328u:goto L53eda8;
case 5500333u:goto L53edad;
case 5500424u:goto L53ee08;
case 5500435u:goto L53ee13;
case 5500439u:goto L53ee17;
case 5500444u:goto L53ee1c;
case 5500458u:goto L53ee2a;
case 5500465u:goto L53ee31;
case 5500478u:goto L53ee3e;
case 5500483u:goto L53ee43;
case 5500487u:goto L53ee47;
case 5500497u:goto L53ee51;
case 5500508u:goto L53ee5c;
case 5500513u:goto L53ee61;
case 5500520u:goto L53ee68;
case 5500525u:goto L53ee6d;
case 5500529u:goto L53ee71;
case 5500534u:goto L53ee76;
case 5500562u:goto L53ee92;
case 5500569u:goto L53ee99;
case 5500578u:goto L53eea2;
case 5500587u:goto L53eeab;
case 5500596u:goto L53eeb4;
case 5500603u:goto L53eebb;
case 5500615u:goto L53eec7;
case 5500722u:goto L53ef32;
case 5500732u:goto L53ef3c;
case 5500737u:goto L53ef41;
case 5500740u:goto L53ef44;
case 5500771u:goto L53ef63;
case 5500780u:goto L53ef6c;
case 5500790u:goto L53ef76;
case 5500793u:goto L53ef79;
case 5500826u:goto L53ef9a;
case 5500835u:goto L53efa3;
case 5500844u:goto L53efac;
case 5500858u:goto L53efba;
case 5500874u:goto L53efca;
case 5500886u:goto L53efd6;
case 5500891u:goto L53efdb;
case 5500896u:goto L53efe0;
case 5500907u:goto L53efeb;
case 5500916u:goto L53eff4;
case 5500919u:goto L53eff7;
case 5500927u:goto L53efff;
case 5500931u:goto L53f003;
case 5500942u:goto L53f00e;
case 5500975u:goto L53f02f;
case 5500996u:goto L53f044;
case 5501031u:goto L53f067;
case 5501049u:goto L53f079;
case 5501063u:goto L53f087;
case 5501103u:goto L53f0af;
case 5501112u:goto L53f0b8;
case 5501121u:goto L53f0c1;
case 5501135u:goto L53f0cf;
case 5501151u:goto L53f0df;
case 5501163u:goto L53f0eb;
case 5501168u:goto L53f0f0;
case 5501173u:goto L53f0f5;
case 5501184u:goto L53f100;
case 5501194u:goto L53f10a;
case 5501197u:goto L53f10d;
case 5501204u:goto L53f114;
case 5501214u:goto L53f11e;
case 5501224u:goto L53f128;
case 5501227u:goto L53f12b;
case 5501252u:goto L53f144;
case 5501266u:goto L53f152;
case 5501276u:goto L53f15c;
case 5501279u:goto L53f15f;
case 5501296u:goto L53f170;
case 5501301u:goto L53f175;
case 5501318u:goto L53f186;
case 5501331u:goto L53f193;
case 5501334u:goto L53f196;
case 5501360u:goto L53f1b0;
case 5501376u:goto L53f1c0;
case 5501390u:goto L53f1ce;
case 5501400u:goto L53f1d8;
case 5501403u:goto L53f1db;
case 5501414u:goto L53f1e6;
case 5501423u:goto L53f1ef;
case 5501453u:goto L53f20d;
case 5501472u:goto L53f220;
case 5501505u:goto L53f241;
case 5501523u:goto L53f253;
case 5501540u:goto L53f264;
case 5501580u:goto L53f28c;
case 5501589u:goto L53f295;
case 5501598u:goto L53f29e;
case 5501612u:goto L53f2ac;
case 5501628u:goto L53f2bc;
case 5501640u:goto L53f2c8;
case 5501645u:goto L53f2cd;
case 5501650u:goto L53f2d2;
case 5501661u:goto L53f2dd;
case 5501671u:goto L53f2e7;
case 5501674u:goto L53f2ea;
case 5501681u:goto L53f2f1;
case 5501691u:goto L53f2fb;
case 5501704u:goto L53f308;
case 5501707u:goto L53f30b;
case 5501738u:goto L53f32a;
case 5501752u:goto L53f338;
case 5501762u:goto L53f342;
case 5501765u:goto L53f345;
case 5501782u:goto L53f356;
case 5501787u:goto L53f35b;
case 5501804u:goto L53f36c;
case 5501814u:goto L53f376;
case 5501817u:goto L53f379;
case 5501837u:goto L53f38d;
case 5501853u:goto L53f39d;
case 5501867u:goto L53f3ab;
case 5501877u:goto L53f3b5;
case 5501880u:goto L53f3b8;
case 5501891u:goto L53f3c3;
case 5501900u:goto L53f3cc;
case 5501930u:goto L53f3ea;
case 5501952u:goto L53f400;
case 5501985u:goto L53f421;
case 5502006u:goto L53f436;
case 5502023u:goto L53f447;
case 5502063u:goto L53f46f;
case 5502072u:goto L53f478;
case 5502081u:goto L53f481;
case 5502095u:goto L53f48f;
case 5502111u:goto L53f49f;
case 5502123u:goto L53f4ab;
case 5502128u:goto L53f4b0;
case 5502133u:goto L53f4b5;
case 5502144u:goto L53f4c0;
case 5502154u:goto L53f4ca;
case 5502157u:goto L53f4cd;
case 5502164u:goto L53f4d4;
case 5502174u:goto L53f4de;
case 5502187u:goto L53f4eb;
case 5502190u:goto L53f4ee;
case 5502224u:goto L53f510;
case 5502241u:goto L53f521;
case 5502251u:goto L53f52b;
case 5502254u:goto L53f52e;
case 5502271u:goto L53f53f;
case 5502275u:goto L53f543;
case 5502295u:goto L53f557;
case 5502305u:goto L53f561;
case 5502308u:goto L53f564;
case 5502328u:goto L53f578;
case 5502344u:goto L53f588;
case 5502358u:goto L53f596;
case 5502368u:goto L53f5a0;
case 5502371u:goto L53f5a3;
case 5502384u:goto L53f5b0;
case 5502403u:goto L53f5c3;
case 5502440u:goto L53f5e8;
case 5502482u:goto L53f612;
case 5502524u:goto L53f63c;
case 5502559u:goto L53f65f;
case 5502583u:goto L53f677;
case 5502616u:goto L53f698;
case 5502637u:goto L53f6ad;
case 5502654u:goto L53f6be;
case 5502694u:goto L53f6e6;
case 5502703u:goto L53f6ef;
case 5502712u:goto L53f6f8;
case 5502726u:goto L53f706;
case 5502742u:goto L53f716;
case 5502754u:goto L53f722;
case 5502759u:goto L53f727;
case 5502764u:goto L53f72c;
case 5502775u:goto L53f737;
case 5502785u:goto L53f741;
case 5502788u:goto L53f744;
case 5502795u:goto L53f74b;
case 5502805u:goto L53f755;
case 5502818u:goto L53f762;
case 5502821u:goto L53f765;
case 5502855u:goto L53f787;
case 5502872u:goto L53f798;
case 5502882u:goto L53f7a2;
case 5502885u:goto L53f7a5;
case 5502902u:goto L53f7b6;
case 5502910u:goto L53f7be;
case 5502930u:goto L53f7d2;
case 5502940u:goto L53f7dc;
case 5502943u:goto L53f7df;
case 5502963u:goto L53f7f3;
case 5502971u:goto L53f7fb;
case 5502991u:goto L53f80f;
case 5503004u:goto L53f81c;
case 5503007u:goto L53f81f;
case 5503033u:goto L53f839;
case 5503041u:goto L53f841;
case 5503061u:goto L53f855;
case 5503074u:goto L53f862;
case 5503077u:goto L53f865;
case 5503103u:goto L53f87f;
case 5503111u:goto L53f887;
case 5503128u:goto L53f898;
case 5503138u:goto L53f8a2;
case 5503141u:goto L53f8a5;
case 5503158u:goto L53f8b6;
case 5503177u:goto L53f8c9;
case 5503197u:goto L53f8dd;
case 5503210u:goto L53f8ea;
case 5503213u:goto L53f8ed;
case 5503228u:goto L53f8fc;
case 5503233u:goto L53f901;
case 5503255u:goto L53f917;
case 5503264u:goto L53f920;
case 5503277u:goto L53f92d;
case 5503299u:goto L53f943;
case 5503336u:goto L53f968;
case 5503345u:goto L53f971;
case 5503354u:goto L53f97a;
case 5503368u:goto L53f988;
case 5503375u:goto L53f98f;
case 5503382u:goto L53f996;
case 5503392u:goto L53f9a0;
case 5503395u:goto L53f9a3;
case 5503427u:goto L53f9c3;
case 5503437u:goto L53f9cd;
case 5503440u:goto L53f9d0;
case 5503455u:goto L53f9df;
case 5503460u:goto L53f9e4;
case 5503488u:goto L53fa00;
case 5503497u:goto L53fa09;
case 5503510u:goto L53fa16;
case 5503532u:goto L53fa2c;
case 5503569u:goto L53fa51;
case 5503578u:goto L53fa5a;
case 5503587u:goto L53fa63;
case 5503601u:goto L53fa71;
case 5503608u:goto L53fa78;
case 5503615u:goto L53fa7f;
case 5503625u:goto L53fa89;
case 5503628u:goto L53fa8c;
case 5503660u:goto L53faac;
case 5503670u:goto L53fab6;
case 5503673u:goto L53fab9;
case 5503688u:goto L53fac8;
case 5503693u:goto L53facd;
case 5503715u:goto L53fae3;
case 5503724u:goto L53faec;
case 5503737u:goto L53faf9;
case 5503759u:goto L53fb0f;
case 5503796u:goto L53fb34;
case 5503805u:goto L53fb3d;
case 5503814u:goto L53fb46;
case 5503828u:goto L53fb54;
case 5503835u:goto L53fb5b;
case 5503842u:goto L53fb62;
case 5503852u:goto L53fb6c;
case 5503855u:goto L53fb6f;
case 5503887u:goto L53fb8f;
case 5503897u:goto L53fb99;
case 5503900u:goto L53fb9c;
case 5503915u:goto L53fbab;
case 5503920u:goto L53fbb0;
case 5503942u:goto L53fbc6;
case 5503951u:goto L53fbcf;
case 5503964u:goto L53fbdc;
case 5503986u:goto L53fbf2;
case 5504023u:goto L53fc17;
case 5504032u:goto L53fc20;
case 5504041u:goto L53fc29;
case 5504055u:goto L53fc37;
case 5504062u:goto L53fc3e;
case 5504069u:goto L53fc45;
case 5504079u:goto L53fc4f;
case 5504082u:goto L53fc52;
case 5504118u:goto L53fc76;
case 5504128u:goto L53fc80;
case 5504131u:goto L53fc83;
case 5504139u:goto L53fc8b;
case 5504151u:goto L53fc97;
case 5504187u:goto L53fcbb;
case 5504214u:goto L53fcd6;
case 5504231u:goto L53fce7;
case 5504248u:goto L53fcf8;
case 5504262u:goto L53fd06;
case 5504302u:goto L53fd2e;
case 5504311u:goto L53fd37;
case 5504320u:goto L53fd40;
case 5504334u:goto L53fd4e;
case 5504341u:goto L53fd55;
case 5504347u:goto L53fd5b;
case 5504357u:goto L53fd65;
case 5504360u:goto L53fd68;
case 5504386u:goto L53fd82;
case 5504405u:goto L53fd95;
case 5504418u:goto L53fda2;
case 5504421u:goto L53fda5;
case 5504443u:goto L53fdbb;
case 5504451u:goto L53fdc3;
case 5504470u:goto L53fdd6;
case 5504483u:goto L53fde3;
case 5504486u:goto L53fde6;
case 5504508u:goto L53fdfc;
case 5504527u:goto L53fe0f;
case 5504546u:goto L53fe22;
case 5504559u:goto L53fe2f;
case 5504562u:goto L53fe32;
case 5504573u:goto L53fe3d;
case 5504585u:goto L53fe49;
case 5504621u:goto L53fe6d;
case 5504648u:goto L53fe88;
case 5504665u:goto L53fe99;
case 5504682u:goto L53feaa;
case 5504696u:goto L53feb8;
case 5504736u:goto L53fee0;
case 5504745u:goto L53fee9;
case 5504754u:goto L53fef2;
case 5504768u:goto L53ff00;
case 5504775u:goto L53ff07;
case 5504781u:goto L53ff0d;
case 5504791u:goto L53ff17;
case 5504794u:goto L53ff1a;
case 5504820u:goto L53ff34;
case 5504839u:goto L53ff47;
case 5504852u:goto L53ff54;
case 5504855u:goto L53ff57;
case 5504877u:goto L53ff6d;
case 5504885u:goto L53ff75;
case 5504904u:goto L53ff88;
case 5504917u:goto L53ff95;
case 5504920u:goto L53ff98;
case 5504942u:goto L53ffae;
case 5504961u:goto L53ffc1;
case 5504980u:goto L53ffd4;
case 5504993u:goto L53ffe1;
case 5504996u:goto L53ffe4;
case 5505004u:goto L53ffec;
case 5505016u:goto L53fff8;
case 5505052u:goto L54001c;
case 5505079u:goto L540037;
case 5505096u:goto L540048;
case 5505097u:goto L540049;
case 5505113u:goto L540059;
case 5505127u:goto L540067;
case 5505167u:goto L54008f;
case 5505176u:goto L540098;
case 5505185u:goto L5400a1;
case 5505199u:goto L5400af;
case 5505206u:goto L5400b6;
case 5505212u:goto L5400bc;
case 5505222u:goto L5400c6;
case 5505225u:goto L5400c9;
case 5505251u:goto L5400e3;
case 5505270u:goto L5400f6;
case 5505283u:goto L540103;
case 5505286u:goto L540106;
case 5505308u:goto L54011c;
case 5505316u:goto L540124;
case 5505335u:goto L540137;
case 5505348u:goto L540144;
case 5505351u:goto L540147;
case 5505373u:goto L54015d;
case 5505392u:goto L540170;
case 5505411u:goto L540183;
case 5505424u:goto L540190;
case 5505427u:goto L540193;
case 5505436u:goto L54019c;
case 5505453u:goto L5401ad;
case 5505473u:goto L5401c1;
case 5505476u:goto L5401c4;
case 5505502u:goto L5401de;
case 5505511u:goto L5401e7;
case 5505520u:goto L5401f0;
case 5505534u:goto L5401fe;
case 5505541u:goto L540205;
case 5505560u:goto L540218;
case 5505579u:goto L54022b;
case 5505592u:goto L540238;
case 5505595u:goto L54023b;
case 5505613u:goto L54024d;
case 5505627u:goto L54025b;
case 5505634u:goto L540262;
case 5505651u:goto L540273;
case 5505671u:goto L540287;
case 5505694u:goto L54029e;
case 5505706u:goto L5402aa;
case 5505724u:goto L5402bc;
case 5505749u:goto L5402d5;
case 5505789u:goto L5402fd;
case 5505807u:goto L54030f;
case 5505850u:goto L54033a;
case 5505870u:goto L54034e;
case 5505896u:goto L540368;
case 5505921u:goto L540381;
case 5505942u:goto L540396;
case 5505947u:goto L54039b;
case 5505950u:goto L54039e;
case 5505960u:goto L5403a8;
case 5505986u:goto L5403c2;
case 5505995u:goto L5403cb;
case 5506005u:goto L5403d5;
case 5506008u:goto L5403d8;
case 5506032u:goto L5403f0;
case 5506042u:goto L5403fa;
case 5506045u:goto L5403fd;
case 5506067u:goto L540413;
case 5506080u:goto L540420;
case 5506083u:goto L540423;
case 5506114u:goto L540442;
case 5506127u:goto L54044f;
case 5506130u:goto L540452;
case 5506161u:goto L540471;
case 5506171u:goto L54047b;
case 5506174u:goto L54047e;
case 5506186u:goto L54048a;
case 5506206u:goto L54049e;
case 5506225u:goto L5404b1;
case 5506244u:goto L5404c4;
case 5506268u:goto L5404dc;
case 5506290u:goto L5404f2;
case 5506312u:goto L540508;
case 5506337u:goto L540521;
case 5506353u:goto L540531;
case 5506358u:goto L540536;
case 5506361u:goto L540539;
case 5506371u:goto L540543;
case 5506397u:goto L54055d;
case 5506409u:goto L540569;
case 5506419u:goto L540573;
case 5506422u:goto L540576;
case 5506449u:goto L540591;
case 5506459u:goto L54059b;
case 5506462u:goto L54059e;
case 5506484u:goto L5405b4;
case 5506497u:goto L5405c1;
case 5506500u:goto L5405c4;
case 5506531u:goto L5405e3;
case 5506544u:goto L5405f0;
case 5506547u:goto L5405f3;
case 5506578u:goto L540612;
case 5506591u:goto L54061f;
case 5506594u:goto L540622;
case 5506618u:goto L54063a;
case 5506630u:goto L540646;
case 5506650u:goto L54065a;
case 5506671u:goto L54066f;
case 5506684u:goto L54067c;
case 5506692u:goto L540684;
case 5506710u:goto L540696;
case 5506724u:goto L5406a4;
case 5506731u:goto L5406ab;
case 5506750u:goto L5406be;
case 5506768u:goto L5406d0;
case 5506805u:goto L5406f5;
case 5506814u:goto L5406fe;
case 5506823u:goto L540707;
case 5506837u:goto L540715;
case 5506844u:goto L54071c;
case 5506850u:goto L540722;
case 5506860u:goto L54072c;
case 5506863u:goto L54072f;
case 5506899u:goto L540753;
case 5506912u:goto L540760;
case 5506915u:goto L540763;
case 5506934u:goto L540776;
case 5506952u:goto L540788;
case 5506989u:goto L5407ad;
case 5506998u:goto L5407b6;
case 5507007u:goto L5407bf;
case 5507021u:goto L5407cd;
case 5507028u:goto L5407d4;
case 5507034u:goto L5407da;
case 5507044u:goto L5407e4;
case 5507047u:goto L5407e7;
case 5507077u:goto L540805;
case 5507090u:goto L540812;
case 5507093u:goto L540815;
case 5507112u:goto L540828;
case 5507130u:goto L54083a;
case 5507167u:goto L54085f;
case 5507176u:goto L540868;
case 5507185u:goto L540871;
case 5507199u:goto L54087f;
case 5507206u:goto L540886;
case 5507212u:goto L54088c;
case 5507222u:goto L540896;
case 5507225u:goto L540899;
case 5507255u:goto L5408b7;
case 5507268u:goto L5408c4;
case 5507271u:goto L5408c7;
case 5507290u:goto L5408da;
case 5507308u:goto L5408ec;
case 5507345u:goto L540911;
case 5507354u:goto L54091a;
case 5507363u:goto L540923;
case 5507377u:goto L540931;
case 5507384u:goto L540938;
case 5507390u:goto L54093e;
case 5507400u:goto L540948;
case 5507403u:goto L54094b;
case 5507433u:goto L540969;
case 5507446u:goto L540976;
case 5507449u:goto L540979;
case 5507468u:goto L54098c;
case 5507486u:goto L54099e;
case 5507523u:goto L5409c3;
case 5507532u:goto L5409cc;
case 5507541u:goto L5409d5;
case 5507555u:goto L5409e3;
case 5507562u:goto L5409ea;
case 5507568u:goto L5409f0;
case 5507578u:goto L5409fa;
case 5507581u:goto L5409fd;
case 5507611u:goto L540a1b;
case 5507624u:goto L540a28;
case 5507627u:goto L540a2b;
case 5507645u:goto L540a3d;
case 5507659u:goto L540a4b;
case 5507666u:goto L540a52;
case 5507684u:goto L540a64;
case 5507698u:goto L540a72;
case 5507705u:goto L540a79;
case 5507723u:goto L540a8b;
case 5507737u:goto L540a99;
case 5507744u:goto L540aa0;
case 5507762u:goto L540ab2;
case 5507776u:goto L540ac0;
case 5507783u:goto L540ac7;
case 5507802u:goto L540ada;
case 5507820u:goto L540aec;
case 5507857u:goto L540b11;
case 5507866u:goto L540b1a;
case 5507875u:goto L540b23;
case 5507889u:goto L540b31;
case 5507896u:goto L540b38;
case 5507902u:goto L540b3e;
case 5507912u:goto L540b48;
case 5507915u:goto L540b4b;
case 5507945u:goto L540b69;
case 5507958u:goto L540b76;
case 5507961u:goto L540b79;
case 5507980u:goto L540b8c;
case 5507998u:goto L540b9e;
case 5508035u:goto L540bc3;
case 5508044u:goto L540bcc;
case 5508053u:goto L540bd5;
case 5508067u:goto L540be3;
case 5508074u:goto L540bea;
case 5508080u:goto L540bf0;
case 5508090u:goto L540bfa;
case 5508093u:goto L540bfd;
case 5508123u:goto L540c1b;
case 5508136u:goto L540c28;
case 5508139u:goto L540c2b;
case 5508158u:goto L540c3e;
case 5508176u:goto L540c50;
case 5508213u:goto L540c75;
case 5508222u:goto L540c7e;
case 5508231u:goto L540c87;
case 5508245u:goto L540c95;
case 5508252u:goto L540c9c;
case 5508258u:goto L540ca2;
case 5508268u:goto L540cac;
case 5508271u:goto L540caf;
case 5508301u:goto L540ccd;
case 5508314u:goto L540cda;
case 5508317u:goto L540cdd;
case 5508357u:goto L540d05;
case 5508371u:goto L540d13;
case 5508378u:goto L540d1a;
case 5508396u:goto L540d2c;
case 5508410u:goto L540d3a;
case 5508417u:goto L540d41;
case 5508437u:goto L540d55;
case 5508449u:goto L540d61;
case 5508472u:goto L540d78;
case 5508496u:goto L540d90;
case 5508532u:goto L540db4;
default:goto out_flags;}
L53e620:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5498400u);r4=p;}
{u32 x=7878643u,p=r4-4;ST(u32,4,p,x,5498402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5498407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498413u);r4=p;}
{u32 x=r4,y=(1400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5498420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1392u+r4),r0,5498427u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498434u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5498435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498437u);r4=p;}
r0=LD(u32,4,(8474856u),5498438u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498445u);r4=p;}
r0=(1420u+r4);
ST(u32,4,(0u+X->fs),r0,5498453u);
r0=LD(u32,4,(1436u+r4),5498459u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(176u+r4);
ST(u32,4,(84u+r4),r0,5498475u);
ST(u32,4,(20u+r4),r3,5498479u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5498488u,5498483u);r4=p;pc=t;goto out;}
L53e678:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498488u);r4=p;}
r7=8103916u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),r3,5498498u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5498510u,5498505u);r4=p;pc=t;goto out;}
L53e68e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498513u);r4=p;}
ST(u8,1,(1432u+r4),1u,5498514u);
{u32 t=5693840u,p=r4-4;ST(u32,4,p,5498527u,5498522u);r4=p;pc=t;goto out;}
L53e69f:steps+=4;
r5=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),5498535u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e6bd;
L53e6b0:steps+=3;
r1=LD(u32,4,(108u+r4),5498544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498554u,5498549u);r4=p;pc=t;goto out;}
L53e6ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e6bd:steps+=6;
ST(u32,4,(1428u+r4),4294967295u,5498557u);
{u32 x=LD(u32,4,(200u+r4),5498568u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5498575u);
ST(u32,4,(124u+r4),r3,5498586u);
ST(u8,1,(108u+r4),0u,5498590u);
if(cf)goto L53e700;
L53e6e5:steps+=3;
r2=LD(u32,4,(180u+r4),5498597u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498610u,5498605u);r4=p;pc=t;goto out;}
L53e6f2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L53e700;
L53e700:steps+=2;
r6=(176u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5498636u,5498631u);r4=p;pc=t;goto out;}
L53e70c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498636u);r4=p;}
r7=8103916u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),2u,5498646u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5498662u,5498657u);r4=p;pc=t;goto out;}
L53e726:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5498665u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e733;
L53e72e:steps+=2;
r0=LD(u32,4,(4u+r0),5498670u);
goto L53e736;
L53e733:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53e736:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498678u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,5498684u,5498679u);r4=p;pc=t;goto out;}
L53e73c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),5498687u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L53e757;
L53e74a:steps+=3;
r0=LD(u32,4,(108u+r4),5498698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498708u,5498703u);r4=p;pc=t;goto out;}
L53e754:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e757:steps+=6;
ST(u32,4,(1428u+r4),4294967295u,5498711u);
{u32 x=LD(u32,4,(200u+r4),5498722u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5498729u);
ST(u32,4,(124u+r4),r3,5498740u);
ST(u8,1,(108u+r4),0u,5498744u);
if(cf)goto L53e78f;
L53e77f:steps+=3;
r1=LD(u32,4,(180u+r4),5498751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498764u,5498759u);r4=p;pc=t;goto out;}
L53e78c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e78f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e7a0;
L53e793:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5498771u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5498773u),p=r4-4;ST(u32,4,p,5498779u,5498773u);r4=p;pc=t;goto out;}
L53e79b:steps+=1;
{if(steps>=X->end){pc=5498624u;goto out_flags;}goto L53e700;}
L53e7a0:steps+=2;
r6=(504u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5498796u,5498791u);r4=p;pc=t;goto out;}
L53e7ac:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498796u);r4=p;}
r7=8103924u;
r6=(108u+r4);
ST(u32,4,(1432u+r4),3u,5498806u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5498822u,5498817u);r4=p;pc=t;goto out;}
L53e7c6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),4u,5498825u);
{u32 x=LD(u32,4,(24u+r0),5498833u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e7db;
L53e7d6:steps+=2;
r0=LD(u32,4,(4u+r0),5498838u);
goto L53e7de;
L53e7db:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53e7de:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5498846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498848u);r4=p;}
r2=(356u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498856u);r4=p;}
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5498862u,5498857u);r4=p;pc=t;goto out;}
L53e7ee:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5498862u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e804;
L53e7f7:steps+=3;
r0=LD(u32,4,(108u+r4),5498871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498881u,5498876u);r4=p;pc=t;goto out;}
L53e801:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e804:steps+=6;
ST(u32,4,(128u+r4),15u,5498884u);
ST(u32,4,(124u+r4),r3,5498895u);
ST(u8,1,(108u+r4),0u,5498899u);
ST(u8,1,(1428u+r4),7u,5498904u);
{u32 x=LD(u32,4,(528u+r4),5498912u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e839;
L53e829:steps+=3;
r1=LD(u32,4,(508u+r4),5498921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5498934u,5498929u);r4=p;pc=t;goto out;}
L53e836:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53e839:steps+=6;
r2=(492u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498944u);r4=p;}
ST(u32,4,(532u+r4),15u,5498945u);
ST(u32,4,(528u+r4),r3,5498956u);
ST(u8,1,(512u+r4),0u,5498963u);
{u32 t=7562046u,p=r4-4;ST(u32,4,p,5498976u,5498971u);r4=p;pc=t;goto out;}
L53e860:steps+=4;
r0=(496u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498986u);r4=p;}
{u32 t=7576558u,p=r4-4;ST(u32,4,p,5498992u,5498987u);r4=p;pc=t;goto out;}
L53e870:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8103948u,p=r4-4;ST(u32,4,p,x,5498995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499000u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499001u);r4=p;}
{u32 t=7575020u,p=r4-4;ST(u32,4,p,5499007u,5499002u);r4=p;pc=t;goto out;}
L53e87f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499011u);r4=p;}
r1=(372u+r4);
{u32 x=8103964u,p=r4-4;ST(u32,4,p,x,5499019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499024u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499030u,5499025u);r4=p;pc=t;goto out;}
L53e896:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499033u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499039u,5499034u);r4=p;pc=t;goto out;}
L53e89f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499042u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499048u,5499043u);r4=p;pc=t;goto out;}
L53e8a8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5499053u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5499062u,5499057u);r4=p;pc=t;goto out;}
L53e8b6:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5499069u,5499064u);r4=p;pc=t;goto out;}
L53e8bd:steps+=3;
r0=(332u+r4);
ST(u32,4,(232u+r4),r3,5499076u);
{u32 t=6431184u,p=r4-4;ST(u32,4,p,5499088u,5499083u);r4=p;pc=t;goto out;}
L53e8d0:steps+=13;
r0=64u;
ST(u8,1,(1428u+r4),8u,5499093u);
ST(u32,4,(336u+r4),r0,5499101u);
ST(u32,4,(340u+r4),r0,5499108u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4096u;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5499127u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5499127u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499136u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5499142u,5499137u);r4=p;pc=t;goto out;}
L53e906:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(344u+r4),r0,5499147u);
ST(u32,4,(88u+r4),r5,5499154u);
{u32 t=5611504u,p=r4-4;ST(u32,4,p,5499163u,5499158u);r4=p;pc=t;goto out;}
L53e91b:steps+=19;
ST(u32,4,(264u+r4),r0,5499163u);
ST(u8,1,(21u+r0),1u,5499170u);
r0=LD(u32,4,(264u+r4),5499174u);
ST(u32,4,(4u+r0),r0,5499181u);
r0=LD(u32,4,(264u+r4),5499184u);
ST(u32,4,(0u+r0),r0,5499191u);
r0=LD(u32,4,(264u+r4),5499193u);
ST(u32,4,(8u+r0),r0,5499200u);
ST(u32,4,(268u+r4),r5,5499203u);
r1=LD(u32,4,(84u+r4),5499210u);
ST(u8,1,(1428u+r4),9u,5499214u);
r0=LD(u32,4,(1080u+r1),5499222u);
r6=LD(u32,4,(0u+r0),5499228u);
{u32 x=r1,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
ST(u32,4,(172u+r4),r1,5499238u);
ST(u32,4,(96u+r4),r6,5499245u);
ST(u32,4,(92u+r4),r7,5499249u);
goto L53e980;
L53e980:steps+=4;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5499266u);
ST(u32,4,(312u+r4),r0,5499269u);
if(zf)goto L53e992;
L53e98e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e997;
L53e992:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499287u,5499282u);r4=p;pc=t;goto out;}
L53e997:steps+=2;
{u32 x=r6,y=(LD(u32,4,(312u+r4),5499287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ead6;
L53e9a4:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e9ad;
L53e9a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499309u,5499304u);r4=p;pc=t;goto out;}
L53e9ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5499309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e9b7;
L53e9b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499319u,5499314u);r4=p;pc=t;goto out;}
L53e9b7:steps+=10;
r6=LD(u32,4,(12u+r6),5499319u);
r7=LD(u32,4,(40u+r6),5499322u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(36u+r6),5499325u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499331u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5499332u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5499337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499343u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5499349u,5499344u);r4=p;pc=t;goto out;}
L53e9d5:steps+=10;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r6),5499358u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r3,5499361u);
ST(u32,4,(132u+r4),r3,5499368u);
ST(u32,4,(140u+r4),r3,5499375u);
ST(u32,4,(84u+r4),r5,5499382u);
if(zf)goto L53ea0e;
L53e9fc:steps+=3;
r5=(0u+(r7<<2));
ST(u32,4,(136u+r4),r5,5499395u);
r5=LD(u32,4,(84u+r4),5499402u);
L53ea0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea26;
L53ea12:steps+=2;
{u32 x=LD(u32,4,(112u+r0),5499410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea26;
L53ea18:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(132u+r4),r0,5499423u);
L53ea26:steps+=2;
{u32 x=LD(u32,4,(72u+r6),5499430u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea39;
L53ea2c:steps+=2;
r0=(1024u+r7);
ST(u32,4,(140u+r4),r0,5499442u);
L53ea39:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5499449u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea51;
L53ea3f:steps+=3;
{u32 x=LD(u32,4,(72u+r6),5499455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1024u;
if(!zf)goto L53ea51;
L53ea4a:steps+=1;
r1=(0u+(r7<<2));
L53ea51:steps+=2;
{u32 x=LD(u32,4,(92u+r6),5499473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea59;
L53ea57:steps+=1;
r5=r7;
L53ea59:steps+=2;
{u32 x=LD(u32,4,(96u+r6),5499481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea61;
L53ea5f:steps+=1;
r3=r7;
L53ea61:steps+=3;
r0=LD(u32,4,(64u+r6),5499489u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ea6b;
L53ea68:steps+=1;
r2=LD(u32,4,(48u+r0),5499496u);
L53ea6b:steps+=13;
r0=(0u+r2+(r3<<0));
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),5499506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(276u+r4),r6,5499513u);
{u32 x=r0,y=(LD(u32,4,(132u+r4),5499520u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(272u+r4);
{u32 x=r0,y=(LD(u32,4,(136u+r4),5499534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(316u+r4);
{u32 x=LD(u32,4,(88u+r4),5499548u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,5499548u);}
ST(u32,4,(272u+r4),r0,5499552u);
r0=(260u+r4);
{u32 t=5582928u,p=r4-4;ST(u32,4,p,5499571u,5499566u);r4=p;pc=t;goto out;}
L53eab3:steps+=2;
r6=(92u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5499580u,5499575u);r4=p;pc=t;goto out;}
L53eabc:steps+=6;
r6=LD(u32,4,(96u+r4),5499580u);
r7=LD(u32,4,(92u+r4),5499584u);
r3=LD(u32,4,(20u+r4),5499588u);
r1=LD(u32,4,(172u+r4),5499592u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5499264u;goto out_flags;}goto L53e980;}
L53ead6:steps+=3;
r1=LD(u32,4,(88u+r4),5499606u);
r2=(24u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5499619u,5499614u);r4=p;pc=t;goto out;}
L53eae3:steps+=4;
r6=16u;
ST(u8,1,(1428u+r4),10u,5499624u);
{u32 x=LD(u32,4,(24u+r0),5499632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53eafa;
L53eaf5:steps+=2;
r0=LD(u32,4,(4u+r0),5499637u);
goto L53eafd;
L53eafa:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53eafd:steps+=8;
{u32 x=8104020u,p=r4-4;ST(u32,4,p,x,5499645u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499652u);r4=p;}
r1=(372u+r4);
{u32 x=8104032u,p=r4-4;ST(u32,4,p,x,5499660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499665u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499671u,5499666u);r4=p;pc=t;goto out;}
L53eb17:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499674u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499680u,5499675u);r4=p;pc=t;goto out;}
L53eb20:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499683u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499689u,5499684u);r4=p;pc=t;goto out;}
L53eb29:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),9u,5499692u);
{u32 x=LD(u32,4,(48u+r4),5499700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53eb47;
L53eb3a:steps+=3;
r2=LD(u32,4,(28u+r4),5499706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5499716u,5499711u);r4=p;pc=t;goto out;}
L53eb44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53eb47:steps+=4;
r0=(356u+r4);
{u32 x=8104060u,p=r4-4;ST(u32,4,p,x,5499726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499731u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499737u,5499732u);r4=p;pc=t;goto out;}
L53eb59:steps+=16;
r1=LD(u32,4,(272u+r4),5499737u);
r2=LD(u32,4,(0u+r1),5499744u);
r0=(268u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(236u+r4),r5,5499756u);
ST(u32,4,(248u+r4),r5,5499763u);
ST(u32,4,(272u+r4),r5,5499770u);
ST(u32,4,(308u+r4),r5,5499777u);
ST(u32,4,(136u+r4),r5,5499784u);
ST(u32,4,(132u+r4),r5,5499791u);
ST(u32,4,(140u+r4),r5,5499798u);
ST(u32,4,(172u+r4),r5,5499805u);
ST(u32,4,(96u+r4),r2,5499812u);
ST(u32,4,(92u+r4),r0,5499816u);
r7=r6;
goto L53ebb9;
L53ebb0:steps+=2;
r3=LD(u32,4,(20u+r4),5499824u);
r7=16u;
L53ebb9:steps+=5;
r0=LD(u32,4,(92u+r4),5499833u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(96u+r4),5499839u);
r6=LD(u32,4,(264u+r4),5499843u);
if(zf)goto L53ebd7;
L53ebcc:steps+=3;
r1=(260u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ebdc;
L53ebd7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499868u,5499863u);r4=p;pc=t;goto out;}
L53ebdc:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540684;
L53ebe4:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5499876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ebf0;
L53ebeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499888u,5499883u);r4=p;pc=t;goto out;}
L53ebf0:steps+=3;
r2=LD(u32,4,(92u+r4),5499888u);
{u32 x=r5,y=(LD(u32,4,(4u+r2),5499892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ebfe;
L53ebf9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5499902u,5499897u);r4=p;pc=t;goto out;}
L53ebfe:steps+=8;
r6=LD(u32,4,(232u+r4),5499902u);
r0=LD(u32,4,(16u+r5),5499909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499912u);r4=p;}
r1=(904u+r4);
{u32 x=8104108u,p=r4-4;ST(u32,4,p,x,5499920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499925u);r4=p;}
ST(u32,4,(64u+r4),r0,5499926u);
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5499935u,5499930u);r4=p;pc=t;goto out;}
L53ec1f:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499938u);r4=p;}
r2=(648u+r4);
{u32 x=8104120u,p=r4-4;ST(u32,4,p,x,5499946u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499951u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5499957u,5499952u);r4=p;pc=t;goto out;}
L53ec35:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(356u+r4);
{u32 x=8104136u,p=r4-4;ST(u32,4,p,x,5499967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499972u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5499978u,5499973u);r4=p;pc=t;goto out;}
L53ec4a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5499983u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5499992u,5499987u);r4=p;pc=t;goto out;}
L53ec58:steps+=6;
r1=LD(u32,4,(0u+r6),5499992u);
r2=LD(u32,4,(4u+r1),5499994u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5500002u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ec7e;
L53ec68:steps+=5;
r0=LD(u32,4,(40u+r0),5500008u);
r2=LD(u32,4,(0u+r0),5500011u);
r1=r0;
r0=LD(u32,4,(48u+r2),5500015u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5500020u,5500018u);r4=p;pc=t;goto out;}
L53ec74:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ec7e;
L53ec79:steps+=1;
r7=4u;
L53ec7e:steps+=5;
r1=LD(u32,4,(0u+r6),5500030u);
r1=LD(u32,4,(4u+r1),5500032u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ec9f;
L53ec89:steps+=4;
r0=LD(u32,4,(8u+r1),5500041u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5500046u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ec97;
L53ec94:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53ec97:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500057u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5500063u,5500058u);r4=p;pc=t;goto out;}
L53ec9f:steps+=18;
{u32 x=8104144u,p=r4-4;ST(u32,4,p,x,5500063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500068u);r4=p;}
{u32 x=8104156u,p=r4-4;ST(u32,4,p,x,5500069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500074u);r4=p;}
{u32 x=8104168u,p=r4-4;ST(u32,4,p,x,5500075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500080u);r4=p;}
r2=(668u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500089u);r4=p;}
{u32 x=8104176u,p=r4-4;ST(u32,4,p,x,5500090u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500095u);r4=p;}
r0=(940u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500104u);r4=p;}
r1=(404u+r4);
{u32 x=8104188u,p=r4-4;ST(u32,4,p,x,5500112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500117u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500123u,5500118u);r4=p;pc=t;goto out;}
L53ecdb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500126u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500132u,5500127u);r4=p;pc=t;goto out;}
L53ece4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500135u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500141u,5500136u);r4=p;pc=t;goto out;}
L53eced:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500144u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500150u,5500145u);r4=p;pc=t;goto out;}
L53ecf6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500153u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500159u,5500154u);r4=p;pc=t;goto out;}
L53ecff:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500162u);r4=p;}
{u32 t=5565904u,p=r4-4;ST(u32,4,p,5500168u,5500163u);r4=p;pc=t;goto out;}
L53ed08:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500171u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500177u,5500172u);r4=p;pc=t;goto out;}
L53ed11:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500180u);r4=p;}
{u32 t=5565904u,p=r4-4;ST(u32,4,p,5500186u,5500181u);r4=p;pc=t;goto out;}
L53ed1a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500189u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500195u,5500190u);r4=p;pc=t;goto out;}
L53ed23:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5500200u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5500209u,5500204u);r4=p;pc=t;goto out;}
L53ed31:steps+=6;
r2=LD(u32,4,(0u+r6),5500209u);
r0=LD(u32,4,(4u+r2),5500211u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5500218u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ed56;
L53ed40:steps+=5;
r0=LD(u32,4,(40u+r0),5500224u);
r2=LD(u32,4,(0u+r0),5500227u);
r1=r0;
r0=LD(u32,4,(48u+r2),5500231u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5500236u,5500234u);r4=p;pc=t;goto out;}
L53ed4c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ed56;
L53ed51:steps+=1;
r7=4u;
L53ed56:steps+=5;
r1=LD(u32,4,(0u+r6),5500246u);
r1=LD(u32,4,(4u+r1),5500248u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ed77;
L53ed61:steps+=4;
r0=LD(u32,4,(8u+r1),5500257u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5500262u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ed6f;
L53ed6c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53ed6f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500271u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500273u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5500279u,5500274u);r4=p;pc=t;goto out;}
L53ed77:steps+=9;
r0=LD(u32,4,(52u+r4),5500279u);
r7=LD(u32,4,(36u+r0),5500283u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(40u+r0),5500286u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500290u);r4=p;}
{u32 x=8508928u,p=r4-4;ST(u32,4,p,x,5500292u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5500297u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500304u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5500310u,5500305u);r4=p;pc=t;goto out;}
L53ed96:steps+=6;
r2=LD(u32,4,(116u+r4),5500310u);
r5=r0;
r0=LD(u32,4,(112u+r4),5500316u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r0),5500323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53edad;
L53eda8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5500333u,5500328u);r4=p;pc=t;goto out;}
L53edad:steps+=17;
r1=LD(u32,4,(96u+r4),5500333u);
r6=LD(u32,4,(12u+r1),5500337u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r1,5500342u);
ST(u32,4,(256u+r4),r1,5500346u);
ST(u32,4,(244u+r4),r1,5500353u);
ST(u32,4,(88u+r4),r1,5500360u);
ST(u32,4,(240u+r4),r1,5500364u);
ST(u32,4,(100u+r4),r1,5500371u);
ST(u32,4,(252u+r4),r1,5500375u);
ST(u32,4,(528u+r4),15u,5500382u);
ST(u32,4,(524u+r4),r1,5500393u);
ST(u8,1,(508u+r4),((r1>>0)&255u),5500400u);
r2=LD(u32,4,(52u+r4),5500407u);
ST(u8,1,(1428u+r4),11u,5500411u);
{u32 x=LD(u32,4,(56u+r2),5500419u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee13;
L53ee08:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(84u+r4),r0,5500431u);
L53ee13:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee2a;
L53ee17:steps+=2;
{u32 x=LD(u32,4,(112u+r5),5500439u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee2a;
L53ee1c:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(256u+r4),r0,5500451u);
L53ee2a:steps+=3;
r0=LD(u32,4,(72u+r2),5500458u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee3e;
L53ee31:steps+=2;
r5=(1024u+r7);
ST(u32,4,(244u+r4),r5,5500471u);
L53ee3e:steps+=2;
{u32 x=LD(u32,4,(88u+r2),5500478u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee5c;
L53ee43:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee51;
L53ee47:steps+=2;
ST(u32,4,(88u+r4),1024u,5500487u);
goto L53ee5c;
L53ee51:steps+=2;
r0=(0u+(r7<<2));
ST(u32,4,(88u+r4),r0,5500504u);
L53ee5c:steps+=2;
{u32 x=LD(u32,4,(92u+r2),5500508u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee68;
L53ee61:steps+=1;
ST(u32,4,(240u+r4),r7,5500513u);
L53ee68:steps+=2;
{u32 x=LD(u32,4,(96u+r2),5500520u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ee71;
L53ee6d:steps+=1;
ST(u32,4,(100u+r4),r7,5500525u);
L53ee71:steps+=2;
{u32 x=LD(u32,4,(64u+r2),5500529u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53eec7;
L53ee76:steps+=8;
r1=LD(u32,4,(52u+r4),5500534u);
r0=LD(u32,4,(64u+r1),5500538u);
r2=LD(u32,4,(48u+r0),5500541u);
r0=LD(u32,4,(60u+r0),5500544u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r2,5500553u);
if(!(cf|zf))goto L53eec7;
L53ee92:steps+=1;
{pc=LD(u32,4,(5508544u+(r0<<2)),5500562u);if(steps>=X->end)goto out_flags;goto dispatch;}
L53ee99:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5500569u);r4=p;}
{u32 x=8104204u,p=r4-4;ST(u32,4,p,x,5500571u);r4=p;}
goto L53eebb;
L53eea2:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5500578u);r4=p;}
{u32 x=8104216u,p=r4-4;ST(u32,4,p,x,5500580u);r4=p;}
goto L53eebb;
L53eeab:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5500587u);r4=p;}
{u32 x=8104228u,p=r4-4;ST(u32,4,p,x,5500589u);r4=p;}
goto L53eebb;
L53eeb4:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5500596u);r4=p;}
{u32 x=8104236u,p=r4-4;ST(u32,4,p,x,5500598u);r4=p;}
L53eebb:steps+=2;
r1=(512u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5500615u,5500610u);r4=p;pc=t;goto out;}
L53eec7:steps+=18;
r1=LD(u32,4,(256u+r4),5500615u);
r2=LD(u32,4,(244u+r4),5500622u);
{u32 x=LD(u32,4,(272u+r4),5500629u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(272u+r4),z,5500629u);}
{u32 x=LD(u32,4,(308u+r4),5500636u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(308u+r4),z,5500636u);}
r0=LD(u32,4,(252u+r4),5500643u);
r1=LD(u32,4,(240u+r4),5500650u);
r2=LD(u32,4,(100u+r4),5500657u);
{u32 x=LD(u32,4,(172u+r4),5500661u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(172u+r4),z,5500661u);}
r0=LD(u32,4,(88u+r4),5500668u);
{u32 x=LD(u32,4,(132u+r4),5500672u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r4),z,5500672u);}
{u32 x=LD(u32,4,(140u+r4),5500679u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(140u+r4),z,5500679u);}
r5=LD(u32,4,(84u+r4),5500686u);
{u32 x=LD(u32,4,(236u+r4),5500690u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(236u+r4),z,5500690u);}
{u32 x=LD(u32,4,(248u+r4),5500697u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r4),z,5500697u);}
{u32 x=LD(u32,4,(136u+r4),5500704u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r4),z,5500704u);}
r1=r6;
r2=(24u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5500722u,5500717u);r4=p;pc=t;goto out;}
L53ef32:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5500727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ef41;
L53ef3c:steps+=2;
r0=LD(u32,4,(4u+r0),5500732u);
goto L53ef44;
L53ef41:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53ef44:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500740u);r4=p;}
r0=LD(u32,4,(56u+r4),5500741u);
r1=LD(u32,4,(40u+r0),5500745u);
r2=LD(u32,4,(36u+r0),5500748u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500751u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500752u);r4=p;}
r0=(1168u+r4);
{u32 x=8104248u,p=r4-4;ST(u32,4,p,x,5500760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500765u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5500771u,5500766u);r4=p;pc=t;goto out;}
L53ef63:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),5500774u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ef79;
L53ef6c:steps+=3;
r1=LD(u32,4,(28u+r4),5500780u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500784u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5500790u,5500785u);r4=p;pc=t;goto out;}
L53ef76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ef79:steps+=9;
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5500793u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500798u);r4=p;}
r2=(1164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500807u);r4=p;}
r0=(372u+r4);
{u32 x=8104276u,p=r4-4;ST(u32,4,p,x,5500815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500820u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500826u,5500821u);r4=p;pc=t;goto out;}
L53ef9a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500829u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500835u,5500830u);r4=p;pc=t;goto out;}
L53efa3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500838u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5500844u,5500839u);r4=p;pc=t;goto out;}
L53efac:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5500849u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5500858u,5500853u);r4=p;pc=t;goto out;}
L53efba:steps+=6;
r1=LD(u32,4,(0u+r6),5500858u);
r2=LD(u32,4,(4u+r1),5500860u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5500868u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53efe0;
L53efca:steps+=5;
r0=LD(u32,4,(40u+r0),5500874u);
r2=LD(u32,4,(0u+r0),5500877u);
r1=r0;
r0=LD(u32,4,(48u+r2),5500881u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5500886u,5500884u);r4=p;pc=t;goto out;}
L53efd6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53efe0;
L53efdb:steps+=1;
r7=4u;
L53efe0:steps+=5;
r1=LD(u32,4,(0u+r6),5500896u);
r1=LD(u32,4,(4u+r1),5500898u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53efff;
L53efeb:steps+=3;
{u32 x=r7,y=(LD(u32,4,(8u+r1),5500907u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(40u+r1),5500910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53eff7;
L53eff4:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L53eff7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5500921u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5500927u,5500922u);r4=p;pc=t;goto out;}
L53efff:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f044;
L53f003:steps+=3;
r1=r5;
r2=(24u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5500942u,5500937u);r4=p;pc=t;goto out;}
L53f00e:steps+=7;
ST(u8,1,(1428u+r4),12u,5500942u);
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500953u);r4=p;}
r7=8104296u;
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5500966u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5500975u,5500970u);r4=p;pc=t;goto out;}
L53f02f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(1428u+r4),13u,5500981u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L53f079;
L53f044:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5500996u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5501000u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5501009u);
ST(u32,4,(84u+r4),r5,5501017u);
ST(u8,1,(68u+r4),0u,5501021u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5501031u,5501026u);r4=p;pc=t;goto out;}
L53f067:steps+=3;
r0=(56u+r4);
ST(u32,4,(1428u+r4),14u,5501035u);
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53f079:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501049u);r4=p;}
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5501054u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5501063u,5501058u);r4=p;pc=t;goto out;}
L53f087:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5501066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501073u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5501081u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501086u);r4=p;}
ST(u32,4,(1452u+r4),15u,5501087u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5501103u,5501098u);r4=p;pc=t;goto out;}
L53f0af:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501106u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5501112u,5501107u);r4=p;pc=t;goto out;}
L53f0b8:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501115u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5501121u,5501116u);r4=p;pc=t;goto out;}
L53f0c1:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5501126u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5501135u,5501130u);r4=p;pc=t;goto out;}
L53f0cf:steps+=6;
r0=LD(u32,4,(0u+r6),5501135u);
r1=LD(u32,4,(4u+r0),5501137u);
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5501145u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f0f5;
L53f0df:steps+=5;
r0=LD(u32,4,(40u+r0),5501151u);
r2=LD(u32,4,(0u+r0),5501154u);
r1=r0;
r0=LD(u32,4,(48u+r2),5501158u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5501163u,5501161u);r4=p;pc=t;goto out;}
L53f0eb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f0f5;
L53f0f0:steps+=1;
r7=4u;
L53f0f5:steps+=5;
r1=LD(u32,4,(0u+r6),5501173u);
r1=LD(u32,4,(4u+r1),5501175u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f114;
L53f100:steps+=4;
r0=LD(u32,4,(8u+r1),5501184u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5501189u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f10d;
L53f10a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53f10d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501198u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5501204u,5501199u);r4=p;pc=t;goto out;}
L53f114:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5501204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f12b;
L53f11e:steps+=3;
r2=LD(u32,4,(108u+r4),5501214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501224u,5501219u);r4=p;pc=t;goto out;}
L53f128:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f12b:steps+=5;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),15u,5501230u);
ST(u32,4,(124u+r4),r5,5501241u);
ST(u8,1,(108u+r4),0u,5501245u);
if(zf)goto L53f170;
L53f144:steps+=4;
{u32 x=r3,y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(80u+r4),5501255u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501260u);
if(cf)goto L53f15f;
L53f152:steps+=3;
r0=LD(u32,4,(60u+r4),5501266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501276u,5501271u);r4=p;pc=t;goto out;}
L53f15c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f15f:steps+=3;
ST(u32,4,(80u+r4),15u,5501279u);
ST(u32,4,(76u+r4),r5,5501287u);
ST(u8,1,(60u+r4),0u,5501291u);
L53f170:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f1b0;
L53f175:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(304u+r4),5501304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501312u);
if(cf)goto L53f196;
L53f186:steps+=3;
r1=LD(u32,4,(284u+r4),5501318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501325u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501331u,5501326u);r4=p;pc=t;goto out;}
L53f193:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f196:steps+=3;
ST(u32,4,(304u+r4),15u,5501334u);
ST(u32,4,(300u+r4),r5,5501345u);
ST(u8,1,(284u+r4),0u,5501352u);
L53f1b0:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5501363u);
if(zf)goto L53f1db;
L53f1c0:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5501379u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501384u);
if(cf)goto L53f1db;
L53f1ce:steps+=3;
r2=LD(u32,4,(28u+r4),5501390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501400u,5501395u);r4=p;pc=t;goto out;}
L53f1d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f1db:steps+=3;
r1=LD(u32,4,(244u+r4),5501403u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f220;
L53f1e6:steps+=2;
r2=(24u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5501423u,5501418u);r4=p;pc=t;goto out;}
L53f1ef:steps+=7;
ST(u8,1,(1428u+r4),16u,5501423u);
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501434u);r4=p;}
r7=8104324u;
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5501444u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5501453u,5501448u);r4=p;pc=t;goto out;}
L53f20d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),17u,5501456u);
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L53f253;
L53f220:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5501472u);r4=p;}
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5501474u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5501483u);
ST(u32,4,(84u+r4),r5,5501491u);
ST(u8,1,(68u+r4),0u,5501495u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5501505u,5501500u);r4=p;pc=t;goto out;}
L53f241:steps+=3;
r0=(56u+r4);
ST(u32,4,(1428u+r4),18u,5501509u);
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53f253:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501523u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5501531u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5501540u,5501535u);r4=p;pc=t;goto out;}
L53f264:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5501543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501550u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5501558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501563u);r4=p;}
ST(u32,4,(1452u+r4),19u,5501564u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5501580u,5501575u);r4=p;pc=t;goto out;}
L53f28c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501583u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5501589u,5501584u);r4=p;pc=t;goto out;}
L53f295:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501592u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5501598u,5501593u);r4=p;pc=t;goto out;}
L53f29e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5501603u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5501612u,5501607u);r4=p;pc=t;goto out;}
L53f2ac:steps+=6;
r1=LD(u32,4,(0u+r6),5501612u);
r2=LD(u32,4,(4u+r1),5501614u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5501622u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f2d2;
L53f2bc:steps+=5;
r0=LD(u32,4,(40u+r0),5501628u);
r2=LD(u32,4,(0u+r0),5501631u);
r1=r0;
r0=LD(u32,4,(48u+r2),5501635u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5501640u,5501638u);r4=p;pc=t;goto out;}
L53f2c8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f2d2;
L53f2cd:steps+=1;
r7=4u;
L53f2d2:steps+=5;
r1=LD(u32,4,(0u+r6),5501650u);
r1=LD(u32,4,(4u+r1),5501652u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f2f1;
L53f2dd:steps+=4;
r0=LD(u32,4,(8u+r1),5501661u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5501666u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f2ea;
L53f2e7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53f2ea:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501675u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5501681u,5501676u);r4=p;pc=t;goto out;}
L53f2f1:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5501681u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f30b;
L53f2fb:steps+=3;
r2=LD(u32,4,(284u+r4),5501691u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501698u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501704u,5501699u);r4=p;pc=t;goto out;}
L53f308:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f30b:steps+=5;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5501710u);
ST(u32,4,(300u+r4),r5,5501721u);
ST(u8,1,(284u+r4),0u,5501728u);
if(zf)goto L53f356;
L53f32a:steps+=4;
{u32 x=r3,y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(80u+r4),5501741u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501746u);
if(cf)goto L53f345;
L53f338:steps+=3;
r0=LD(u32,4,(60u+r4),5501752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501756u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501762u,5501757u);r4=p;pc=t;goto out;}
L53f342:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f345:steps+=3;
ST(u32,4,(80u+r4),15u,5501765u);
ST(u32,4,(76u+r4),r5,5501773u);
ST(u8,1,(60u+r4),0u,5501777u);
L53f356:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f38d;
L53f35b:steps+=4;
{u32 x=r3,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5501790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501798u);
if(cf)goto L53f379;
L53f36c:steps+=3;
r1=LD(u32,4,(108u+r4),5501804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501814u,5501809u);r4=p;pc=t;goto out;}
L53f376:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f379:steps+=3;
ST(u32,4,(128u+r4),15u,5501817u);
ST(u32,4,(124u+r4),r5,5501828u);
ST(u8,1,(108u+r4),0u,5501832u);
L53f38d:steps+=3;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5501840u);
if(zf)goto L53f3b8;
L53f39d:steps+=4;
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5501856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5501861u);
if(cf)goto L53f3b8;
L53f3ab:steps+=3;
r2=LD(u32,4,(28u+r4),5501867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5501877u,5501872u);r4=p;pc=t;goto out;}
L53f3b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f3b8:steps+=3;
r1=LD(u32,4,(256u+r4),5501880u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f400;
L53f3c3:steps+=2;
r2=(24u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5501900u,5501895u);r4=p;pc=t;goto out;}
L53f3cc:steps+=7;
ST(u8,1,(1428u+r4),20u,5501900u);
{u32 x=r3,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501911u);r4=p;}
r7=8104340u;
r6=(108u+r4);
ST(u32,4,(24u+r4),r3,5501921u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5501930u,5501925u);r4=p;pc=t;goto out;}
L53f3ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),21u,5501933u);
{u32 x=r3,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L53f436;
L53f400:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5501952u);r4=p;}
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5501954u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5501963u);
ST(u32,4,(84u+r4),r5,5501971u);
ST(u8,1,(68u+r4),0u,5501975u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5501985u,5501980u);r4=p;pc=t;goto out;}
L53f421:steps+=3;
r0=(56u+r4);
ST(u32,4,(1428u+r4),22u,5501989u);
{u32 x=r3,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53f436:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502006u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5502014u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5502023u,5502018u);r4=p;pc=t;goto out;}
L53f447:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5502026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502033u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5502041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502046u);r4=p;}
ST(u32,4,(1452u+r4),23u,5502047u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5502063u,5502058u);r4=p;pc=t;goto out;}
L53f46f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502066u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5502072u,5502067u);r4=p;pc=t;goto out;}
L53f478:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502075u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5502081u,5502076u);r4=p;pc=t;goto out;}
L53f481:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5502086u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5502095u,5502090u);r4=p;pc=t;goto out;}
L53f48f:steps+=6;
r1=LD(u32,4,(0u+r6),5502095u);
r2=LD(u32,4,(4u+r1),5502097u);
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5502105u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f4b5;
L53f49f:steps+=5;
r0=LD(u32,4,(40u+r0),5502111u);
r2=LD(u32,4,(0u+r0),5502114u);
r1=r0;
r0=LD(u32,4,(48u+r2),5502118u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5502123u,5502121u);r4=p;pc=t;goto out;}
L53f4ab:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f4b5;
L53f4b0:steps+=1;
r7=4u;
L53f4b5:steps+=5;
r1=LD(u32,4,(0u+r6),5502133u);
r1=LD(u32,4,(4u+r1),5502135u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f4d4;
L53f4c0:steps+=4;
r0=LD(u32,4,(8u+r1),5502144u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5502149u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f4cd;
L53f4ca:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53f4cd:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502158u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5502164u,5502159u);r4=p;pc=t;goto out;}
L53f4d4:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5502164u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f4ee;
L53f4de:steps+=3;
r2=LD(u32,4,(284u+r4),5502174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5502181u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502187u,5502182u);r4=p;pc=t;goto out;}
L53f4eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f4ee:steps+=5;
{u32 x=r3,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5502196u);
ST(u32,4,(300u+r4),r5,5502207u);
ST(u8,1,(284u+r4),0u,5502214u);
if(zf)goto L53f53f;
L53f510:steps+=4;
{u32 x=r3,y=(4294967039u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(80u+r4),5502230u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502235u);
if(cf)goto L53f52e;
L53f521:steps+=3;
r0=LD(u32,4,(60u+r4),5502241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502245u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502251u,5502246u);r4=p;pc=t;goto out;}
L53f52b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f52e:steps+=3;
ST(u32,4,(80u+r4),15u,5502254u);
ST(u32,4,(76u+r4),r5,5502262u);
ST(u8,1,(60u+r4),0u,5502266u);
L53f53f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L53f578;
L53f543:steps+=4;
{u32 x=r3,y=(4294967167u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5502281u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502289u);
if(cf)goto L53f564;
L53f557:steps+=3;
r1=LD(u32,4,(108u+r4),5502295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502299u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502305u,5502300u);r4=p;pc=t;goto out;}
L53f561:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f564:steps+=3;
ST(u32,4,(128u+r4),15u,5502308u);
ST(u32,4,(124u+r4),r5,5502319u);
ST(u8,1,(108u+r4),0u,5502323u);
L53f578:steps+=3;
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5502331u);
if(zf)goto L53f5a3;
L53f588:steps+=4;
{u32 x=r3,y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5502347u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502352u);
if(cf)goto L53f5a3;
L53f596:steps+=3;
r2=LD(u32,4,(28u+r4),5502358u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5502362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502368u,5502363u);r4=p;pc=t;goto out;}
L53f5a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f5a3:steps+=3;
r0=LD(u32,4,(52u+r4),5502371u);
{u32 x=LD(u32,4,(64u+r0),5502375u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f677;
L53f5b0:steps+=3;
r1=LD(u32,4,(252u+r4),5502384u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5502403u,5502398u);r4=p;pc=t;goto out;}
L53f5c3:steps+=8;
r5=r0;
r1=(504u+r4);
ST(u8,1,(1428u+r4),24u,5502412u);
{u32 x=r3,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502426u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5502431u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5502440u,5502435u);r4=p;pc=t;goto out;}
L53f5e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),25u,5502443u);
{u32 x=r3,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502460u);r4=p;}
r7=8104364u;
r6=(148u+r4);
ST(u32,4,(24u+r4),r3,5502473u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5502482u,5502477u);r4=p;pc=t;goto out;}
L53f612:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),26u,5502485u);
{u32 x=r3,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502502u);r4=p;}
r7=8104356u;
r6=(180u+r4);
ST(u32,4,(24u+r4),r3,5502515u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5502524u,5502519u);r4=p;pc=t;goto out;}
L53f63c:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502527u);r4=p;}
ST(u32,4,(1432u+r4),27u,5502528u);
{u32 x=r3,y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502545u);r4=p;}
r6=(112u+r4);
ST(u32,4,(28u+r4),r3,5502550u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5502559u,5502554u);r4=p;pc=t;goto out;}
L53f65f:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(1428u+r4),28u,5502568u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L53f6ad;
L53f677:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5502583u);r4=p;}
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5502585u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5502594u);
ST(u32,4,(84u+r4),r5,5502602u);
ST(u8,1,(68u+r4),0u,5502606u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5502616u,5502611u);r4=p;pc=t;goto out;}
L53f698:steps+=3;
r0=(56u+r4);
ST(u32,4,(1428u+r4),29u,5502620u);
{u32 x=r3,y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53f6ad:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502637u);r4=p;}
r6=(284u+r4);
ST(u32,4,(24u+r4),r3,5502645u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5502654u,5502649u);r4=p;pc=t;goto out;}
L53f6be:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5502657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502664u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5502672u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5502677u);r4=p;}
ST(u32,4,(1452u+r4),30u,5502678u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5502694u,5502689u);r4=p;pc=t;goto out;}
L53f6e6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502697u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5502703u,5502698u);r4=p;pc=t;goto out;}
L53f6ef:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502706u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5502712u,5502707u);r4=p;pc=t;goto out;}
L53f6f8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5502717u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5502726u,5502721u);r4=p;pc=t;goto out;}
L53f706:steps+=6;
r0=LD(u32,4,(0u+r6),5502726u);
r1=LD(u32,4,(4u+r0),5502728u);
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),5502736u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f72c;
L53f716:steps+=5;
r0=LD(u32,4,(40u+r0),5502742u);
r2=LD(u32,4,(0u+r0),5502745u);
r1=r0;
r0=LD(u32,4,(48u+r2),5502749u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5502754u,5502752u);r4=p;pc=t;goto out;}
L53f722:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f72c;
L53f727:steps+=1;
r7=4u;
L53f72c:steps+=5;
r1=LD(u32,4,(0u+r6),5502764u);
r1=LD(u32,4,(4u+r1),5502766u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f74b;
L53f737:steps+=4;
r0=LD(u32,4,(8u+r1),5502775u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5502780u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f744;
L53f741:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53f744:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502789u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5502795u,5502790u);r4=p;pc=t;goto out;}
L53f74b:steps+=2;
{u32 x=LD(u32,4,(304u+r4),5502795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f765;
L53f755:steps+=3;
r2=LD(u32,4,(284u+r4),5502805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5502812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502818u,5502813u);r4=p;pc=t;goto out;}
L53f762:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f765:steps+=5;
{u32 x=r3,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),15u,5502827u);
ST(u32,4,(300u+r4),r5,5502838u);
ST(u8,1,(284u+r4),0u,5502845u);
if(zf)goto L53f7b6;
L53f787:steps+=4;
{u32 x=r3,y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(80u+r4),5502861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502866u);
if(cf)goto L53f7a5;
L53f798:steps+=3;
r0=LD(u32,4,(60u+r4),5502872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502876u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502882u,5502877u);r4=p;pc=t;goto out;}
L53f7a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f7a5:steps+=3;
ST(u32,4,(80u+r4),15u,5502885u);
ST(u32,4,(76u+r4),r5,5502893u);
ST(u8,1,(60u+r4),0u,5502897u);
L53f7b6:steps+=2;
{u32 x=r3,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f7f3;
L53f7be:steps+=4;
{u32 x=r3,y=(4294959103u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5502916u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502924u);
if(cf)goto L53f7df;
L53f7d2:steps+=3;
r1=LD(u32,4,(108u+r4),5502930u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502934u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5502940u,5502935u);r4=p;pc=t;goto out;}
L53f7dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f7df:steps+=3;
ST(u32,4,(128u+r4),15u,5502943u);
ST(u32,4,(124u+r4),r5,5502954u);
ST(u8,1,(108u+r4),0u,5502958u);
L53f7f3:steps+=2;
{u32 x=r3,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f839;
L53f7fb:steps+=4;
{u32 x=r3,y=(4294963199u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5502977u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5502985u);
if(cf)goto L53f81f;
L53f80f:steps+=3;
r2=LD(u32,4,(180u+r4),5502991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5502998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503004u,5502999u);r4=p;pc=t;goto out;}
L53f81c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f81f:steps+=3;
ST(u32,4,(200u+r4),15u,5503007u);
ST(u32,4,(196u+r4),r5,5503018u);
ST(u8,1,(180u+r4),0u,5503025u);
L53f839:steps+=2;
{u32 x=r3,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f87f;
L53f841:steps+=4;
{u32 x=r3,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5503047u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5503055u);
if(cf)goto L53f865;
L53f855:steps+=3;
r0=LD(u32,4,(148u+r4),5503061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503068u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503074u,5503069u);r4=p;pc=t;goto out;}
L53f862:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f865:steps+=3;
ST(u32,4,(168u+r4),15u,5503077u);
ST(u32,4,(164u+r4),r5,5503088u);
ST(u8,1,(148u+r4),0u,5503095u);
L53f87f:steps+=2;
{u32 x=r3,y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f8b6;
L53f887:steps+=4;
{u32 x=r3,y=(4294966271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r4),5503117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5503122u);
if(cf)goto L53f8a5;
L53f898:steps+=3;
r1=LD(u32,4,(28u+r4),5503128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503138u,5503133u);r4=p;pc=t;goto out;}
L53f8a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f8a5:steps+=3;
ST(u32,4,(48u+r4),15u,5503141u);
ST(u32,4,(44u+r4),r5,5503149u);
ST(u8,1,(28u+r4),0u,5503153u);
L53f8b6:steps+=3;
{u32 x=r3,y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5503164u);
if(zf)goto L53f8ed;
L53f8c9:steps+=4;
{u32 x=r3,y=(4294966783u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5503183u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5503191u);
if(cf)goto L53f8ed;
L53f8dd:steps+=3;
r2=LD(u32,4,(208u+r4),5503197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503204u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503210u,5503205u);r4=p;pc=t;goto out;}
L53f8ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f8ed:steps+=4;
r0=LD(u32,4,(52u+r4),5503213u);
{u32 x=LD(u8,1,(83u+r0),5503217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8104376u;
if(!zf)goto L53f901;
L53f8fc:steps+=1;
r6=8104308u;
L53f901:steps+=5;
r0=r6;
ST(u32,4,(80u+r4),15u,5503235u);
ST(u32,4,(76u+r4),r5,5503243u);
ST(u8,1,(60u+r4),0u,5503247u);
r7=(1u+r0);
L53f917:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503255u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503255u;goto out_flags;}goto L53f917;}
L53f920:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503267u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5503277u,5503272u);r4=p;pc=t;goto out;}
L53f92d:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503281u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),31u,5503286u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5503299u,5503294u);r4=p;pc=t;goto out;}
L53f943:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5503302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503309u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5503317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503322u);r4=p;}
ST(u8,1,(1452u+r4),32u,5503323u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503336u,5503331u);r4=p;pc=t;goto out;}
L53f968:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503339u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5503345u,5503340u);r4=p;pc=t;goto out;}
L53f971:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503348u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503354u,5503349u);r4=p;pc=t;goto out;}
L53f97a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5503359u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5503368u,5503363u);r4=p;pc=t;goto out;}
L53f988:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5503375u,5503370u);r4=p;pc=t;goto out;}
L53f98f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5503375u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f9a3;
L53f996:steps+=3;
r0=LD(u32,4,(28u+r4),5503382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503392u,5503387u);r4=p;pc=t;goto out;}
L53f9a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f9a3:steps+=6;
ST(u8,1,(1428u+r4),11u,5503395u);
{u32 x=LD(u32,4,(80u+r4),5503403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5503408u);
ST(u32,4,(44u+r4),r5,5503416u);
ST(u8,1,(28u+r4),0u,5503420u);
if(cf)goto L53f9d0;
L53f9c3:steps+=3;
r1=LD(u32,4,(60u+r4),5503427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503437u,5503432u);r4=p;pc=t;goto out;}
L53f9cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f9d0:steps+=4;
r2=LD(u32,4,(52u+r4),5503440u);
{u32 x=LD(u8,1,(80u+r2),5503444u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8104388u;
if(!zf)goto L53f9e4;
L53f9df:steps+=1;
r6=8104308u;
L53f9e4:steps+=6;
r0=r6;
ST(u32,4,(80u+r4),15u,5503462u);
ST(u32,4,(76u+r4),r5,5503470u);
ST(u8,1,(60u+r4),0u,5503474u);
r7=(1u+r0);
r3=(0u+r3);
L53fa00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503488u;goto out_flags;}goto L53fa00;}
L53fa09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503500u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5503510u,5503505u);r4=p;pc=t;goto out;}
L53fa16:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503514u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),33u,5503519u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5503532u,5503527u);r4=p;pc=t;goto out;}
L53fa2c:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5503535u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503542u);r4=p;}
r1=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5503550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503555u);r4=p;}
ST(u8,1,(1452u+r4),34u,5503556u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503569u,5503564u);r4=p;pc=t;goto out;}
L53fa51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503572u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5503578u,5503573u);r4=p;pc=t;goto out;}
L53fa5a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503581u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503587u,5503582u);r4=p;pc=t;goto out;}
L53fa63:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5503592u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5503601u,5503596u);r4=p;pc=t;goto out;}
L53fa71:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5503608u,5503603u);r4=p;pc=t;goto out;}
L53fa78:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5503608u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53fa8c;
L53fa7f:steps+=3;
r2=LD(u32,4,(28u+r4),5503615u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503619u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503625u,5503620u);r4=p;pc=t;goto out;}
L53fa89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fa8c:steps+=6;
ST(u8,1,(1428u+r4),11u,5503628u);
{u32 x=LD(u32,4,(80u+r4),5503636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5503641u);
ST(u32,4,(44u+r4),r5,5503649u);
ST(u8,1,(28u+r4),0u,5503653u);
if(cf)goto L53fab9;
L53faac:steps+=3;
r0=LD(u32,4,(60u+r4),5503660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503664u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503670u,5503665u);r4=p;pc=t;goto out;}
L53fab6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fab9:steps+=4;
r1=LD(u32,4,(52u+r4),5503673u);
{u32 x=LD(u8,1,(82u+r1),5503677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8104396u;
if(!zf)goto L53facd;
L53fac8:steps+=1;
r6=8104308u;
L53facd:steps+=5;
r0=r6;
ST(u32,4,(80u+r4),15u,5503695u);
ST(u32,4,(76u+r4),r5,5503703u);
ST(u8,1,(60u+r4),0u,5503707u);
r7=(1u+r0);
L53fae3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503715u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503715u;goto out_flags;}goto L53fae3;}
L53faec:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503727u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5503737u,5503732u);r4=p;pc=t;goto out;}
L53faf9:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503741u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),35u,5503746u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5503759u,5503754u);r4=p;pc=t;goto out;}
L53fb0f:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5503762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503769u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5503777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503782u);r4=p;}
ST(u8,1,(1452u+r4),36u,5503783u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503796u,5503791u);r4=p;pc=t;goto out;}
L53fb34:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503799u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5503805u,5503800u);r4=p;pc=t;goto out;}
L53fb3d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503808u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5503814u,5503809u);r4=p;pc=t;goto out;}
L53fb46:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5503819u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5503828u,5503823u);r4=p;pc=t;goto out;}
L53fb54:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5503835u,5503830u);r4=p;pc=t;goto out;}
L53fb5b:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5503835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53fb6f;
L53fb62:steps+=3;
r1=LD(u32,4,(28u+r4),5503842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503852u,5503847u);r4=p;pc=t;goto out;}
L53fb6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fb6f:steps+=6;
ST(u8,1,(1428u+r4),11u,5503855u);
{u32 x=LD(u32,4,(80u+r4),5503863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5503868u);
ST(u32,4,(44u+r4),r5,5503876u);
ST(u8,1,(28u+r4),0u,5503880u);
if(cf)goto L53fb9c;
L53fb8f:steps+=3;
r2=LD(u32,4,(60u+r4),5503887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503891u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5503897u,5503892u);r4=p;pc=t;goto out;}
L53fb99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fb9c:steps+=4;
r0=LD(u32,4,(52u+r4),5503900u);
{u32 x=LD(u8,1,(81u+r0),5503904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8104408u;
if(!zf)goto L53fbb0;
L53fbab:steps+=1;
r6=8104308u;
L53fbb0:steps+=5;
r0=r6;
ST(u32,4,(80u+r4),15u,5503922u);
ST(u32,4,(76u+r4),r5,5503930u);
ST(u8,1,(60u+r4),0u,5503934u);
r7=(1u+r0);
L53fbc6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503942u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503942u;goto out_flags;}goto L53fbc6;}
L53fbcf:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503954u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5503964u,5503959u);r4=p;pc=t;goto out;}
L53fbdc:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503968u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),37u,5503973u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5503986u,5503981u);r4=p;pc=t;goto out;}
L53fbf2:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5503989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503996u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5504004u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504009u);r4=p;}
ST(u8,1,(1452u+r4),38u,5504010u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504023u,5504018u);r4=p;pc=t;goto out;}
L53fc17:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504026u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5504032u,5504027u);r4=p;pc=t;goto out;}
L53fc20:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504035u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504041u,5504036u);r4=p;pc=t;goto out;}
L53fc29:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5504046u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5504055u,5504050u);r4=p;pc=t;goto out;}
L53fc37:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5504062u,5504057u);r4=p;pc=t;goto out;}
L53fc3e:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5504062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53fc52;
L53fc45:steps+=3;
r0=LD(u32,4,(28u+r4),5504069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504079u,5504074u);r4=p;pc=t;goto out;}
L53fc4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fc52:steps+=7;
r7=16u;
ST(u8,1,(1428u+r4),11u,5504087u);
{u32 x=LD(u32,4,(80u+r4),5504095u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5504099u);
ST(u32,4,(44u+r4),r5,5504107u);
ST(u8,1,(28u+r4),0u,5504111u);
if(cf)goto L53fc83;
L53fc76:steps+=3;
r1=LD(u32,4,(60u+r4),5504118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504128u,5504123u);r4=p;pc=t;goto out;}
L53fc80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fc83:steps+=3;
r1=LD(u32,4,(88u+r4),5504131u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fcd6;
L53fc8b:steps+=2;
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5504151u,5504146u);r4=p;pc=t;goto out;}
L53fc97:steps+=7;
ST(u8,1,(1428u+r4),39u,5504151u);
{u32 x=r3,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504165u);r4=p;}
r7=8104420u;
r6=(180u+r4);
ST(u32,4,(24u+r4),r3,5504178u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5504187u,5504182u);r4=p;pc=t;goto out;}
L53fcbb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),40u,5504190u);
{u32 x=r3,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=16u;
goto L53fcf8;
L53fcd6:steps+=3;
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5504214u);r4=p;}
r1=(148u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5504231u,5504226u);r4=p;pc=t;goto out;}
L53fce7:steps+=2;
ST(u32,4,(1428u+r4),41u,5504231u);
{u32 x=r3,y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53fcf8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504248u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5504253u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5504262u,5504257u);r4=p;pc=t;goto out;}
L53fd06:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5504265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504272u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5504280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504285u);r4=p;}
ST(u32,4,(1452u+r4),42u,5504286u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504302u,5504297u);r4=p;pc=t;goto out;}
L53fd2e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504305u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5504311u,5504306u);r4=p;pc=t;goto out;}
L53fd37:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504314u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504320u,5504315u);r4=p;pc=t;goto out;}
L53fd40:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5504325u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5504334u,5504329u);r4=p;pc=t;goto out;}
L53fd4e:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5504341u,5504336u);r4=p;pc=t;goto out;}
L53fd55:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5504341u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53fd68;
L53fd5b:steps+=3;
r0=LD(u32,4,(28u+r4),5504347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504357u,5504352u);r4=p;pc=t;goto out;}
L53fd65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fd68:steps+=6;
{u32 x=r3,y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5504371u);
ST(u32,4,(44u+r4),r5,5504375u);
ST(u8,1,(28u+r4),0u,5504379u);
if(zf)goto L53fdbb;
L53fd82:steps+=4;
{u32 x=r3,y=(4294836223u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5504392u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504399u);
if(cf)goto L53fda5;
L53fd95:steps+=3;
r1=LD(u32,4,(148u+r4),5504405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504412u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504418u,5504413u);r4=p;pc=t;goto out;}
L53fda2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fda5:steps+=3;
ST(u32,4,(168u+r4),r6,5504421u);
ST(u32,4,(164u+r4),r5,5504428u);
ST(u8,1,(148u+r4),0u,5504435u);
L53fdbb:steps+=2;
{u32 x=r3,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fdfc;
L53fdc3:steps+=4;
{u32 x=r3,y=(4294901759u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5504457u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504464u);
if(cf)goto L53fde6;
L53fdd6:steps+=3;
r2=LD(u32,4,(180u+r4),5504470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504477u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504483u,5504478u);r4=p;pc=t;goto out;}
L53fde3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fde6:steps+=3;
ST(u32,4,(200u+r4),r6,5504486u);
ST(u32,4,(196u+r4),r5,5504493u);
ST(u8,1,(180u+r4),0u,5504500u);
L53fdfc:steps+=3;
{u32 x=r3,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5504514u);
if(zf)goto L53fe32;
L53fe0f:steps+=4;
{u32 x=r3,y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5504533u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504540u);
if(cf)goto L53fe32;
L53fe22:steps+=3;
r0=LD(u32,4,(208u+r4),5504546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504559u,5504554u);r4=p;pc=t;goto out;}
L53fe2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fe32:steps+=3;
r1=LD(u32,4,(240u+r4),5504562u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fe88;
L53fe3d:steps+=2;
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5504585u,5504580u);r4=p;pc=t;goto out;}
L53fe49:steps+=7;
ST(u8,1,(1428u+r4),43u,5504585u);
{u32 x=r3,y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504599u);r4=p;}
r7=8104436u;
r6=(180u+r4);
ST(u32,4,(24u+r4),r3,5504612u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5504621u,5504616u);r4=p;pc=t;goto out;}
L53fe6d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),44u,5504624u);
{u32 x=r3,y=(524288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=16u;
goto L53feaa;
L53fe88:steps+=3;
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5504648u);r4=p;}
r1=(148u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5504665u,5504660u);r4=p;pc=t;goto out;}
L53fe99:steps+=2;
ST(u32,4,(1428u+r4),45u,5504665u);
{u32 x=r3,y=(1048576u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53feaa:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504682u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5504687u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5504696u,5504691u);r4=p;pc=t;goto out;}
L53feb8:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5504699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504705u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504706u);r4=p;}
r1=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5504714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504719u);r4=p;}
ST(u32,4,(1452u+r4),46u,5504720u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504736u,5504731u);r4=p;pc=t;goto out;}
L53fee0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504739u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5504745u,5504740u);r4=p;pc=t;goto out;}
L53fee9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504748u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5504754u,5504749u);r4=p;pc=t;goto out;}
L53fef2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5504759u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5504768u,5504763u);r4=p;pc=t;goto out;}
L53ff00:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5504775u,5504770u);r4=p;pc=t;goto out;}
L53ff07:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5504775u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ff1a;
L53ff0d:steps+=3;
r2=LD(u32,4,(28u+r4),5504781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504791u,5504786u);r4=p;pc=t;goto out;}
L53ff17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ff1a:steps+=6;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5504805u);
ST(u32,4,(44u+r4),r5,5504809u);
ST(u8,1,(28u+r4),0u,5504813u);
if(zf)goto L53ff6d;
L53ff34:steps+=4;
{u32 x=r3,y=(4293918719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5504826u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504833u);
if(cf)goto L53ff57;
L53ff47:steps+=3;
r0=LD(u32,4,(148u+r4),5504839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504852u,5504847u);r4=p;pc=t;goto out;}
L53ff54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ff57:steps+=3;
ST(u32,4,(168u+r4),r6,5504855u);
ST(u32,4,(164u+r4),r5,5504862u);
ST(u8,1,(148u+r4),0u,5504869u);
L53ff6d:steps+=2;
{u32 x=r3,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ffae;
L53ff75:steps+=4;
{u32 x=r3,y=(4294443007u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5504891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504898u);
if(cf)goto L53ff98;
L53ff88:steps+=3;
r1=LD(u32,4,(180u+r4),5504904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504917u,5504912u);r4=p;pc=t;goto out;}
L53ff95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ff98:steps+=3;
ST(u32,4,(200u+r4),r6,5504920u);
ST(u32,4,(196u+r4),r5,5504927u);
ST(u8,1,(180u+r4),0u,5504934u);
L53ffae:steps+=3;
{u32 x=r3,y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5504948u);
if(zf)goto L53ffe4;
L53ffc1:steps+=4;
{u32 x=r3,y=(4294705151u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5504967u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5504974u);
if(cf)goto L53ffe4;
L53ffd4:steps+=3;
r2=LD(u32,4,(208u+r4),5504980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5504993u,5504988u);r4=p;pc=t;goto out;}
L53ffe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ffe4:steps+=3;
r1=LD(u32,4,(100u+r4),5504996u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540037;
L53ffec:steps+=2;
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5505016u,5505011u);r4=p;pc=t;goto out;}
L53fff8:steps+=7;
ST(u8,1,(1428u+r4),47u,5505016u);
{u32 x=r3,y=(2097152u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505030u);r4=p;}
r7=8104448u;
r6=(180u+r4);
ST(u32,4,(24u+r4),r3,5505043u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5505052u,5505047u);r4=p;pc=t;goto out;}
L54001c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1428u+r4),48u,5505055u);
{u32 x=r3,y=(4194304u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=16u;
goto L540059;
L540037:steps+=3;
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5505079u);r4=p;}
r1=(148u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5505096u,5505091u);r4=p;pc=t;goto out;}
L540048:steps+=2;
ST(u32,4,(1428u+r4),49u,5505096u);
{u32 x=r3,y=(8388608u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L540059;
L540049:steps+=4;
{u32 x=LD(u8,1,(0u+r4+(r2<<2)),5505097u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(3211264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),5505105u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5505105u);}
{u32 x=r3,y=(8388608u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L540059:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505113u);r4=p;}
r6=(28u+r4);
ST(u32,4,(24u+r4),r3,5505118u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5505127u,5505122u);r4=p;pc=t;goto out;}
L540067:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5505130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505137u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5505145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505150u);r4=p;}
ST(u32,4,(1452u+r4),50u,5505151u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5505167u,5505162u);r4=p;pc=t;goto out;}
L54008f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505170u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5505176u,5505171u);r4=p;pc=t;goto out;}
L540098:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505179u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5505185u,5505180u);r4=p;pc=t;goto out;}
L5400a1:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5505190u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5505199u,5505194u);r4=p;pc=t;goto out;}
L5400af:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5505206u,5505201u);r4=p;pc=t;goto out;}
L5400b6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5505206u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5400c9;
L5400bc:steps+=3;
r1=LD(u32,4,(28u+r4),5505212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5505222u,5505217u);r4=p;pc=t;goto out;}
L5400c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5400c9:steps+=6;
{u32 x=r3,y=(8388608u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5505236u);
ST(u32,4,(44u+r4),r5,5505240u);
ST(u8,1,(28u+r4),0u,5505244u);
if(zf)goto L54011c;
L5400e3:steps+=4;
{u32 x=r3,y=(4286578687u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(168u+r4),5505257u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5505264u);
if(cf)goto L540106;
L5400f6:steps+=3;
r2=LD(u32,4,(148u+r4),5505270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505277u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5505283u,5505278u);r4=p;pc=t;goto out;}
L540103:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540106:steps+=3;
ST(u32,4,(168u+r4),r6,5505286u);
ST(u32,4,(164u+r4),r5,5505293u);
ST(u8,1,(148u+r4),0u,5505300u);
L54011c:steps+=2;
{u32 x=r3,y=(4194304u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54015d;
L540124:steps+=4;
{u32 x=r3,y=(4290772991u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(200u+r4),5505322u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5505329u);
if(cf)goto L540147;
L540137:steps+=3;
r0=LD(u32,4,(180u+r4),5505335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505342u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5505348u,5505343u);r4=p;pc=t;goto out;}
L540144:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540147:steps+=3;
ST(u32,4,(200u+r4),r6,5505351u);
ST(u32,4,(196u+r4),r5,5505358u);
ST(u8,1,(180u+r4),0u,5505365u);
L54015d:steps+=3;
{u32 x=r3,y=(2097152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5505379u);
if(zf)goto L540193;
L540170:steps+=4;
{u32 x=r3,y=(4292870143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5505398u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5505405u);
if(cf)goto L540193;
L540183:steps+=3;
r1=LD(u32,4,(208u+r4),5505411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5505424u,5505419u);r4=p;pc=t;goto out;}
L540190:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540193:steps+=3;
r0=LD(u32,4,(52u+r4),5505427u);
{u32 x=LD(u32,4,(28u+r0),5505431u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5401c1;
L54019c:steps+=3;
{u32 x=8104308u,p=r4-4;ST(u32,4,p,x,5505436u);r4=p;}
r1=(208u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5505453u,5505448u);r4=p;pc=t;goto out;}
L5401ad:steps+=4;
{u32 x=r3,y=(16777216u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(1428u+r4),51u,5505459u);
ST(u32,4,(20u+r4),r3,5505467u);
goto L5401c4;
L5401c1:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5401c4:steps+=8;
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5505476u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505481u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505483u);r4=p;}
r2=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5505491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505496u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5505502u,5505497u);r4=p;pc=t;goto out;}
L5401de:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505505u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5505511u,5505506u);r4=p;pc=t;goto out;}
L5401e7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505514u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5505520u,5505515u);r4=p;pc=t;goto out;}
L5401f0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5505525u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5505534u,5505529u);r4=p;pc=t;goto out;}
L5401fe:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5505541u,5505536u);r4=p;pc=t;goto out;}
L540205:steps+=3;
{u32 x=r3,y=(16777216u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1428u+r4),11u,5505547u);
if(zf)goto L54023b;
L540218:steps+=4;
{u32 x=r3,y=(4278190079u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r4),5505566u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5505573u);
if(cf)goto L54023b;
L54022b:steps+=3;
r0=LD(u32,4,(208u+r4),5505579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505586u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5505592u,5505587u);r4=p;pc=t;goto out;}
L540238:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54023b:steps+=4;
r1=(356u+r4);
{u32 x=8104464u,p=r4-4;ST(u32,4,p,x,5505602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505607u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5505613u,5505608u);r4=p;pc=t;goto out;}
L54024d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5505618u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5505627u,5505622u);r4=p;pc=t;goto out;}
L54025b:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5505634u,5505629u);r4=p;pc=t;goto out;}
L540262:steps+=4;
r3=LD(u32,4,(52u+r4),5505634u);
r2=(532u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505645u);r4=p;}
{u32 t=5233056u,p=r4-4;ST(u32,4,p,5505651u,5505646u);r4=p;pc=t;goto out;}
L540273:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),52u,5505658u);
{u32 t=5244672u,p=r4-4;ST(u32,4,p,5505671u,5505666u);r4=p;pc=t;goto out;}
L540287:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505671u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505671u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(344u+r4),5505677u);
r5=r0;
ST(u32,4,(100u+r4),0u,5505686u);
L54029e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505694u;if(X->exec(X->cpu,17,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(84u+r4),r3,5505700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5505704u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505704u;}LOAD_REGS;LOAD_FLAGS;
L5402aa:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505706u;if(X->exec(X->cpu,17,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505710u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505712u;if(X->exec(X->cpu,35,67147518706232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505712u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5505724u,5505719u);r4=p;pc=t;goto out;}
L5402bc:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5505724u;if(X->exec(X->cpu,17,67147518706236ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505724u;}LOAD_REGS;LOAD_FLAGS;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5505737u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505737u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5505749u,5505744u);r4=p;pc=t;goto out;}
L5402d5:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(568u+r4),5505758u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r5+(r0<<2)),5505768u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r0,5505775u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,5505783u);
if((sf^of)){if(steps>=X->end){pc=5505706u;goto out_flags;}goto L5402aa;}
L5402fd:steps+=6;
r0=LD(u32,4,(100u+r4),5505789u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5505793u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,5505801u);
if((sf^of)){if(steps>=X->end){pc=5505694u;goto out_flags;}goto L54029e;}
L54030f:steps+=9;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5505807u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5505809u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5505809u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=8104472u,p=r4-4;ST(u32,4,p,x,5505813u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,5505822u);
ST(u32,4,(132u+r4),r5,5505833u);
ST(u8,1,(116u+r4),0u,5505840u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5505850u,5505845u);r4=p;pc=t;goto out;}
L54033a:steps+=3;
r6=(176u+r4);
ST(u8,1,(1428u+r4),53u,5505857u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5505870u,5505865u);r4=p;pc=t;goto out;}
L54034e:steps+=6;
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505875u);r4=p;}
r6=(152u+r4);
ST(u8,1,(1436u+r4),54u,5505883u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5505896u,5505891u);r4=p;pc=t;goto out;}
L540368:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505896u);r4=p;}
r7=(656u+r4);
r6=(36u+r4);
ST(u8,1,(1440u+r4),55u,5505908u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5505921u,5505916u);r4=p;pc=t;goto out;}
L540381:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
ST(u8,1,(1428u+r4),56u,5505929u);
{u32 x=LD(u32,4,(24u+r0),5505937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54039b;
L540396:steps+=2;
r0=LD(u32,4,(4u+r0),5505942u);
goto L54039e;
L54039b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54039e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505950u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5505960u,5505955u);r4=p;pc=t;goto out;}
L5403a8:steps+=6;
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505967u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505972u);r4=p;}
ST(u8,1,(1436u+r4),57u,5505973u);
{u32 t=6434912u,p=r4-4;ST(u32,4,p,5505986u,5505981u);r4=p;pc=t;goto out;}
L5403c2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),5505989u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5403d8;
L5403cb:steps+=3;
r1=LD(u32,4,(60u+r4),5505995u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505999u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506005u,5506000u);r4=p;pc=t;goto out;}
L5403d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5403d8:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5506008u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(80u+r4),r6,5506017u);
ST(u32,4,(76u+r4),r5,5506021u);
ST(u8,1,(60u+r4),0u,5506025u);
if(cf)goto L5403fd;
L5403f0:steps+=3;
r2=LD(u32,4,(28u+r4),5506032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506042u,5506037u);r4=p;pc=t;goto out;}
L5403fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5403fd:steps+=5;
{u32 x=LD(u32,4,(168u+r4),5506045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5506052u);
ST(u32,4,(44u+r4),r5,5506056u);
ST(u8,1,(28u+r4),0u,5506060u);
if(cf)goto L540423;
L540413:steps+=3;
r0=LD(u32,4,(148u+r4),5506067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506080u,5506075u);r4=p;pc=t;goto out;}
L540420:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540423:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5506083u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,5506090u);
ST(u32,4,(164u+r4),r5,5506097u);
ST(u8,1,(148u+r4),0u,5506104u);
if(cf)goto L540452;
L540442:steps+=3;
r1=LD(u32,4,(180u+r4),5506114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506127u,5506122u);r4=p;pc=t;goto out;}
L54044f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540452:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5506130u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5506137u);
ST(u32,4,(196u+r4),r5,5506144u);
ST(u8,1,(180u+r4),0u,5506151u);
if(cf)goto L54047e;
L540471:steps+=3;
r2=LD(u32,4,(108u+r4),5506161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506165u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506171u,5506166u);r4=p;pc=t;goto out;}
L54047b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54047e:steps+=2;
r0=(316u+r4);
{u32 t=6431184u,p=r4-4;ST(u32,4,p,5506186u,5506181u);r4=p;pc=t;goto out;}
L54048a:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),58u,5506193u);
{u32 t=5244672u,p=r4-4;ST(u32,4,p,5506206u,5506201u);r4=p;pc=t;goto out;}
L54049e:steps+=3;
ST(u32,4,(328u+r4),r0,5506206u);
r0=(532u+r4);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5506225u,5506220u);r4=p;pc=t;goto out;}
L5404b1:steps+=3;
ST(u32,4,(320u+r4),r0,5506225u);
r0=(532u+r4);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5506244u,5506239u);r4=p;pc=t;goto out;}
L5404c4:steps+=4;
{u32 x=8104472u,p=r4-4;ST(u32,4,p,x,5506244u);r4=p;}
r1=(208u+r4);
ST(u32,4,(328u+r4),r0,5506256u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5506268u,5506263u);r4=p;pc=t;goto out;}
L5404dc:steps+=4;
r7=r0;
r6=(176u+r4);
ST(u8,1,(1428u+r4),59u,5506277u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5506290u,5506285u);r4=p;pc=t;goto out;}
L5404f2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506290u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506291u);r4=p;}
r6=(152u+r4);
ST(u8,1,(1436u+r4),60u,5506299u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5506312u,5506307u);r4=p;pc=t;goto out;}
L540508:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506312u);r4=p;}
r7=(912u+r4);
r6=(36u+r4);
ST(u8,1,(1440u+r4),61u,5506324u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5506337u,5506332u);r4=p;pc=t;goto out;}
L540521:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1428u+r4),62u,5506340u);
{u32 x=LD(u32,4,(24u+r0),5506348u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540536;
L540531:steps+=2;
r0=LD(u32,4,(4u+r0),5506353u);
goto L540539;
L540536:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L540539:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506361u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5506371u,5506366u);r4=p;pc=t;goto out;}
L540543:steps+=6;
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506378u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506383u);r4=p;}
ST(u8,1,(1436u+r4),63u,5506384u);
{u32 t=6445472u,p=r4-4;ST(u32,4,p,5506397u,5506392u);r4=p;pc=t;goto out;}
L54055d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),5506400u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540576;
L540569:steps+=3;
r2=LD(u32,4,(108u+r4),5506409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506419u,5506414u);r4=p;pc=t;goto out;}
L540573:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540576:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5506422u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,5506431u);
ST(u32,4,(124u+r4),r5,5506438u);
ST(u8,1,(108u+r4),0u,5506442u);
if(cf)goto L54059e;
L540591:steps+=3;
r0=LD(u32,4,(28u+r4),5506449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506453u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506459u,5506454u);r4=p;pc=t;goto out;}
L54059b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54059e:steps+=5;
{u32 x=LD(u32,4,(168u+r4),5506462u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5506469u);
ST(u32,4,(44u+r4),r5,5506473u);
ST(u8,1,(28u+r4),0u,5506477u);
if(cf)goto L5405c4;
L5405b4:steps+=3;
r1=LD(u32,4,(148u+r4),5506484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506491u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506497u,5506492u);r4=p;pc=t;goto out;}
L5405c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5405c4:steps+=5;
{u32 x=LD(u32,4,(200u+r4),5506500u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,5506507u);
ST(u32,4,(164u+r4),r5,5506514u);
ST(u8,1,(148u+r4),0u,5506521u);
if(cf)goto L5405f3;
L5405e3:steps+=3;
r2=LD(u32,4,(180u+r4),5506531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506544u,5506539u);r4=p;pc=t;goto out;}
L5405f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5405f3:steps+=5;
{u32 x=LD(u32,4,(228u+r4),5506547u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r6,5506554u);
ST(u32,4,(196u+r4),r5,5506561u);
ST(u8,1,(180u+r4),0u,5506568u);
if(cf)goto L540622;
L540612:steps+=3;
r0=LD(u32,4,(208u+r4),5506578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506591u,5506586u);r4=p;pc=t;goto out;}
L54061f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540622:steps+=4;
{u32 x=LD(u32,4,(232u+r4),5506594u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r4),z,5506594u);}
r6=(92u+r4);
ST(u32,4,(328u+r4),r5,5506606u);
{u32 t=5611664u,p=r4-4;ST(u32,4,p,5506618u,5506613u);r4=p;pc=t;goto out;}
L54063a:steps+=2;
r1=(316u+r4);
{u32 t=6431248u,p=r4-4;ST(u32,4,p,5506630u,5506625u);r4=p;pc=t;goto out;}
L540646:steps+=3;
r1=(532u+r4);
ST(u8,1,(1428u+r4),11u,5506637u);
{u32 t=5233664u,p=r4-4;ST(u32,4,p,5506650u,5506645u);r4=p;pc=t;goto out;}
L54065a:steps+=3;
ST(u8,1,(1428u+r4),9u,5506650u);
{u32 x=LD(u32,4,(528u+r4),5506658u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5499824u;goto out_flags;}goto L53ebb0;}
L54066f:steps+=3;
r1=LD(u32,4,(508u+r4),5506671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506684u,5506679u);r4=p;pc=t;goto out;}
L54067c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5499824u;goto out_flags;}goto L53ebb0;}
L540684:steps+=4;
r2=(356u+r4);
{u32 x=8104480u,p=r4-4;ST(u32,4,p,x,5506699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506704u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5506710u,5506705u);r4=p;pc=t;goto out;}
L540696:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5506715u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5506724u,5506719u);r4=p;pc=t;goto out;}
L5406a4:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5506731u,5506726u);r4=p;pc=t;goto out;}
L5406ab:steps+=3;
r1=LD(u32,4,(236u+r4),5506731u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5506750u,5506745u);r4=p;pc=t;goto out;}
L5406be:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506750u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),64u,5506755u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5506768u,5506763u);r4=p;pc=t;goto out;}
L5406d0:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5506771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506778u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5506786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506791u);r4=p;}
ST(u8,1,(1452u+r4),65u,5506792u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5506805u,5506800u);r4=p;pc=t;goto out;}
L5406f5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506808u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5506814u,5506809u);r4=p;pc=t;goto out;}
L5406fe:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506817u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5506823u,5506818u);r4=p;pc=t;goto out;}
L540707:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5506828u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5506837u,5506832u);r4=p;pc=t;goto out;}
L540715:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5506844u,5506839u);r4=p;pc=t;goto out;}
L54071c:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5506844u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54072f;
L540722:steps+=3;
r1=LD(u32,4,(28u+r4),5506850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506860u,5506855u);r4=p;pc=t;goto out;}
L54072c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54072f:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
ST(u8,1,(1428u+r4),9u,5506870u);
{u32 x=LD(u32,4,(228u+r4),5506878u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5506885u);
ST(u32,4,(44u+r4),r3,5506889u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5506893u);
if(cf)goto L540763;
L540753:steps+=3;
r2=LD(u32,4,(208u+r4),5506899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5506912u,5506907u);r4=p;pc=t;goto out;}
L540760:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540763:steps+=3;
r1=LD(u32,4,(248u+r4),5506915u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5506934u,5506929u);r4=p;pc=t;goto out;}
L540776:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506934u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),66u,5506939u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5506952u,5506947u);r4=p;pc=t;goto out;}
L540788:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5506955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506961u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506962u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5506970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506975u);r4=p;}
ST(u8,1,(1452u+r4),67u,5506976u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5506989u,5506984u);r4=p;pc=t;goto out;}
L5407ad:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506992u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5506998u,5506993u);r4=p;pc=t;goto out;}
L5407b6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507001u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507007u,5507002u);r4=p;pc=t;goto out;}
L5407bf:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507012u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507021u,5507016u);r4=p;pc=t;goto out;}
L5407cd:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507028u,5507023u);r4=p;pc=t;goto out;}
L5407d4:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5507028u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5407e7;
L5407da:steps+=3;
r1=LD(u32,4,(28u+r4),5507034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507044u,5507039u);r4=p;pc=t;goto out;}
L5407e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5407e7:steps+=6;
ST(u8,1,(1428u+r4),9u,5507047u);
{u32 x=LD(u32,4,(228u+r4),5507055u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5507062u);
ST(u32,4,(44u+r4),r3,5507066u);
ST(u8,1,(28u+r4),0u,5507070u);
if(cf)goto L540815;
L540805:steps+=3;
r2=LD(u32,4,(208u+r4),5507077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507084u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507090u,5507085u);r4=p;pc=t;goto out;}
L540812:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540815:steps+=3;
r1=LD(u32,4,(308u+r4),5507093u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5507112u,5507107u);r4=p;pc=t;goto out;}
L540828:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507112u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),68u,5507117u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5507130u,5507125u);r4=p;pc=t;goto out;}
L54083a:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5507133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507140u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5507148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507153u);r4=p;}
ST(u8,1,(1452u+r4),69u,5507154u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507167u,5507162u);r4=p;pc=t;goto out;}
L54085f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507170u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5507176u,5507171u);r4=p;pc=t;goto out;}
L540868:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507179u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507185u,5507180u);r4=p;pc=t;goto out;}
L540871:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507190u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507199u,5507194u);r4=p;pc=t;goto out;}
L54087f:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507206u,5507201u);r4=p;pc=t;goto out;}
L540886:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5507206u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540899;
L54088c:steps+=3;
r1=LD(u32,4,(28u+r4),5507212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507216u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507222u,5507217u);r4=p;pc=t;goto out;}
L540896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540899:steps+=6;
ST(u8,1,(1428u+r4),9u,5507225u);
{u32 x=LD(u32,4,(228u+r4),5507233u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5507240u);
ST(u32,4,(44u+r4),r3,5507244u);
ST(u8,1,(28u+r4),0u,5507248u);
if(cf)goto L5408c7;
L5408b7:steps+=3;
r2=LD(u32,4,(208u+r4),5507255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507268u,5507263u);r4=p;pc=t;goto out;}
L5408c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5408c7:steps+=3;
r1=LD(u32,4,(272u+r4),5507271u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5507290u,5507285u);r4=p;pc=t;goto out;}
L5408da:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507290u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),70u,5507295u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5507308u,5507303u);r4=p;pc=t;goto out;}
L5408ec:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5507311u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507317u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507318u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5507326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507331u);r4=p;}
ST(u8,1,(1452u+r4),71u,5507332u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507345u,5507340u);r4=p;pc=t;goto out;}
L540911:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507348u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5507354u,5507349u);r4=p;pc=t;goto out;}
L54091a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507357u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507363u,5507358u);r4=p;pc=t;goto out;}
L540923:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507368u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507377u,5507372u);r4=p;pc=t;goto out;}
L540931:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507384u,5507379u);r4=p;pc=t;goto out;}
L540938:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5507384u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54094b;
L54093e:steps+=3;
r1=LD(u32,4,(28u+r4),5507390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507400u,5507395u);r4=p;pc=t;goto out;}
L540948:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54094b:steps+=6;
ST(u8,1,(1428u+r4),9u,5507403u);
{u32 x=LD(u32,4,(228u+r4),5507411u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5507418u);
ST(u32,4,(44u+r4),r3,5507422u);
ST(u8,1,(28u+r4),0u,5507426u);
if(cf)goto L540979;
L540969:steps+=3;
r2=LD(u32,4,(208u+r4),5507433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507440u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507446u,5507441u);r4=p;pc=t;goto out;}
L540976:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540979:steps+=3;
r1=LD(u32,4,(172u+r4),5507449u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5507468u,5507463u);r4=p;pc=t;goto out;}
L54098c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507468u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),72u,5507473u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5507486u,5507481u);r4=p;pc=t;goto out;}
L54099e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5507489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507496u);r4=p;}
r0=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5507504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507509u);r4=p;}
ST(u8,1,(1452u+r4),73u,5507510u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507523u,5507518u);r4=p;pc=t;goto out;}
L5409c3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507526u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5507532u,5507527u);r4=p;pc=t;goto out;}
L5409cc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507535u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507541u,5507536u);r4=p;pc=t;goto out;}
L5409d5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507546u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507555u,5507550u);r4=p;pc=t;goto out;}
L5409e3:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507562u,5507557u);r4=p;pc=t;goto out;}
L5409ea:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5507562u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5409fd;
L5409f0:steps+=3;
r1=LD(u32,4,(28u+r4),5507568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507572u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507578u,5507573u);r4=p;pc=t;goto out;}
L5409fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5409fd:steps+=6;
ST(u8,1,(1428u+r4),9u,5507581u);
{u32 x=LD(u32,4,(228u+r4),5507589u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5507596u);
ST(u32,4,(44u+r4),r3,5507600u);
ST(u8,1,(28u+r4),0u,5507604u);
if(cf)goto L540a2b;
L540a1b:steps+=3;
r2=LD(u32,4,(208u+r4),5507611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507624u,5507619u);r4=p;pc=t;goto out;}
L540a28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540a2b:steps+=4;
r0=(356u+r4);
{u32 x=8104496u,p=r4-4;ST(u32,4,p,x,5507634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507639u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507645u,5507640u);r4=p;pc=t;goto out;}
L540a3d:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507650u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507659u,5507654u);r4=p;pc=t;goto out;}
L540a4b:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507666u,5507661u);r4=p;pc=t;goto out;}
L540a52:steps+=4;
r1=(356u+r4);
{u32 x=8104496u,p=r4-4;ST(u32,4,p,x,5507673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507678u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507684u,5507679u);r4=p;pc=t;goto out;}
L540a64:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507689u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507698u,5507693u);r4=p;pc=t;goto out;}
L540a72:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507705u,5507700u);r4=p;pc=t;goto out;}
L540a79:steps+=4;
r2=(356u+r4);
{u32 x=8104496u,p=r4-4;ST(u32,4,p,x,5507712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507717u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507723u,5507718u);r4=p;pc=t;goto out;}
L540a8b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507728u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507737u,5507732u);r4=p;pc=t;goto out;}
L540a99:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507744u,5507739u);r4=p;pc=t;goto out;}
L540aa0:steps+=4;
r0=(356u+r4);
{u32 x=8104496u,p=r4-4;ST(u32,4,p,x,5507751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507756u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507762u,5507757u);r4=p;pc=t;goto out;}
L540ab2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507767u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507776u,5507771u);r4=p;pc=t;goto out;}
L540ac0:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507783u,5507778u);r4=p;pc=t;goto out;}
L540ac7:steps+=3;
r1=LD(u32,4,(136u+r4),5507783u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5507802u,5507797u);r4=p;pc=t;goto out;}
L540ada:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507802u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),74u,5507807u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5507820u,5507815u);r4=p;pc=t;goto out;}
L540aec:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5507823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507828u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507830u);r4=p;}
r1=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5507838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5507843u);r4=p;}
ST(u8,1,(1452u+r4),75u,5507844u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507857u,5507852u);r4=p;pc=t;goto out;}
L540b11:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507860u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5507866u,5507861u);r4=p;pc=t;goto out;}
L540b1a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507869u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5507875u,5507870u);r4=p;pc=t;goto out;}
L540b23:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5507880u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5507889u,5507884u);r4=p;pc=t;goto out;}
L540b31:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5507896u,5507891u);r4=p;pc=t;goto out;}
L540b38:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5507896u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540b4b;
L540b3e:steps+=3;
r2=LD(u32,4,(28u+r4),5507902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5507906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507912u,5507907u);r4=p;pc=t;goto out;}
L540b48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540b4b:steps+=6;
ST(u8,1,(1428u+r4),9u,5507915u);
{u32 x=LD(u32,4,(228u+r4),5507923u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5507930u);
ST(u32,4,(44u+r4),r3,5507934u);
ST(u8,1,(28u+r4),0u,5507938u);
if(cf)goto L540b79;
L540b69:steps+=3;
r0=LD(u32,4,(208u+r4),5507945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507952u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5507958u,5507953u);r4=p;pc=t;goto out;}
L540b76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540b79:steps+=3;
r1=LD(u32,4,(132u+r4),5507961u);
r2=(204u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5507980u,5507975u);r4=p;pc=t;goto out;}
L540b8c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5507980u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),76u,5507985u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5507998u,5507993u);r4=p;pc=t;goto out;}
L540b9e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5508001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508008u);r4=p;}
r1=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5508016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508021u);r4=p;}
ST(u8,1,(1452u+r4),77u,5508022u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508035u,5508030u);r4=p;pc=t;goto out;}
L540bc3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508038u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5508044u,5508039u);r4=p;pc=t;goto out;}
L540bcc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508047u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508053u,5508048u);r4=p;pc=t;goto out;}
L540bd5:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5508058u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5508067u,5508062u);r4=p;pc=t;goto out;}
L540be3:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5508074u,5508069u);r4=p;pc=t;goto out;}
L540bea:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5508074u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540bfd;
L540bf0:steps+=3;
r2=LD(u32,4,(28u+r4),5508080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508084u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508090u,5508085u);r4=p;pc=t;goto out;}
L540bfa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540bfd:steps+=6;
ST(u8,1,(1428u+r4),9u,5508093u);
{u32 x=LD(u32,4,(228u+r4),5508101u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5508108u);
ST(u32,4,(44u+r4),r3,5508112u);
ST(u8,1,(28u+r4),0u,5508116u);
if(cf)goto L540c2b;
L540c1b:steps+=3;
r0=LD(u32,4,(208u+r4),5508123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508136u,5508131u);r4=p;pc=t;goto out;}
L540c28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540c2b:steps+=3;
r1=LD(u32,4,(140u+r4),5508139u);
r2=(144u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5508158u,5508153u);r4=p;pc=t;goto out;}
L540c3e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508158u);r4=p;}
r6=(28u+r4);
ST(u8,1,(1432u+r4),78u,5508163u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5508176u,5508171u);r4=p;pc=t;goto out;}
L540c50:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8104268u,p=r4-4;ST(u32,4,p,x,5508179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508186u);r4=p;}
r1=(372u+r4);
{u32 x=8104316u,p=r4-4;ST(u32,4,p,x,5508194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508199u);r4=p;}
ST(u8,1,(1452u+r4),79u,5508200u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508213u,5508208u);r4=p;pc=t;goto out;}
L540c75:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508216u);r4=p;}
{u32 t=5619888u,p=r4-4;ST(u32,4,p,5508222u,5508217u);r4=p;pc=t;goto out;}
L540c7e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508225u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508231u,5508226u);r4=p;pc=t;goto out;}
L540c87:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5508236u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5508245u,5508240u);r4=p;pc=t;goto out;}
L540c95:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5508252u,5508247u);r4=p;pc=t;goto out;}
L540c9c:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5508252u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540caf;
L540ca2:steps+=3;
r2=LD(u32,4,(28u+r4),5508258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508268u,5508263u);r4=p;pc=t;goto out;}
L540cac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540caf:steps+=6;
ST(u8,1,(1428u+r4),9u,5508271u);
{u32 x=LD(u32,4,(168u+r4),5508279u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5508286u);
ST(u32,4,(44u+r4),r3,5508290u);
ST(u8,1,(28u+r4),0u,5508294u);
if(cf)goto L540cdd;
L540ccd:steps+=3;
r0=LD(u32,4,(148u+r4),5508301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508308u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508314u,5508309u);r4=p;pc=t;goto out;}
L540cda:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540cdd:steps+=7;
r1=(356u+r4);
{u32 x=8104496u,p=r4-4;ST(u32,4,p,x,5508324u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508329u);r4=p;}
ST(u32,4,(176u+r4),r5,5508330u);
ST(u32,4,(172u+r4),r3,5508337u);
ST(u8,1,(156u+r4),0u,5508344u);
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508357u,5508352u);r4=p;pc=t;goto out;}
L540d05:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5508362u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5508371u,5508366u);r4=p;pc=t;goto out;}
L540d13:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5508378u,5508373u);r4=p;pc=t;goto out;}
L540d1a:steps+=4;
r2=(356u+r4);
{u32 x=8104512u,p=r4-4;ST(u32,4,p,x,5508385u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508390u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,5508396u,5508391u);r4=p;pc=t;goto out;}
L540d2c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5508401u);r4=p;}
r1=r6;
{u32 t=5332560u,p=r4-4;ST(u32,4,p,5508410u,5508405u);r4=p;pc=t;goto out;}
L540d3a:steps+=2;
r1=r6;
{u32 t=4962304u,p=r4-4;ST(u32,4,p,5508417u,5508412u);r4=p;pc=t;goto out;}
L540d41:steps+=3;
r0=(260u+r4);
ST(u8,1,(1428u+r4),8u,5508424u);
{u32 t=5508576u,p=r4-4;ST(u32,4,p,5508437u,5508432u);r4=p;pc=t;goto out;}
L540d55:steps+=2;
r1=(332u+r4);
{u32 t=6431248u,p=r4-4;ST(u32,4,p,5508449u,5508444u);r4=p;pc=t;goto out;}
L540d61:steps+=3;
r1=(440u+r4);
ST(u32,4,(1428u+r4),4294967295u,5508456u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5508472u,5508467u);r4=p;pc=t;goto out;}
L540d78:steps+=4;
r0=(440u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508479u);r4=p;}
ST(u32,4,(444u+r4),7964476u,5508480u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5508496u,5508491u);r4=p;pc=t;goto out;}
L540d90:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(1420u+r4),5508499u);
ST(u32,4,(0u+X->fs),r1,5508506u);
{u32 x=LD(u32,4,r4,5508513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5508514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5508515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5508516u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5508517u);r4+=4;r3=x;}
r1=LD(u32,4,(1392u+r4),5508518u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5508532u,5508527u);r4=p;pc=t;goto out;}
L540db4:steps+=2;
{u32 x=r4,y=(1412u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5508538u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
