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
u32 a1_f66f970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748528u:goto L66f970;
case 6748544u:goto L66f980;
default:goto out_flags;}
L66f970:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748528u);r4=p;}
r3=LD(u32,4,(12u+r4),6748529u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748533u);r4=p;}
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,6748544u,6748539u);r4=p;pc=t;goto out;}
L66f980:steps+=14;
r1=LD(u32,4,(12u+r4),6748544u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u8,1,(244u+r0+(r1<<0)),6748553u);
r0=LD(u32,4,(8u+r3),6748561u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6748571u);
{u32 x=LD(u32,4,r4,6748577u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,6748578u);
{u32 x=LD(u32,4,(8u+r3),6748581u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6748581u);}
r0=1u;
{u32 x=LD(u32,4,r4,6748590u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6748591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748592u:goto L66f9b0;
default:goto out_flags;}
L66f9b0:steps+=17;
r0=LD(u32,4,(8u+r4),6748592u);
r1=LD(u32,4,(8u+r0),6748596u);
r2=LD(u32,4,(4u+r4),6748599u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748603u);r4=p;}
r6=LD(u32,4,(224u+r2),6748604u);
ST(u32,4,(8u+r1),r6,6748610u);
ST(u32,4,(0u+r1),4u,6748613u);
r6=16u;
{u32 x=LD(u32,4,(8u+r0),6748624u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6748624u);}
r1=LD(u32,4,(8u+r0),6748627u);
r2=LD(u32,4,(228u+r2),6748630u);
ST(u32,4,(0u+r1),4u,6748636u);
ST(u32,4,(8u+r1),r2,6748642u);
{u32 x=LD(u32,4,(8u+r0),6748645u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6748645u);}
r0=2u;
{u32 x=LD(u32,4,r4,6748653u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6748654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f66f9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6748656u:goto L66f9f0;
case 6748705u:goto L66fa21;
case 6748722u:goto L66fa32;
case 6748802u:goto L66fa82;
case 6748824u:goto L66fa98;
case 6748840u:goto L66faa8;
case 6748850u:goto L66fab2;
case 6748853u:goto L66fab5;
case 6748881u:goto L66fad1;
case 6748903u:goto L66fae7;
case 6748914u:goto L66faf2;
case 6748924u:goto L66fafc;
case 6748927u:goto L66faff;
case 6748954u:goto L66fb1a;
case 6748976u:goto L66fb30;
case 6748987u:goto L66fb3b;
case 6748997u:goto L66fb45;
case 6749000u:goto L66fb48;
case 6749027u:goto L66fb63;
case 6749049u:goto L66fb79;
case 6749060u:goto L66fb84;
case 6749070u:goto L66fb8e;
case 6749073u:goto L66fb91;
case 6749101u:goto L66fbad;
case 6749123u:goto L66fbc3;
case 6749134u:goto L66fbce;
case 6749144u:goto L66fbd8;
case 6749147u:goto L66fbdb;
case 6749330u:goto L66fc92;
case 6749449u:goto L66fd09;
case 6749455u:goto L66fd0f;
case 6749461u:goto L66fd15;
case 6749472u:goto L66fd20;
case 6749483u:goto L66fd2b;
case 6749494u:goto L66fd36;
case 6749500u:goto L66fd3c;
case 6749506u:goto L66fd42;
case 6749517u:goto L66fd4d;
case 6749528u:goto L66fd58;
case 6749539u:goto L66fd63;
case 6749550u:goto L66fd6e;
case 6749561u:goto L66fd79;
case 6749572u:goto L66fd84;
case 6749578u:goto L66fd8a;
case 6749593u:goto L66fd99;
case 6749608u:goto L66fda8;
case 6749623u:goto L66fdb7;
case 6749638u:goto L66fdc6;
case 6749653u:goto L66fdd5;
case 6749668u:goto L66fde4;
case 6749683u:goto L66fdf3;
case 6749698u:goto L66fe02;
case 6749713u:goto L66fe11;
case 6749728u:goto L66fe20;
case 6749743u:goto L66fe2f;
case 6749758u:goto L66fe3e;
case 6749773u:goto L66fe4d;
case 6749788u:goto L66fe5c;
case 6749803u:goto L66fe6b;
case 6749809u:goto L66fe71;
case 6749824u:goto L66fe80;
case 6749839u:goto L66fe8f;
case 6749854u:goto L66fe9e;
case 6749869u:goto L66fead;
case 6749884u:goto L66febc;
case 6749899u:goto L66fecb;
case 6749914u:goto L66feda;
case 6749929u:goto L66fee9;
case 6749944u:goto L66fef8;
case 6749959u:goto L66ff07;
case 6749974u:goto L66ff16;
case 6750107u:goto L66ff9b;
case 6750121u:goto L66ffa9;
case 6750135u:goto L66ffb7;
case 6750150u:goto L66ffc6;
case 6750165u:goto L66ffd5;
case 6750180u:goto L66ffe4;
case 6750195u:goto L66fff3;
case 6750210u:goto L670002;
case 6750225u:goto L670011;
case 6750240u:goto L670020;
case 6750246u:goto L670026;
case 6750248u:goto L670028;
case 6750255u:goto L67002f;
case 6750270u:goto L67003e;
case 6750285u:goto L67004d;
case 6750300u:goto L67005c;
case 6750305u:goto L670061;
case 6750315u:goto L67006b;
case 6750318u:goto L67006e;
case 6750330u:goto L67007a;
case 6750345u:goto L670089;
case 6750360u:goto L670098;
case 6750375u:goto L6700a7;
case 6750390u:goto L6700b6;
case 6750405u:goto L6700c5;
case 6750463u:goto L6700ff;
case 6750477u:goto L67010d;
case 6750491u:goto L67011b;
case 6750505u:goto L670129;
case 6750520u:goto L670138;
case 6750535u:goto L670147;
case 6750550u:goto L670156;
case 6750565u:goto L670165;
case 6750580u:goto L670174;
case 6750701u:goto L6701ed;
case 6750716u:goto L6701fc;
case 6750731u:goto L67020b;
case 6750746u:goto L67021a;
case 6750761u:goto L670229;
case 6750775u:goto L670237;
case 6750789u:goto L670245;
case 6750804u:goto L670254;
case 6750819u:goto L670263;
case 6750834u:goto L670272;
case 6750849u:goto L670281;
case 6750864u:goto L670290;
case 6750879u:goto L67029f;
case 6750894u:goto L6702ae;
case 6750909u:goto L6702bd;
case 6750924u:goto L6702cc;
case 6750939u:goto L6702db;
case 6750954u:goto L6702ea;
case 6750969u:goto L6702f9;
default:goto out_flags;}
L66f9f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6748656u);r4=p;}
{u32 x=7948109u,p=r4-4;ST(u32,4,p,x,6748658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6748663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748669u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6748673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6748676u);r4=p;}
r0=LD(u32,4,(8474856u),6748677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748684u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,6748689u);
r6=LD(u32,4,(76u+r4),6748695u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6748699u);r4=p;}
{u32 t=7143328u,p=r4-4;ST(u32,4,p,6748705u,6748700u);r4=p;pc=t;goto out;}
L66fa21:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r3,6748707u);
ST(u32,4,(0u+r6),8138516u,6748711u);
{u32 t=6763504u,p=r4-4;ST(u32,4,p,6748722u,6748717u);r4=p;pc=t;goto out;}
L66fa32:steps+=18;
ST(u32,4,(772u+r6),r0,6748722u);
ST(u8,1,(45u+r0),1u,6748728u);
r0=LD(u32,4,(772u+r6),6748732u);
ST(u32,4,(4u+r0),r0,6748738u);
r0=LD(u32,4,(772u+r6),6748741u);
ST(u32,4,(0u+r0),r0,6748747u);
r0=LD(u32,4,(772u+r6),6748749u);
ST(u32,4,(8u+r0),r0,6748755u);
ST(u32,4,(776u+r6),r3,6748758u);
ST(u8,1,(68u+r4),1u,6748764u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6748769u);r4=p;}
r5=15u;
{u32 x=8137392u,p=r4-4;ST(u32,4,p,x,6748776u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6748785u);
ST(u32,4,(56u+r4),r3,6748789u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6748793u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6748802u,6748797u);r4=p;pc=t;goto out;}
L66fa82:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748806u);r4=p;}
r1=6741552u;
r2=r6;
ST(u8,1,(72u+r4),2u,6748814u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,6748824u,6748819u);r4=p;pc=t;goto out;}
L66fa98:steps+=4;
r7=16u;
ST(u8,1,(68u+r4),1u,6748829u);
{u32 x=LD(u32,4,(52u+r4),6748834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66fab5;
L66faa8:steps+=3;
r1=LD(u32,4,(32u+r4),6748840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748850u,6748845u);r4=p;pc=t;goto out;}
L66fab2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66fab5:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6748853u);r4=p;}
{u32 x=8137404u,p=r4-4;ST(u32,4,p,x,6748855u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6748864u);
ST(u32,4,(56u+r4),r3,6748868u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6748872u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6748881u,6748876u);r4=p;pc=t;goto out;}
L66fad1:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748885u);r4=p;}
r1=6741632u;
r2=r6;
ST(u8,1,(72u+r4),3u,6748893u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,6748903u,6748898u);r4=p;pc=t;goto out;}
L66fae7:steps+=3;
ST(u8,1,(68u+r4),1u,6748903u);
{u32 x=LD(u32,4,(52u+r4),6748908u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66faff;
L66faf2:steps+=3;
r0=LD(u32,4,(32u+r4),6748914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6748918u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748924u,6748919u);r4=p;pc=t;goto out;}
L66fafc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66faff:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6748927u);r4=p;}
{u32 x=8086408u,p=r4-4;ST(u32,4,p,x,6748928u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6748937u);
ST(u32,4,(56u+r4),r3,6748941u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6748945u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6748954u,6748949u);r4=p;pc=t;goto out;}
L66fb1a:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6748958u);r4=p;}
r1=6741424u;
r2=r6;
ST(u8,1,(72u+r4),4u,6748966u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,6748976u,6748971u);r4=p;pc=t;goto out;}
L66fb30:steps+=3;
ST(u8,1,(68u+r4),1u,6748976u);
{u32 x=LD(u32,4,(52u+r4),6748981u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66fb48;
L66fb3b:steps+=3;
r2=LD(u32,4,(32u+r4),6748987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6748991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6748997u,6748992u);r4=p;pc=t;goto out;}
L66fb45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66fb48:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6749000u);r4=p;}
{u32 x=8137412u,p=r4-4;ST(u32,4,p,x,6749001u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6749010u);
ST(u32,4,(56u+r4),r3,6749014u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6749018u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6749027u,6749022u);r4=p;pc=t;goto out;}
L66fb63:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749031u);r4=p;}
r1=6743456u;
r2=r6;
ST(u8,1,(72u+r4),5u,6749039u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,6749049u,6749044u);r4=p;pc=t;goto out;}
L66fb79:steps+=3;
ST(u8,1,(68u+r4),1u,6749049u);
{u32 x=LD(u32,4,(52u+r4),6749054u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66fb91;
L66fb84:steps+=3;
r1=LD(u32,4,(32u+r4),6749060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6749070u,6749065u);r4=p;pc=t;goto out;}
L66fb8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66fb91:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6749073u);r4=p;}
{u32 x=8137428u,p=r4-4;ST(u32,4,p,x,6749075u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,6749084u);
ST(u32,4,(56u+r4),r3,6749088u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6749092u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6749101u,6749096u);r4=p;pc=t;goto out;}
L66fbad:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749105u);r4=p;}
r1=6743920u;
r2=r6;
ST(u8,1,(72u+r4),6u,6749113u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,6749123u,6749118u);r4=p;pc=t;goto out;}
L66fbc3:steps+=3;
ST(u8,1,(68u+r4),1u,6749123u);
{u32 x=LD(u32,4,(52u+r4),6749128u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66fbdb;
L66fbce:steps+=3;
r0=LD(u32,4,(32u+r4),6749134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6749144u,6749139u);r4=p;pc=t;goto out;}
L66fbd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66fbdb:steps+=64;
{u32 x=6741216u,p=r4-4;ST(u32,4,p,x,6749147u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749154u);r4=p;}
{u32 x=6739696u,p=r4-4;ST(u32,4,p,x,6749155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749160u);r4=p;}
{u32 x=6739344u,p=r4-4;ST(u32,4,p,x,6749161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749166u);r4=p;}
{u32 x=6739088u,p=r4-4;ST(u32,4,p,x,6749167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749172u);r4=p;}
{u32 x=6737680u,p=r4-4;ST(u32,4,p,x,6749173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749178u);r4=p;}
{u32 x=6737424u,p=r4-4;ST(u32,4,p,x,6749179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749184u);r4=p;}
{u32 x=6737360u,p=r4-4;ST(u32,4,p,x,6749185u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749190u);r4=p;}
{u32 x=6737168u,p=r4-4;ST(u32,4,p,x,6749191u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749196u);r4=p;}
{u32 x=6736464u,p=r4-4;ST(u32,4,p,x,6749197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749202u);r4=p;}
{u32 x=6727200u,p=r4-4;ST(u32,4,p,x,6749203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749208u);r4=p;}
{u32 x=6732048u,p=r4-4;ST(u32,4,p,x,6749209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749214u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749215u);r4=p;}
r0=5201024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749221u);r4=p;}
{u32 x=6734832u,p=r4-4;ST(u32,4,p,x,6749222u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749227u);r4=p;}
{u32 x=6734032u,p=r4-4;ST(u32,4,p,x,6749228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749233u);r4=p;}
{u32 x=6733024u,p=r4-4;ST(u32,4,p,x,6749234u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749239u);r4=p;}
{u32 x=6731392u,p=r4-4;ST(u32,4,p,x,6749240u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749245u);r4=p;}
{u32 x=6729072u,p=r4-4;ST(u32,4,p,x,6749246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749251u);r4=p;}
{u32 x=6730080u,p=r4-4;ST(u32,4,p,x,6749252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749257u);r4=p;}
{u32 x=6724512u,p=r4-4;ST(u32,4,p,x,6749258u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749263u);r4=p;}
{u32 x=6724064u,p=r4-4;ST(u32,4,p,x,6749264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749269u);r4=p;}
{u32 x=6725472u,p=r4-4;ST(u32,4,p,x,6749270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749275u);r4=p;}
{u32 x=6728880u,p=r4-4;ST(u32,4,p,x,6749276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749281u);r4=p;}
{u32 x=6729024u,p=r4-4;ST(u32,4,p,x,6749282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749287u);r4=p;}
{u32 x=6728928u,p=r4-4;ST(u32,4,p,x,6749288u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749293u);r4=p;}
{u32 x=6728976u,p=r4-4;ST(u32,4,p,x,6749294u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749299u);r4=p;}
{u32 x=6725520u,p=r4-4;ST(u32,4,p,x,6749300u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749305u);r4=p;}
{u32 x=6724016u,p=r4-4;ST(u32,4,p,x,6749306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749311u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6749316u);r4=p;}
r2=5196336u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6749322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749323u);r4=p;}
r5=5192016u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6749329u);r4=p;}
L66fc92:steps+=50;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749330u);r4=p;}
r0=5192000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749336u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749339u);r4=p;}
r0=5192080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749345u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749348u);r4=p;}
r0=5192064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749354u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749357u);r4=p;}
r0=5192048u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749365u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749368u);r4=p;}
r0=5192032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749374u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749377u);r4=p;}
r0=5200992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749383u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749386u);r4=p;}
r0=5200960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749392u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749395u);r4=p;}
r0=5200592u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749401u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749404u);r4=p;}
r0=5191712u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749410u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749413u);r4=p;}
r0=5191568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749419u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749422u);r4=p;}
r0=5191984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6749429u);r4=p;}
r0=5191968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749435u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749443u);r4=p;}
{u32 t=6754944u,p=r4-4;ST(u32,4,p,6749449u,6749444u);r4=p;pc=t;goto out;}
L66fd09:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749449u);r4=p;}
{u32 t=6769696u,p=r4-4;ST(u32,4,p,6749455u,6749450u);r4=p;pc=t;goto out;}
L66fd0f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749455u);r4=p;}
{u32 t=6770032u,p=r4-4;ST(u32,4,p,6749461u,6749456u);r4=p;pc=t;goto out;}
L66fd15:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749461u);r4=p;}
r1=8137464u;
{u32 t=6770368u,p=r4-4;ST(u32,4,p,6749472u,6749467u);r4=p;pc=t;goto out;}
L66fd20:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749472u);r4=p;}
r1=8137476u;
{u32 t=6770368u,p=r4-4;ST(u32,4,p,6749483u,6749478u);r4=p;pc=t;goto out;}
L66fd2b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749483u);r4=p;}
r1=8137488u;
{u32 t=6770368u,p=r4-4;ST(u32,4,p,6749494u,6749489u);r4=p;pc=t;goto out;}
L66fd36:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749494u);r4=p;}
{u32 t=6770704u,p=r4-4;ST(u32,4,p,6749500u,6749495u);r4=p;pc=t;goto out;}
L66fd3c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749500u);r4=p;}
{u32 t=6771040u,p=r4-4;ST(u32,4,p,6749506u,6749501u);r4=p;pc=t;goto out;}
L66fd42:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749506u);r4=p;}
r1=8137528u;
{u32 t=6771376u,p=r4-4;ST(u32,4,p,6749517u,6749512u);r4=p;pc=t;goto out;}
L66fd4d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749517u);r4=p;}
r1=8137544u;
{u32 t=6771712u,p=r4-4;ST(u32,4,p,6749528u,6749523u);r4=p;pc=t;goto out;}
L66fd58:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749528u);r4=p;}
r1=8137560u;
{u32 t=6771376u,p=r4-4;ST(u32,4,p,6749539u,6749534u);r4=p;pc=t;goto out;}
L66fd63:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749539u);r4=p;}
r1=8137576u;
{u32 t=6771712u,p=r4-4;ST(u32,4,p,6749550u,6749545u);r4=p;pc=t;goto out;}
L66fd6e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749550u);r4=p;}
r1=8137592u;
{u32 t=6771376u,p=r4-4;ST(u32,4,p,6749561u,6749556u);r4=p;pc=t;goto out;}
L66fd79:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749561u);r4=p;}
r1=8137612u;
{u32 t=6771712u,p=r4-4;ST(u32,4,p,6749572u,6749567u);r4=p;pc=t;goto out;}
L66fd84:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749572u);r4=p;}
{u32 t=6772048u,p=r4-4;ST(u32,4,p,6749578u,6749573u);r4=p;pc=t;goto out;}
L66fd8a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137644u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749593u,6749588u);r4=p;pc=t;goto out;}
L66fd99:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137664u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749608u,6749603u);r4=p;pc=t;goto out;}
L66fda8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137676u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749623u,6749618u);r4=p;pc=t;goto out;}
L66fdb7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137688u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749638u,6749633u);r4=p;pc=t;goto out;}
L66fdc6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137700u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749653u,6749648u);r4=p;pc=t;goto out;}
L66fdd5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137712u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749668u,6749663u);r4=p;pc=t;goto out;}
L66fde4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137724u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749683u,6749678u);r4=p;pc=t;goto out;}
L66fdf3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137736u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749698u,6749693u);r4=p;pc=t;goto out;}
L66fe02:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137748u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749713u,6749708u);r4=p;pc=t;goto out;}
L66fe11:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137760u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749728u,6749723u);r4=p;pc=t;goto out;}
L66fe20:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137772u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749743u,6749738u);r4=p;pc=t;goto out;}
L66fe2f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137784u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749758u,6749753u);r4=p;pc=t;goto out;}
L66fe3e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137800u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749773u,6749768u);r4=p;pc=t;goto out;}
L66fe4d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137820u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749788u,6749783u);r4=p;pc=t;goto out;}
L66fe5c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137840u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749803u,6749798u);r4=p;pc=t;goto out;}
L66fe6b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6749803u);r4=p;}
{u32 t=6772384u,p=r4-4;ST(u32,4,p,6749809u,6749804u);r4=p;pc=t;goto out;}
L66fe71:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137868u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749824u,6749819u);r4=p;pc=t;goto out;}
L66fe80:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137884u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749839u,6749834u);r4=p;pc=t;goto out;}
L66fe8f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137896u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749854u,6749849u);r4=p;pc=t;goto out;}
L66fe9e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8038708u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749869u,6749864u);r4=p;pc=t;goto out;}
L66fead:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137912u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749884u,6749879u);r4=p;pc=t;goto out;}
L66febc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137928u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749899u,6749894u);r4=p;pc=t;goto out;}
L66fecb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137940u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749914u,6749909u);r4=p;pc=t;goto out;}
L66feda:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137020u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749929u,6749924u);r4=p;pc=t;goto out;}
L66fee9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8051040u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749944u,6749939u);r4=p;pc=t;goto out;}
L66fef8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137960u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749959u,6749954u);r4=p;pc=t;goto out;}
L66ff07:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8137976u;
r7=r0;
{u32 t=6755280u,p=r4-4;ST(u32,4,p,6749974u,6749969u);r4=p;pc=t;goto out;}
L66ff16:steps+=43;
{u32 x=6744992u,p=r4-4;ST(u32,4,p,x,6749974u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749979u);r4=p;}
{u32 x=6744944u,p=r4-4;ST(u32,4,p,x,6749980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749985u);r4=p;}
{u32 x=6744864u,p=r4-4;ST(u32,4,p,x,6749986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749991u);r4=p;}
{u32 x=6744816u,p=r4-4;ST(u32,4,p,x,6749992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6749997u);r4=p;}
{u32 x=6744784u,p=r4-4;ST(u32,4,p,x,6749998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750003u);r4=p;}
{u32 x=6744736u,p=r4-4;ST(u32,4,p,x,6750004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750009u);r4=p;}
{u32 x=6744704u,p=r4-4;ST(u32,4,p,x,6750010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750015u);r4=p;}
{u32 x=6744656u,p=r4-4;ST(u32,4,p,x,6750016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750021u);r4=p;}
{u32 x=6744624u,p=r4-4;ST(u32,4,p,x,6750022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750027u);r4=p;}
{u32 x=6744576u,p=r4-4;ST(u32,4,p,x,6750028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750033u);r4=p;}
{u32 x=6744544u,p=r4-4;ST(u32,4,p,x,6750034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750039u);r4=p;}
{u32 x=6744496u,p=r4-4;ST(u32,4,p,x,6750040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750045u);r4=p;}
{u32 x=6747568u,p=r4-4;ST(u32,4,p,x,6750046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750051u);r4=p;}
{u32 x=6747392u,p=r4-4;ST(u32,4,p,x,6750052u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750057u);r4=p;}
{u32 x=6747216u,p=r4-4;ST(u32,4,p,x,6750058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750063u);r4=p;}
{u32 x=6747152u,p=r4-4;ST(u32,4,p,x,6750064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750069u);r4=p;}
{u32 x=6747072u,p=r4-4;ST(u32,4,p,x,6750070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750075u);r4=p;}
{u32 x=6744336u,p=r4-4;ST(u32,4,p,x,6750076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750081u);r4=p;}
{u32 x=6782000u,p=r4-4;ST(u32,4,p,x,6750082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750087u);r4=p;}
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6750088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750093u);r4=p;}
r2=(180u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6750101u);r4=p;}
{u32 t=6755536u,p=r4-4;ST(u32,4,p,6750107u,6750102u);r4=p;pc=t;goto out;}
L66ff9b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750110u);r4=p;}
r1=8039944u;
{u32 t=6772720u,p=r4-4;ST(u32,4,p,6750121u,6750116u);r4=p;pc=t;goto out;}
L66ffa9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750124u);r4=p;}
r1=8137992u;
{u32 t=6772720u,p=r4-4;ST(u32,4,p,6750135u,6750130u);r4=p;pc=t;goto out;}
L66ffb7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138008u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750150u,6750145u);r4=p;pc=t;goto out;}
L66ffc6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138020u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750165u,6750160u);r4=p;pc=t;goto out;}
L66ffd5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138032u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750180u,6750175u);r4=p;pc=t;goto out;}
L66ffe4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138040u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750195u,6750190u);r4=p;pc=t;goto out;}
L66fff3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138052u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750210u,6750205u);r4=p;pc=t;goto out;}
L670002:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8039528u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750225u,6750220u);r4=p;pc=t;goto out;}
L670011:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8068728u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750240u,6750235u);r4=p;pc=t;goto out;}
L670020:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8069984u;
goto L670028;
L670026:steps+=1;
if(!pf)goto L670028;
L670028:steps+=2;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750255u,6750250u);r4=p;pc=t;goto out;}
L67002f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8068736u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750270u,6750265u);r4=p;pc=t;goto out;}
L67003e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8069992u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750285u,6750280u);r4=p;pc=t;goto out;}
L67004d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8051552u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750300u,6750295u);r4=p;pc=t;goto out;}
L67005c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8051564u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750315u,6750310u);r4=p;pc=t;goto out;}
L670061:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6750305u;if(X->exec(X->cpu,5,66700842106880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6750305u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750315u,6750310u);r4=p;pc=t;goto out;}
L67006b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67006e:steps+=3;
r1=8051576u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750330u,6750325u);r4=p;pc=t;goto out;}
L67007a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8051588u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750345u,6750340u);r4=p;pc=t;goto out;}
L670089:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138068u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750360u,6750355u);r4=p;pc=t;goto out;}
L670098:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138080u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750375u,6750370u);r4=p;pc=t;goto out;}
L6700a7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138092u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750390u,6750385u);r4=p;pc=t;goto out;}
L6700b6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138100u;
r7=r0;
{u32 t=6755872u,p=r4-4;ST(u32,4,p,6750405u,6750400u);r4=p;pc=t;goto out;}
L6700c5:steps+=19;
{u32 x=6748592u,p=r4-4;ST(u32,4,p,x,6750405u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750410u);r4=p;}
{u32 x=6748528u,p=r4-4;ST(u32,4,p,x,6750411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750416u);r4=p;}
{u32 x=6748336u,p=r4-4;ST(u32,4,p,x,6750417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750422u);r4=p;}
{u32 x=6748144u,p=r4-4;ST(u32,4,p,x,6750423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750428u);r4=p;}
{u32 x=6747840u,p=r4-4;ST(u32,4,p,x,6750429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750434u);r4=p;}
{u32 x=5351168u,p=r4-4;ST(u32,4,p,x,6750435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750440u);r4=p;}
{u32 x=5351152u,p=r4-4;ST(u32,4,p,x,6750441u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750446u);r4=p;}
{u32 x=5351136u,p=r4-4;ST(u32,4,p,x,6750447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750452u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750457u);r4=p;}
{u32 t=6756128u,p=r4-4;ST(u32,4,p,6750463u,6750458u);r4=p;pc=t;goto out;}
L6700ff:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750466u);r4=p;}
r1=8138108u;
{u32 t=6773056u,p=r4-4;ST(u32,4,p,6750477u,6750472u);r4=p;pc=t;goto out;}
L67010d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750480u);r4=p;}
r1=8138128u;
{u32 t=6773056u,p=r4-4;ST(u32,4,p,6750491u,6750486u);r4=p;pc=t;goto out;}
L67011b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750494u);r4=p;}
r1=8138148u;
{u32 t=6773056u,p=r4-4;ST(u32,4,p,6750505u,6750500u);r4=p;pc=t;goto out;}
L670129:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138168u;
r7=r0;
{u32 t=6756400u,p=r4-4;ST(u32,4,p,6750520u,6750515u);r4=p;pc=t;goto out;}
L670138:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138180u;
r7=r0;
{u32 t=6756400u,p=r4-4;ST(u32,4,p,6750535u,6750530u);r4=p;pc=t;goto out;}
L670147:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138196u;
r7=r0;
{u32 t=6756400u,p=r4-4;ST(u32,4,p,6750550u,6750545u);r4=p;pc=t;goto out;}
L670156:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138208u;
r7=r0;
{u32 t=6756400u,p=r4-4;ST(u32,4,p,6750565u,6750560u);r4=p;pc=t;goto out;}
L670165:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138220u;
r7=r0;
{u32 t=6756400u,p=r4-4;ST(u32,4,p,6750580u,6750575u);r4=p;pc=t;goto out;}
L670174:steps+=39;
{u32 x=6745760u,p=r4-4;ST(u32,4,p,x,6750580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750585u);r4=p;}
{u32 x=6745712u,p=r4-4;ST(u32,4,p,x,6750586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750591u);r4=p;}
{u32 x=6745632u,p=r4-4;ST(u32,4,p,x,6750592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750597u);r4=p;}
{u32 x=6745584u,p=r4-4;ST(u32,4,p,x,6750598u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750603u);r4=p;}
{u32 x=6745504u,p=r4-4;ST(u32,4,p,x,6750604u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750609u);r4=p;}
{u32 x=6745456u,p=r4-4;ST(u32,4,p,x,6750610u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750615u);r4=p;}
{u32 x=6745376u,p=r4-4;ST(u32,4,p,x,6750616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750621u);r4=p;}
{u32 x=6745328u,p=r4-4;ST(u32,4,p,x,6750622u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750627u);r4=p;}
{u32 x=6745248u,p=r4-4;ST(u32,4,p,x,6750628u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750633u);r4=p;}
{u32 x=6745200u,p=r4-4;ST(u32,4,p,x,6750634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750639u);r4=p;}
{u32 x=6745120u,p=r4-4;ST(u32,4,p,x,6750640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750645u);r4=p;}
{u32 x=6745072u,p=r4-4;ST(u32,4,p,x,6750646u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750651u);r4=p;}
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6750652u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750657u);r4=p;}
{u32 x=6781984u,p=r4-4;ST(u32,4,p,x,6750658u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750663u);r4=p;}
{u32 x=6746800u,p=r4-4;ST(u32,4,p,x,6750664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750669u);r4=p;}
{u32 x=6746528u,p=r4-4;ST(u32,4,p,x,6750670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750675u);r4=p;}
{u32 x=6746064u,p=r4-4;ST(u32,4,p,x,6750676u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750681u);r4=p;}
{u32 x=6745840u,p=r4-4;ST(u32,4,p,x,6750682u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750687u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6750695u);r4=p;}
{u32 t=6756656u,p=r4-4;ST(u32,4,p,6750701u,6750696u);r4=p;pc=t;goto out;}
L6701ed:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138236u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750716u,6750711u);r4=p;pc=t;goto out;}
L6701fc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138248u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750731u,6750726u);r4=p;pc=t;goto out;}
L67020b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138268u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750746u,6750741u);r4=p;pc=t;goto out;}
L67021a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138280u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750761u,6750756u);r4=p;pc=t;goto out;}
L670229:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750764u);r4=p;}
r1=8138292u;
{u32 t=6773392u,p=r4-4;ST(u32,4,p,6750775u,6750770u);r4=p;pc=t;goto out;}
L670237:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6750778u);r4=p;}
r1=8039964u;
{u32 t=6773392u,p=r4-4;ST(u32,4,p,6750789u,6750784u);r4=p;pc=t;goto out;}
L670245:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138304u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750804u,6750799u);r4=p;pc=t;goto out;}
L670254:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138316u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750819u,6750814u);r4=p;pc=t;goto out;}
L670263:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138328u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750834u,6750829u);r4=p;pc=t;goto out;}
L670272:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138344u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750849u,6750844u);r4=p;pc=t;goto out;}
L670281:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8135820u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750864u,6750859u);r4=p;pc=t;goto out;}
L670290:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8135832u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750879u,6750874u);r4=p;pc=t;goto out;}
L67029f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138360u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750894u,6750889u);r4=p;pc=t;goto out;}
L6702ae:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138372u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750909u,6750904u);r4=p;pc=t;goto out;}
L6702bd:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138384u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750924u,6750919u);r4=p;pc=t;goto out;}
L6702cc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138396u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750939u,6750934u);r4=p;pc=t;goto out;}
L6702db:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138408u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750954u,6750949u);r4=p;pc=t;goto out;}
L6702ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=8138420u;
r7=r0;
{u32 t=6756928u,p=r4-4;ST(u32,4,p,6750969u,6750964u);r4=p;pc=t;goto out;}
L6702f9:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),6750971u);
ST(u32,4,(0u+X->fs),r1,6750975u);
{u32 x=LD(u32,4,r4,6750982u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6750983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6750984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6750985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6750986u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6750990u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751008u:goto L670320;
case 6751017u:goto L670329;
case 6751024u:goto L670330;
case 6751030u:goto L670336;
case 6751033u:goto L670339;
default:goto out_flags;}
L670320:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751008u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751011u);r4=p;}
{u32 t=4991968u,p=r4-4;ST(u32,4,p,6751017u,6751012u);r4=p;pc=t;goto out;}
L670329:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6751017u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670339;
L670330:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6751030u,6751025u);r4=p;pc=t;goto out;}
L670336:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L670339:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6751035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6751036u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751040u:goto L670340;
case 6751053u:goto L67034d;
case 6751068u:goto L67035c;
case 6751077u:goto L670365;
case 6751121u:goto L670391;
case 6751156u:goto L6703b4;
case 6751163u:goto L6703bb;
case 6751167u:goto L6703bf;
case 6751172u:goto L6703c4;
case 6751184u:goto L6703d0;
case 6751195u:goto L6703db;
case 6751210u:goto L6703ea;
case 6751221u:goto L6703f5;
case 6751236u:goto L670404;
case 6751247u:goto L67040f;
case 6751262u:goto L67041e;
case 6751273u:goto L670429;
case 6751284u:goto L670434;
case 6751289u:goto L670439;
case 6751298u:goto L670442;
case 6751302u:goto L670446;
case 6751311u:goto L67044f;
case 6751315u:goto L670453;
case 6751323u:goto L67045b;
case 6751328u:goto L670460;
case 6751337u:goto L670469;
case 6751341u:goto L67046d;
case 6751350u:goto L670476;
case 6751354u:goto L67047a;
case 6751362u:goto L670482;
case 6751367u:goto L670487;
case 6751376u:goto L670490;
case 6751380u:goto L670494;
case 6751383u:goto L670497;
case 6751391u:goto L67049f;
case 6751396u:goto L6704a4;
case 6751405u:goto L6704ad;
case 6751409u:goto L6704b1;
case 6751414u:goto L6704b6;
case 6751416u:goto L6704b8;
case 6751439u:goto L6704cf;
default:goto out_flags;}
L670340:steps+=7;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6751043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751044u);r4=p;}
r7=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6703b4;
L67034d:steps+=5;
r1=LD(u32,4,(12u+r6),6751053u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6751063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6703bb;
L67035c:steps+=3;
r0=r7;
r1=r6;
{u32 t=7271968u,p=r4-4;ST(u32,4,p,6751077u,6751072u);r4=p;pc=t;goto out;}
L670365:steps+=13;
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751088u);r4=p;}
r2=r0;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751099u);r4=p;}
r2=((r0>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,6751121u,6751116u);r4=p;pc=t;goto out;}
L670391:steps+=13;
r0=LD(u32,4,(16u+r4),6751121u);
r1=LD(u32,4,(20u+r4),6751125u);
r2=LD(u32,4,(24u+r4),6751129u);
ST(u32,4,(0u+r3),r0,6751133u);
r0=LD(u32,4,(28u+r4),6751135u);
ST(u32,4,(4u+r3),r1,6751139u);
ST(u32,4,(8u+r3),r2,6751142u);
{u32 x=LD(u32,4,r4,6751145u);r4+=4;r7=x;}
ST(u32,4,(12u+r3),r0,6751146u);
r0=r3;
{u32 x=LD(u32,4,r4,6751151u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6751155u);r4+=4;goto out;}
L6703b4:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,6751163u,6751158u);r4=p;pc=t;goto out;}
L6703bb:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6751068u;goto out_flags;}goto L67035c;}
L6703bf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6751167u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6751068u;goto out_flags;}goto L67035c;}
L6703c4:steps+=3;
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,6751172u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6751184u,6751179u);r4=p;pc=t;goto out;}
L6703d0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751187u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6751195u,6751190u);r4=p;pc=t;goto out;}
L6703db:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8085876u,p=r4-4;ST(u32,4,p,x,6751198u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6751210u,6751205u);r4=p;pc=t;goto out;}
L6703ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751213u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6751221u,6751216u);r4=p;pc=t;goto out;}
L6703f5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8085872u,p=r4-4;ST(u32,4,p,x,6751224u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6751236u,6751231u);r4=p;pc=t;goto out;}
L670404:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751239u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6751247u,6751242u);r4=p;pc=t;goto out;}
L67040f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8085868u,p=r4-4;ST(u32,4,p,x,6751250u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,6751262u,6751257u);r4=p;pc=t;goto out;}
L67041e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751265u);r4=p;}
r0=r7;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,6751273u,6751268u);r4=p;pc=t;goto out;}
L670429:steps+=4;
r0=LD(u32,4,(8u+r6),6751273u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L67044f;
L670434:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6751284u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670446;
L670439:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6751298u,6751293u);r4=p;pc=t;goto out;}
L670442:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67044f;
L670446:steps+=3;
r2=LD(u32,4,(8u+r0),6751302u);
ST(u32,4,(8u+r4),r2,6751305u);
goto L670453;
L67044f:steps+=1;
ST(u32,4,(8u+r4),r5,6751311u);
L670453:steps+=3;
r0=LD(u32,4,(8u+r6),6751315u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L670476;
L67045b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6751323u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67046d;
L670460:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6751337u,6751332u);r4=p;pc=t;goto out;}
L670469:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670476;
L67046d:steps+=3;
r0=LD(u32,4,(8u+r0),6751341u);
ST(u32,4,(12u+r4),r0,6751344u);
goto L67047a;
L670476:steps+=1;
ST(u32,4,(12u+r4),r5,6751350u);
L67047a:steps+=3;
r0=LD(u32,4,(8u+r6),6751354u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L670497;
L670482:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6751362u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670494;
L670487:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6751376u,6751371u);r4=p;pc=t;goto out;}
L670490:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670497;
L670494:steps+=1;
r5=LD(u32,4,(8u+r0),6751380u);
L670497:steps+=3;
r0=LD(u32,4,(8u+r6),6751383u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6704b6;
L67049f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6751391u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6704b1;
L6704a4:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6751405u,6751400u);r4=p;pc=t;goto out;}
L6704ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6704b6;
L6704b1:steps+=2;
r0=LD(u32,4,(8u+r0),6751409u);
goto L6704b8;
L6704b6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6704b8:steps+=8;
r1=LD(u32,4,(8u+r4),6751416u);
r2=LD(u32,4,(12u+r4),6751420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751425u);r4=p;}
r1=r0;
r2=r5;
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,6751439u,6751434u);r4=p;pc=t;goto out;}
L6704cf:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6751439u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6751439u);}
{if(steps>=X->end){pc=6751121u;goto out_flags;}goto L670391;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6704e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751456u:goto L6704e0;
case 6751509u:goto L670515;
case 6751525u:goto L670525;
case 6751532u:goto L67052c;
case 6751536u:goto L670530;
case 6751538u:goto L670532;
case 6751560u:goto L670548;
case 6751573u:goto L670555;
case 6751594u:goto L67056a;
default:goto out_flags;}
L6704e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751456u);r4=p;}
{u32 x=7938643u,p=r4-4;ST(u32,4,p,x,6751458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6751463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751470u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751472u);r4=p;}
r0=LD(u32,4,(8474856u),6751473u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751480u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6751485u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6751491u);r4=p;}
ST(u32,4,(28u+r4),0u,6751496u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6751509u,6751504u);r4=p;pc=t;goto out;}
L670515:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,6751512u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,6751518u);
if(zf)goto L670530;
L670525:steps+=2;
r1=r0;
{u32 t=6717808u,p=r4-4;ST(u32,4,p,6751532u,6751527u);r4=p;pc=t;goto out;}
L67052c:steps+=2;
r7=r0;
goto L670532;
L670530:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L670532:steps+=7;
r0=LD(u32,4,(32u+r4),6751538u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751542u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6751544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751546u);r4=p;}
r1=(52u+r7);
ST(u8,1,(36u+r4),0u,6751550u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6751560u,6751555u);r4=p;pc=t;goto out;}
L670548:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751564u);r4=p;}
r0=(40u+r7);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,6751573u,6751568u);r4=p;pc=t;goto out;}
L670555:steps+=4;
r6=(36u+r4);
ST(u8,1,(108u+r7),1u,6751577u);
ST(u32,4,(24u+r4),4294967295u,6751581u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,6751594u,6751589u);r4=p;pc=t;goto out;}
L67056a:steps+=8;
r0=r7;
r1=LD(u32,4,(16u+r4),6751596u);
ST(u32,4,(0u+X->fs),r1,6751600u);
{u32 x=LD(u32,4,r4,6751607u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6751608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6751609u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6751613u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751616u:goto L670580;
case 6751657u:goto L6705a9;
case 6751676u:goto L6705bc;
case 6751683u:goto L6705c3;
case 6751687u:goto L6705c7;
case 6751689u:goto L6705c9;
case 6751714u:goto L6705e2;
default:goto out_flags;}
L670580:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751616u);r4=p;}
{u32 x=7938587u,p=r4-4;ST(u32,4,p,x,6751618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6751623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751631u);r4=p;}
r0=LD(u32,4,(8474856u),6751632u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751639u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6751644u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,6751650u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6751657u,6751652u);r4=p;pc=t;goto out;}
L6705a9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,6751660u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6751666u);
if(zf)goto L6705c7;
L6705bc:steps+=2;
r1=r0;
{u32 t=6721504u,p=r4-4;ST(u32,4,p,6751683u,6751678u);r4=p;pc=t;goto out;}
L6705c3:steps+=2;
r6=r0;
goto L6705c9;
L6705c7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6705c9:steps+=7;
r0=LD(u32,4,(28u+r4),6751689u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751693u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6751695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751697u);r4=p;}
r1=(40u+r6);
ST(u32,4,(32u+r4),4294967295u,6751701u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6751714u,6751709u);r4=p;pc=t;goto out;}
L6705e2:steps+=10;
r1=LD(u32,4,(32u+r4),6751714u);
ST(u32,4,(68u+r6),r1,6751718u);
ST(u8,1,(72u+r6),1u,6751721u);
r0=r6;
r1=LD(u32,4,(12u+r4),6751727u);
ST(u32,4,(0u+X->fs),r1,6751731u);
{u32 x=LD(u32,4,r4,6751738u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6751739u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6751743u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751760u:goto L670610;
case 6751786u:goto L67062a;
default:goto out_flags;}
L670610:steps+=8;
r1=LD(u32,4,(8546724u),6751760u);
r2=LD(u16,2,(4u+r4),6751766u);
r0=LD(u32,4,(0u+r1),6751771u);
r0=LD(u32,4,(344u+r0),6751773u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6751779u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6751781u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751783u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6751786u,6751784u);r4=p;pc=t;goto out;}
L67062a:steps+=1;
{pc=LD(u32,4,r4,6751786u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6751792u:goto L670630;
case 6751862u:goto L670676;
case 6751879u:goto L670687;
case 6751919u:goto L6706af;
case 6751949u:goto L6706cd;
case 6751960u:goto L6706d8;
case 6751970u:goto L6706e2;
case 6751973u:goto L6706e5;
case 6751979u:goto L6706eb;
case 6751989u:goto L6706f5;
case 6751992u:goto L6706f8;
case 6752018u:goto L670712;
default:goto out_flags;}
L670630:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6751792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751798u);r4=p;}
{u32 x=7855264u,p=r4-4;ST(u32,4,p,x,6751800u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6751805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751811u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6751815u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6751822u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751828u);r4=p;}
r0=LD(u32,4,(8474856u),6751829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751836u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6751841u);
r3=LD(u32,4,(8u+r5),6751847u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751850u);r4=p;}
r6=(64u+r4);
r7=r1;
{u32 t=5690368u,p=r4-4;ST(u32,4,p,6751862u,6751857u);r4=p;pc=t;goto out;}
L670676:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6751867u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),r6,6751870u);
{u32 t=7205216u,p=r4-4;ST(u32,4,p,6751879u,6751874u);r4=p;pc=t;goto out;}
L670687:steps+=10;
r3=LD(u32,4,(8547480u),6751879u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6751885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6751887u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751892u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6751897u);
ST(u32,4,(48u+r4),r6,6751905u);
ST(u8,1,(32u+r4),0u,6751909u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6751919u,6751914u);r4=p;pc=t;goto out;}
L6706af:steps+=8;
ST(u32,4,(44u+r4),r3,6751919u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6751927u);r4=p;}
{u32 x=r7,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6751934u);r4=p;}
r0=(24u+r4);
ST(u8,1,(112u+r4),1u,6751939u);
{u32 t=6752544u,p=r4-4;ST(u32,4,p,6751949u,6751944u);r4=p;pc=t;goto out;}
L6706cd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(40u+r4),6751954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6706e5;
L6706d8:steps+=3;
r2=LD(u32,4,(20u+r4),6751960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6751964u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6751970u,6751965u);r4=p;pc=t;goto out;}
L6706e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6706e5:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6751973u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6706f8;
L6706eb:steps+=3;
r0=LD(u32,4,(64u+r4),6751979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6751983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6751989u,6751984u);r4=p;pc=t;goto out;}
L6706f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6706f8:steps+=9;
r1=LD(u32,4,(96u+r4),6751992u);
ST(u32,4,(0u+X->fs),r1,6751996u);
{u32 x=LD(u32,4,r4,6752003u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6752004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6752006u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6752007u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6752018u,6752013u);r4=p;pc=t;goto out;}
L670712:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6752020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6752021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752032u:goto L670720;
case 6752061u:goto L67073d;
case 6752082u:goto L670752;
default:goto out_flags;}
L670720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752041u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752046u);r4=p;}
r0=LD(u32,4,(8u+r5),6752047u);
r3=(768u+r1);
{u32 t=6752848u,p=r4-4;ST(u32,4,p,6752061u,6752056u);r4=p;pc=t;goto out;}
L67073d:steps+=8;
r1=LD(u32,4,(12u+r4),6752061u);
r2=LD(u32,4,(8u+r4),6752065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752069u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752070u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752076u);r4=p;}
{u32 t=5008304u,p=r4-4;ST(u32,4,p,6752082u,6752077u);r4=p;pc=t;goto out;}
L670752:steps+=4;
{u32 x=LD(u32,4,r4,6752082u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6752085u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6752086u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752096u:goto L670760;
case 6752127u:goto L67077f;
case 6752135u:goto L670787;
case 6752140u:goto L67078c;
case 6752149u:goto L670795;
case 6752154u:goto L67079a;
case 6752162u:goto L6707a2;
default:goto out_flags;}
L670760:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752107u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752112u);r4=p;}
r0=LD(u32,4,(8u+r5),6752113u);
r3=(768u+r1);
{u32 t=6752848u,p=r4-4;ST(u32,4,p,6752127u,6752122u);r4=p;pc=t;goto out;}
L67077f:steps+=3;
r6=LD(u32,4,(16u+r4),6752127u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67078c;
L670787:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6752140u,6752135u);r4=p;pc=t;goto out;}
L67078c:steps+=3;
r7=LD(u32,4,(20u+r4),6752140u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),6752144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67079a;
L670795:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6752154u,6752149u);r4=p;pc=t;goto out;}
L67079a:steps+=2;
r7=LD(u32,4,(40u+r7),6752154u);
{u32 t=6673280u,p=r4-4;ST(u32,4,p,6752162u,6752157u);r4=p;pc=t;goto out;}
L6707a2:steps+=7;
{u32 x=LD(u32,4,r4,6752162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752163u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6752166u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6752169u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6752170u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6707b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752176u:goto L6707b0;
case 6752192u:goto L6707c0;
case 6752199u:goto L6707c7;
case 6752205u:goto L6707cd;
case 6752208u:goto L6707d0;
default:goto out_flags;}
L6707b0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6752178u);
ST(u32,4,(8u+r0),r1,6752181u);
ST(u32,4,(12u+r0),r1,6752184u);
{pc=LD(u32,4,r4,6752187u);r4+=4;goto out;}
L6707c0:steps+=3;
r0=LD(u32,4,(4u+r6),6752192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6707d0;
L6707c7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6752205u,6752200u);r4=p;pc=t;goto out;}
L6707cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6707d0:steps+=4;
ST(u32,4,(4u+r6),0u,6752208u);
ST(u32,4,(8u+r6),0u,6752215u);
ST(u32,4,(12u+r6),0u,6752222u);
{pc=LD(u32,4,r4,6752229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6707f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752240u:goto L6707f0;
case 6752247u:goto L6707f7;
case 6752248u:goto L6707f8;
case 6752305u:goto L670831;
case 6752310u:goto L670836;
default:goto out_flags;}
L6707f0:steps+=3;
r0=LD(u32,4,(4u+r1),6752240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6707f8;
L6707f7:steps+=1;
{pc=LD(u32,4,r4,6752247u);r4+=4;goto out;}
L6707f8:steps+=9;
r1=LD(u32,4,(8u+r1),6752248u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6752258u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6752258u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6752270u);r4+=4;goto out;}
L670831:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6752310u,6752305u);r4=p;pc=t;goto out;}
L670836:steps+=4;
r1=LD(u32,4,(4u+r6),6752310u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,6752319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752320u:goto L670840;
case 6752338u:goto L670852;
case 6752342u:goto L670856;
case 6752364u:goto L67086c;
case 6752368u:goto L670870;
case 6752394u:goto L67088a;
case 6752427u:goto L6708ab;
case 6752444u:goto L6708bc;
case 6752451u:goto L6708c3;
case 6752456u:goto L6708c8;
case 6752474u:goto L6708da;
default:goto out_flags;}
L670840:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752330u);r4=p;}
r7=LD(u32,4,(4u+r6),6752331u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670856;
L670852:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67086c;
L670856:steps+=8;
r1=LD(u32,4,(8u+r6),6752342u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6752352u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6752352u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67086c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6708bc;
L670870:steps+=10;
r2=LD(u32,4,(12u+r6),6752368u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6752378u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6752378u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6708bc;
L67088a:steps+=10;
r7=LD(u32,4,(8u+r6),6752394u);
r2=LD(u32,4,(8u+r5),6752397u);
ST(u8,1,(8u+r4),0u,6752400u);
r0=LD(u32,4,(8u+r4),6752405u);
r1=LD(u32,4,(8u+r4),6752409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752414u);r4=p;}
r1=1u;
r0=r7;
{u32 t=6777536u,p=r4-4;ST(u32,4,p,6752427u,6752422u);r4=p;pc=t;goto out;}
L6708ab:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,6752433u);
{u32 x=LD(u32,4,r4,6752436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752437u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6752440u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6752441u);r4+=8;goto out;}
L6708bc:steps+=3;
r3=LD(u32,4,(8u+r6),6752444u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6708c8;
L6708c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6752456u,6752451u);r4=p;pc=t;goto out;}
L6708c8:steps+=8;
r2=LD(u32,4,(8u+r5),6752456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752460u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752461u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752466u);r4=p;}
r0=r6;
{u32 t=6757376u,p=r4-4;ST(u32,4,p,6752474u,6752469u);r4=p;pc=t;goto out;}
L6708da:steps+=5;
{u32 x=LD(u32,4,r4,6752474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752475u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6752478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6752479u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752544u:goto L670920;
case 6752581u:goto L670945;
case 6752592u:goto L670950;
case 6752597u:goto L670955;
case 6752600u:goto L670958;
case 6752615u:goto L670967;
case 6752628u:goto L670974;
case 6752632u:goto L670978;
case 6752635u:goto L67097b;
case 6752641u:goto L670981;
case 6752645u:goto L670985;
case 6752659u:goto L670993;
case 6752666u:goto L67099a;
case 6752683u:goto L6709ab;
case 6752710u:goto L6709c6;
case 6752719u:goto L6709cf;
case 6752723u:goto L6709d3;
case 6752735u:goto L6709df;
case 6752740u:goto L6709e4;
case 6752743u:goto L6709e7;
case 6752756u:goto L6709f4;
case 6752760u:goto L6709f8;
case 6752782u:goto L670a0e;
case 6752809u:goto L670a29;
default:goto out_flags;}
L670920:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),6752547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752551u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752552u);r4=p;}
r5=LD(u32,4,(28u+r4),6752553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752558u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),6752561u);
r6=LD(u32,4,(4u+r0),6752564u);
{u32 x=LD(u8,1,(45u+r6),6752567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),6752575u);
if(!zf)goto L670985;
L670945:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6752581u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),6752585u);
r3=r6;
if(cf)goto L670955;
L670950:steps+=2;
r0=LD(u32,4,(16u+r6),6752592u);
goto L670958;
L670955:steps+=1;
r0=(16u+r6);
L670958:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752601u);r4=p;}
r0=LD(u32,4,(20u+r7),6752602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6752606u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6752615u,6752610u);r4=p;pc=t;goto out;}
L670967:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),6752622u);
if(zf)goto L670978;
L670974:steps+=2;
r6=LD(u32,4,(0u+r6),6752628u);
goto L67097b;
L670978:steps+=1;
r6=LD(u32,4,(8u+r6),6752632u);
L67097b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6752635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6752581u;goto out_flags;}goto L670945;}
L670981:steps+=1;
r2=LD(u32,4,(32u+r4),6752641u);
L670985:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,6752649u);
ST(u32,4,(16u+r4),r2,6752653u);
if(zf)goto L6709d3;
L670993:steps+=3;
r1=LD(u32,4,(4u+r2),6752659u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),6752662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6709c6;
L67099a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752666u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6752667u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752673u);r4=p;}
r1=r3;
r7=r2;
{u32 t=6757840u,p=r4-4;ST(u32,4,p,6752683u,6752678u);r4=p;pc=t;goto out;}
L6709ab:steps+=12;
r1=LD(u32,4,(0u+r0),6752683u);
r2=LD(u32,4,(4u+r0),6752685u);
ST(u32,4,(0u+r5),r1,6752688u);
ST(u32,4,(4u+r5),r2,6752691u);
ST(u8,1,(8u+r5),1u,6752694u);
r0=r5;
{u32 x=LD(u32,4,r4,6752700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6752702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6752703u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752707u);r4+=12;goto out;}
L6709c6:steps+=2;
r6=(16u+r4);
{u32 t=6764272u,p=r4-4;ST(u32,4,p,6752719u,6752714u);r4=p;pc=t;goto out;}
L6709cf:steps+=1;
r6=LD(u32,4,(20u+r4),6752719u);
L6709d3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6752723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6752727u);
r1=(12u+r6);
if(cf)goto L6709e4;
L6709df:steps+=2;
r0=LD(u32,4,(4u+r7),6752735u);
goto L6709e7;
L6709e4:steps+=1;
r0=(4u+r7);
L6709e7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752744u);r4=p;}
r0=LD(u32,4,(20u+r1),6752745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752748u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6752749u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6752756u,6752751u);r4=p;pc=t;goto out;}
L6709f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L670a29;
L6709f8:steps+=8;
r1=LD(u32,4,(36u+r4),6752760u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752764u);r4=p;}
r7=LD(u32,4,(36u+r4),6752765u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6752769u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6752774u);r4=p;}
r1=r3;
{u32 t=6757840u,p=r4-4;ST(u32,4,p,6752782u,6752777u);r4=p;pc=t;goto out;}
L670a0e:steps+=12;
r1=LD(u32,4,(0u+r0),6752782u);
r2=LD(u32,4,(4u+r0),6752784u);
ST(u32,4,(0u+r5),r1,6752787u);
ST(u32,4,(4u+r5),r2,6752790u);
ST(u8,1,(8u+r5),1u,6752793u);
r0=r5;
{u32 x=LD(u32,4,r4,6752799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6752800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6752801u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6752802u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752806u);r4+=12;goto out;}
L670a29:steps+=11;
r0=LD(u32,4,(16u+r4),6752809u);
{u32 x=LD(u32,4,r4,6752813u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,6752814u);
ST(u32,4,(0u+r5),r0,6752817u);
{u32 x=LD(u32,4,r4,6752820u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,6752821u);
r0=r5;
{u32 x=LD(u32,4,r4,6752827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6752828u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752848u:goto L670a50;
case 6752867u:goto L670a63;
case 6752877u:goto L670a6d;
case 6752882u:goto L670a72;
case 6752891u:goto L670a7b;
case 6752900u:goto L670a84;
case 6752905u:goto L670a89;
case 6752908u:goto L670a8c;
case 6752923u:goto L670a9b;
case 6752927u:goto L670a9f;
case 6752933u:goto L670aa5;
case 6752948u:goto L670ab4;
default:goto out_flags;}
L670a50:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752851u);r4=p;}
r5=LD(u32,4,(28u+r4),6752852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752857u);r4=p;}
r7=r0;
r0=r3;
{u32 t=6761648u,p=r4-4;ST(u32,4,p,6752867u,6752862u);r4=p;pc=t;goto out;}
L670a63:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,6752871u);
if(!zf)goto L670a72;
L670a6d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6752882u,6752877u);r4=p;pc=t;goto out;}
L670a72:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6752882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6752885u);
if(zf)goto L670aa5;
L670a7b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6752891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),6752895u);
if(cf)goto L670a89;
L670a84:steps+=2;
r6=LD(u32,4,(16u+r6),6752900u);
goto L670a8c;
L670a89:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L670a8c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752908u);r4=p;}
r0=LD(u32,4,(20u+r7),6752909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6752914u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6752923u,6752918u);r4=p;pc=t;goto out;}
L670a9b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L670aa5;
L670a9f:steps+=2;
r0=(16u+r4);
goto L670ab4;
L670aa5:steps+=4;
r1=LD(u32,4,(4u+r3),6752933u);
ST(u32,4,(28u+r4),r1,6752936u);
ST(u32,4,(24u+r4),r3,6752940u);
r0=(24u+r4);
L670ab4:steps+=10;
r2=LD(u32,4,(0u+r0),6752948u);
r0=LD(u32,4,(4u+r0),6752950u);
{u32 x=LD(u32,4,r4,6752953u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6752954u);
{u32 x=LD(u32,4,r4,6752957u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6752958u);
r0=r5;
{u32 x=LD(u32,4,r4,6752963u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6752967u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752976u:goto L670ad0;
case 6753056u:goto L670b20;
case 6753065u:goto L670b29;
case 6753082u:goto L670b3a;
case 6753120u:goto L670b60;
case 6753128u:goto L670b68;
case 6753132u:goto L670b6c;
case 6753137u:goto L670b71;
case 6753168u:goto L670b90;
case 6753178u:goto L670b9a;
case 6753181u:goto L670b9d;
case 6753187u:goto L670ba3;
case 6753216u:goto L670bc0;
case 6753225u:goto L670bc9;
case 6753238u:goto L670bd6;
case 6753261u:goto L670bed;
case 6753267u:goto L670bf3;
case 6753277u:goto L670bfd;
case 6753280u:goto L670c00;
default:goto out_flags;}
L670ad0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6752982u);r4=p;}
{u32 x=7887264u,p=r4-4;ST(u32,4,p,x,6752984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6752989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752995u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753001u);r4=p;}
r0=LD(u32,4,(8474856u),6753002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753009u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6753014u);
r0=LD(u32,4,(8u+r5),6753020u);
ST(u32,4,(0u+r0),8042756u,6753023u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8042756u;
ST(u32,4,(52u+r4),15u,6753036u);
ST(u32,4,(48u+r4),r3,6753044u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6753048u);
r1=(1u+r0);

L670b20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6753056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6753056u;goto out_flags;}goto L670b20;}
L670b29:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753067u);r4=p;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,6753068u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6753082u,6753077u);r4=p;pc=t;goto out;}
L670b3a:steps+=9;
ST(u32,4,(96u+r4),r3,6753082u);
r6=LD(u32,4,(8547524u),6753086u);
r7=LD(u32,4,(472u+r6),6753092u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753108u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6753120u,6753115u);r4=p;pc=t;goto out;}
L670b60:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6753122u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670b6c;
L670b68:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670b71;
L670b6c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6753137u,6753132u);r4=p;pc=t;goto out;}
L670b71:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6753137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6753140u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6753151u);
{u32 x=LD(u32,4,(52u+r4),6753159u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6753163u);
if(cf)goto L670b9d;
L670b90:steps+=3;
r0=LD(u32,4,(32u+r4),6753168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6753178u,6753173u);r4=p;pc=t;goto out;}
L670b9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L670b9d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6753181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670c00;
L670ba3:steps+=7;
r1=LD(u32,4,(0u+r7),6753187u);
r0=r1;
ST(u32,4,(80u+r4),15u,6753191u);
ST(u32,4,(76u+r4),0u,6753199u);
ST(u8,1,(60u+r4),0u,6753207u);
r6=(1u+r0);

L670bc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6753216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6753216u;goto out_flags;}goto L670bc0;}
L670bc9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753227u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753228u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6753238u,6753233u);r4=p;pc=t;goto out;}
L670bd6:steps+=5;
{u32 x=6758320u,p=r4-4;ST(u32,4,p,x,6753238u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753247u);r4=p;}
ST(u32,4,(104u+r4),1u,6753248u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6753261u,6753256u);r4=p;pc=t;goto out;}
L670bed:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6753261u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L670c00;
L670bf3:steps+=3;
r2=LD(u32,4,(60u+r4),6753267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6753271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6753277u,6753272u);r4=p;pc=t;goto out;}
L670bfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L670c00:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6753282u);
ST(u32,4,(0u+X->fs),r1,6753286u);
{u32 x=LD(u32,4,r4,6753293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6753294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753296u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6753299u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6753300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753360u:goto L670c50;
case 6753414u:goto L670c86;
case 6753422u:goto L670c8e;
case 6753427u:goto L670c93;
case 6753434u:goto L670c9a;
case 6753443u:goto L670ca3;
case 6753448u:goto L670ca8;
case 6753451u:goto L670cab;
case 6753465u:goto L670cb9;
case 6753469u:goto L670cbd;
case 6753498u:goto L670cda;
case 6753525u:goto L670cf5;
case 6753537u:goto L670d01;
case 6753547u:goto L670d0b;
case 6753550u:goto L670d0e;
case 6753570u:goto L670d22;
case 6753574u:goto L670d26;
case 6753579u:goto L670d2b;
case 6753584u:goto L670d30;
case 6753589u:goto L670d35;
default:goto out_flags;}
L670c50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6753360u);r4=p;}
{u32 x=7817944u,p=r4-4;ST(u32,4,p,x,6753362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6753367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753373u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753380u);r4=p;}
r0=LD(u32,4,(8474856u),6753381u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753388u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6753393u);
r7=r1;
r5=LD(u32,4,(8547492u),6753401u);
r0=r5;
{u32 t=6762800u,p=r4-4;ST(u32,4,p,6753414u,6753409u);r4=p;pc=t;goto out;}
L670c86:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L670c93;
L670c8e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6753427u,6753422u);r4=p;pc=t;goto out;}
L670c93:steps+=3;
r0=LD(u32,4,(4u+r5),6753427u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670cbd;
L670c9a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6753434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),6753438u);
if(cf)goto L670ca8;
L670ca3:steps+=2;
r0=LD(u32,4,(16u+r6),6753443u);
goto L670cab;
L670ca8:steps+=1;
r0=(16u+r6);
L670cab:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753452u);r4=p;}
r0=LD(u32,4,(20u+r7),6753453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753457u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6753465u,6753460u);r4=p;pc=t;goto out;}
L670cb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L670d22;
L670cbd:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6753469u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753472u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6753477u);
ST(u32,4,(64u+r4),r3,6753485u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6753489u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6753498u,6753493u);r4=p;pc=t;goto out;}
L670cda:steps+=10;
ST(u32,4,(60u+r4),r3,6753498u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753502u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753503u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753508u);r4=p;}
r2=(36u+r4);
ST(u32,4,(84u+r4),r3,6753513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6753517u);r4=p;}
r3=r5;
{u32 t=6758560u,p=r4-4;ST(u32,4,p,6753525u,6753520u);r4=p;pc=t;goto out;}
L670cf5:steps+=4;
{u32 x=LD(u32,4,(56u+r4),6753525u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),6753530u);
r6=LD(u32,4,(4u+r0),6753532u);
if(cf)goto L670d0e;
L670d01:steps+=3;
r0=LD(u32,4,(36u+r4),6753537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753541u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6753547u,6753542u);r4=p;pc=t;goto out;}
L670d0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L670d0e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),15u,6753552u);
ST(u32,4,(52u+r4),r0,6753560u);
ST(u8,1,(36u+r4),((r0>>0)&255u),6753564u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L670d22:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670d2b;
L670d26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6753579u,6753574u);r4=p;pc=t;goto out;}
L670d2b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),6753579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670d35;
L670d30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6753589u,6753584u);r4=p;pc=t;goto out;}
L670d35:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(64u+r4),6753592u);
ST(u32,4,(0u+X->fs),r1,6753596u);
{u32 x=LD(u32,4,r4,6753603u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6753604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753606u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753607u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753616u:goto L670d50;
default:goto out_flags;}
L670d50:steps+=4;
r2=LD(u32,4,(4u+r1),6753616u);
ST(u32,4,(4u+r0),r2,6753619u);
ST(u32,4,(0u+r0),r1,6753622u);
{pc=LD(u32,4,r4,6753624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f670d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753632u:goto L670d60;
case 6753685u:goto L670d95;
case 6753720u:goto L670db8;
case 6753738u:goto L670dca;
case 6753761u:goto L670de1;
case 6753775u:goto L670def;
case 6753783u:goto L670df7;
case 6753788u:goto L670dfc;
case 6753797u:goto L670e05;
case 6753801u:goto L670e09;
case 6753811u:goto L670e13;
case 6753820u:goto L670e1c;
case 6753823u:goto L670e1f;
case 6753834u:goto L670e2a;
case 6753839u:goto L670e2f;
case 6753843u:goto L670e33;
case 6753847u:goto L670e37;
case 6753850u:goto L670e3a;
case 6753861u:goto L670e45;
case 6753867u:goto L670e4b;
case 6753871u:goto L670e4f;
case 6753878u:goto L670e56;
case 6753885u:goto L670e5d;
case 6753887u:goto L670e5f;
case 6753899u:goto L670e6b;
case 6753905u:goto L670e71;
case 6753912u:goto L670e78;
case 6753919u:goto L670e7f;
case 6753931u:goto L670e8b;
case 6753943u:goto L670e97;
case 6753947u:goto L670e9b;
case 6753956u:goto L670ea4;
case 6753959u:goto L670ea7;
case 6753973u:goto L670eb5;
case 6753984u:goto L670ec0;
case 6753989u:goto L670ec5;
case 6753996u:goto L670ecc;
case 6754000u:goto L670ed0;
case 6754003u:goto L670ed3;
case 6754024u:goto L670ee8;
case 6754039u:goto L670ef7;
case 6754051u:goto L670f03;
case 6754060u:goto L670f0c;
case 6754066u:goto L670f12;
case 6754075u:goto L670f1b;
case 6754090u:goto L670f2a;
case 6754096u:goto L670f30;
case 6754102u:goto L670f36;
case 6754109u:goto L670f3d;
case 6754117u:goto L670f45;
case 6754125u:goto L670f4d;
case 6754140u:goto L670f5c;
case 6754146u:goto L670f62;
case 6754169u:goto L670f79;
case 6754171u:goto L670f7b;
case 6754177u:goto L670f81;
case 6754192u:goto L670f90;
case 6754197u:goto L670f95;
case 6754203u:goto L670f9b;
case 6754211u:goto L670fa3;
case 6754218u:goto L670faa;
case 6754222u:goto L670fae;
case 6754239u:goto L670fbf;
case 6754241u:goto L670fc1;
case 6754248u:goto L670fc8;
case 6754264u:goto L670fd8;
case 6754269u:goto L670fdd;
case 6754291u:goto L670ff3;
case 6754298u:goto L670ffa;
case 6754304u:goto L671000;
case 6754313u:goto L671009;
case 6754316u:goto L67100c;
case 6754344u:goto L671028;
case 6754357u:goto L671035;
case 6754363u:goto L67103b;
default:goto out_flags;}
L670d60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6753638u);r4=p;}
{u32 x=7817896u,p=r4-4;ST(u32,4,p,x,6753640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6753645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753651u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753655u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753657u);r4=p;}
r0=LD(u32,4,(8474856u),6753658u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753665u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6753670u);
r0=LD(u32,4,(20u+r5),6753676u);
{u32 x=LD(u8,1,(45u+r0),6753679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670de1;
L670d95:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6753685u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,6753689u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6753698u);
ST(u32,4,(52u+r4),r6,6753706u);
ST(u8,1,(36u+r4),0u,6753710u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6753720u,6753715u);r4=p;pc=t;goto out;}
L670db8:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753724u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,6753729u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6753738u,6753733u);r4=p;pc=t;goto out;}
L670dca:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,6753738u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753747u);r4=p;}
ST(u32,4,(60u+r4),7964384u,6753748u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6753761u,6753756u);r4=p;pc=t;goto out;}
L670de1:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,6753766u);
{u32 t=6764160u,p=r4-4;ST(u32,4,p,6753775u,6753770u);r4=p;pc=t;goto out;}
L670def:steps+=3;
r0=LD(u32,4,(0u+r3),6753775u);
{u32 x=LD(u8,1,(45u+r0),6753777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670dfc;
L670df7:steps+=2;
r7=LD(u32,4,(8u+r3),6753783u);
goto L670e13;
L670dfc:steps+=3;
r2=LD(u32,4,(8u+r3),6753788u);
{u32 x=LD(u8,1,(45u+r2),6753791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670e09;
L670e05:steps+=2;
r7=r0;
goto L670e13;
L670e09:steps+=4;
r1=LD(u32,4,(20u+r5),6753801u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6753806u);
if(!zf)goto L670e8b;
L670e13:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6753811u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6753815u);
if(!zf)goto L670e1f;
L670e1c:steps+=1;
ST(u32,4,(4u+r7),r6,6753820u);
L670e1f:steps+=4;
r2=LD(u32,4,(8u+r5),6753823u);
r0=LD(u32,4,(4u+r2),6753826u);
{u32 x=LD(u32,4,(4u+r0),6753829u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670e2f;
L670e2a:steps+=2;
ST(u32,4,(4u+r0),r7,6753834u);
goto L670e3a;
L670e2f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6753839u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670e37;
L670e33:steps+=2;
ST(u32,4,(0u+r6),r7,6753843u);
goto L670e3a;
L670e37:steps+=1;
ST(u32,4,(8u+r6),r7,6753847u);
L670e3a:steps+=4;
r1=LD(u32,4,(4u+r2),6753850u);
{u32 x=LD(u32,4,(0u+r1),6753853u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6753855u);
if(!zf)goto L670e5f;
L670e45:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6753861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670e4f;
L670e4b:steps+=2;
r0=r6;
goto L670e5d;
L670e4f:steps+=2;
r0=r7;
{u32 t=6759248u,p=r4-4;ST(u32,4,p,6753878u,6753873u);r4=p;pc=t;goto out;}
L670e56:steps+=2;
r2=LD(u32,4,(8u+r5),6753878u);
r1=LD(u32,4,(20u+r4),6753881u);
L670e5d:steps+=1;
ST(u32,4,(0u+r1),r0,6753885u);
L670e5f:steps+=4;
r1=LD(u32,4,(4u+r2),6753887u);
{u32 x=LD(u32,4,(8u+r1),6753890u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6753893u);
if(!zf)goto L670ee8;
L670e6b:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6753899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670e78;
L670e71:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,6753907u);
goto L670ee8;
L670e78:steps+=2;
r0=r7;
{u32 t=6759216u,p=r4-4;ST(u32,4,p,6753919u,6753914u);r4=p;pc=t;goto out;}
L670e7f:steps+=4;
r1=LD(u32,4,(20u+r4),6753919u);
r2=LD(u32,4,(8u+r5),6753923u);
ST(u32,4,(8u+r1),r0,6753926u);
goto L670ee8;
L670e8b:steps+=5;
ST(u32,4,(4u+r0),r1,6753931u);
r0=LD(u32,4,(0u+r3),6753934u);
ST(u32,4,(0u+r1),r0,6753936u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6753938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670e9b;
L670e97:steps+=2;
r6=r1;
goto L670eb5;
L670e9b:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6753947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6753951u);
if(!zf)goto L670ea7;
L670ea4:steps+=1;
ST(u32,4,(4u+r7),r6,6753956u);
L670ea7:steps+=5;
ST(u32,4,(0u+r6),r7,6753959u);
r2=LD(u32,4,(8u+r3),6753961u);
ST(u32,4,(8u+r1),r2,6753964u);
r0=LD(u32,4,(8u+r3),6753967u);
ST(u32,4,(4u+r0),r1,6753970u);
L670eb5:steps+=4;
r2=LD(u32,4,(8u+r5),6753973u);
r0=LD(u32,4,(4u+r2),6753976u);
{u32 x=LD(u32,4,(4u+r0),6753979u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670ec5;
L670ec0:steps+=2;
ST(u32,4,(4u+r0),r1,6753984u);
goto L670ed3;
L670ec5:steps+=3;
r0=LD(u32,4,(4u+r3),6753989u);
{u32 x=LD(u32,4,(0u+r0),6753992u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670ed0;
L670ecc:steps+=2;
ST(u32,4,(0u+r0),r1,6753996u);
goto L670ed3;
L670ed0:steps+=1;
ST(u32,4,(8u+r0),r1,6754000u);
L670ed3:steps+=7;
r0=LD(u32,4,(4u+r3),6754003u);
ST(u32,4,(4u+r1),r0,6754006u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r3),6754009u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),6754012u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6754015u);
r2=LD(u32,4,(8u+r5),6754018u);
ST(u8,1,(44u+r3),((r0>>0)&255u),6754021u);
L670ee8:steps+=4;
r0=LD(u32,4,(16u+r4),6754024u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r0),6754030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670ffa;
L670ef7:steps+=3;
r0=LD(u32,4,(4u+r2),6754039u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6754042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670ff3;
L670f03:steps+=2;
{u32 x=LD(u8,1,(44u+r7),6754051u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670ff3;
L670f0c:steps+=3;
r1=LD(u32,4,(0u+r6),6754060u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670f7b;
L670f12:steps+=3;
r1=LD(u32,4,(8u+r6),6754066u);
{u32 x=LD(u8,1,(44u+r1),6754069u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670f30;
L670f1b:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),6754075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754078u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6754081u);
{u32 t=6759136u,p=r4-4;ST(u32,4,p,6754090u,6754085u);r4=p;pc=t;goto out;}
L670f2a:steps+=2;
r1=LD(u32,4,(8u+r6),6754090u);
r2=LD(u32,4,(8u+r5),6754093u);
L670f30:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6754096u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670fae;
L670f36:steps+=3;
r0=LD(u32,4,(0u+r1),6754102u);
{u32 x=LD(u8,1,(44u+r0),6754104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670f45;
L670f3d:steps+=3;
r0=LD(u32,4,(8u+r1),6754109u);
{u32 x=LD(u8,1,(44u+r0),6754112u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670faa;
L670f45:steps+=3;
r0=LD(u32,4,(8u+r1),6754117u);
{u32 x=LD(u8,1,(44u+r0),6754120u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670f62;
L670f4d:steps+=5;
r0=LD(u32,4,(0u+r1),6754125u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6754127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754130u);r4=p;}
ST(u8,1,(44u+r1),0u,6754131u);
{u32 t=6759312u,p=r4-4;ST(u32,4,p,6754140u,6754135u);r4=p;pc=t;goto out;}
L670f5c:steps+=2;
r1=LD(u32,4,(8u+r6),6754140u);
r2=LD(u32,4,(8u+r5),6754143u);
L670f62:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6754146u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6754149u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6754152u);
r1=LD(u32,4,(8u+r1),6754155u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6754158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754161u);r4=p;}
r1=r6;
{u32 t=6759136u,p=r4-4;ST(u32,4,p,6754169u,6754164u);r4=p;pc=t;goto out;}
L670f79:steps+=1;
goto L670ff3;
L670f7b:steps+=2;
{u32 x=LD(u8,1,(44u+r1),6754171u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670f95;
L670f81:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),6754177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754180u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6754183u);
{u32 t=6759312u,p=r4-4;ST(u32,4,p,6754192u,6754187u);r4=p;pc=t;goto out;}
L670f90:steps+=2;
r1=LD(u32,4,(0u+r6),6754192u);
r2=LD(u32,4,(8u+r5),6754194u);
L670f95:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6754197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670fae;
L670f9b:steps+=3;
r0=LD(u32,4,(8u+r1),6754203u);
{u32 x=LD(u8,1,(44u+r0),6754206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670fc1;
L670fa3:steps+=3;
r0=LD(u32,4,(0u+r1),6754211u);
{u32 x=LD(u8,1,(44u+r0),6754213u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670fc1;
L670faa:steps+=1;
ST(u8,1,(44u+r1),0u,6754218u);
L670fae:steps+=5;
r1=LD(u32,4,(4u+r2),6754222u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6754227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6754230u);
if(!zf){if(steps>=X->end){pc=6754051u;goto out_flags;}goto L670f03;}
L670fbf:steps+=1;
goto L670ff3;
L670fc1:steps+=3;
r0=LD(u32,4,(0u+r1),6754241u);
{u32 x=LD(u8,1,(44u+r0),6754243u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670fdd;
L670fc8:steps+=5;
r0=LD(u32,4,(8u+r1),6754248u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6754251u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754254u);r4=p;}
ST(u8,1,(44u+r1),0u,6754255u);
{u32 t=6759136u,p=r4-4;ST(u32,4,p,6754264u,6754259u);r4=p;pc=t;goto out;}
L670fd8:steps+=2;
r1=LD(u32,4,(0u+r6),6754264u);
r2=LD(u32,4,(8u+r5),6754266u);
L670fdd:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6754269u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6754272u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6754275u);
r1=LD(u32,4,(0u+r1),6754278u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6754280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754283u);r4=p;}
r1=r6;
{u32 t=6759312u,p=r4-4;ST(u32,4,p,6754291u,6754286u);r4=p;pc=t;goto out;}
L670ff3:steps+=2;
r0=LD(u32,4,(16u+r4),6754291u);
ST(u8,1,(44u+r7),((r3>>0)&255u),6754295u);
L670ffa:steps+=2;
{u32 x=LD(u32,4,(36u+r0),6754298u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67100c;
L671000:steps+=3;
r2=LD(u32,4,(16u+r0),6754304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754307u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6754313u,6754308u);r4=p;pc=t;goto out;}
L671009:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67100c:steps+=6;
r0=LD(u32,4,(16u+r4),6754316u);
ST(u32,4,(36u+r0),15u,6754320u);
ST(u32,4,(32u+r0),0u,6754327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754334u);r4=p;}
ST(u8,1,(16u+r0),0u,6754335u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6754344u,6754339u);r4=p;pc=t;goto out;}
L671028:steps+=5;
r1=LD(u32,4,(8u+r5),6754344u);
r0=LD(u32,4,(8u+r1),6754347u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67103b;
L671035:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6754360u);
L67103b:steps+=14;
r0=LD(u32,4,(12u+r5),6754363u);
r1=LD(u32,4,(16u+r5),6754366u);
r2=LD(u32,4,(20u+r5),6754369u);
ST(u32,4,(0u+r0),r1,6754372u);
ST(u32,4,(4u+r0),r2,6754374u);
r1=LD(u32,4,(96u+r4),6754377u);
ST(u32,4,(0u+X->fs),r1,6754381u);
{u32 x=LD(u32,4,r4,6754388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6754389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6754390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6754391u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6754394u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6754395u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6754400u:goto L671060;
case 6754426u:goto L67107a;
case 6754436u:goto L671084;
case 6754441u:goto L671089;
case 6754450u:goto L671092;
case 6754459u:goto L67109b;
case 6754464u:goto L6710a0;
case 6754467u:goto L6710a3;
case 6754482u:goto L6710b2;
case 6754486u:goto L6710b6;
case 6754492u:goto L6710bc;
case 6754507u:goto L6710cb;
default:goto out_flags;}
L671060:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6754403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754404u);r4=p;}
r5=LD(u32,4,(28u+r4),6754405u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6754409u);r4=p;}
r6=LD(u32,4,(8547492u),6754410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6754416u);r4=p;}
r7=r0;
r0=r6;
{u32 t=6762800u,p=r4-4;ST(u32,4,p,6754426u,6754421u);r4=p;pc=t;goto out;}
L67107a:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(20u+r4),r3,6754430u);
if(!zf)goto L671089;
L671084:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6754441u,6754436u);r4=p;pc=t;goto out;}
L671089:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6754441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6754444u);
if(zf)goto L6710bc;
L671092:steps+=3;
{u32 x=LD(u32,4,(36u+r3),6754450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r3),6754454u);
if(cf)goto L6710a0;
L67109b:steps+=2;
r3=LD(u32,4,(16u+r3),6754459u);
goto L6710a3;
L6710a0:steps+=1;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6710a3:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754467u);r4=p;}
r0=LD(u32,4,(20u+r7),6754468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6754471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754472u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6754473u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6754482u,6754477u);r4=p;pc=t;goto out;}
L6710b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6710bc;
L6710b6:steps+=2;
r0=(16u+r4);
goto L6710cb;
L6710bc:steps+=4;
r1=LD(u32,4,(4u+r6),6754492u);
ST(u32,4,(28u+r4),r1,6754495u);
ST(u32,4,(24u+r4),r6,6754499u);
r0=(24u+r4);
L6710cb:steps+=11;
r2=LD(u32,4,(0u+r0),6754507u);
r0=LD(u32,4,(4u+r0),6754509u);
{u32 x=LD(u32,4,r4,6754512u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,6754513u);
{u32 x=LD(u32,4,r4,6754516u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,6754517u);
r0=r5;
{u32 x=LD(u32,4,r4,6754522u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6754523u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6754527u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6710f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6754544u:goto L6710f0;
case 6754624u:goto L671140;
case 6754633u:goto L671149;
case 6754650u:goto L67115a;
case 6754688u:goto L671180;
case 6754696u:goto L671188;
case 6754700u:goto L67118c;
case 6754705u:goto L671191;
case 6754736u:goto L6711b0;
case 6754746u:goto L6711ba;
case 6754749u:goto L6711bd;
case 6754755u:goto L6711c3;
case 6754784u:goto L6711e0;
case 6754793u:goto L6711e9;
case 6754806u:goto L6711f6;
case 6754829u:goto L67120d;
case 6754835u:goto L671213;
case 6754845u:goto L67121d;
case 6754848u:goto L671220;
case 6754890u:goto L67124a;
case 6754900u:goto L671254;
case 6754905u:goto L671259;
case 6754922u:goto L67126a;
case 6754927u:goto L67126f;
default:goto out_flags;}
L6710f0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6754550u);r4=p;}
{u32 x=7887216u,p=r4-4;ST(u32,4,p,x,6754552u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6754557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754563u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6754567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6754568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6754569u);r4=p;}
r0=LD(u32,4,(8474856u),6754570u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754577u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6754582u);
r0=LD(u32,4,(8u+r5),6754588u);
ST(u32,4,(0u+r0),8038664u,6754591u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8038664u;
ST(u32,4,(52u+r4),15u,6754604u);
ST(u32,4,(48u+r4),r3,6754612u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6754616u);
r1=(1u+r0);

L671140:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6754624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6754624u;goto out_flags;}goto L671140;}
L671149:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754635u);r4=p;}
{u32 x=8038664u,p=r4-4;ST(u32,4,p,x,6754636u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6754650u,6754645u);r4=p;pc=t;goto out;}
L67115a:steps+=9;
ST(u32,4,(96u+r4),r3,6754650u);
r6=LD(u32,4,(8547524u),6754654u);
r7=LD(u32,4,(472u+r6),6754660u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754676u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6754688u,6754683u);r4=p;pc=t;goto out;}
L671180:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),6754690u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67118c;
L671188:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671191;
L67118c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6754705u,6754700u);r4=p;pc=t;goto out;}
L671191:steps+=8;
{u32 x=LD(u32,4,(4u+r3),6754705u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),6754708u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,6754719u);
{u32 x=LD(u32,4,(52u+r4),6754727u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),6754731u);
if(cf)goto L6711bd;
L6711b0:steps+=3;
r0=LD(u32,4,(32u+r4),6754736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754740u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6754746u,6754741u);r4=p;pc=t;goto out;}
L6711ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6711bd:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6754749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671220;
L6711c3:steps+=7;
r1=LD(u32,4,(0u+r7),6754755u);
r0=r1;
ST(u32,4,(80u+r4),15u,6754759u);
ST(u32,4,(76u+r4),0u,6754767u);
ST(u8,1,(60u+r4),0u,6754775u);
r6=(1u+r0);

L6711e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6754784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6754784u;goto out_flags;}goto L6711e0;}
L6711e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754796u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6754806u,6754801u);r4=p;pc=t;goto out;}
L6711f6:steps+=5;
{u32 x=6759472u,p=r4-4;ST(u32,4,p,x,6754806u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754815u);r4=p;}
ST(u32,4,(104u+r4),1u,6754816u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6754829u,6754824u);r4=p;pc=t;goto out;}
L67120d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),6754829u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671220;
L671213:steps+=3;
r2=LD(u32,4,(60u+r4),6754835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6754845u,6754840u);r4=p;pc=t;goto out;}
L67121d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671220:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),6754850u);
ST(u32,4,(0u+X->fs),r1,6754854u);
{u32 x=LD(u32,4,r4,6754861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6754862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6754863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6754864u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6754867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6754868u);r4+=8;goto out;}
L67124a:steps+=4;
r0=LD(u32,4,(0u+r6),6754890u);
r1=LD(u32,4,(4u+r6),6754892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6754895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671259;
L671254:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6754905u,6754900u);r4=p;pc=t;goto out;}
L671259:steps+=3;
r0=LD(u32,4,(4u+r6),6754905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6754911u);r4+=4;goto out;}
L67126a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6754927u,6754922u);r4=p;pc=t;goto out;}
L67126f:steps+=6;
r0=LD(u32,4,(4u+r7),6754927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6754932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6754940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6754944u:goto L671280;
case 6755024u:goto L6712d0;
case 6755033u:goto L6712d9;
case 6755050u:goto L6712ea;
case 6755088u:goto L671310;
case 6755098u:goto L67131a;
case 6755102u:goto L67131e;
case 6755107u:goto L671323;
case 6755139u:goto L671343;
case 6755149u:goto L67134d;
case 6755152u:goto L671350;
case 6755157u:goto L671355;
case 6755184u:goto L671370;
case 6755193u:goto L671379;
case 6755206u:goto L671386;
case 6755229u:goto L67139d;
case 6755235u:goto L6713a3;
case 6755245u:goto L6713ad;
case 6755248u:goto L6713b0;
default:goto out_flags;}
L671280:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6754944u);r4=p;}
{u32 x=7887168u,p=r4-4;ST(u32,4,p,x,6754946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6754951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754957u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6754961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6754963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6754964u);r4=p;}
r0=LD(u32,4,(8474856u),6754965u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754972u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6754977u);
r0=LD(u32,4,(108u+r4),6754983u);
ST(u32,4,(0u+r0),8039512u,6754987u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8039512u;
ST(u32,4,(56u+r4),15u,6755000u);
ST(u32,4,(52u+r4),r3,6755008u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6755012u);
r1=(1u+r0);
goto L6712d0;
L6712d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755024u;goto out_flags;}goto L6712d0;}
L6712d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755035u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,6755036u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755050u,6755045u);r4=p;pc=t;goto out;}
L6712ea:steps+=9;
ST(u32,4,(100u+r4),r3,6755050u);
r6=LD(u32,4,(8547524u),6755054u);
r5=LD(u32,4,(472u+r6),6755060u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755076u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6755088u,6755083u);r4=p;pc=t;goto out;}
L671310:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6755090u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67131e;
L67131a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671323;
L67131e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6755107u,6755102u);r4=p;pc=t;goto out;}
L671323:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6755107u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6755110u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6755122u);
{u32 x=LD(u32,4,(56u+r4),6755130u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6755134u);
if(cf)goto L671350;
L671343:steps+=3;
r0=LD(u32,4,(36u+r4),6755139u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755149u,6755144u);r4=p;pc=t;goto out;}
L67134d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671350:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6755152u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6713b0;
L671355:steps+=7;
r1=LD(u32,4,(0u+r6),6755157u);
r0=r1;
ST(u32,4,(84u+r4),15u,6755161u);
ST(u32,4,(80u+r4),r3,6755169u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6755173u);
r7=(1u+r0);
r4=(0u+r4);
L671370:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755184u;goto out_flags;}goto L671370;}
L671379:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755196u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755206u,6755201u);r4=p;pc=t;goto out;}
L671386:steps+=5;
{u32 x=6759728u,p=r4-4;ST(u32,4,p,x,6755206u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755215u);r4=p;}
ST(u32,4,(108u+r4),1u,6755216u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6755229u,6755224u);r4=p;pc=t;goto out;}
L67139d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6755229u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6713b0;
L6713a3:steps+=3;
r2=LD(u32,4,(64u+r4),6755235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755245u,6755240u);r4=p;pc=t;goto out;}
L6713ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6713b0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6755250u);
ST(u32,4,(0u+X->fs),r1,6755254u);
{u32 x=LD(u32,4,r4,6755261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6755262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6755263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6755264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6755265u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6755269u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6713d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6755280u:goto L6713d0;
case 6755330u:goto L671402;
case 6755351u:goto L671417;
case 6755360u:goto L671420;
case 6755373u:goto L67142d;
case 6755400u:goto L671448;
case 6755409u:goto L671451;
case 6755422u:goto L67145e;
case 6755454u:goto L67147e;
case 6755465u:goto L671489;
case 6755475u:goto L671493;
case 6755478u:goto L671496;
case 6755500u:goto L6714ac;
case 6755510u:goto L6714b6;
case 6755513u:goto L6714b9;
default:goto out_flags;}
L6713d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6755280u);r4=p;}
{u32 x=7926656u,p=r4-4;ST(u32,4,p,x,6755282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6755287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755293u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6755297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755298u);r4=p;}
r0=LD(u32,4,(8474856u),6755299u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755306u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6755311u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6755321u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6714b9;
L671402:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6755332u);
ST(u32,4,(60u+r4),r3,6755340u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6755344u);
r2=(1u+r0);
L671417:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755351u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755351u;goto out_flags;}goto L671417;}
L671420:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755363u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755373u,6755368u);r4=p;pc=t;goto out;}
L67142d:steps+=7;
ST(u32,4,(76u+r4),r3,6755373u);
r1=LD(u32,4,(0u+r7),6755377u);
r0=r1;
ST(u32,4,(36u+r4),15u,6755381u);
ST(u32,4,(32u+r4),r3,6755389u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6755393u);
r6=(1u+r0);
L671448:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755400u;goto out_flags;}goto L671448;}
L671451:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755412u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755422u,6755417u);r4=p;pc=t;goto out;}
L67145e:steps+=11;
r0=LD(u32,4,(84u+r4),6755422u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6755426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755427u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755432u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6755437u);
r0=LD(u32,4,(8547524u),6755442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755448u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6755454u,6755449u);r4=p;pc=t;goto out;}
L67147e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6755459u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671496;
L671489:steps+=3;
r1=LD(u32,4,(16u+r4),6755465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755475u,6755470u);r4=p;pc=t;goto out;}
L671493:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671496:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6755478u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6755482u);
ST(u32,4,(32u+r4),r3,6755490u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6755494u);
if(cf)goto L6714b9;
L6714ac:steps+=3;
r2=LD(u32,4,(44u+r4),6755500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755510u,6755505u);r4=p;pc=t;goto out;}
L6714b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6714b9:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6755515u);
ST(u32,4,(0u+X->fs),r1,6755519u);
{u32 x=LD(u32,4,r4,6755526u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6755527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6755528u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6755532u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6714d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6755536u:goto L6714d0;
case 6755616u:goto L671520;
case 6755625u:goto L671529;
case 6755642u:goto L67153a;
case 6755680u:goto L671560;
case 6755690u:goto L67156a;
case 6755694u:goto L67156e;
case 6755699u:goto L671573;
case 6755731u:goto L671593;
case 6755741u:goto L67159d;
case 6755744u:goto L6715a0;
case 6755749u:goto L6715a5;
case 6755776u:goto L6715c0;
case 6755785u:goto L6715c9;
case 6755798u:goto L6715d6;
case 6755821u:goto L6715ed;
case 6755827u:goto L6715f3;
case 6755837u:goto L6715fd;
case 6755840u:goto L671600;
default:goto out_flags;}
L6714d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6755536u);r4=p;}
{u32 x=7887120u,p=r4-4;ST(u32,4,p,x,6755538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6755543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755549u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6755553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6755554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6755556u);r4=p;}
r0=LD(u32,4,(8474856u),6755557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755564u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6755569u);
r0=LD(u32,4,(108u+r4),6755575u);
ST(u32,4,(0u+r0),8137368u,6755579u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8137368u;
ST(u32,4,(56u+r4),15u,6755592u);
ST(u32,4,(52u+r4),r3,6755600u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6755604u);
r1=(1u+r0);
goto L671520;
L671520:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755616u;goto out_flags;}goto L671520;}
L671529:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755627u);r4=p;}
{u32 x=8137368u,p=r4-4;ST(u32,4,p,x,6755628u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755642u,6755637u);r4=p;pc=t;goto out;}
L67153a:steps+=9;
ST(u32,4,(100u+r4),r3,6755642u);
r6=LD(u32,4,(8547524u),6755646u);
r5=LD(u32,4,(472u+r6),6755652u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755668u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6755680u,6755675u);r4=p;pc=t;goto out;}
L671560:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6755682u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67156e;
L67156a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671573;
L67156e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6755699u,6755694u);r4=p;pc=t;goto out;}
L671573:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6755699u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6755702u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6755714u);
{u32 x=LD(u32,4,(56u+r4),6755722u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6755726u);
if(cf)goto L6715a0;
L671593:steps+=3;
r0=LD(u32,4,(36u+r4),6755731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755741u,6755736u);r4=p;pc=t;goto out;}
L67159d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6715a0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6755744u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671600;
L6715a5:steps+=7;
r1=LD(u32,4,(0u+r6),6755749u);
r0=r1;
ST(u32,4,(84u+r4),15u,6755753u);
ST(u32,4,(80u+r4),r3,6755761u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6755765u);
r7=(1u+r0);
r4=(0u+r4);
L6715c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755776u;goto out_flags;}goto L6715c0;}
L6715c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755788u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755798u,6755793u);r4=p;pc=t;goto out;}
L6715d6:steps+=5;
{u32 x=6759808u,p=r4-4;ST(u32,4,p,x,6755798u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755807u);r4=p;}
ST(u32,4,(108u+r4),1u,6755808u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6755821u,6755816u);r4=p;pc=t;goto out;}
L6715ed:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6755821u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671600;
L6715f3:steps+=3;
r2=LD(u32,4,(64u+r4),6755827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755831u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6755837u,6755832u);r4=p;pc=t;goto out;}
L6715fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671600:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6755842u);
ST(u32,4,(0u+X->fs),r1,6755846u);
{u32 x=LD(u32,4,r4,6755853u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6755854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6755855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6755856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6755857u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6755861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6755872u:goto L671620;
case 6755922u:goto L671652;
case 6755943u:goto L671667;
case 6755952u:goto L671670;
case 6755965u:goto L67167d;
case 6755992u:goto L671698;
case 6756001u:goto L6716a1;
case 6756014u:goto L6716ae;
case 6756046u:goto L6716ce;
case 6756057u:goto L6716d9;
case 6756067u:goto L6716e3;
case 6756070u:goto L6716e6;
case 6756092u:goto L6716fc;
case 6756102u:goto L671706;
case 6756105u:goto L671709;
default:goto out_flags;}
L671620:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6755872u);r4=p;}
{u32 x=7926608u,p=r4-4;ST(u32,4,p,x,6755874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6755879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755885u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6755889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755890u);r4=p;}
r0=LD(u32,4,(8474856u),6755891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755898u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6755903u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6755913u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671709;
L671652:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6755924u);
ST(u32,4,(60u+r4),r3,6755932u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6755936u);
r2=(1u+r0);
L671667:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755943u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755943u;goto out_flags;}goto L671667;}
L671670:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755955u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6755965u,6755960u);r4=p;pc=t;goto out;}
L67167d:steps+=7;
ST(u32,4,(76u+r4),r3,6755965u);
r1=LD(u32,4,(0u+r7),6755969u);
r0=r1;
ST(u32,4,(36u+r4),15u,6755973u);
ST(u32,4,(32u+r4),r3,6755981u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6755985u);
r6=(1u+r0);
L671698:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6755992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6755992u;goto out_flags;}goto L671698;}
L6716a1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756004u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756014u,6756009u);r4=p;pc=t;goto out;}
L6716ae:steps+=11;
r0=LD(u32,4,(84u+r4),6756014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756019u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756024u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6756029u);
r0=LD(u32,4,(8547524u),6756034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756040u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6756046u,6756041u);r4=p;pc=t;goto out;}
L6716ce:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6756051u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6716e6;
L6716d9:steps+=3;
r1=LD(u32,4,(16u+r4),6756057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756061u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756067u,6756062u);r4=p;pc=t;goto out;}
L6716e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6716e6:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6756070u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6756074u);
ST(u32,4,(32u+r4),r3,6756082u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756086u);
if(cf)goto L671709;
L6716fc:steps+=3;
r2=LD(u32,4,(44u+r4),6756092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756102u,6756097u);r4=p;pc=t;goto out;}
L671706:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671709:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6756107u);
ST(u32,4,(0u+X->fs),r1,6756111u);
{u32 x=LD(u32,4,r4,6756118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6756119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756120u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756124u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756128u:goto L671720;
case 6756175u:goto L67174f;
case 6756208u:goto L671770;
case 6756217u:goto L671779;
case 6756234u:goto L67178a;
case 6756262u:goto L6717a6;
case 6756271u:goto L6717af;
case 6756288u:goto L6717c0;
case 6756315u:goto L6717db;
case 6756322u:goto L6717e2;
case 6756332u:goto L6717ec;
case 6756335u:goto L6717ef;
case 6756358u:goto L671806;
case 6756368u:goto L671810;
case 6756371u:goto L671813;
default:goto out_flags;}
L671720:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6756128u);r4=p;}
{u32 x=7896304u,p=r4-4;ST(u32,4,p,x,6756130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6756135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756141u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756145u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756146u);r4=p;}
r0=LD(u32,4,(8474856u),6756147u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756154u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6756159u);
r5=LD(u32,4,(84u+r4),6756165u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756169u);r4=p;}
{u32 t=6759888u,p=r4-4;ST(u32,4,p,6756175u,6756170u);r4=p;pc=t;goto out;}
L67174f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8137368u;
ST(u32,4,(64u+r4),15u,6756182u);
ST(u32,4,(60u+r4),r3,6756190u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6756194u);
r2=(1u+r0);
r4=(0u+r4);
L671770:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756208u;goto out_flags;}goto L671770;}
L671779:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756219u);r4=p;}
{u32 x=8137368u,p=r4-4;ST(u32,4,p,x,6756220u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756234u,6756229u);r4=p;pc=t;goto out;}
L67178a:steps+=6;
ST(u32,4,(76u+r4),r3,6756234u);
r0=8135892u;
ST(u32,4,(36u+r4),15u,6756243u);
ST(u32,4,(32u+r4),r3,6756251u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756255u);
r2=(1u+r0);
L6717a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756262u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756262u;goto out_flags;}goto L6717a6;}
L6717af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756273u);r4=p;}
{u32 x=8135892u,p=r4-4;ST(u32,4,p,x,6756274u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756288u,6756283u);r4=p;pc=t;goto out;}
L6717c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756288u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6756293u);
r1=LD(u32,4,(8547524u),6756298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756305u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6756315u,6756310u);r4=p;pc=t;goto out;}
L6717db:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6756315u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6717ef;
L6717e2:steps+=3;
r2=LD(u32,4,(16u+r4),6756322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756332u,6756327u);r4=p;pc=t;goto out;}
L6717ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6717ef:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6756335u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6756340u);
ST(u32,4,(32u+r4),r3,6756348u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756352u);
if(cf)goto L671813;
L671806:steps+=3;
r0=LD(u32,4,(44u+r4),6756358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756368u,6756363u);r4=p;pc=t;goto out;}
L671810:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671813:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6756373u);
ST(u32,4,(0u+X->fs),r1,6756377u);
{u32 x=LD(u32,4,r4,6756384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6756385u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6756386u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756390u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756400u:goto L671830;
case 6756450u:goto L671862;
case 6756471u:goto L671877;
case 6756480u:goto L671880;
case 6756493u:goto L67188d;
case 6756520u:goto L6718a8;
case 6756529u:goto L6718b1;
case 6756542u:goto L6718be;
case 6756574u:goto L6718de;
case 6756585u:goto L6718e9;
case 6756595u:goto L6718f3;
case 6756598u:goto L6718f6;
case 6756620u:goto L67190c;
case 6756630u:goto L671916;
case 6756633u:goto L671919;
default:goto out_flags;}
L671830:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6756400u);r4=p;}
{u32 x=7926560u,p=r4-4;ST(u32,4,p,x,6756402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6756407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756413u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756418u);r4=p;}
r0=LD(u32,4,(8474856u),6756419u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756426u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6756431u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6756441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671919;
L671862:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6756452u);
ST(u32,4,(60u+r4),r3,6756460u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6756464u);
r2=(1u+r0);
L671877:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756471u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756471u;goto out_flags;}goto L671877;}
L671880:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756483u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756493u,6756488u);r4=p;pc=t;goto out;}
L67188d:steps+=7;
ST(u32,4,(76u+r4),r3,6756493u);
r1=LD(u32,4,(0u+r7),6756497u);
r0=r1;
ST(u32,4,(36u+r4),15u,6756501u);
ST(u32,4,(32u+r4),r3,6756509u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756513u);
r6=(1u+r0);
L6718a8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756520u;goto out_flags;}goto L6718a8;}
L6718b1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756532u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756542u,6756537u);r4=p;pc=t;goto out;}
L6718be:steps+=11;
r0=LD(u32,4,(84u+r4),6756542u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756547u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756552u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6756557u);
r0=LD(u32,4,(8547524u),6756562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756568u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6756574u,6756569u);r4=p;pc=t;goto out;}
L6718de:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6756579u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6718f6;
L6718e9:steps+=3;
r1=LD(u32,4,(16u+r4),6756585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756595u,6756590u);r4=p;pc=t;goto out;}
L6718f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6718f6:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6756598u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6756602u);
ST(u32,4,(32u+r4),r3,6756610u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756614u);
if(cf)goto L671919;
L67190c:steps+=3;
r2=LD(u32,4,(44u+r4),6756620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756624u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756630u,6756625u);r4=p;pc=t;goto out;}
L671916:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671919:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6756635u);
ST(u32,4,(0u+X->fs),r1,6756639u);
{u32 x=LD(u32,4,r4,6756646u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6756647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756648u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756656u:goto L671930;
case 6756703u:goto L67195f;
case 6756736u:goto L671980;
case 6756745u:goto L671989;
case 6756762u:goto L67199a;
case 6756790u:goto L6719b6;
case 6756799u:goto L6719bf;
case 6756816u:goto L6719d0;
case 6756843u:goto L6719eb;
case 6756850u:goto L6719f2;
case 6756860u:goto L6719fc;
case 6756863u:goto L6719ff;
case 6756886u:goto L671a16;
case 6756896u:goto L671a20;
case 6756899u:goto L671a23;
default:goto out_flags;}
L671930:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6756656u);r4=p;}
{u32 x=7896256u,p=r4-4;ST(u32,4,p,x,6756658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6756663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756669u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756674u);r4=p;}
r0=LD(u32,4,(8474856u),6756675u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756682u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6756687u);
r5=LD(u32,4,(84u+r4),6756693u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756697u);r4=p;}
{u32 t=6760224u,p=r4-4;ST(u32,4,p,6756703u,6756698u);r4=p;pc=t;goto out;}
L67195f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8137368u;
ST(u32,4,(64u+r4),15u,6756710u);
ST(u32,4,(60u+r4),r3,6756718u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6756722u);
r2=(1u+r0);
r4=(0u+r4);
L671980:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756736u;goto out_flags;}goto L671980;}
L671989:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756747u);r4=p;}
{u32 x=8137368u,p=r4-4;ST(u32,4,p,x,6756748u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756762u,6756757u);r4=p;pc=t;goto out;}
L67199a:steps+=6;
ST(u32,4,(76u+r4),r3,6756762u);
r0=8039932u;
ST(u32,4,(36u+r4),15u,6756771u);
ST(u32,4,(32u+r4),r3,6756779u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756783u);
r2=(1u+r0);
L6719b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756790u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756790u;goto out_flags;}goto L6719b6;}
L6719bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756801u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6756802u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6756816u,6756811u);r4=p;pc=t;goto out;}
L6719d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756816u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,6756821u);
r1=LD(u32,4,(8547524u),6756826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756832u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756833u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,6756843u,6756838u);r4=p;pc=t;goto out;}
L6719eb:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6756843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6719ff;
L6719f2:steps+=3;
r2=LD(u32,4,(16u+r4),6756850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756860u,6756855u);r4=p;pc=t;goto out;}
L6719fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6719ff:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6756863u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6756868u);
ST(u32,4,(32u+r4),r3,6756876u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6756880u);
if(cf)goto L671a23;
L671a16:steps+=3;
r0=LD(u32,4,(44u+r4),6756886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6756896u,6756891u);r4=p;pc=t;goto out;}
L671a20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671a23:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),6756901u);
ST(u32,4,(0u+X->fs),r1,6756905u);
{u32 x=LD(u32,4,r4,6756912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6756913u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6756914u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756918u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756928u:goto L671a40;
case 6756978u:goto L671a72;
case 6756999u:goto L671a87;
case 6757008u:goto L671a90;
case 6757021u:goto L671a9d;
case 6757048u:goto L671ab8;
case 6757057u:goto L671ac1;
case 6757070u:goto L671ace;
case 6757102u:goto L671aee;
case 6757113u:goto L671af9;
case 6757123u:goto L671b03;
case 6757126u:goto L671b06;
case 6757148u:goto L671b1c;
case 6757158u:goto L671b26;
case 6757161u:goto L671b29;
case 6757242u:goto L671b7a;
case 6757252u:goto L671b84;
case 6757257u:goto L671b89;
case 6757264u:goto L671b90;
case 6757270u:goto L671b96;
case 6757279u:goto L671b9f;
case 6757282u:goto L671ba2;
case 6757320u:goto L671bc8;
default:goto out_flags;}
L671a40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6756928u);r4=p;}
{u32 x=7926512u,p=r4-4;ST(u32,4,p,x,6756930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6756935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756941u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756946u);r4=p;}
r0=LD(u32,4,(8474856u),6756947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756954u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6756959u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6756969u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671b29;
L671a72:steps+=5;
r0=r6;
ST(u32,4,(64u+r4),15u,6756980u);
ST(u32,4,(60u+r4),r3,6756988u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6756992u);
r2=(1u+r0);
L671a87:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6756999u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6756999u;goto out_flags;}goto L671a87;}
L671a90:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757011u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6757021u,6757016u);r4=p;pc=t;goto out;}
L671a9d:steps+=7;
ST(u32,4,(76u+r4),r3,6757021u);
r1=LD(u32,4,(0u+r7),6757025u);
r0=r1;
ST(u32,4,(36u+r4),15u,6757029u);
ST(u32,4,(32u+r4),r3,6757037u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6757041u);
r6=(1u+r0);
L671ab8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6757048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6757048u;goto out_flags;}goto L671ab8;}
L671ac1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757060u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6757070u,6757065u);r4=p;pc=t;goto out;}
L671ace:steps+=11;
r0=LD(u32,4,(84u+r4),6757070u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757075u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757080u);r4=p;}
r2=(24u+r4);
ST(u8,1,(88u+r4),1u,6757085u);
r0=LD(u32,4,(8547524u),6757090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757096u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6757102u,6757097u);r4=p;pc=t;goto out;}
L671aee:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6757107u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671b06;
L671af9:steps+=3;
r1=LD(u32,4,(16u+r4),6757113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757117u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6757123u,6757118u);r4=p;pc=t;goto out;}
L671b03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671b06:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6757126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6757130u);
ST(u32,4,(32u+r4),r3,6757138u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6757142u);
if(cf)goto L671b29;
L671b1c:steps+=3;
r2=LD(u32,4,(44u+r4),6757148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757152u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6757158u,6757153u);r4=p;pc=t;goto out;}
L671b26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671b29:steps+=8;
r0=r7;
r1=LD(u32,4,(68u+r4),6757163u);
ST(u32,4,(0u+X->fs),r1,6757167u);
{u32 x=LD(u32,4,r4,6757174u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6757175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6757176u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757180u);r4+=8;goto out;}
L671b7a:steps+=4;
r0=LD(u32,4,(0u+r6),6757242u);
r1=LD(u32,4,(4u+r6),6757244u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6757247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671b89;
L671b84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757257u,6757252u);r4=p;pc=t;goto out;}
L671b89:steps+=3;
r0=LD(u32,4,(4u+r6),6757257u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6757263u);r4+=4;goto out;}
L671b90:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6757264u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671ba2;
L671b96:steps+=3;
r0=LD(u32,4,(4u+r6),6757270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757273u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6757279u,6757274u);r4=p;pc=t;goto out;}
L671b9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671ba2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,6757284u);
ST(u32,4,(20u+r6),r0,6757291u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6757294u);
{pc=LD(u32,4,r4,6757297u);r4+=4;goto out;}
L671bc8:steps+=9;
r1=LD(u32,4,(12u+r1),6757320u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6757330u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6757330u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6757342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757344u:goto L671be0;
case 6757359u:goto L671bef;
case 6757364u:goto L671bf4;
default:goto out_flags;}
L671be0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757344u);r4=p;}
r3=LD(u32,4,(8u+r7),6757345u);
{u32 x=LD(u32,4,(4u+r7),6757348u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6757351u);
if((cf|zf))goto L671bf4;
L671bef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757364u,6757359u);r4=p;pc=t;goto out;}
L671bf4:steps+=5;
ST(u32,4,(4u+r6),r3,6757364u);
ST(u32,4,(0u+r6),r7,6757367u);
r0=r6;
{u32 x=LD(u32,4,r4,6757371u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6757372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757376u:goto L671c00;
case 6757394u:goto L671c12;
case 6757420u:goto L671c2c;
case 6757428u:goto L671c34;
case 6757432u:goto L671c38;
case 6757437u:goto L671c3d;
case 6757445u:goto L671c45;
case 6757449u:goto L671c49;
case 6757454u:goto L671c4e;
case 6757475u:goto L671c63;
case 6757489u:goto L671c71;
case 6757497u:goto L671c79;
case 6757502u:goto L671c7e;
case 6757517u:goto L671c8d;
case 6757522u:goto L671c92;
case 6757527u:goto L671c97;
case 6757565u:goto L671cbd;
case 6757569u:goto L671cc1;
case 6757576u:goto L671cc8;
case 6757597u:goto L671cdd;
case 6757604u:goto L671ce4;
case 6757648u:goto L671d10;
default:goto out_flags;}
L671c00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6757378u);r4=p;}
r5=LD(u32,4,(28u+r4),6757379u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757383u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757386u);r4=p;}
r7=LD(u32,4,(4u+r6),6757387u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671c2c;
L671c12:steps+=10;
r3=LD(u32,4,(8u+r6),6757394u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6757406u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6757406u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L671c34;
L671c2c:steps+=3;
r3=LD(u32,4,(32u+r4),6757420u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L671c63;
L671c34:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L671c3d;
L671c38:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757437u,6757432u);r4=p;pc=t;goto out;}
L671c3d:steps+=3;
r3=LD(u32,4,(32u+r4),6757437u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671c49;
L671c45:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671c4e;
L671c49:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757454u,6757449u);r4=p;pc=t;goto out;}
L671c4e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6757463u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6757463u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L671c63:steps+=6;
r1=LD(u32,4,(28u+r4),6757475u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6757479u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757481u);r4=p;}
r1=r6;
{u32 t=6760704u,p=r4-4;ST(u32,4,p,6757489u,6757484u);r4=p;pc=t;goto out;}
L671c71:steps+=3;
r3=LD(u32,4,(4u+r6),6757489u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),6757492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L671c7e;
L671c79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757502u,6757497u);r4=p;pc=t;goto out;}
L671c7e:steps+=5;
r2=(0u+r7+(r7<<2));
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6757508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6757511u);
if(!(cf|zf))goto L671c92;
L671c8d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6757517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L671c97;
L671c92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6757527u,6757522u);r4=p;pc=t;goto out;}
L671c97:steps+=9;
r0=LD(u32,4,(24u+r4),6757527u);
ST(u32,4,(4u+r0),r7,6757531u);
{u32 x=LD(u32,4,r4,6757534u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6757535u);
{u32 x=LD(u32,4,r4,6757537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6757538u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6757539u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6757540u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6757541u);r4+=20;goto out;}
L671cbd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L671cdd;
L671cc1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6757569u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6757576u,6757571u);r4=p;pc=t;goto out;}
L671cc8:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,6757582u);
ST(u32,4,(8u+r7),r0,6757585u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,6757591u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6757596u);r4+=4;goto out;}
L671cdd:steps+=2;
r1=r6;
{u32 t=6773968u,p=r4-4;ST(u32,4,p,6757604u,6757599u);r4=p;pc=t;goto out;}
L671ce4:steps+=7;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,6757610u);
ST(u32,4,(8u+r7),r0,6757613u);
ST(u32,4,(12u+r7),r2,6757616u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6757621u);r4+=4;goto out;}
L671d10:steps+=4;
ST(u32,4,(4u+r6),0u,6757648u);
ST(u32,4,(8u+r6),0u,6757655u);
ST(u32,4,(12u+r6),0u,6757662u);
{pc=LD(u32,4,r4,6757669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757680u:goto L671d30;
case 6757702u:goto L671d46;
default:goto out_flags;}
L671d30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757680u);r4=p;}
ST(u8,1,(0u+r4),0u,6757681u);
r0=LD(u32,4,(0u+r4),6757685u);
r1=LD(u32,4,(0u+r4),6757688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757691u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757692u);r4=p;}
r1=r6;
r0=r7;
{u32 t=6777536u,p=r4-4;ST(u32,4,p,6757702u,6757697u);r4=p;pc=t;goto out;}
L671d46:steps+=4;
r2=(0u+r6+(r6<<2));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757744u:goto L671d70;
case 6757833u:goto L671dc9;
default:goto out_flags;}
L671d70:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6757747u);r4+=4;goto out;}
L671dc9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,6757835u);
{pc=LD(u32,4,r4,6757837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757840u:goto L671dd0;
case 6757889u:goto L671e01;
case 6757924u:goto L671e24;
case 6757942u:goto L671e36;
case 6757965u:goto L671e4d;
case 6757981u:goto L671e5d;
case 6757998u:goto L671e6e;
case 6758014u:goto L671e7e;
case 6758021u:goto L671e85;
case 6758030u:goto L671e8e;
case 6758034u:goto L671e92;
case 6758045u:goto L671e9d;
case 6758048u:goto L671ea0;
case 6758066u:goto L671eb2;
case 6758075u:goto L671ebb;
case 6758084u:goto L671ec4;
case 6758106u:goto L671eda;
case 6758111u:goto L671edf;
case 6758119u:goto L671ee7;
case 6758147u:goto L671f03;
case 6758149u:goto L671f05;
case 6758157u:goto L671f0d;
case 6758179u:goto L671f23;
case 6758183u:goto L671f27;
case 6758191u:goto L671f2f;
case 6758219u:goto L671f4b;
case 6758235u:goto L671f5b;
default:goto out_flags;}
L671dd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6757840u);r4=p;}
{u32 x=7817848u,p=r4-4;ST(u32,4,p,x,6757842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6757847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757853u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6757858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757859u);r4=p;}
r0=LD(u32,4,(8474856u),6757860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757867u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6757872u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6757880u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L671e4d;
L671e01:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6757889u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,6757893u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6757902u);
ST(u32,4,(48u+r4),r6,6757910u);
ST(u8,1,(32u+r4),0u,6757914u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6757924u,6757919u);r4=p;pc=t;goto out;}
L671e24:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757928u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6757933u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6757942u,6757937u);r4=p;pc=t;goto out;}
L671e36:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6757942u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757951u);r4=p;}
ST(u32,4,(56u+r4),7964372u,6757952u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6757965u,6757960u);r4=p;pc=t;goto out;}
L671e4d:steps+=7;
r2=LD(u32,4,(116u+r4),6757965u);
r0=LD(u32,4,(4u+r7),6757969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757974u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757975u);r4=p;}
{u32 t=6761728u,p=r4-4;ST(u32,4,p,6757981u,6757976u);r4=p;pc=t;goto out;}
L671e5d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6757983u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6757991u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6757991u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671e7e;
L671e6e:steps+=6;
ST(u32,4,(4u+r0),r5,6757998u);
r0=LD(u32,4,(4u+r7),6758001u);
ST(u32,4,(0u+r0),r5,6758004u);
r1=LD(u32,4,(4u+r7),6758006u);
ST(u32,4,(8u+r1),r5,6758009u);
goto L671ea0;
L671e7e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6758014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671e92;
L671e85:steps+=4;
ST(u32,4,(0u+r6),r5,6758021u);
r0=LD(u32,4,(4u+r7),6758023u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6758026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671ea0;
L671e8e:steps+=2;
ST(u32,4,(0u+r0),r5,6758030u);
goto L671ea0;
L671e92:steps+=4;
ST(u32,4,(8u+r6),r5,6758034u);
r0=LD(u32,4,(4u+r7),6758037u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6758040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671ea0;
L671e9d:steps+=1;
ST(u32,4,(8u+r0),r5,6758045u);
L671ea0:steps+=5;
r2=LD(u32,4,(4u+r5),6758048u);
{u32 x=LD(u8,1,(44u+r2),6758051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L671f5b;
L671eb2:steps+=4;
r1=LD(u32,4,(0u+r0),6758066u);
r2=LD(u32,4,(4u+r1),6758068u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6758071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671f05;
L671ebb:steps+=3;
r2=LD(u32,4,(8u+r2),6758075u);
{u32 x=LD(u8,1,(44u+r2),6758078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671eda;
L671ec4:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6758084u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6758087u);
r2=LD(u32,4,(0u+r0),6758090u);
r1=LD(u32,4,(4u+r2),6758092u);
ST(u8,1,(44u+r1),0u,6758095u);
r2=LD(u32,4,(0u+r0),6758099u);
r6=LD(u32,4,(4u+r2),6758101u);
goto L671f4b;
L671eda:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6758106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671ee7;
L671edf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758111u);r4=p;}
r6=r1;
{u32 t=5010400u,p=r4-4;ST(u32,4,p,6758119u,6758114u);r4=p;pc=t;goto out;}
L671ee7:steps+=9;
r0=LD(u32,4,(4u+r6),6758119u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6758122u);
r1=LD(u32,4,(4u+r6),6758125u);
r2=LD(u32,4,(4u+r1),6758128u);
ST(u8,1,(44u+r2),0u,6758131u);
r0=LD(u32,4,(4u+r6),6758135u);
r1=LD(u32,4,(4u+r0),6758138u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758141u);r4=p;}
{u32 t=5010576u,p=r4-4;ST(u32,4,p,6758147u,6758142u);r4=p;pc=t;goto out;}
L671f03:steps+=1;
goto L671f4b;
L671f05:steps+=3;
r2=LD(u32,4,(0u+r2),6758149u);
{u32 x=LD(u8,1,(44u+r2),6758151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671f23;
L671f0d:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6758157u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6758160u);
r2=LD(u32,4,(0u+r0),6758163u);
r1=LD(u32,4,(4u+r2),6758165u);
ST(u8,1,(44u+r1),0u,6758168u);
r2=LD(u32,4,(0u+r0),6758172u);
r6=LD(u32,4,(4u+r2),6758174u);
goto L671f4b;
L671f23:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6758179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671f2f;
L671f27:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758183u);r4=p;}
r6=r1;
{u32 t=5010576u,p=r4-4;ST(u32,4,p,6758191u,6758186u);r4=p;pc=t;goto out;}
L671f2f:steps+=9;
r0=LD(u32,4,(4u+r6),6758191u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6758194u);
r1=LD(u32,4,(4u+r6),6758197u);
r2=LD(u32,4,(4u+r1),6758200u);
ST(u8,1,(44u+r2),0u,6758203u);
r0=LD(u32,4,(4u+r6),6758207u);
r1=LD(u32,4,(4u+r0),6758210u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758213u);r4=p;}
{u32 t=5010400u,p=r4-4;ST(u32,4,p,6758219u,6758214u);r4=p;pc=t;goto out;}
L671f4b:steps+=4;
r1=LD(u32,4,(4u+r6),6758219u);
{u32 x=LD(u8,1,(44u+r1),6758222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6758066u;goto out_flags;}goto L671eb2;}
L671f5b:steps+=14;
r2=LD(u32,4,(4u+r7),6758235u);
r0=LD(u32,4,(4u+r2),6758238u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6758241u);
r0=LD(u32,4,(108u+r4),6758244u);
ST(u32,4,(4u+r0),r5,6758248u);
ST(u32,4,(0u+r0),r7,6758251u);
r1=LD(u32,4,(92u+r4),6758253u);
ST(u32,4,(0u+X->fs),r1,6758257u);
{u32 x=LD(u32,4,r4,6758264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6758265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758266u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6758267u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758271u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f671fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758320u:goto L671fb0;
case 6758332u:goto L671fbc;
case 6758336u:goto L671fc0;
case 6758340u:goto L671fc4;
case 6758347u:goto L671fcb;
case 6758352u:goto L671fd0;
case 6758356u:goto L671fd4;
case 6758364u:goto L671fdc;
case 6758367u:goto L671fdf;
case 6758373u:goto L671fe5;
case 6758383u:goto L671fef;
default:goto out_flags;}
L671fb0:steps+=4;
r1=LD(u32,4,(4u+r4),6758320u);
r0=LD(u32,4,(12u+r1),6758324u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6758327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L671fc0;
L671fbc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671fc4;
L671fc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L671fdf;
L671fc4:steps+=3;
r1=LD(u32,4,(0u+r0),6758340u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L671fdc;
L671fcb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L671fd4;
L671fd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L671fdf;
L671fd4:steps+=3;
r0=LD(u32,4,(8u+r0),6758356u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L671fdf;
L671fdc:steps+=1;
r0=LD(u32,4,(8u+r0),6758364u);
L671fdf:steps+=3;
r0=LD(u32,4,(0u+r0),6758367u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671fef;
L671fe5:steps+=5;
r2=LD(u32,4,(0u+r0),6758373u);
r1=r0;
r0=LD(u32,4,(0u+r2),6758377u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6758379u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6758383u,6758381u);r4=p;pc=t;goto out;}
L671fef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758400u:goto L672000;
default:goto out_flags;}
L672000:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758416u:goto L672010;
default:goto out_flags;}
L672010:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758432u:goto L672020;
default:goto out_flags;}
L672020:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758464u:goto L672040;
default:goto out_flags;}
L672040:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758480u:goto L672050;
default:goto out_flags;}
L672050:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6758483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6720a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758560u:goto L6720a0;
case 6758579u:goto L6720b3;
case 6758594u:goto L6720c2;
case 6758605u:goto L6720cd;
case 6758619u:goto L6720db;
case 6758623u:goto L6720df;
case 6758628u:goto L6720e4;
case 6758638u:goto L6720ee;
case 6758652u:goto L6720fc;
case 6758660u:goto L672104;
case 6758673u:goto L672111;
case 6758684u:goto L67211c;
case 6758695u:goto L672127;
case 6758699u:goto L67212b;
case 6758704u:goto L672130;
case 6758710u:goto L672136;
case 6758728u:goto L672148;
case 6758736u:goto L672150;
case 6758757u:goto L672165;
case 6758768u:goto L672170;
case 6758786u:goto L672182;
case 6758790u:goto L672186;
case 6758811u:goto L67219b;
case 6758825u:goto L6721a9;
case 6758829u:goto L6721ad;
case 6758841u:goto L6721b9;
case 6758851u:goto L6721c3;
case 6758862u:goto L6721ce;
case 6758874u:goto L6721da;
case 6758885u:goto L6721e5;
case 6758889u:goto L6721e9;
case 6758900u:goto L6721f4;
case 6758908u:goto L6721fc;
case 6758940u:goto L67221c;
case 6758953u:goto L672229;
case 6758961u:goto L672231;
case 6758973u:goto L67223d;
case 6758977u:goto L672241;
case 6758992u:goto L672250;
case 6759005u:goto L67225d;
case 6759016u:goto L672268;
case 6759031u:goto L672277;
case 6759042u:goto L672282;
case 6759046u:goto L672286;
case 6759059u:goto L672293;
case 6759113u:goto L6722c9;
default:goto out_flags;}
L6720a0:steps+=8;
r1=LD(u32,4,(4u+r3),6758560u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6758566u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758570u);r4=p;}
r5=LD(u32,4,(32u+r4),6758571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6758575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758576u);r4=p;}
if(!zf)goto L6720cd;
L6720b3:steps+=6;
r0=LD(u32,4,(44u+r4),6758579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6758583u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6758584u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758586u);r4=p;}
r7=r3;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6758594u,6758589u);r4=p;pc=t;goto out;}
L6720c2:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6758596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758598u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758602u);r4+=20;goto out;}
L6720cd:steps+=5;
r7=LD(u32,4,(48u+r4),6758605u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),6758611u);
ST(u32,4,(24u+r4),r2,6758613u);
if(zf)goto L6720df;
L6720db:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6720e4;
L6720df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6758628u,6758623u);r4=p;pc=t;goto out;}
L6720e4:steps+=3;
r6=LD(u32,4,(52u+r4),6758628u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6758632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67211c;
L6720ee:steps+=4;
r7=LD(u32,4,(44u+r4),6758638u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758652u,6758647u);r4=p;pc=t;goto out;}
L6720fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672286;
L672104:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758660u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6758661u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758663u);r4=p;}
r1=r6;
r7=r3;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6758673u,6758668u);r4=p;pc=t;goto out;}
L672111:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6758675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758677u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758681u);r4+=20;goto out;}
L67211c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6758686u);
ST(u32,4,(24u+r4),r0,6758689u);
if(zf)goto L67212b;
L672127:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672130;
L67212b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6758704u,6758699u);r4=p;pc=t;goto out;}
L672130:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),6758704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672170;
L672136:steps+=5;
r1=LD(u32,4,(4u+r3),6758710u);
r1=LD(u32,4,(8u+r1),6758713u);
r0=LD(u32,4,(44u+r4),6758716u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758728u,6758723u);r4=p;pc=t;goto out;}
L672148:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672282;
L672150:steps+=8;
r2=LD(u32,4,(44u+r4),6758736u);
r0=LD(u32,4,(4u+r3),6758740u);
r1=LD(u32,4,(8u+r0),6758743u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6758746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6758747u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758749u);r4=p;}
r7=r3;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6758757u,6758752u);r4=p;pc=t;goto out;}
L672165:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6758759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758761u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758765u);r4+=20;goto out;}
L672170:steps+=5;
r7=LD(u32,4,(44u+r4),6758768u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,6758777u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758786u,6758781u);r4=p;pc=t;goto out;}
L672182:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6721e9;
L672186:steps+=5;
r1=LD(u32,4,(48u+r4),6758790u);
ST(u32,4,(16u+r4),r6,6758794u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,6758802u);
{u32 t=6764896u,p=r4-4;ST(u32,4,p,6758811u,6758806u);r4=p;pc=t;goto out;}
L67219b:steps+=4;
r6=LD(u32,4,(16u+r4),6758811u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758825u,6758820u);r4=p;pc=t;goto out;}
L6721a9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6721e5;
L6721ad:steps+=5;
r2=LD(u32,4,(8u+r6),6758829u);
{u32 x=LD(u8,1,(45u+r2),6758832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758836u);r4=p;}
r7=r3;
if(zf)goto L6721ce;
L6721b9:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6758841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758843u);r4=p;}
r1=r6;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6758851u,6758846u);r4=p;pc=t;goto out;}
L6721c3:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6758853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758855u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758859u);r4+=20;goto out;}
L6721ce:steps+=4;
r1=LD(u32,4,(56u+r4),6758862u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6758866u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758868u);r4=p;}
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6758874u,6758869u);r4=p;pc=t;goto out;}
L6721da:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6758876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758878u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758882u);r4+=20;goto out;}
L6721e5:steps+=1;
r6=LD(u32,4,(52u+r4),6758885u);
L6721e9:steps+=3;
r1=LD(u32,4,(40u+r4),6758889u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758900u,6758895u);r4=p;pc=t;goto out;}
L6721f4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672282;
L6721fc:steps+=8;
r0=LD(u32,4,(48u+r4),6758908u);
r1=LD(u32,4,(4u+r3),6758912u);
ST(u32,4,(16u+r4),r6,6758915u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,6758923u);
ST(u32,4,(24u+r4),r1,6758927u);
ST(u32,4,(20u+r4),r3,6758931u);
{u32 t=6764160u,p=r4-4;ST(u32,4,p,6758940u,6758935u);r4=p;pc=t;goto out;}
L67221c:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=6759632u,p=r4-4;ST(u32,4,p,6758953u,6758948u);r4=p;pc=t;goto out;}
L672229:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6758955u);
if(!zf)goto L672241;
L672231:steps+=3;
r1=LD(u32,4,(44u+r4),6758961u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,6758973u,6758968u);r4=p;pc=t;goto out;}
L67223d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672282;
L672241:steps+=5;
r1=LD(u32,4,(52u+r4),6758977u);
r2=LD(u32,4,(8u+r1),6758981u);
{u32 x=LD(u8,1,(45u+r2),6758984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L672268;
L672250:steps+=5;
r0=LD(u32,4,(44u+r4),6758992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6758996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6758997u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758999u);r4=p;}
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6759005u,6759000u);r4=p;pc=t;goto out;}
L67225d:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6759007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6759009u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6759013u);r4+=20;goto out;}
L672268:steps+=6;
r1=LD(u32,4,(44u+r4),6759016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759020u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6759021u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759023u);r4=p;}
r1=r6;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6759031u,6759026u);r4=p;pc=t;goto out;}
L672277:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,6759033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6759035u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6759039u);r4+=20;goto out;}
L672282:steps+=1;
r7=LD(u32,4,(44u+r4),6759042u);
L672286:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6759050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759051u);r4=p;}
r0=r7;
{u32 t=6762000u,p=r4-4;ST(u32,4,p,6759059u,6759054u);r4=p;pc=t;goto out;}
L672293:steps+=10;
r1=LD(u32,4,(0u+r0),6759059u);
ST(u32,4,(0u+r5),r1,6759061u);
r2=LD(u32,4,(4u+r0),6759064u);
{u32 x=LD(u32,4,r4,6759067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759068u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,6759069u);
r0=r5;
{u32 x=LD(u32,4,r4,6759074u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6759078u);r4+=20;goto out;}
L6722c9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,6759115u);
{pc=LD(u32,4,r4,6759117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6722d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759120u:goto L6722d0;
default:goto out_flags;}
L6722d0:steps+=2;
r0=LD(u32,4,(4u+r0),6759120u);
{pc=LD(u32,4,r4,6759123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6722e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759136u:goto L6722e0;
case 6759152u:goto L6722f0;
case 6759155u:goto L6722f3;
case 6759173u:goto L672305;
case 6759184u:goto L672310;
case 6759191u:goto L672317;
case 6759201u:goto L672321;
default:goto out_flags;}
L6722e0:steps+=6;
r0=LD(u32,4,(8u+r1),6759136u);
r2=LD(u32,4,(0u+r0),6759139u);
ST(u32,4,(8u+r1),r2,6759141u);
r2=LD(u32,4,(0u+r0),6759144u);
{u32 x=LD(u8,1,(45u+r2),6759146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6722f3;
L6722f0:steps+=1;
ST(u32,4,(4u+r2),r1,6759152u);
L6722f3:steps+=6;
r2=LD(u32,4,(4u+r1),6759155u);
ST(u32,4,(4u+r0),r2,6759158u);
r2=LD(u32,4,(4u+r4),6759161u);
r2=LD(u32,4,(4u+r2),6759165u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6759168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672310;
L672305:steps+=4;
ST(u32,4,(4u+r2),r0,6759173u);
ST(u32,4,(0u+r0),r1,6759176u);
ST(u32,4,(4u+r1),r0,6759178u);
{pc=LD(u32,4,r4,6759181u);r4+=8;goto out;}
L672310:steps+=3;
r2=LD(u32,4,(4u+r1),6759184u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6759187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672321;
L672317:steps+=4;
ST(u32,4,(0u+r2),r0,6759191u);
ST(u32,4,(0u+r0),r1,6759193u);
ST(u32,4,(4u+r1),r0,6759195u);
{pc=LD(u32,4,r4,6759198u);r4+=8;goto out;}
L672321:steps+=4;
ST(u32,4,(8u+r2),r0,6759201u);
ST(u32,4,(0u+r0),r1,6759204u);
ST(u32,4,(4u+r1),r0,6759206u);
{pc=LD(u32,4,r4,6759209u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759216u:goto L672330;
case 6759225u:goto L672339;
case 6759232u:goto L672340;
case 6759243u:goto L67234b;
default:goto out_flags;}
L672330:steps+=3;
r1=LD(u32,4,(8u+r0),6759216u);
{u32 x=LD(u8,1,(45u+r1),6759219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67234b;
L672339:steps+=1;
r4=(0u+r4);
L672340:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6759234u);
{u32 x=LD(u8,1,(45u+r1),6759237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6759232u;goto out_flags;}goto L672340;}
L67234b:steps+=1;
{pc=LD(u32,4,r4,6759243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759248u:goto L672350;
case 6759256u:goto L672358;
case 6759266u:goto L672362;
default:goto out_flags;}
L672350:steps+=3;
r1=LD(u32,4,(0u+r0),6759248u);
{u32 x=LD(u8,1,(45u+r1),6759250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672362;
L672358:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),6759258u);
{u32 x=LD(u8,1,(45u+r1),6759260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6759256u;goto out_flags;}goto L672358;}
L672362:steps+=1;
{pc=LD(u32,4,r4,6759266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759280u:goto L672370;
default:goto out_flags;}
L672370:steps+=3;
r0=LD(u32,4,(4u+r0),6759280u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759296u:goto L672380;
default:goto out_flags;}
L672380:steps+=3;
r0=LD(u32,4,(4u+r0),6759296u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759312u:goto L672390;
case 6759328u:goto L6723a0;
case 6759331u:goto L6723a3;
case 6759349u:goto L6723b5;
case 6759361u:goto L6723c1;
case 6759369u:goto L6723c9;
case 6759381u:goto L6723d5;
case 6759442u:goto L672412;
default:goto out_flags;}
L672390:steps+=6;
r0=LD(u32,4,(0u+r1),6759312u);
r2=LD(u32,4,(8u+r0),6759314u);
ST(u32,4,(0u+r1),r2,6759317u);
r2=LD(u32,4,(8u+r0),6759319u);
{u32 x=LD(u8,1,(45u+r2),6759322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6723a3;
L6723a0:steps+=1;
ST(u32,4,(4u+r2),r1,6759328u);
L6723a3:steps+=6;
r2=LD(u32,4,(4u+r1),6759331u);
ST(u32,4,(4u+r0),r2,6759334u);
r2=LD(u32,4,(4u+r4),6759337u);
r2=LD(u32,4,(4u+r2),6759341u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6759344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6723c1;
L6723b5:steps+=4;
ST(u32,4,(4u+r2),r0,6759349u);
ST(u32,4,(8u+r0),r1,6759352u);
ST(u32,4,(4u+r1),r0,6759355u);
{pc=LD(u32,4,r4,6759358u);r4+=8;goto out;}
L6723c1:steps+=3;
r2=LD(u32,4,(4u+r1),6759361u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6759364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6723d5;
L6723c9:steps+=4;
ST(u32,4,(8u+r2),r0,6759369u);
ST(u32,4,(8u+r0),r1,6759372u);
ST(u32,4,(4u+r1),r0,6759375u);
{pc=LD(u32,4,r4,6759378u);r4+=8;goto out;}
L6723d5:steps+=4;
ST(u32,4,(0u+r2),r0,6759381u);
ST(u32,4,(8u+r0),r1,6759383u);
ST(u32,4,(4u+r1),r0,6759386u);
{pc=LD(u32,4,r4,6759389u);r4+=8;goto out;}
L672412:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,6759444u);
ST(u32,4,(32u+r6),r0,6759451u);
ST(u8,1,(16u+r6),((r0>>0)&255u),6759454u);
{pc=LD(u32,4,r4,6759457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759472u:goto L672430;
case 6759484u:goto L67243c;
case 6759488u:goto L672440;
case 6759492u:goto L672444;
case 6759499u:goto L67244b;
case 6759504u:goto L672450;
case 6759508u:goto L672454;
case 6759516u:goto L67245c;
case 6759519u:goto L67245f;
case 6759525u:goto L672465;
case 6759535u:goto L67246f;
case 6759570u:goto L672492;
case 6759594u:goto L6724aa;
case 6759604u:goto L6724b4;
case 6759609u:goto L6724b9;
default:goto out_flags;}
L672430:steps+=4;
r1=LD(u32,4,(4u+r4),6759472u);
r0=LD(u32,4,(12u+r1),6759476u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6759479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L672440;
L67243c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672444;
L672440:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67245f;
L672444:steps+=3;
r1=LD(u32,4,(0u+r0),6759492u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67245c;
L67244b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L672454;
L672450:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67245f;
L672454:steps+=3;
r0=LD(u32,4,(8u+r0),6759508u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67245f;
L67245c:steps+=1;
r0=LD(u32,4,(8u+r0),6759516u);
L67245f:steps+=3;
r0=LD(u32,4,(0u+r0),6759519u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67246f;
L672465:steps+=5;
r2=LD(u32,4,(0u+r0),6759525u);
r1=r0;
r0=LD(u32,4,(0u+r2),6759529u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6759531u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6759535u,6759533u);r4=p;pc=t;goto out;}
L67246f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759537u);r4+=4;goto out;}
L672492:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6759572u);
{pc=LD(u32,4,r4,6759574u);r4+=4;goto out;}
L6724aa:steps+=4;
r0=LD(u32,4,(0u+r6),6759594u);
r1=LD(u32,4,(4u+r6),6759596u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6759599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6724b9;
L6724b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6759609u,6759604u);r4=p;pc=t;goto out;}
L6724b9:steps+=3;
r0=LD(u32,4,(4u+r6),6759609u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6724d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759632u:goto L6724d0;
case 6759638u:goto L6724d6;
case 6759642u:goto L6724da;
case 6759647u:goto L6724df;
default:goto out_flags;}
L6724d0:steps+=3;
r0=LD(u32,4,(0u+r7),6759632u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6724da;
L6724d6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),6759638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6724df;
L6724da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6759647u,6759642u);r4=p;pc=t;goto out;}
L6724df:steps+=6;
r0=LD(u32,4,(4u+r7),6759647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6759652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,6759660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6724f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759664u:goto L6724f0;
default:goto out_flags;}
L6724f0:steps+=2;
r0=LD(u32,4,(4u+r0),6759664u);
{pc=LD(u32,4,r4,6759667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759728u:goto L672530;
case 6759740u:goto L67253c;
case 6759744u:goto L672540;
case 6759748u:goto L672544;
case 6759755u:goto L67254b;
case 6759760u:goto L672550;
case 6759764u:goto L672554;
case 6759772u:goto L67255c;
case 6759775u:goto L67255f;
case 6759781u:goto L672565;
case 6759791u:goto L67256f;
default:goto out_flags;}
L672530:steps+=4;
r1=LD(u32,4,(4u+r4),6759728u);
r0=LD(u32,4,(12u+r1),6759732u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6759735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L672540;
L67253c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672544;
L672540:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67255f;
L672544:steps+=3;
r1=LD(u32,4,(0u+r0),6759748u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67255c;
L67254b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L672554;
L672550:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67255f;
L672554:steps+=3;
r0=LD(u32,4,(8u+r0),6759764u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67255f;
L67255c:steps+=1;
r0=LD(u32,4,(8u+r0),6759772u);
L67255f:steps+=3;
r0=LD(u32,4,(0u+r0),6759775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67256f;
L672565:steps+=5;
r2=LD(u32,4,(0u+r0),6759781u);
r1=r0;
r0=LD(u32,4,(0u+r2),6759785u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6759787u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6759791u,6759789u);r4=p;pc=t;goto out;}
L67256f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759808u:goto L672580;
case 6759820u:goto L67258c;
case 6759824u:goto L672590;
case 6759828u:goto L672594;
case 6759835u:goto L67259b;
case 6759840u:goto L6725a0;
case 6759844u:goto L6725a4;
case 6759852u:goto L6725ac;
case 6759855u:goto L6725af;
case 6759861u:goto L6725b5;
case 6759871u:goto L6725bf;
default:goto out_flags;}
L672580:steps+=4;
r1=LD(u32,4,(4u+r4),6759808u);
r0=LD(u32,4,(12u+r1),6759812u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6759815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L672590;
L67258c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672594;
L672590:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6725af;
L672594:steps+=3;
r1=LD(u32,4,(0u+r0),6759828u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6725ac;
L67259b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6725a4;
L6725a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6725af;
L6725a4:steps+=3;
r0=LD(u32,4,(8u+r0),6759844u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6725af;
L6725ac:steps+=1;
r0=LD(u32,4,(8u+r0),6759852u);
L6725af:steps+=3;
r0=LD(u32,4,(0u+r0),6759855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6725bf;
L6725b5:steps+=5;
r2=LD(u32,4,(0u+r0),6759861u);
r1=r0;
r0=LD(u32,4,(0u+r2),6759865u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6759867u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6759871u,6759869u);r4=p;pc=t;goto out;}
L6725bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6759873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6725d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759888u:goto L6725d0;
case 6759968u:goto L672620;
case 6759977u:goto L672629;
case 6759994u:goto L67263a;
case 6760032u:goto L672660;
case 6760042u:goto L67266a;
case 6760046u:goto L67266e;
case 6760051u:goto L672673;
case 6760083u:goto L672693;
case 6760093u:goto L67269d;
case 6760096u:goto L6726a0;
case 6760101u:goto L6726a5;
case 6760128u:goto L6726c0;
case 6760137u:goto L6726c9;
case 6760150u:goto L6726d6;
case 6760173u:goto L6726ed;
case 6760179u:goto L6726f3;
case 6760189u:goto L6726fd;
case 6760192u:goto L672700;
default:goto out_flags;}
L6725d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6759888u);r4=p;}
{u32 x=7887072u,p=r4-4;ST(u32,4,p,x,6759890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6759895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6759901u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6759907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759908u);r4=p;}
r0=LD(u32,4,(8474856u),6759909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6759916u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6759921u);
r0=LD(u32,4,(108u+r4),6759927u);
ST(u32,4,(0u+r0),8135892u,6759931u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8135892u;
ST(u32,4,(56u+r4),15u,6759944u);
ST(u32,4,(52u+r4),r3,6759952u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6759956u);
r1=(1u+r0);
goto L672620;
L672620:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6759968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6759968u;goto out_flags;}goto L672620;}
L672629:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6759979u);r4=p;}
{u32 x=8135892u,p=r4-4;ST(u32,4,p,x,6759980u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6759994u,6759989u);r4=p;pc=t;goto out;}
L67263a:steps+=9;
ST(u32,4,(100u+r4),r3,6759994u);
r6=LD(u32,4,(8547524u),6759998u);
r5=LD(u32,4,(472u+r6),6760004u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760020u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6760032u,6760027u);r4=p;pc=t;goto out;}
L672660:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6760034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67266e;
L67266a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672673;
L67266e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6760051u,6760046u);r4=p;pc=t;goto out;}
L672673:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6760051u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6760054u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6760066u);
{u32 x=LD(u32,4,(56u+r4),6760074u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6760078u);
if(cf)goto L6726a0;
L672693:steps+=3;
r0=LD(u32,4,(36u+r4),6760083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6760093u,6760088u);r4=p;pc=t;goto out;}
L67269d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6726a0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6760096u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672700;
L6726a5:steps+=7;
r1=LD(u32,4,(0u+r6),6760101u);
r0=r1;
ST(u32,4,(84u+r4),15u,6760105u);
ST(u32,4,(80u+r4),r3,6760113u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6760117u);
r7=(1u+r0);
r4=(0u+r4);
L6726c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6760128u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6760128u;goto out_flags;}goto L6726c0;}
L6726c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760140u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6760150u,6760145u);r4=p;pc=t;goto out;}
L6726d6:steps+=5;
{u32 x=6763104u,p=r4-4;ST(u32,4,p,x,6760150u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760159u);r4=p;}
ST(u32,4,(108u+r4),1u,6760160u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6760173u,6760168u);r4=p;pc=t;goto out;}
L6726ed:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6760173u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L672700;
L6726f3:steps+=3;
r2=LD(u32,4,(64u+r4),6760179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6760189u,6760184u);r4=p;pc=t;goto out;}
L6726fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672700:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6760194u);
ST(u32,4,(0u+X->fs),r1,6760198u);
{u32 x=LD(u32,4,r4,6760205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6760206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6760207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6760208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6760209u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6760213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760224u:goto L672720;
case 6760304u:goto L672770;
case 6760313u:goto L672779;
case 6760330u:goto L67278a;
case 6760368u:goto L6727b0;
case 6760378u:goto L6727ba;
case 6760382u:goto L6727be;
case 6760387u:goto L6727c3;
case 6760419u:goto L6727e3;
case 6760429u:goto L6727ed;
case 6760432u:goto L6727f0;
case 6760437u:goto L6727f5;
case 6760464u:goto L672810;
case 6760473u:goto L672819;
case 6760486u:goto L672826;
case 6760509u:goto L67283d;
case 6760515u:goto L672843;
case 6760525u:goto L67284d;
case 6760528u:goto L672850;
default:goto out_flags;}
L672720:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6760224u);r4=p;}
{u32 x=7887024u,p=r4-4;ST(u32,4,p,x,6760226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6760231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760237u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6760242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6760244u);r4=p;}
r0=LD(u32,4,(8474856u),6760245u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760252u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6760257u);
r0=LD(u32,4,(108u+r4),6760263u);
ST(u32,4,(0u+r0),8039932u,6760267u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8039932u;
ST(u32,4,(56u+r4),15u,6760280u);
ST(u32,4,(52u+r4),r3,6760288u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6760292u);
r1=(1u+r0);
goto L672770;
L672770:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6760304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6760304u;goto out_flags;}goto L672770;}
L672779:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760315u);r4=p;}
{u32 x=8039932u,p=r4-4;ST(u32,4,p,x,6760316u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6760330u,6760325u);r4=p;pc=t;goto out;}
L67278a:steps+=9;
ST(u32,4,(100u+r4),r3,6760330u);
r6=LD(u32,4,(8547524u),6760334u);
r5=LD(u32,4,(472u+r6),6760340u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760356u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6760368u,6760363u);r4=p;pc=t;goto out;}
L6727b0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6760370u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6727be;
L6727ba:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6727c3;
L6727be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6760387u,6760382u);r4=p;pc=t;goto out;}
L6727c3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6760387u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6760390u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6760402u);
{u32 x=LD(u32,4,(56u+r4),6760410u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6760414u);
if(cf)goto L6727f0;
L6727e3:steps+=3;
r0=LD(u32,4,(36u+r4),6760419u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760423u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6760429u,6760424u);r4=p;pc=t;goto out;}
L6727ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6727f0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6760432u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672850;
L6727f5:steps+=7;
r1=LD(u32,4,(0u+r6),6760437u);
r0=r1;
ST(u32,4,(84u+r4),15u,6760441u);
ST(u32,4,(80u+r4),r3,6760449u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6760453u);
r7=(1u+r0);
r4=(0u+r4);
L672810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6760464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6760464u;goto out_flags;}goto L672810;}
L672819:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760476u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6760486u,6760481u);r4=p;pc=t;goto out;}
L672826:steps+=5;
{u32 x=6763184u,p=r4-4;ST(u32,4,p,x,6760486u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760495u);r4=p;}
ST(u32,4,(108u+r4),1u,6760496u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6760509u,6760504u);r4=p;pc=t;goto out;}
L67283d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6760509u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L672850;
L672843:steps+=3;
r2=LD(u32,4,(64u+r4),6760515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760519u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6760525u,6760520u);r4=p;pc=t;goto out;}
L67284d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672850:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6760530u);
ST(u32,4,(0u+X->fs),r1,6760534u);
{u32 x=LD(u32,4,r4,6760541u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6760542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6760543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6760544u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6760545u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6760549u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760560u:goto L672870;
case 6760602u:goto L67289a;
case 6760612u:goto L6728a4;
case 6760617u:goto L6728a9;
default:goto out_flags;}
L672870:steps+=8;
r2=LD(u32,4,(0u+r1),6760560u);
ST(u32,4,(0u+r0),r2,6760562u);
r1=LD(u32,4,(4u+r1),6760564u);
r2=LD(u32,4,(4u+r4),6760567u);
ST(u32,4,(4u+r0),r1,6760571u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6760574u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6760576u);
{pc=LD(u32,4,r4,6760579u);r4+=8;goto out;}
L67289a:steps+=4;
r0=LD(u32,4,(0u+r6),6760602u);
r1=LD(u32,4,(4u+r6),6760604u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6760607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6728a9;
L6728a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6760617u,6760612u);r4=p;pc=t;goto out;}
L6728a9:steps+=3;
r0=LD(u32,4,(4u+r6),6760617u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6760623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6728c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760640u:goto L6728c0;
case 6760655u:goto L6728cf;
case 6760660u:goto L6728d4;
default:goto out_flags;}
L6728c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760640u);r4=p;}
r3=LD(u32,4,(4u+r7),6760641u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6760644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6760647u);
if((cf|zf))goto L6728d4;
L6728cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6760660u,6760655u);r4=p;pc=t;goto out;}
L6728d4:steps+=5;
ST(u32,4,(4u+r6),r3,6760660u);
ST(u32,4,(0u+r6),r7,6760663u);
r0=r6;
{u32 x=LD(u32,4,r4,6760667u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6760668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6728e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760672u:goto L6728e0;
default:goto out_flags;}
L6728e0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,6760677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760704u:goto L672900;
case 6760788u:goto L672954;
case 6760792u:goto L672958;
case 6760814u:goto L67296e;
case 6760818u:goto L672972;
case 6760822u:goto L672976;
case 6760844u:goto L67298c;
case 6760856u:goto L672998;
case 6760861u:goto L67299d;
case 6760865u:goto L6729a1;
case 6760869u:goto L6729a5;
case 6760891u:goto L6729bb;
case 6760902u:goto L6729c6;
case 6760917u:goto L6729d5;
case 6760921u:goto L6729d9;
case 6760923u:goto L6729db;
case 6760927u:goto L6729df;
case 6760931u:goto L6729e3;
case 6760953u:goto L6729f9;
case 6760960u:goto L672a00;
case 6760967u:goto L672a07;
case 6760972u:goto L672a0c;
case 6760976u:goto L672a10;
case 6760983u:goto L672a17;
case 6760988u:goto L672a1c;
case 6760995u:goto L672a23;
case 6761031u:goto L672a47;
case 6761063u:goto L672a67;
case 6761094u:goto L672a86;
case 6761104u:goto L672a90;
case 6761108u:goto L672a94;
case 6761130u:goto L672aaa;
case 6761134u:goto L672aae;
case 6761140u:goto L672ab4;
case 6761143u:goto L672ab7;
case 6761188u:goto L672ae4;
case 6761197u:goto L672aed;
case 6761200u:goto L672af0;
case 6761209u:goto L672af9;
case 6761243u:goto L672b1b;
case 6761253u:goto L672b25;
case 6761299u:goto L672b53;
case 6761314u:goto L672b62;
case 6761327u:goto L672b6f;
case 6761340u:goto L672b7c;
case 6761348u:goto L672b84;
case 6761356u:goto L672b8c;
default:goto out_flags;}
L672900:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6760704u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6760707u);r4=p;}
{u32 x=7817808u,p=r4-4;ST(u32,4,p,x,6760709u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6760714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760720u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6760726u);r4=p;}
r0=LD(u32,4,(8474856u),6760727u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760734u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6760738u);
ST(u32,4,(4294967280u+r5),r4,6760744u);
r0=LD(u32,4,(8u+r5),6760747u);
r3=r1;
r1=LD(u32,4,(0u+r0),6760752u);
r2=LD(u32,4,(4u+r0),6760754u);
ST(u32,4,(4294967256u+r5),r1,6760757u);
r1=LD(u32,4,(8u+r0),6760760u);
ST(u32,4,(4294967260u+r5),r2,6760763u);
r2=LD(u32,4,(12u+r0),6760766u);
r0=LD(u32,4,(16u+r0),6760769u);
ST(u32,4,(4294967264u+r5),r1,6760772u);
r1=LD(u32,4,(4u+r3),6760775u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r2,6760780u);
ST(u32,4,(4294967272u+r5),r0,6760783u);
if(!zf)goto L672958;
L672954:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L67296e;
L672958:steps+=8;
r2=LD(u32,4,(12u+r3),6760792u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6760802u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6760802u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67296e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672976;
L672972:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67298c;
L672976:steps+=8;
r2=LD(u32,4,(8u+r3),6760822u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6760832u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6760832u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67298c:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67299d;
L672998:steps+=1;
{u32 t=6761376u,p=r4-4;ST(u32,4,p,6760861u,6760856u);r4=p;pc=t;goto out;}
L67299d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6729a5;
L6729a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6729bb;
L6729a5:steps+=8;
r2=LD(u32,4,(8u+r3),6760869u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6760879u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6760879u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6729bb:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L672af9;
L6729c6:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6729d9;
L6729d5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6729db;
L6729d9:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6729db:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6729e3;
L6729df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6729f9;
L6729e3:steps+=8;
r2=LD(u32,4,(8u+r3),6760931u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6760941u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6760941u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6729f9:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L672a0c;
L672a00:steps+=2;
r1=r3;
{u32 t=6752240u,p=r4-4;ST(u32,4,p,6760967u,6760962u);r4=p;pc=t;goto out;}
L672a07:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L672a0c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L672a1c;
L672a10:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6760976u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6760983u,6760978u);r4=p;pc=t;goto out;}
L672a17:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L672a23;
L672a1c:steps+=2;
r1=r7;
{u32 t=6773968u,p=r4-4;ST(u32,4,p,6760995u,6760990u);r4=p;pc=t;goto out;}
L672a23:steps+=11;
ST(u32,4,(4294967292u+r5),0u,6760995u);
r1=LD(u32,4,(4u+r3),6761002u);
ST(u32,4,(8u+r5),r0,6761005u);
r2=LD(u32,4,(8u+r5),6761008u);
ST(u8,1,(4294967276u+r5),0u,6761011u);
r0=LD(u32,4,(4294967276u+r5),6761015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761018u);r4=p;}
r0=LD(u32,4,(8u+r5),6761019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6761022u);r4=p;}
r2=LD(u32,4,(16u+r5),6761023u);
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6761031u,6761026u);r4=p;pc=t;goto out;}
L672a47:steps+=11;
r1=LD(u32,4,(8u+r5),6761031u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,6761039u);
r0=LD(u32,4,(4294967276u+r5),6761043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761047u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r6;
{u32 t=6777536u,p=r4-4;ST(u32,4,p,6761063u,6761058u);r4=p;pc=t;goto out;}
L672a67:steps+=11;
r1=LD(u32,4,(8u+r5),6761063u);
r2=LD(u32,4,(8u+r3),6761066u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,6761072u);
r0=LD(u32,4,(4294967276u+r5),6761076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761079u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761083u);r4=p;}
r1=LD(u32,4,(16u+r5),6761084u);
r0=r6;
{u32 t=6781920u,p=r4-4;ST(u32,4,p,6761094u,6761089u);r4=p;pc=t;goto out;}
L672a86:steps+=4;
r1=LD(u32,4,(4u+r3),6761094u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672a94;
L672a90:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L672aaa;
L672a94:steps+=8;
r2=LD(u32,4,(8u+r3),6761108u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761118u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761118u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L672aaa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ab7;
L672aae:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6761140u,6761135u);r4=p;pc=t;goto out;}
L672ab4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672ab7:steps+=17;
r0=LD(u32,4,(8u+r5),6761143u);
r2=(0u+r7+(r7<<2));
r1=(0u+r0+(r2<<2));
r2=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r1,6761156u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r3),r1,6761162u);
ST(u32,4,(4u+r3),r0,6761165u);
r1=LD(u32,4,(4294967284u+r5),6761168u);
ST(u32,4,(0u+X->fs),r1,6761171u);
{u32 x=LD(u32,4,r4,6761178u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6761179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761181u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6761184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761185u);r4+=16;goto out;}
L672ae4:steps+=3;
r2=LD(u32,4,(8u+r5),6761188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6761191u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6761197u,6761192u);r4=p;pc=t;goto out;}
L672aed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672af0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6761200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6761202u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6761209u,6761204u);r4=p;pc=t;goto out;}
L672af9:steps+=13;
r7=LD(u32,4,(8u+r3),6761209u);
r6=LD(u32,4,(16u+r5),6761212u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761224u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761224u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L672b62;
L672b1b:steps+=4;
r1=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761247u);r4=p;}
{u32 t=6773824u,p=r4-4;ST(u32,4,p,6761253u,6761248u);r4=p;pc=t;goto out;}
L672b25:steps+=14;
ST(u32,4,(4294967292u+r5),2u,6761253u);
r7=LD(u32,4,(8u+r3),6761260u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761272u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761272u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=6757680u,p=r4-4;ST(u32,4,p,6761299u,6761294u);r4=p;pc=t;goto out;}
L672b53:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6761299u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6761299u);}
r3=LD(u32,4,(8u+r3),6761303u);
r0=LD(u32,4,(16u+r5),6761306u);
r2=(4294967276u+r3);
goto L672b84;
L672b62:steps+=5;
r0=(4294967276u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761317u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761318u);r4=p;}
ST(u32,4,(8u+r5),r0,6761319u);
{u32 t=6773824u,p=r4-4;ST(u32,4,p,6761327u,6761322u);r4=p;pc=t;goto out;}
L672b6f:steps+=5;
r1=LD(u32,4,(8u+r5),6761327u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761330u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761331u);r4=p;}
ST(u32,4,(8u+r3),r0,6761332u);
{u32 t=6773920u,p=r4-4;ST(u32,4,p,6761340u,6761335u);r4=p;pc=t;goto out;}
L672b7c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(20u+r6);
r0=r6;
L672b84:steps+=2;
r1=(4294967256u+r5);
{u32 t=6773872u,p=r4-4;ST(u32,4,p,6761356u,6761351u);r4=p;pc=t;goto out;}
L672b8c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6761356u);
ST(u32,4,(0u+X->fs),r1,6761359u);
{u32 x=LD(u32,4,r4,6761366u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6761367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761369u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6761372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761373u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761376u:goto L672ba0;
case 6761454u:goto L672bee;
case 6761476u:goto L672c04;
case 6761499u:goto L672c1b;
case 6761551u:goto L672c4f;
default:goto out_flags;}
L672ba0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6761382u);r4=p;}
{u32 x=7817768u,p=r4-4;ST(u32,4,p,x,6761384u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6761389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761395u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6761399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761406u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6761411u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6761417u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,6761419u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6761428u);
ST(u32,4,(36u+r4),0u,6761436u);
ST(u8,1,(20u+r4),0u,6761444u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6761454u,6761449u);r4=p;pc=t;goto out;}
L672bee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761458u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,6761463u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6761476u,6761471u);r4=p;pc=t;goto out;}
L672c04:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6761476u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761485u);r4=p;}
ST(u32,4,(44u+r4),7964372u,6761486u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6761499u,6761494u);r4=p;pc=t;goto out;}
L672c1b:steps+=1;
X->fpc=6761499u;X->fault=2;goto fault;
L672c4f:steps+=1;
{pc=6773968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761568u:goto L672c60;
default:goto out_flags;}
L672c60:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6761571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761584u:goto L672c70;
default:goto out_flags;}
L672c70:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,6761589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761648u:goto L672cb0;
case 6761664u:goto L672cc0;
case 6761668u:goto L672cc4;
case 6761680u:goto L672cd0;
case 6761684u:goto L672cd4;
case 6761686u:goto L672cd6;
case 6761699u:goto L672ce3;
case 6761703u:goto L672ce7;
case 6761708u:goto L672cec;
case 6761712u:goto L672cf0;
case 6761718u:goto L672cf6;
case 6761721u:goto L672cf9;
default:goto out_flags;}
L672cb0:steps+=7;
r0=LD(u32,4,(4u+r0),6761648u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761652u);r4=p;}
r6=LD(u32,4,(4u+r0),6761653u);
{u32 x=LD(u8,1,(45u+r6),6761656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L672cf9;
L672cc0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761664u);r4=p;}
r3=(4u+r7);
L672cc4:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6761668u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6761672u);
r1=(12u+r6);
if(cf)goto L672cd4;
L672cd0:steps+=2;
r0=LD(u32,4,(0u+r3),6761680u);
goto L672cd6;
L672cd4:steps+=1;
r0=r3;
L672cd6:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6761686u);r4=p;}
r2=LD(u32,4,(20u+r1),6761687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6761691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6761692u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6761699u,6761694u);r4=p;pc=t;goto out;}
L672ce3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672cec;
L672ce7:steps+=2;
r6=LD(u32,4,(8u+r6),6761703u);
goto L672cf0;
L672cec:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),6761710u);
L672cf0:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6761712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6761668u;goto out_flags;}goto L672cc4;}
L672cf6:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,6761720u);r4+=4;r3=x;}
L672cf9:steps+=3;
{u32 x=LD(u32,4,r4,6761721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761722u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761728u:goto L672d00;
case 6761781u:goto L672d35;
case 6761805u:goto L672d4d;
case 6761852u:goto L672d7c;
case 6761867u:goto L672d8b;
case 6761889u:goto L672da1;
case 6761898u:goto L672daa;
case 6761910u:goto L672db6;
default:goto out_flags;}
L672d00:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761728u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6761731u);r4=p;}
{u32 x=7793041u,p=r4-4;ST(u32,4,p,x,6761733u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6761738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761744u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761750u);r4=p;}
r0=LD(u32,4,(8474856u),6761751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761758u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6761762u);
ST(u32,4,(4294967280u+r5),r4,6761768u);
r1=1u;
{u32 t=6774064u,p=r4-4;ST(u32,4,p,6761781u,6761776u);r4=p;pc=t;goto out;}
L672d35:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6761785u);
ST(u32,4,(4294967276u+r5),r6,6761788u);
ST(u32,4,(4294967272u+r5),r6,6761791u);
ST(u32,4,(4294967268u+r5),r6,6761794u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6761799u);
if(zf)goto L672d8b;
L672d4d:steps+=16;
r0=LD(u32,4,(8u+r5),6761805u);
r1=LD(u32,4,(12u+r5),6761808u);
r2=LD(u32,4,(16u+r5),6761811u);
ST(u32,4,(0u+r6),r0,6761814u);
r0=LD(u32,4,(20u+r5),6761816u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6761819u);r4=p;}
ST(u32,4,(4u+r6),r1,6761821u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6761827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761830u);r4=p;}
ST(u32,4,(24u+r7),15u,6761831u);
ST(u32,4,(20u+r7),r3,6761838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761841u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6761844u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6761852u,6761847u);r4=p;pc=t;goto out;}
L672d7c:steps+=5;
r1=LD(u32,4,(20u+r5),6761852u);
r2=LD(u32,4,(28u+r1),6761855u);
ST(u32,4,(28u+r7),r2,6761858u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6761861u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6761864u);
L672d8b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6761869u);
ST(u32,4,(0u+X->fs),r1,6761872u);
{u32 x=LD(u32,4,r4,6761879u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6761880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6761885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761886u);r4+=20;goto out;}
L672da1:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6761889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761892u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6761898u,6761893u);r4=p;pc=t;goto out;}
L672daa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761904u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6761910u,6761905u);r4=p;pc=t;goto out;}
L672db6:steps+=1;
X->fpc=6761910u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761952u:goto L672de0;
default:goto out_flags;}
L672de0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6761955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761968u:goto L672df0;
default:goto out_flags;}
L672df0:steps+=5;
r2=LD(u32,4,(4u+r1),6761968u);
r2=LD(u32,4,(0u+r2),6761971u);
ST(u32,4,(4u+r0),r2,6761973u);
ST(u32,4,(0u+r0),r1,6761976u);
{pc=LD(u32,4,r4,6761978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761984u:goto L672e00;
default:goto out_flags;}
L672e00:steps+=2;
r0=LD(u32,4,(8u+r0),6761984u);
{pc=LD(u32,4,r4,6761987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762000u:goto L672e10;
case 6762037u:goto L672e35;
case 6762048u:goto L672e40;
case 6762053u:goto L672e45;
case 6762056u:goto L672e48;
case 6762071u:goto L672e57;
case 6762084u:goto L672e64;
case 6762088u:goto L672e68;
case 6762091u:goto L672e6b;
case 6762097u:goto L672e71;
case 6762101u:goto L672e75;
case 6762115u:goto L672e83;
case 6762122u:goto L672e8a;
case 6762139u:goto L672e9b;
case 6762166u:goto L672eb6;
case 6762175u:goto L672ebf;
case 6762179u:goto L672ec3;
case 6762191u:goto L672ecf;
case 6762196u:goto L672ed4;
case 6762199u:goto L672ed7;
case 6762212u:goto L672ee4;
case 6762216u:goto L672ee8;
case 6762238u:goto L672efe;
case 6762265u:goto L672f19;
default:goto out_flags;}
L672e10:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),6762003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762007u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762008u);r4=p;}
r5=LD(u32,4,(28u+r4),6762009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762014u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),6762017u);
r6=LD(u32,4,(4u+r0),6762020u);
{u32 x=LD(u8,1,(45u+r6),6762023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),6762031u);
if(!zf)goto L672e75;
L672e35:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6762037u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),6762041u);
r3=r6;
if(cf)goto L672e45;
L672e40:steps+=2;
r0=LD(u32,4,(16u+r6),6762048u);
goto L672e48;
L672e45:steps+=1;
r0=(16u+r6);
L672e48:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762057u);r4=p;}
r0=LD(u32,4,(20u+r7),6762058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762061u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6762062u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6762071u,6762066u);r4=p;pc=t;goto out;}
L672e57:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),6762078u);
if(zf)goto L672e68;
L672e64:steps+=2;
r6=LD(u32,4,(0u+r6),6762084u);
goto L672e6b;
L672e68:steps+=1;
r6=LD(u32,4,(8u+r6),6762088u);
L672e6b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6762091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6762037u;goto out_flags;}goto L672e35;}
L672e71:steps+=1;
r2=LD(u32,4,(32u+r4),6762097u);
L672e75:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,6762105u);
ST(u32,4,(16u+r4),r2,6762109u);
if(zf)goto L672ec3;
L672e83:steps+=3;
r1=LD(u32,4,(4u+r2),6762115u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),6762118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672eb6;
L672e8a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762122u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6762123u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762129u);r4=p;}
r1=r3;
r7=r2;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6762139u,6762134u);r4=p;pc=t;goto out;}
L672e9b:steps+=12;
r1=LD(u32,4,(0u+r0),6762139u);
r2=LD(u32,4,(4u+r0),6762141u);
ST(u32,4,(0u+r5),r1,6762144u);
ST(u32,4,(4u+r5),r2,6762147u);
ST(u8,1,(8u+r5),1u,6762150u);
r0=r5;
{u32 x=LD(u32,4,r4,6762156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762158u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762159u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6762163u);r4+=12;goto out;}
L672eb6:steps+=2;
r6=(16u+r4);
{u32 t=6764896u,p=r4-4;ST(u32,4,p,6762175u,6762170u);r4=p;pc=t;goto out;}
L672ebf:steps+=1;
r6=LD(u32,4,(20u+r4),6762175u);
L672ec3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6762179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6762183u);
r1=(12u+r6);
if(cf)goto L672ed4;
L672ecf:steps+=2;
r0=LD(u32,4,(4u+r7),6762191u);
goto L672ed7;
L672ed4:steps+=1;
r0=(4u+r7);
L672ed7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762200u);r4=p;}
r0=LD(u32,4,(20u+r1),6762201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762204u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6762205u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6762212u,6762207u);r4=p;pc=t;goto out;}
L672ee4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672f19;
L672ee8:steps+=8;
r1=LD(u32,4,(36u+r4),6762216u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762220u);r4=p;}
r7=LD(u32,4,(36u+r4),6762221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762225u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762230u);r4=p;}
r1=r3;
{u32 t=6762352u,p=r4-4;ST(u32,4,p,6762238u,6762233u);r4=p;pc=t;goto out;}
L672efe:steps+=12;
r1=LD(u32,4,(0u+r0),6762238u);
r2=LD(u32,4,(4u+r0),6762240u);
ST(u32,4,(0u+r5),r1,6762243u);
ST(u32,4,(4u+r5),r2,6762246u);
ST(u8,1,(8u+r5),1u,6762249u);
r0=r5;
{u32 x=LD(u32,4,r4,6762255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762258u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6762262u);r4+=12;goto out;}
L672f19:steps+=11;
r0=LD(u32,4,(16u+r4),6762265u);
{u32 x=LD(u32,4,r4,6762269u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,6762270u);
ST(u32,4,(0u+r5),r0,6762273u);
{u32 x=LD(u32,4,r4,6762276u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,6762277u);
r0=r5;
{u32 x=LD(u32,4,r4,6762283u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762284u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6762288u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f672f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762352u:goto L672f70;
case 6762401u:goto L672fa1;
case 6762436u:goto L672fc4;
case 6762454u:goto L672fd6;
case 6762477u:goto L672fed;
case 6762493u:goto L672ffd;
case 6762510u:goto L67300e;
case 6762526u:goto L67301e;
case 6762533u:goto L673025;
case 6762542u:goto L67302e;
case 6762546u:goto L673032;
case 6762557u:goto L67303d;
case 6762560u:goto L673040;
case 6762578u:goto L673052;
case 6762587u:goto L67305b;
case 6762596u:goto L673064;
case 6762618u:goto L67307a;
case 6762623u:goto L67307f;
case 6762631u:goto L673087;
case 6762659u:goto L6730a3;
case 6762661u:goto L6730a5;
case 6762669u:goto L6730ad;
case 6762691u:goto L6730c3;
case 6762695u:goto L6730c7;
case 6762703u:goto L6730cf;
case 6762731u:goto L6730eb;
case 6762747u:goto L6730fb;
default:goto out_flags;}
L672f70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6762352u);r4=p;}
{u32 x=7817720u,p=r4-4;ST(u32,4,p,x,6762354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6762359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762365u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762371u);r4=p;}
r0=LD(u32,4,(8474856u),6762372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762379u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6762384u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6762392u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L672fed;
L672fa1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6762401u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,6762405u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6762414u);
ST(u32,4,(48u+r4),r6,6762422u);
ST(u8,1,(32u+r4),0u,6762426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6762436u,6762431u);r4=p;pc=t;goto out;}
L672fc4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762440u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6762445u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,6762454u,6762449u);r4=p;pc=t;goto out;}
L672fd6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,6762454u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762463u);r4=p;}
ST(u32,4,(56u+r4),7964372u,6762464u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6762477u,6762472u);r4=p;pc=t;goto out;}
L672fed:steps+=7;
r2=LD(u32,4,(116u+r4),6762477u);
r0=LD(u32,4,(4u+r7),6762481u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762487u);r4=p;}
{u32 t=6763904u,p=r4-4;ST(u32,4,p,6762493u,6762488u);r4=p;pc=t;goto out;}
L672ffd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6762495u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6762503u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6762503u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67301e;
L67300e:steps+=6;
ST(u32,4,(4u+r0),r5,6762510u);
r0=LD(u32,4,(4u+r7),6762513u);
ST(u32,4,(0u+r0),r5,6762516u);
r1=LD(u32,4,(4u+r7),6762518u);
ST(u32,4,(8u+r1),r5,6762521u);
goto L673040;
L67301e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6762526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673032;
L673025:steps+=4;
ST(u32,4,(0u+r6),r5,6762533u);
r0=LD(u32,4,(4u+r7),6762535u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6762538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673040;
L67302e:steps+=2;
ST(u32,4,(0u+r0),r5,6762542u);
goto L673040;
L673032:steps+=4;
ST(u32,4,(8u+r6),r5,6762546u);
r0=LD(u32,4,(4u+r7),6762549u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6762552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673040;
L67303d:steps+=1;
ST(u32,4,(8u+r0),r5,6762557u);
L673040:steps+=5;
r2=LD(u32,4,(4u+r5),6762560u);
{u32 x=LD(u8,1,(44u+r2),6762563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6730fb;
L673052:steps+=4;
r1=LD(u32,4,(0u+r0),6762578u);
r2=LD(u32,4,(4u+r1),6762580u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6762583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6730a5;
L67305b:steps+=3;
r2=LD(u32,4,(8u+r2),6762587u);
{u32 x=LD(u8,1,(44u+r2),6762590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67307a;
L673064:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6762596u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6762599u);
r2=LD(u32,4,(0u+r0),6762602u);
r1=LD(u32,4,(4u+r2),6762604u);
ST(u8,1,(44u+r1),0u,6762607u);
r2=LD(u32,4,(0u+r0),6762611u);
r6=LD(u32,4,(4u+r2),6762613u);
goto L6730eb;
L67307a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6762618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673087;
L67307f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762623u);r4=p;}
r6=r1;
{u32 t=6759136u,p=r4-4;ST(u32,4,p,6762631u,6762626u);r4=p;pc=t;goto out;}
L673087:steps+=9;
r0=LD(u32,4,(4u+r6),6762631u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6762634u);
r1=LD(u32,4,(4u+r6),6762637u);
r2=LD(u32,4,(4u+r1),6762640u);
ST(u8,1,(44u+r2),0u,6762643u);
r0=LD(u32,4,(4u+r6),6762647u);
r1=LD(u32,4,(4u+r0),6762650u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762653u);r4=p;}
{u32 t=6759312u,p=r4-4;ST(u32,4,p,6762659u,6762654u);r4=p;pc=t;goto out;}
L6730a3:steps+=1;
goto L6730eb;
L6730a5:steps+=3;
r2=LD(u32,4,(0u+r2),6762661u);
{u32 x=LD(u8,1,(44u+r2),6762663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6730c3;
L6730ad:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),6762669u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6762672u);
r2=LD(u32,4,(0u+r0),6762675u);
r1=LD(u32,4,(4u+r2),6762677u);
ST(u8,1,(44u+r1),0u,6762680u);
r2=LD(u32,4,(0u+r0),6762684u);
r6=LD(u32,4,(4u+r2),6762686u);
goto L6730eb;
L6730c3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6762691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6730cf;
L6730c7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762695u);r4=p;}
r6=r1;
{u32 t=6759312u,p=r4-4;ST(u32,4,p,6762703u,6762698u);r4=p;pc=t;goto out;}
L6730cf:steps+=9;
r0=LD(u32,4,(4u+r6),6762703u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6762706u);
r1=LD(u32,4,(4u+r6),6762709u);
r2=LD(u32,4,(4u+r1),6762712u);
ST(u8,1,(44u+r2),0u,6762715u);
r0=LD(u32,4,(4u+r6),6762719u);
r1=LD(u32,4,(4u+r0),6762722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762725u);r4=p;}
{u32 t=6759136u,p=r4-4;ST(u32,4,p,6762731u,6762726u);r4=p;pc=t;goto out;}
L6730eb:steps+=4;
r1=LD(u32,4,(4u+r6),6762731u);
{u32 x=LD(u8,1,(44u+r1),6762734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6762578u;goto out_flags;}goto L673052;}
L6730fb:steps+=14;
r2=LD(u32,4,(4u+r7),6762747u);
r0=LD(u32,4,(4u+r2),6762750u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6762753u);
r0=LD(u32,4,(108u+r4),6762756u);
ST(u32,4,(4u+r0),r5,6762760u);
ST(u32,4,(0u+r0),r7,6762763u);
r1=LD(u32,4,(92u+r4),6762765u);
ST(u32,4,(0u+X->fs),r1,6762769u);
{u32 x=LD(u32,4,r4,6762776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6762777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762778u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762779u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6762783u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762800u:goto L673130;
case 6762816u:goto L673140;
case 6762820u:goto L673144;
case 6762832u:goto L673150;
case 6762836u:goto L673154;
case 6762838u:goto L673156;
case 6762851u:goto L673163;
case 6762855u:goto L673167;
case 6762860u:goto L67316c;
case 6762864u:goto L673170;
case 6762870u:goto L673176;
case 6762873u:goto L673179;
case 6762880u:goto L673180;
case 6762911u:goto L67319f;
case 6762920u:goto L6731a8;
default:goto out_flags;}
L673130:steps+=7;
r0=LD(u32,4,(4u+r0),6762800u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762803u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762804u);r4=p;}
r6=LD(u32,4,(4u+r0),6762805u);
{u32 x=LD(u8,1,(45u+r6),6762808u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L673179;
L673140:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762816u);r4=p;}
r3=(4u+r7);
L673144:steps+=4;
{u32 x=LD(u32,4,(24u+r7),6762820u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6762824u);
r1=(12u+r6);
if(cf)goto L673154;
L673150:steps+=2;
r0=LD(u32,4,(0u+r3),6762832u);
goto L673156;
L673154:steps+=1;
r0=r3;
L673156:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762838u);r4=p;}
r2=LD(u32,4,(20u+r1),6762839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762843u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6762844u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,6762851u,6762846u);r4=p;pc=t;goto out;}
L673163:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67316c;
L673167:steps+=2;
r6=LD(u32,4,(8u+r6),6762855u);
goto L673170;
L67316c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),6762862u);
L673170:steps+=2;
{u32 x=LD(u8,1,(45u+r6),6762864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6762820u;goto out_flags;}goto L673144;}
L673176:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,6762872u);r4+=4;r3=x;}
L673179:steps+=3;
{u32 x=LD(u32,4,r4,6762873u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762874u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6762875u);r4+=4;goto out;}
L673180:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762889u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6762892u);
r1=LD(u32,4,(0u+r0),6762895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762898u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762900u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762905u);r4=p;}
{u32 t=6763632u,p=r4-4;ST(u32,4,p,6762911u,6762906u);r4=p;pc=t;goto out;}
L67319f:steps+=3;
r1=LD(u32,4,(4u+r7),6762911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762914u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6762920u,6762915u);r4=p;pc=t;goto out;}
L6731a8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6762925u);
ST(u32,4,(8u+r7),r0,6762928u);
{u32 x=LD(u32,4,r4,6762931u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6762934u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6762935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6731f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762992u:goto L6731f0;
case 6763042u:goto L673222;
case 6763066u:goto L67323a;
case 6763076u:goto L673244;
case 6763081u:goto L673249;
default:goto out_flags;}
L6731f0:steps+=3;
ST(u32,4,(0u+r0),0u,6762992u);
ST(u32,4,(4u+r0),0u,6762998u);
{pc=LD(u32,4,r4,6763005u);r4+=4;goto out;}
L673222:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,6763044u);
{pc=LD(u32,4,r4,6763046u);r4+=4;goto out;}
L67323a:steps+=4;
r0=LD(u32,4,(0u+r6),6763066u);
r1=LD(u32,4,(4u+r6),6763068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6763071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673249;
L673244:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763081u,6763076u);r4=p;pc=t;goto out;}
L673249:steps+=3;
r0=LD(u32,4,(4u+r6),6763081u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6763087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763104u:goto L673260;
case 6763116u:goto L67326c;
case 6763120u:goto L673270;
case 6763124u:goto L673274;
case 6763131u:goto L67327b;
case 6763136u:goto L673280;
case 6763140u:goto L673284;
case 6763148u:goto L67328c;
case 6763151u:goto L67328f;
case 6763157u:goto L673295;
case 6763167u:goto L67329f;
default:goto out_flags;}
L673260:steps+=4;
r1=LD(u32,4,(4u+r4),6763104u);
r0=LD(u32,4,(12u+r1),6763108u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6763111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673270;
L67326c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673274;
L673270:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67328f;
L673274:steps+=3;
r1=LD(u32,4,(0u+r0),6763124u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67328c;
L67327b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L673284;
L673280:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67328f;
L673284:steps+=3;
r0=LD(u32,4,(8u+r0),6763140u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67328f;
L67328c:steps+=1;
r0=LD(u32,4,(8u+r0),6763148u);
L67328f:steps+=3;
r0=LD(u32,4,(0u+r0),6763151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67329f;
L673295:steps+=5;
r2=LD(u32,4,(0u+r0),6763157u);
r1=r0;
r0=LD(u32,4,(0u+r2),6763161u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6763163u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6763167u,6763165u);r4=p;pc=t;goto out;}
L67329f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6763169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6732b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763184u:goto L6732b0;
case 6763196u:goto L6732bc;
case 6763200u:goto L6732c0;
case 6763204u:goto L6732c4;
case 6763211u:goto L6732cb;
case 6763216u:goto L6732d0;
case 6763220u:goto L6732d4;
case 6763228u:goto L6732dc;
case 6763231u:goto L6732df;
case 6763237u:goto L6732e5;
case 6763247u:goto L6732ef;
case 6763274u:goto L67330a;
case 6763284u:goto L673314;
case 6763289u:goto L673319;
case 6763332u:goto L673344;
case 6763337u:goto L673349;
default:goto out_flags;}
L6732b0:steps+=4;
r1=LD(u32,4,(4u+r4),6763184u);
r0=LD(u32,4,(12u+r1),6763188u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6763191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6732c0;
L6732bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6732c4;
L6732c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6732df;
L6732c4:steps+=3;
r1=LD(u32,4,(0u+r0),6763204u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6732dc;
L6732cb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6732d4;
L6732d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6732df;
L6732d4:steps+=3;
r0=LD(u32,4,(8u+r0),6763220u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6732df;
L6732dc:steps+=1;
r0=LD(u32,4,(8u+r0),6763228u);
L6732df:steps+=3;
r0=LD(u32,4,(0u+r0),6763231u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6732ef;
L6732e5:steps+=5;
r2=LD(u32,4,(0u+r0),6763237u);
r1=r0;
r0=LD(u32,4,(0u+r2),6763241u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6763243u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6763247u,6763245u);r4=p;pc=t;goto out;}
L6732ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6763249u);r4+=4;goto out;}
L67330a:steps+=4;
r0=LD(u32,4,(0u+r6),6763274u);
r1=LD(u32,4,(4u+r6),6763276u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),6763279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673319;
L673314:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763289u,6763284u);r4=p;pc=t;goto out;}
L673319:steps+=3;
r0=LD(u32,4,(4u+r6),6763289u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6763295u);r4+=4;goto out;}
L673344:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763337u,6763332u);r4=p;pc=t;goto out;}
L673349:steps+=4;
ST(u32,4,(0u+r7),r6,6763337u);
ST(u32,4,(4u+r7),r3,6763339u);
r0=r7;
{pc=LD(u32,4,r4,6763344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763360u:goto L673360;
case 6763376u:goto L673370;
case 6763381u:goto L673375;
case 6763392u:goto L673380;
case 6763397u:goto L673385;
case 6763402u:goto L67338a;
case 6763434u:goto L6733aa;
case 6763439u:goto L6733af;
default:goto out_flags;}
L673360:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763360u);r4=p;}
r5=LD(u32,4,(8u+r4),6763361u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763365u);r4=p;}
r6=LD(u32,4,(0u+r0),6763366u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763370u);r4=p;}
r7=LD(u32,4,(4u+r0),6763371u);
if(!zf)goto L673375;
L673370:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763381u,6763376u);r4=p;pc=t;goto out;}
L673375:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6763387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L673385;
L673380:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6763392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67338a;
L673385:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763402u,6763397u);r4=p;pc=t;goto out;}
L67338a:steps+=7;
ST(u32,4,(4u+r5),r7,6763402u);
{u32 x=LD(u32,4,r4,6763405u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6763406u);
{u32 x=LD(u32,4,r4,6763409u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6763412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6763413u);r4+=8;goto out;}
L6733aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763439u,6763434u);r4=p;pc=t;goto out;}
L6733af:steps+=9;
r1=LD(u32,4,(4u+r7),6763439u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6763442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6763450u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6763450u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6763462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6733d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763472u:goto L6733d0;
default:goto out_flags;}
L6733d0:steps+=2;
ST(u32,4,(0u+r0),0u,6763472u);
{pc=LD(u32,4,r4,6763478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6733e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763488u:goto L6733e0;
default:goto out_flags;}
L6733e0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,6763493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6733f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763504u:goto L6733f0;
case 6763514u:goto L6733fa;
case 6763518u:goto L6733fe;
case 6763524u:goto L673404;
case 6763531u:goto L67340b;
case 6763537u:goto L673411;
case 6763544u:goto L673418;
case 6763550u:goto L67341e;
default:goto out_flags;}
L6733f0:steps+=2;
r1=1u;
{u32 t=6774064u,p=r4-4;ST(u32,4,p,6763514u,6763509u);r4=p;pc=t;goto out;}
L6733fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673404;
L6733fe:steps+=1;
ST(u32,4,(0u+r0),0u,6763518u);
L673404:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673411;
L67340b:steps+=1;
ST(u32,4,(0u+r1),0u,6763531u);
L673411:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67341e;
L673418:steps+=1;
ST(u32,4,(0u+r1),0u,6763544u);
L67341e:steps+=3;
ST(u8,1,(44u+r0),1u,6763550u);
ST(u8,1,(45u+r0),0u,6763554u);
{pc=LD(u32,4,r4,6763558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763584u:goto L673440;
default:goto out_flags;}
L673440:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,6763589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763600u:goto L673450;
default:goto out_flags;}
L673450:steps+=2;
r1=1u;
{pc=6774064u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763616u:goto L673460;
default:goto out_flags;}
L673460:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,6763621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763632u:goto L673470;
case 6763651u:goto L673483;
case 6763655u:goto L673487;
case 6763660u:goto L67348c;
case 6763668u:goto L673494;
case 6763679u:goto L67349f;
case 6763683u:goto L6734a3;
case 6763688u:goto L6734a8;
case 6763694u:goto L6734ae;
case 6763708u:goto L6734bc;
case 6763760u:goto L6734f0;
case 6763764u:goto L6734f4;
case 6763770u:goto L6734fa;
case 6763775u:goto L6734ff;
case 6763781u:goto L673505;
case 6763790u:goto L67350e;
case 6763803u:goto L67351b;
case 6763813u:goto L673525;
default:goto out_flags;}
L673470:steps+=9;
r0=LD(u32,4,(4u+r7),6763632u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763638u);r4=p;}
r3=LD(u32,4,(24u+r4),6763639u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763646u);r4=p;}
r6=LD(u32,4,(0u+r0),6763647u);
if(zf)goto L673487;
L673483:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67348c;
L673487:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763660u,6763655u);r4=p;pc=t;goto out;}
L67348c:steps+=3;
r5=LD(u32,4,(36u+r4),6763660u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6734f0;
L673494:steps+=4;
r0=LD(u32,4,(40u+r4),6763668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6763674u);
if(zf)goto L6734a3;
L67349f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6734a8;
L6734a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763688u,6763683u);r4=p;pc=t;goto out;}
L6734a8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6763688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6734f0;
L6734ae:steps+=5;
r1=LD(u32,4,(4u+r7),6763694u);
r2=LD(u32,4,(4u+r1),6763697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6763700u);r4=p;}
r1=r7;
{u32 t=6765216u,p=r4-4;ST(u32,4,p,6763708u,6763703u);r4=p;pc=t;goto out;}
L6734bc:steps+=17;
r0=LD(u32,4,(4u+r7),6763708u);
ST(u32,4,(4u+r0),r0,6763711u);
r0=LD(u32,4,(4u+r7),6763714u);
ST(u32,4,(8u+r7),0u,6763717u);
ST(u32,4,(0u+r0),r0,6763724u);
r0=LD(u32,4,(4u+r7),6763726u);
ST(u32,4,(8u+r0),r0,6763729u);
r0=LD(u32,4,(4u+r7),6763732u);
r1=LD(u32,4,(0u+r0),6763735u);
r0=LD(u32,4,(28u+r4),6763737u);
ST(u32,4,(4u+r0),r1,6763741u);
ST(u32,4,(0u+r0),r7,6763744u);
{u32 x=LD(u32,4,r4,6763746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6763747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6763748u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6763752u);r4+=24;goto out;}
L6734f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6734fa;
L6734f4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6763764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6734ff;
L6734fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6763775u,6763770u);r4=p;pc=t;goto out;}
L6734ff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6763775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673525;
L673505:steps+=2;
r6=(32u+r4);
{u32 t=6764160u,p=r4-4;ST(u32,4,p,6763790u,6763785u);r4=p;pc=t;goto out;}
L67350e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763791u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6763796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763797u);r4=p;}
{u32 t=6753632u,p=r4-4;ST(u32,4,p,6763803u,6763798u);r4=p;pc=t;goto out;}
L67351b:steps+=3;
r5=LD(u32,4,(36u+r4),6763803u);
r3=LD(u32,4,(32u+r4),6763807u);
{if(steps>=X->end){pc=6763760u;goto out_flags;}goto L6734f0;}
L673525:steps+=8;
r0=LD(u32,4,(28u+r4),6763813u);
{u32 x=LD(u32,4,r4,6763817u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6763818u);
{u32 x=LD(u32,4,r4,6763821u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6763822u);
{u32 x=LD(u32,4,r4,6763824u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6763828u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763840u:goto L673540;
case 6763850u:goto L67354a;
case 6763854u:goto L67354e;
case 6763860u:goto L673554;
case 6763867u:goto L67355b;
case 6763873u:goto L673561;
case 6763880u:goto L673568;
case 6763886u:goto L67356e;
default:goto out_flags;}
L673540:steps+=2;
r1=1u;
{u32 t=6774224u,p=r4-4;ST(u32,4,p,6763850u,6763845u);r4=p;pc=t;goto out;}
L67354a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673554;
L67354e:steps+=1;
ST(u32,4,(0u+r0),0u,6763854u);
L673554:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673561;
L67355b:steps+=1;
ST(u32,4,(0u+r1),0u,6763867u);
L673561:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67356e;
L673568:steps+=1;
ST(u32,4,(0u+r1),0u,6763880u);
L67356e:steps+=3;
ST(u8,1,(44u+r0),1u,6763886u);
ST(u8,1,(45u+r0),0u,6763890u);
{pc=LD(u32,4,r4,6763894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763904u:goto L673580;
case 6763957u:goto L6735b5;
case 6763981u:goto L6735cd;
case 6764028u:goto L6735fc;
case 6764043u:goto L67360b;
case 6764065u:goto L673621;
case 6764074u:goto L67362a;
case 6764086u:goto L673636;
default:goto out_flags;}
L673580:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6763907u);r4=p;}
{u32 x=7792993u,p=r4-4;ST(u32,4,p,x,6763909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6763914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6763920u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763926u);r4=p;}
r0=LD(u32,4,(8474856u),6763927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6763934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6763938u);
ST(u32,4,(4294967280u+r5),r4,6763944u);
r1=1u;
{u32 t=6774224u,p=r4-4;ST(u32,4,p,6763957u,6763952u);r4=p;pc=t;goto out;}
L6735b5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6763961u);
ST(u32,4,(4294967276u+r5),r6,6763964u);
ST(u32,4,(4294967272u+r5),r6,6763967u);
ST(u32,4,(4294967268u+r5),r6,6763970u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6763975u);
if(zf)goto L67360b;
L6735cd:steps+=16;
r0=LD(u32,4,(8u+r5),6763981u);
r1=LD(u32,4,(12u+r5),6763984u);
r2=LD(u32,4,(16u+r5),6763987u);
ST(u32,4,(0u+r6),r0,6763990u);
r0=LD(u32,4,(20u+r5),6763992u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6763995u);r4=p;}
ST(u32,4,(4u+r6),r1,6763997u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6764003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764006u);r4=p;}
ST(u32,4,(24u+r7),15u,6764007u);
ST(u32,4,(20u+r7),r3,6764014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6764017u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6764020u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6764028u,6764023u);r4=p;pc=t;goto out;}
L6735fc:steps+=5;
r1=LD(u32,4,(20u+r5),6764028u);
r2=LD(u32,4,(28u+r1),6764031u);
ST(u32,4,(28u+r7),r2,6764034u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6764037u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6764040u);
L67360b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6764045u);
ST(u32,4,(0u+X->fs),r1,6764048u);
{u32 x=LD(u32,4,r4,6764055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6764056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6764057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6764058u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6764061u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6764062u);r4+=20;goto out;}
L673621:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6764065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6764068u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6764074u,6764069u);r4=p;pc=t;goto out;}
L67362a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764080u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,6764086u,6764081u);r4=p;pc=t;goto out;}
L673636:steps+=1;
X->fpc=6764086u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764128u:goto L673660;
default:goto out_flags;}
L673660:steps+=3;
ST(u32,4,(0u+r0),0u,6764128u);
ST(u32,4,(4u+r0),0u,6764134u);
{pc=LD(u32,4,r4,6764141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764160u:goto L673680;
case 6764165u:goto L673685;
case 6764170u:goto L67368a;
case 6764179u:goto L673693;
case 6764184u:goto L673698;
case 6764193u:goto L6736a1;
case 6764201u:goto L6736a9;
case 6764208u:goto L6736b0;
case 6764218u:goto L6736ba;
case 6764222u:goto L6736be;
case 6764231u:goto L6736c7;
case 6764239u:goto L6736cf;
case 6764253u:goto L6736dd;
default:goto out_flags;}
L673680:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6764160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67368a;
L673685:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764170u,6764165u);r4=p;pc=t;goto out;}
L67368a:steps+=3;
r0=LD(u32,4,(4u+r6),6764170u);
{u32 x=LD(u8,1,(45u+r0),6764173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673698;
L673693:steps+=1;
{pc=7556434u;goto out_flags;}
L673698:steps+=3;
r1=LD(u32,4,(8u+r0),6764184u);
{u32 x=LD(u8,1,(45u+r1),6764187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6736be;
L6736a1:steps+=3;
r0=LD(u32,4,(0u+r1),6764193u);
{u32 x=LD(u8,1,(45u+r0),6764195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6736ba;
L6736a9:steps+=1;
r4=(0u+r4);
L6736b0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6764210u);
{u32 x=LD(u8,1,(45u+r0),6764212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764208u;goto out_flags;}goto L6736b0;}
L6736ba:steps+=2;
ST(u32,4,(4u+r6),r1,6764218u);
{pc=LD(u32,4,r4,6764221u);r4+=4;goto out;}
L6736be:steps+=3;
r0=LD(u32,4,(4u+r0),6764222u);
{u32 x=LD(u8,1,(45u+r0),6764225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6736dd;
L6736c7:steps+=3;
r1=LD(u32,4,(4u+r6),6764231u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6764234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6736dd;
L6736cf:steps+=5;
ST(u32,4,(4u+r6),r0,6764239u);
r2=r0;
r0=LD(u32,4,(4u+r2),6764244u);
{u32 x=LD(u8,1,(45u+r0),6764247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764231u;goto out_flags;}goto L6736c7;}
L6736dd:steps+=2;
ST(u32,4,(4u+r6),r0,6764253u);
{pc=LD(u32,4,r4,6764256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6736f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764272u:goto L6736f0;
case 6764277u:goto L6736f5;
case 6764282u:goto L6736fa;
case 6764291u:goto L673703;
case 6764303u:goto L67370f;
case 6764308u:goto L673714;
case 6764316u:goto L67371c;
case 6764325u:goto L673725;
case 6764336u:goto L673730;
case 6764340u:goto L673734;
case 6764349u:goto L67373d;
case 6764352u:goto L673740;
case 6764359u:goto L673747;
case 6764373u:goto L673755;
case 6764382u:goto L67375e;
case 6764387u:goto L673763;
case 6764390u:goto L673766;
case 6764413u:goto L67377d;
case 6764432u:goto L673790;
case 6764437u:goto L673795;
case 6764442u:goto L67379a;
case 6764484u:goto L6737c4;
case 6764489u:goto L6737c9;
case 6764522u:goto L6737ea;
case 6764527u:goto L6737ef;
default:goto out_flags;}
L6736f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6764272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6736fa;
L6736f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764282u,6764277u);r4=p;pc=t;goto out;}
L6736fa:steps+=3;
r0=LD(u32,4,(4u+r6),6764282u);
{u32 x=LD(u8,1,(45u+r0),6764285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673714;
L673703:steps+=4;
r0=LD(u32,4,(8u+r0),6764291u);
ST(u32,4,(4u+r6),r0,6764294u);
{u32 x=LD(u8,1,(45u+r0),6764297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673766;
L67370f:steps+=1;
{pc=7556434u;goto out_flags;}
L673714:steps+=3;
r1=LD(u32,4,(0u+r0),6764308u);
{u32 x=LD(u8,1,(45u+r1),6764310u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673734;
L67371c:steps+=3;
r0=LD(u32,4,(8u+r1),6764316u);
{u32 x=LD(u8,1,(45u+r0),6764319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673730;
L673725:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6764327u);
{u32 x=LD(u8,1,(45u+r0),6764330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764325u;goto out_flags;}goto L673725;}
L673730:steps+=2;
ST(u32,4,(4u+r6),r1,6764336u);
{pc=LD(u32,4,r4,6764339u);r4+=4;goto out;}
L673734:steps+=3;
r0=LD(u32,4,(4u+r0),6764340u);
{u32 x=LD(u8,1,(45u+r0),6764343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673755;
L67373d:steps+=1;
r1=(0u+r1);
L673740:steps+=3;
r1=LD(u32,4,(4u+r6),6764352u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6764355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673755;
L673747:steps+=5;
ST(u32,4,(4u+r6),r0,6764359u);
r2=r0;
r0=LD(u32,4,(4u+r2),6764364u);
{u32 x=LD(u8,1,(45u+r0),6764367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764352u;goto out_flags;}goto L673740;}
L673755:steps+=3;
r1=LD(u32,4,(4u+r6),6764373u);
{u32 x=LD(u8,1,(45u+r1),6764376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673763;
L67375e:steps+=1;
{pc=7556434u;goto out_flags;}
L673763:steps+=1;
ST(u32,4,(4u+r6),r0,6764387u);
L673766:steps+=1;
{pc=LD(u32,4,r4,6764390u);r4+=4;goto out;}
L67377d:steps+=8;
r0=LD(u32,4,(4u+r7),6764413u);
r1=LD(u32,4,(0u+r7),6764416u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6764427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L673795;
L673790:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6764432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67379a;
L673795:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764442u,6764437u);r4=p;pc=t;goto out;}
L67379a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),6764442u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6764442u);}
r0=r7;
{u32 x=LD(u32,4,r4,6764447u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6764448u);r4+=4;goto out;}
L6737c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764489u,6764484u);r4=p;pc=t;goto out;}
L6737c9:steps+=4;
ST(u32,4,(0u+r7),r6,6764489u);
ST(u32,4,(4u+r7),r3,6764491u);
r0=r7;
{pc=LD(u32,4,r4,6764496u);r4+=4;goto out;}
L6737ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764527u,6764522u);r4=p;pc=t;goto out;}
L6737ef:steps+=9;
r1=LD(u32,4,(4u+r7),6764527u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),6764530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6764538u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6764538u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6764550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764560u:goto L673810;
case 6764604u:goto L67383c;
default:goto out_flags;}
L673810:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6764561u);r4=p;}
r5=LD(u32,4,(12u+r4),6764562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6764566u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6764569u);r4=p;}
ST(u32,4,(4u+r6),r1,6764571u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,6764577u);
ST(u32,4,(8u+r6),r2,6764579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764582u);r4=p;}
ST(u32,4,(24u+r7),15u,6764583u);
ST(u32,4,(20u+r7),r3,6764590u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6764593u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6764596u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6764604u,6764599u);r4=p;pc=t;goto out;}
L67383c:steps+=9;
r0=LD(u32,4,(28u+r5),6764604u);
ST(u32,4,(28u+r7),r0,6764607u);
{u32 x=LD(u32,4,r4,6764610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6764611u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),6764612u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6764615u);
r0=r6;
{u32 x=LD(u32,4,r4,6764620u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6764621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764624u:goto L673850;
default:goto out_flags;}
L673850:steps+=8;
r2=LD(u32,4,(0u+r1),6764624u);
ST(u32,4,(0u+r0),r2,6764626u);
r1=LD(u32,4,(4u+r1),6764628u);
r2=LD(u32,4,(4u+r4),6764631u);
ST(u32,4,(4u+r0),r1,6764635u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6764638u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),6764640u);
{pc=LD(u32,4,r4,6764643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764656u:goto L673870;
case 6764744u:goto L6738c8;
default:goto out_flags;}
L673870:steps+=2;
ST(u32,4,(0u+r0),0u,6764656u);
{pc=LD(u32,4,r4,6764662u);r4+=4;goto out;}
L6738c8:steps+=1;
{pc=LD(u32,4,r4,6764744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764816u:goto L673910;
default:goto out_flags;}
L673910:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,6764821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764832u:goto L673920;
case 6764856u:goto L673938;
default:goto out_flags;}
L673920:steps+=2;
r1=1u;
{pc=6774224u;goto out_flags;}
L673938:steps+=1;
{pc=LD(u32,4,r4,6764856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764896u:goto L673960;
case 6764901u:goto L673965;
case 6764906u:goto L67396a;
case 6764915u:goto L673973;
case 6764927u:goto L67397f;
case 6764932u:goto L673984;
case 6764940u:goto L67398c;
case 6764949u:goto L673995;
case 6764960u:goto L6739a0;
case 6764964u:goto L6739a4;
case 6764973u:goto L6739ad;
case 6764976u:goto L6739b0;
case 6764983u:goto L6739b7;
case 6764997u:goto L6739c5;
case 6765006u:goto L6739ce;
case 6765011u:goto L6739d3;
case 6765014u:goto L6739d6;
case 6765037u:goto L6739ed;
case 6765056u:goto L673a00;
case 6765061u:goto L673a05;
case 6765066u:goto L673a0a;
default:goto out_flags;}
L673960:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6764896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67396a;
L673965:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6764906u,6764901u);r4=p;pc=t;goto out;}
L67396a:steps+=3;
r0=LD(u32,4,(4u+r6),6764906u);
{u32 x=LD(u8,1,(45u+r0),6764909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673984;
L673973:steps+=4;
r0=LD(u32,4,(8u+r0),6764915u);
ST(u32,4,(4u+r6),r0,6764918u);
{u32 x=LD(u8,1,(45u+r0),6764921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6739d6;
L67397f:steps+=1;
{pc=7556434u;goto out_flags;}
L673984:steps+=3;
r1=LD(u32,4,(0u+r0),6764932u);
{u32 x=LD(u8,1,(45u+r1),6764934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6739a4;
L67398c:steps+=3;
r0=LD(u32,4,(8u+r1),6764940u);
{u32 x=LD(u8,1,(45u+r0),6764943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6739a0;
L673995:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6764951u);
{u32 x=LD(u8,1,(45u+r0),6764954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764949u;goto out_flags;}goto L673995;}
L6739a0:steps+=2;
ST(u32,4,(4u+r6),r1,6764960u);
{pc=LD(u32,4,r4,6764963u);r4+=4;goto out;}
L6739a4:steps+=3;
r0=LD(u32,4,(4u+r0),6764964u);
{u32 x=LD(u8,1,(45u+r0),6764967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6739c5;
L6739ad:steps+=1;
r1=(0u+r1);
L6739b0:steps+=3;
r1=LD(u32,4,(4u+r6),6764976u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6764979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6739c5;
L6739b7:steps+=5;
ST(u32,4,(4u+r6),r0,6764983u);
r2=r0;
r0=LD(u32,4,(4u+r2),6764988u);
{u32 x=LD(u8,1,(45u+r0),6764991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6764976u;goto out_flags;}goto L6739b0;}
L6739c5:steps+=3;
r1=LD(u32,4,(4u+r6),6764997u);
{u32 x=LD(u8,1,(45u+r1),6765000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6739d3;
L6739ce:steps+=1;
{pc=7556434u;goto out_flags;}
L6739d3:steps+=1;
ST(u32,4,(4u+r6),r0,6765011u);
L6739d6:steps+=1;
{pc=LD(u32,4,r4,6765014u);r4+=4;goto out;}
L6739ed:steps+=8;
r0=LD(u32,4,(4u+r7),6765037u);
r1=LD(u32,4,(0u+r7),6765040u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6765051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L673a05;
L673a00:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),6765056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673a0a;
L673a05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6765066u,6765061u);r4=p;pc=t;goto out;}
L673a0a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),6765066u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6765066u);}
r0=r7;
{u32 x=LD(u32,4,r4,6765071u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6765072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765088u:goto L673a20;
case 6765132u:goto L673a4c;
default:goto out_flags;}
L673a20:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765089u);r4=p;}
r5=LD(u32,4,(12u+r4),6765090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765094u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6765097u);r4=p;}
ST(u32,4,(4u+r6),r1,6765099u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,6765105u);
ST(u32,4,(8u+r6),r2,6765107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765110u);r4=p;}
ST(u32,4,(24u+r7),15u,6765111u);
ST(u32,4,(20u+r7),r3,6765118u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765121u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6765124u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6765132u,6765127u);r4=p;pc=t;goto out;}
L673a4c:steps+=9;
r0=LD(u32,4,(28u+r5),6765132u);
ST(u32,4,(28u+r7),r0,6765135u);
{u32 x=LD(u32,4,r4,6765138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765139u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),6765140u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6765143u);
r0=r6;
{u32 x=LD(u32,4,r4,6765148u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6765149u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765216u:goto L673aa0;
case 6765235u:goto L673ab3;
case 6765246u:goto L673abe;
case 6765254u:goto L673ac6;
case 6765263u:goto L673acf;
case 6765266u:goto L673ad2;
case 6765285u:goto L673ae5;
case 6765295u:goto L673aef;
default:goto out_flags;}
L673aa0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765216u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765218u);r4=p;}
r6=LD(u32,4,(16u+r4),6765219u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),6765225u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765228u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L673aef;
L673ab3:steps+=4;
r0=LD(u32,4,(8u+r7),6765235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765238u);r4=p;}
r1=r5;
{u32 t=6765216u,p=r4-4;ST(u32,4,p,6765246u,6765241u);r4=p;pc=t;goto out;}
L673abe:steps+=3;
{u32 x=LD(u32,4,(36u+r6),6765246u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6765250u);
if(cf)goto L673ad2;
L673ac6:steps+=3;
r1=LD(u32,4,(16u+r6),6765254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765263u,6765258u);r4=p;pc=t;goto out;}
L673acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673ad2:steps+=5;
ST(u32,4,(36u+r6),15u,6765266u);
ST(u32,4,(32u+r6),r3,6765273u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765276u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6765277u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765285u,6765280u);r4=p;pc=t;goto out;}
L673ae5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),6765288u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6765235u;goto out_flags;}goto L673ab3;}
L673aef:steps+=5;
{u32 x=LD(u32,4,r4,6765295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6765298u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6765299u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765328u:goto L673b10;
case 6765383u:goto L673b47;
case 6765390u:goto L673b4e;
case 6765407u:goto L673b5f;
case 6765426u:goto L673b72;
case 6765444u:goto L673b84;
case 6765446u:goto L673b86;
case 6765475u:goto L673ba3;
case 6765484u:goto L673bac;
case 6765497u:goto L673bb9;
case 6765536u:goto L673be0;
case 6765545u:goto L673be9;
case 6765558u:goto L673bf6;
case 6765591u:goto L673c17;
case 6765602u:goto L673c22;
case 6765612u:goto L673c2c;
case 6765615u:goto L673c2f;
case 6765637u:goto L673c45;
case 6765647u:goto L673c4f;
case 6765650u:goto L673c52;
case 6765654u:goto L673c56;
default:goto out_flags;}
L673b10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6765328u);r4=p;}
{u32 x=7926459u,p=r4-4;ST(u32,4,p,x,6765330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6765335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765341u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765347u);r4=p;}
r0=LD(u32,4,(8474856u),6765348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765355u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6765360u);
r7=r1;
r0=LD(u32,4,(96u+r4),6765368u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6765374u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673c56;
L673b47:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6765383u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6765390u,6765385u);r4=p;pc=t;goto out;}
L673b4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6765395u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6765401u);
if(zf)goto L673b84;
L673b5f:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6765411u);
ST(u32,4,(16u+r4),r6,6765417u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6765426u,6765421u);r4=p;pc=t;goto out;}
L673b72:steps+=5;
r0=LD(u32,4,(100u+r4),6765426u);
ST(u32,4,(0u+r6),8138644u,6765430u);
ST(u32,4,(4u+r6),r0,6765436u);
ST(u32,4,(8u+r6),r3,6765439u);
goto L673b86;
L673b84:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673b86:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6765446u);
r0=r7;
ST(u32,4,(76u+r4),15u,6765456u);
ST(u32,4,(72u+r4),r3,6765464u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6765468u);
r2=(1u+r0);
L673ba3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6765475u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6765475u;goto out_flags;}goto L673ba3;}
L673bac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765487u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6765497u,6765492u);r4=p;pc=t;goto out;}
L673bb9:steps+=9;
r1=LD(u32,4,(96u+r4),6765497u);
ST(u32,4,(88u+r4),1u,6765501u);
r1=LD(u32,4,(0u+r1),6765509u);
r0=r1;
ST(u32,4,(48u+r4),15u,6765513u);
ST(u32,4,(44u+r4),r3,6765521u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6765525u);
r7=(1u+r0);
r4=(0u+r4);
L673be0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6765536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6765536u;goto out_flags;}goto L673be0;}
L673be9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765548u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6765558u,6765553u);r4=p;pc=t;goto out;}
L673bf6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765558u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6765559u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6765568u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6765573u);
r1=LD(u32,4,(8547524u),6765578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765585u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6765591u,6765586u);r4=p;pc=t;goto out;}
L673c17:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6765596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673c2f;
L673c22:steps+=3;
r2=LD(u32,4,(28u+r4),6765602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6765606u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765612u,6765607u);r4=p;pc=t;goto out;}
L673c2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673c2f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6765615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6765619u);
ST(u32,4,(44u+r4),r3,6765627u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6765631u);
if(cf)goto L673c52;
L673c45:steps+=3;
r0=LD(u32,4,(56u+r4),6765637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765647u,6765642u);r4=p;pc=t;goto out;}
L673c4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673c52:steps+=1;
r0=LD(u32,4,(96u+r4),6765650u);
L673c56:steps+=8;
r1=LD(u32,4,(80u+r4),6765654u);
ST(u32,4,(0u+X->fs),r1,6765658u);
{u32 x=LD(u32,4,r4,6765665u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6765666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765668u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6765672u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f673c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765680u:goto L673c70;
case 6765735u:goto L673ca7;
case 6765742u:goto L673cae;
case 6765759u:goto L673cbf;
case 6765778u:goto L673cd2;
case 6765796u:goto L673ce4;
case 6765798u:goto L673ce6;
case 6765827u:goto L673d03;
case 6765836u:goto L673d0c;
case 6765849u:goto L673d19;
case 6765888u:goto L673d40;
case 6765897u:goto L673d49;
case 6765910u:goto L673d56;
case 6765943u:goto L673d77;
case 6765954u:goto L673d82;
case 6765964u:goto L673d8c;
case 6765967u:goto L673d8f;
case 6765989u:goto L673da5;
case 6765999u:goto L673daf;
case 6766002u:goto L673db2;
case 6766006u:goto L673db6;
default:goto out_flags;}
L673c70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6765680u);r4=p;}
{u32 x=7926395u,p=r4-4;ST(u32,4,p,x,6765682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6765687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765693u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765699u);r4=p;}
r0=LD(u32,4,(8474856u),6765700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765707u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6765712u);
r7=r1;
r0=LD(u32,4,(96u+r4),6765720u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6765726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673db6;
L673ca7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6765735u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6765742u,6765737u);r4=p;pc=t;goto out;}
L673cae:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,6765747u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,6765753u);
if(zf)goto L673ce4;
L673cbf:steps+=4;
r1=(16u+r4);
ST(u32,4,(0u+r6),8039068u,6765763u);
ST(u32,4,(16u+r4),r6,6765769u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6765778u,6765773u);r4=p;pc=t;goto out;}
L673cd2:steps+=5;
r0=LD(u32,4,(100u+r4),6765778u);
ST(u32,4,(0u+r6),8138656u,6765782u);
ST(u32,4,(4u+r6),r0,6765788u);
ST(u32,4,(8u+r6),r3,6765791u);
goto L673ce6;
L673ce4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673ce6:steps+=6;
ST(u32,4,(88u+r4),4294967295u,6765798u);
r0=r7;
ST(u32,4,(76u+r4),15u,6765808u);
ST(u32,4,(72u+r4),r3,6765816u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6765820u);
r2=(1u+r0);
L673d03:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6765827u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6765827u;goto out_flags;}goto L673d03;}
L673d0c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765839u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6765849u,6765844u);r4=p;pc=t;goto out;}
L673d19:steps+=9;
r1=LD(u32,4,(96u+r4),6765849u);
ST(u32,4,(88u+r4),1u,6765853u);
r1=LD(u32,4,(0u+r1),6765861u);
r0=r1;
ST(u32,4,(48u+r4),15u,6765865u);
ST(u32,4,(44u+r4),r3,6765873u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6765877u);
r7=(1u+r0);
r4=(0u+r4);
L673d40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6765888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6765888u;goto out_flags;}goto L673d40;}
L673d49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765900u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6765910u,6765905u);r4=p;pc=t;goto out;}
L673d56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765910u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6765911u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6765920u);r4=p;}
r0=(36u+r4);
ST(u8,1,(100u+r4),2u,6765925u);
r1=LD(u32,4,(8547524u),6765930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765937u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6765943u,6765938u);r4=p;pc=t;goto out;}
L673d77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),6765948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673d8f;
L673d82:steps+=3;
r2=LD(u32,4,(28u+r4),6765954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6765958u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765964u,6765959u);r4=p;pc=t;goto out;}
L673d8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673d8f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),6765967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6765971u);
ST(u32,4,(44u+r4),r3,6765979u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6765983u);
if(cf)goto L673db2;
L673da5:steps+=3;
r0=LD(u32,4,(56u+r4),6765989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765993u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6765999u,6765994u);r4=p;pc=t;goto out;}
L673daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673db2:steps+=1;
r0=LD(u32,4,(96u+r4),6766002u);
L673db6:steps+=8;
r1=LD(u32,4,(80u+r4),6766006u);
ST(u32,4,(0u+X->fs),r1,6766010u);
{u32 x=LD(u32,4,r4,6766017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6766018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766020u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766024u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
