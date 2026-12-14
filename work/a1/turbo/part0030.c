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
u32 a1_f485b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741888u:goto L485b00;
case 4741958u:goto L485b46;
case 4741971u:goto L485b53;
case 4741975u:goto L485b57;
case 4741980u:goto L485b5c;
case 4741992u:goto L485b68;
case 4742011u:goto L485b7b;
case 4742051u:goto L485ba3;
case 4742080u:goto L485bc0;
case 4742095u:goto L485bcf;
case 4742105u:goto L485bd9;
case 4742108u:goto L485bdc;
case 4742133u:goto L485bf5;
case 4742143u:goto L485bff;
case 4742147u:goto L485c03;
case 4742156u:goto L485c0c;
case 4742173u:goto L485c1d;
case 4742177u:goto L485c21;
case 4742182u:goto L485c26;
case 4742187u:goto L485c2b;
case 4742192u:goto L485c30;
case 4742203u:goto L485c3b;
case 4742208u:goto L485c40;
case 4742213u:goto L485c45;
case 4742229u:goto L485c55;
case 4742256u:goto L485c70;
default:goto out_flags;}
L485b00:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741888u);r4=p;}
{u32 x=7882576u,p=r4-4;ST(u32,4,p,x,4741890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4741895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4741905u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4741912u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741916u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4741917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741919u);r4=p;}
r0=LD(u32,4,(8474856u),4741920u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741927u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4741932u);
r0=LD(u32,4,(104u+r4),4741938u);
r6=(4u+r0);
r3=(108u+r4);
r0=(20u+r4);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4741958u,4741953u);r4=p;pc=t;goto out;}
L485b46:steps+=5;
r7=LD(u32,4,(20u+r4),4741958u);
r5=LD(u32,4,(4u+r6),4741962u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485b57;
L485b53:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485b5c;
L485b57:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4741980u,4741975u);r4=p;pc=t;goto out;}
L485b5c:steps+=3;
r6=LD(u32,4,(24u+r4),4741980u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c1d;
L485b68:steps+=5;
r0=LD(u32,4,(108u+r4),4741992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741996u);r4=p;}
{u32 x=8064636u,p=r4-4;ST(u32,4,p,x,4741997u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4742011u,4742006u);r4=p;pc=t;goto out;}
L485b7b:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r4),r3,4742014u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4742018u);r4=p;}
r6=15u;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4742025u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,4742034u);
ST(u32,4,(56u+r4),r3,4742038u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4742042u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4742051u,4742046u);r4=p;pc=t;goto out;}
L485ba3:steps+=10;
ST(u8,1,(96u+r4),1u,4742051u);
r1=LD(u32,4,(8546708u),4742056u);
r2=LD(u32,4,(0u+r1),4742062u);
r2=LD(u32,4,(120u+r2),4742064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742067u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742072u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742077u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4742080u,4742078u);r4=p;pc=t;goto out;}
L485bc0:steps+=4;
r7=16u;
ST(u8,1,(96u+r4),((r3>>0)&255u),4742085u);
{u32 x=LD(u32,4,(52u+r4),4742089u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485bdc;
L485bcf:steps+=3;
r0=LD(u32,4,(32u+r4),4742095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742099u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4742105u,4742100u);r4=p;pc=t;goto out;}
L485bd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485bdc:steps+=6;
r1=LD(u32,4,(8546584u),4742108u);
ST(u32,4,(52u+r4),r6,4742114u);
ST(u32,4,(48u+r4),r3,4742118u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4742122u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4742133u,4742128u);r4=p;pc=t;goto out;}
L485bf5:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4742133u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),4742137u);
if(!cf)goto L485c03;
L485bff:steps+=1;
r0=(60u+r4);
L485c03:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742147u);r4=p;}
r0=LD(u32,4,(120u+r6),4742148u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4742156u,4742151u);r4=p;pc=t;goto out;}
L485c0c:steps+=4;
r1=LD(u32,4,(8546584u),4742156u);
r0=LD(u32,4,(120u+r1),4742162u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7283504u,p=r4-4;ST(u32,4,p,4742173u,4742168u);r4=p;pc=t;goto out;}
L485c1d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c26;
L485c21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742182u,4742177u);r4=p;pc=t;goto out;}
L485c26:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4742182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c30;
L485c2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742192u,4742187u);r4=p;pc=t;goto out;}
L485c30:steps+=3;
r2=LD(u32,4,(16u+r6),4742192u);
{u32 x=LD(u8,1,(356u+r2),4742195u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485c55;
L485c3b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4742203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c45;
L485c40:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742213u,4742208u);r4=p;pc=t;goto out;}
L485c45:steps+=7;
r1=LD(u32,4,(16u+r6),4742213u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4742216u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4742216u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4742218u);
r2=LD(u32,4,(96u+r0),4742220u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4742223u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4742224u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4742224u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4742229u,4742227u);r4=p;pc=t;goto out;}
L485c55:steps+=10;
r1=LD(u32,4,(88u+r4),4742229u);
ST(u32,4,(0u+X->fs),r1,4742233u);
{u32 x=LD(u32,4,r4,4742240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4742241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4742243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4742244u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4742245u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4742256u,4742251u);r4=p;pc=t;goto out;}
L485c70:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4742259u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742272u:goto L485c80;
case 4742346u:goto L485cca;
case 4742365u:goto L485cdd;
case 4742382u:goto L485cee;
case 4742386u:goto L485cf2;
case 4742391u:goto L485cf7;
case 4742395u:goto L485cfb;
case 4742409u:goto L485d09;
case 4742433u:goto L485d21;
case 4742473u:goto L485d49;
case 4742502u:goto L485d66;
case 4742517u:goto L485d75;
case 4742527u:goto L485d7f;
case 4742530u:goto L485d82;
case 4742555u:goto L485d9b;
case 4742565u:goto L485da5;
case 4742569u:goto L485da9;
case 4742578u:goto L485db2;
case 4742595u:goto L485dc3;
case 4742599u:goto L485dc7;
case 4742604u:goto L485dcc;
case 4742608u:goto L485dd0;
case 4742613u:goto L485dd5;
case 4742618u:goto L485dda;
case 4742633u:goto L485de9;
case 4742646u:goto L485df6;
case 4742673u:goto L485e11;
default:goto out_flags;}
L485c80:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4742272u);r4=p;}
{u32 x=7882512u,p=r4-4;ST(u32,4,p,x,4742274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4742279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742285u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4742289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4742296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742300u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742303u);r4=p;}
r0=LD(u32,4,(8474856u),4742304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742311u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4742316u);
r7=r2;
r5=LD(u32,4,(132u+r4),4742324u);
r6=LD(u32,4,(124u+r4),4742331u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742335u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742336u);r4=p;}
ST(u32,4,(40u+r4),r1,4742337u);
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4742346u,4742341u);r4=p;pc=t;goto out;}
L485cca:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(128u+r4);
r0=(24u+r4);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4742365u,4742360u);r4=p;pc=t;goto out;}
L485cdd:steps+=6;
r0=LD(u32,4,(4u+r6),4742365u);
ST(u32,4,(68u+r4),r0,4742368u);
r0=LD(u32,4,(24u+r4),4742372u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485cf2;
L485cee:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485cfb;
L485cf2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742391u,4742386u);r4=p;pc=t;goto out;}
L485cf7:steps+=1;
r0=LD(u32,4,(24u+r4),4742391u);
L485cfb:steps+=3;
r6=LD(u32,4,(28u+r4),4742395u);
{u32 x=r6,y=(LD(u32,4,(68u+r4),4742399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485dc3;
L485d09:steps+=7;
r1=LD(u32,4,(128u+r4),4742409u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742416u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742417u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4742418u);r4=p;}
{u32 x=8064684u,p=r4-4;ST(u32,4,p,x,4742419u);r4=p;}
r6=(88u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4742433u,4742428u);r4=p;pc=t;goto out;}
L485d21:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r3,4742436u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4742440u);r4=p;}
r6=15u;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4742447u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4742456u);
ST(u32,4,(64u+r4),r3,4742460u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4742464u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4742473u,4742468u);r4=p;pc=t;goto out;}
L485d49:steps+=10;
ST(u8,1,(116u+r4),1u,4742473u);
r1=LD(u32,4,(8546708u),4742478u);
r2=LD(u32,4,(0u+r1),4742484u);
r2=LD(u32,4,(120u+r2),4742486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742489u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742494u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742499u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4742502u,4742500u);r4=p;pc=t;goto out;}
L485d66:steps+=4;
r7=16u;
ST(u8,1,(116u+r4),((r3>>0)&255u),4742507u);
{u32 x=LD(u32,4,(60u+r4),4742511u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485d82;
L485d75:steps+=3;
r0=LD(u32,4,(40u+r4),4742517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742521u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4742527u,4742522u);r4=p;pc=t;goto out;}
L485d7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485d82:steps+=6;
r1=LD(u32,4,(8546584u),4742530u);
ST(u32,4,(60u+r4),r6,4742536u);
ST(u32,4,(56u+r4),r3,4742540u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4742544u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4742555u,4742550u);r4=p;pc=t;goto out;}
L485d9b:steps+=3;
{u32 x=LD(u32,4,(96u+r4),4742555u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4742559u);
if(!cf)goto L485da9;
L485da5:steps+=1;
r0=(76u+r4);
L485da9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742569u);r4=p;}
r0=LD(u32,4,(120u+r6),4742570u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4742578u,4742573u);r4=p;pc=t;goto out;}
L485db2:steps+=4;
r1=LD(u32,4,(8546584u),4742578u);
r0=LD(u32,4,(120u+r1),4742584u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7283504u,p=r4-4;ST(u32,4,p,4742595u,4742590u);r4=p;pc=t;goto out;}
L485dc3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485dd0;
L485dc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742604u,4742599u);r4=p;pc=t;goto out;}
L485dcc:steps+=1;
r0=LD(u32,4,(24u+r4),4742604u);
L485dd0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r0),4742608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485dda;
L485dd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742618u,4742613u);r4=p;pc=t;goto out;}
L485dda:steps+=6;
r1=LD(u32,4,(16u+r6),4742618u);
r2=LD(u32,4,(0u+r1),4742621u);
r6=LD(u32,4,(32u+r4),4742623u);
r0=LD(u32,4,(104u+r2),4742627u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742630u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4742633u,4742631u);r4=p;pc=t;goto out;}
L485de9:steps+=6;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742635u);r4=p;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742638u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4742646u,4742641u);r4=p;pc=t;goto out;}
L485df6:steps+=10;
r1=LD(u32,4,(108u+r4),4742646u);
ST(u32,4,(0u+X->fs),r1,4742650u);
{u32 x=LD(u32,4,r4,4742657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4742658u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742659u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4742660u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4742661u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4742662u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4742673u,4742668u);r4=p;pc=t;goto out;}
L485e11:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4742676u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742688u:goto L485e20;
case 4742720u:goto L485e40;
case 4742728u:goto L485e48;
case 4742732u:goto L485e4c;
case 4742737u:goto L485e51;
default:goto out_flags;}
L485e20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742698u);r4=p;}
r6=r0;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742704u);r4=p;}
r7=LD(u32,4,(4u+r6),4742705u);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4742720u,4742715u);r4=p;pc=t;goto out;}
L485e40:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4742722u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485e4c;
L485e48:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485e51;
L485e4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4742737u,4742732u);r4=p;pc=t;goto out;}
L485e51:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r3),4742739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4742742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742743u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4742747u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4742750u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4742751u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742768u:goto L485e70;
case 4742875u:goto L485edb;
case 4742892u:goto L485eec;
case 4742902u:goto L485ef6;
case 4742906u:goto L485efa;
case 4742915u:goto L485f03;
case 4742932u:goto L485f14;
case 4742942u:goto L485f1e;
case 4742945u:goto L485f21;
case 4742977u:goto L485f41;
case 4742998u:goto L485f56;
case 4743008u:goto L485f60;
case 4743012u:goto L485f64;
case 4743021u:goto L485f6d;
case 4743038u:goto L485f7e;
case 4743048u:goto L485f88;
case 4743051u:goto L485f8b;
case 4743091u:goto L485fb3;
case 4743106u:goto L485fc2;
default:goto out_flags;}
L485e70:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4742768u);r4=p;}
{u32 x=7882464u,p=r4-4;ST(u32,4,p,x,4742770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4742775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742781u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742788u);r4=p;}
r0=LD(u32,4,(8474856u),4742789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742796u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4742801u);
r5=r1;
r0=LD(u32,4,(8546584u),4742809u);
r0=LD(u32,4,(120u+r0),4742814u);
r1=LD(u32,4,(8u+r0),4742817u);
r2=LD(u32,4,(92u+r4),4742820u);
ST(u32,4,(0u+r1),4u,4742824u);
ST(u32,4,(8u+r1),r2,4742830u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4742833u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
{u32 x=LD(u32,4,(8u+r0),4742842u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4742842u);}
{u32 x=8064744u,p=r4-4;ST(u32,4,p,x,4742845u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4742854u);
ST(u32,4,(76u+r4),r3,4742862u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4742866u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4742875u,4742870u);r4=p;pc=t;goto out;}
L485edb:steps+=4;
ST(u32,4,(84u+r4),r3,4742875u);
r1=LD(u32,4,(8546584u),4742879u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4742892u,4742887u);r4=p;pc=t;goto out;}
L485eec:steps+=3;
{u32 x=LD(u32,4,(72u+r4),4742892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),4742896u);
if(!cf)goto L485efa;
L485ef6:steps+=1;
r0=(52u+r4);
L485efa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742906u);r4=p;}
r0=LD(u32,4,(120u+r7),4742907u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4742915u,4742910u);r4=p;pc=t;goto out;}
L485f03:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4742918u);
{u32 x=LD(u32,4,(72u+r4),4742926u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485f21;
L485f14:steps+=3;
r0=LD(u32,4,(52u+r4),4742932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4742942u,4742937u);r4=p;pc=t;goto out;}
L485f1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485f21:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4742945u);r4=p;}
{u32 x=8064752u,p=r4-4;ST(u32,4,p,x,4742947u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4742956u);
ST(u32,4,(48u+r4),r3,4742964u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4742968u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4742977u,4742972u);r4=p;pc=t;goto out;}
L485f41:steps+=4;
ST(u32,4,(84u+r4),1u,4742977u);
r1=LD(u32,4,(8546584u),4742985u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4742998u,4742993u);r4=p;pc=t;goto out;}
L485f56:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4742998u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4743002u);
if(!cf)goto L485f64;
L485f60:steps+=1;
r0=(24u+r4);
L485f64:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743012u);r4=p;}
r0=LD(u32,4,(120u+r7),4743013u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4743021u,4743016u);r4=p;pc=t;goto out;}
L485f6d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4743024u);
{u32 x=LD(u32,4,(44u+r4),4743032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485f8b;
L485f7e:steps+=3;
r1=LD(u32,4,(24u+r4),4743038u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743042u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4743048u,4743043u);r4=p;pc=t;goto out;}
L485f88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485f8b:steps+=11;
r2=LD(u32,4,(8546584u),4743051u);
r6=LD(u32,4,(0u+r2),4743057u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4743059u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4743060u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743066u);r4=p;}
r1=(4u+r5);
ST(u32,4,(56u+r4),15u,4743070u);
ST(u32,4,(52u+r4),r3,4743078u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4743082u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4743091u,4743086u);r4=p;pc=t;goto out;}
L485fb3:steps+=5;
r1=LD(u32,4,(8546584u),4743091u);
r2=LD(u32,4,(32u+r6),4743097u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743103u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4743106u,4743104u);r4=p;pc=t;goto out;}
L485fc2:steps+=9;
r1=LD(u32,4,(76u+r4),4743106u);
ST(u32,4,(0u+X->fs),r1,4743110u);
{u32 x=LD(u32,4,r4,4743117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4743118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4743119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4743120u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4743121u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4743125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f485fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4743136u:goto L485fe0;
case 4743176u:goto L486008;
case 4743186u:goto L486012;
case 4743191u:goto L486017;
case 4743194u:goto L48601a;
case 4743203u:goto L486023;
case 4743219u:goto L486033;
case 4743229u:goto L48603d;
case 4743234u:goto L486042;
case 4743237u:goto L486045;
case 4743246u:goto L48604e;
case 4743273u:goto L486069;
case 4743288u:goto L486078;
default:goto out_flags;}
L485fe0:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4743136u);r4=p;}
r3=r1;
r1=LD(u32,4,(8546584u),4743139u);
r0=LD(u32,4,(120u+r1),4743145u);
r2=LD(u32,4,(8u+r0),4743148u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743151u);r4=p;}
r6=LD(u32,4,(12u+r4),4743152u);
ST(u32,4,(8u+r2),r6,4743156u);
ST(u32,4,(0u+r2),4u,4743159u);
{u32 x=LD(u32,4,(8u+r0),4743165u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4743165u);}
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4743176u,4743171u);r4=p;pc=t;goto out;}
L486008:steps+=3;
r0=LD(u32,4,(16u+r4),4743176u);
{u32 x=LD(u32,4,(24u+r0),4743180u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486017;
L486012:steps+=2;
r0=LD(u32,4,(4u+r0),4743186u);
goto L48601a;
L486017:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48601a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743194u);r4=p;}
r0=LD(u32,4,(120u+r6),4743195u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4743203u,4743198u);r4=p;pc=t;goto out;}
L486023:steps+=4;
r1=LD(u32,4,(8546584u),4743203u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4743219u,4743214u);r4=p;pc=t;goto out;}
L486033:steps+=3;
r0=LD(u32,4,(20u+r4),4743219u);
{u32 x=LD(u32,4,(24u+r0),4743223u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486042;
L48603d:steps+=2;
r0=LD(u32,4,(4u+r0),4743229u);
goto L486045;
L486042:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L486045:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743237u);r4=p;}
r0=LD(u32,4,(120u+r6),4743238u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4743246u,4743241u);r4=p;pc=t;goto out;}
L48604e:steps+=9;
r0=LD(u32,4,(8546584u),4743246u);
r6=LD(u32,4,(0u+r0),4743251u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4743256u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4743258u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743264u);r4=p;}
r1=(4u+r3);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4743273u,4743268u);r4=p;pc=t;goto out;}
L486069:steps+=5;
r1=LD(u32,4,(8546584u),4743273u);
r2=LD(u32,4,(32u+r6),4743279u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743285u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4743288u,4743286u);r4=p;pc=t;goto out;}
L486078:steps+=3;
{u32 x=LD(u32,4,r4,4743288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4743289u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4743290u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4743296u:goto L486080;
case 4743355u:goto L4860bb;
case 4743366u:goto L4860c6;
case 4743375u:goto L4860cf;
case 4743385u:goto L4860d9;
case 4743388u:goto L4860dc;
default:goto out_flags;}
L486080:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4743296u);r4=p;}
{u32 x=7851816u,p=r4-4;ST(u32,4,p,x,4743298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4743303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4743310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743311u);r4=p;}
r0=LD(u32,4,(8474856u),4743312u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743319u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4743324u);
r0=LD(u32,4,(28u+r4),4743330u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743338u);r4=p;}
r1=(4u+r0);
ST(u32,4,(24u+r4),0u,4743342u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4743355u,4743350u);r4=p;pc=t;goto out;}
L4860bb:steps+=3;
r6=LD(u32,4,(0u+r0),4743355u);
r3=(32u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4743366u,4743361u);r4=p;pc=t;goto out;}
L4860c6:steps+=3;
{u32 x=LD(u32,4,(56u+r4),4743366u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4860dc;
L4860cf:steps+=3;
r2=LD(u32,4,(36u+r4),4743375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4743379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4743385u,4743380u);r4=p;pc=t;goto out;}
L4860d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4860dc:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(12u+r4),4743390u);
ST(u32,4,(0u+X->fs),r1,4743394u);
{u32 x=LD(u32,4,r4,4743401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4743402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4743403u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4743407u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4743488u:goto L486140;
case 4743601u:goto L4861b1;
case 4743631u:goto L4861cf;
case 4743645u:goto L4861dd;
case 4743655u:goto L4861e7;
case 4743658u:goto L4861ea;
case 4743673u:goto L4861f9;
case 4743679u:goto L4861ff;
case 4743687u:goto L486207;
case 4743696u:goto L486210;
case 4743698u:goto L486212;
case 4743705u:goto L486219;
case 4743717u:goto L486225;
case 4743721u:goto L486229;
case 4743733u:goto L486235;
case 4743738u:goto L48623a;
case 4743750u:goto L486246;
case 4743755u:goto L48624b;
case 4743762u:goto L486252;
case 4743767u:goto L486257;
case 4743776u:goto L486260;
case 4743781u:goto L486265;
case 4743786u:goto L48626a;
case 4743801u:goto L486279;
case 4743814u:goto L486286;
case 4743817u:goto L486289;
case 4743821u:goto L48628d;
default:goto out_flags;}
L486140:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4743488u);r4=p;}
{u32 x=7851768u,p=r4-4;ST(u32,4,p,x,4743490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4743495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743501u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4743505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743506u);r4=p;}
r0=LD(u32,4,(8474856u),4743507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743514u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4743519u);
r6=LD(u32,4,(8546708u),4743525u);
r0=LD(u32,4,(2380u+r6),4743531u);
r0=LD(u32,4,(120u+r0),4743537u);
r1=LD(u32,4,(8u+r0),4743540u);
r2=LD(u32,4,(60u+r4),4743543u);
ST(u32,4,(0u+r1),4u,4743547u);
ST(u32,4,(8u+r1),r2,4743553u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4743556u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4743563u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4743563u);}
{u32 x=8064772u,p=r4-4;ST(u32,4,p,x,4743566u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4743575u);
ST(u32,4,(44u+r4),0u,4743583u);
ST(u8,1,(28u+r4),0u,4743591u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4743601u,4743596u);r4=p;pc=t;goto out;}
L4861b1:steps+=9;
ST(u32,4,(52u+r4),0u,4743601u);
r1=LD(u32,4,(2380u+r6),4743609u);
r0=LD(u32,4,(0u+r1),4743615u);
r0=LD(u32,4,(32u+r0),4743617u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4743620u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4743622u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4743628u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4743631u,4743629u);r4=p;pc=t;goto out;}
L4861cf:steps+=3;
ST(u32,4,(52u+r4),4294967295u,4743631u);
{u32 x=LD(u32,4,(40u+r4),4743639u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4861ea;
L4861dd:steps+=3;
r1=LD(u32,4,(20u+r4),4743645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4743655u,4743650u);r4=p;pc=t;goto out;}
L4861e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4861ea:steps+=5;
r2=(60u+r4);
r6=(4u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4743665u);r4=p;}
r1=r6;
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4743673u,4743668u);r4=p;pc=t;goto out;}
L4861f9:steps+=3;
r1=LD(u32,4,(0u+r0),4743673u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486207;
L4861ff:steps+=4;
r0=LD(u32,4,(0u+r1),4743679u);
r2=LD(u32,4,(0u+r0),4743681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4743683u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4743687u,4743685u);r4=p;pc=t;goto out;}
L486207:steps+=2;
r1=(60u+r4);
{u32 t=4744896u,p=r4-4;ST(u32,4,p,4743696u,4743691u);r4=p;pc=t;goto out;}
L486210:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L486212:steps+=3;
r1=LD(u32,4,(20u+r7),4743698u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48628d;
L486219:steps+=5;
r0=LD(u32,4,(24u+r7),4743705u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48628d;
L486225:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486235;
L486229:steps+=5;
r0=LD(u32,4,(24u+r7),4743721u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48623a;
L486235:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4743738u,4743733u);r4=p;pc=t;goto out;}
L48623a:steps+=4;
r0=LD(u32,4,(20u+r7),4743738u);
r1=LD(u32,4,(60u+r4),4743741u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),4743745u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48624b;
L486246:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4743698u;goto out_flags;}goto L486212;}
L48624b:steps+=3;
r5=r0;
{u32 x=r5,y=(LD(u32,4,(24u+r7),4743757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L486257;
L486252:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4743767u,4743762u);r4=p;pc=t;goto out;}
L486257:steps+=3;
r6=(0u+r5+(r6<<2));
{u32 x=r6,y=(LD(u32,4,(24u+r7),4743771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L486265;
L486260:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),4743776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48626a;
L486265:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4743786u,4743781u);r4=p;pc=t;goto out;}
L48626a:steps+=6;
r0=LD(u32,4,(24u+r7),4743786u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L486289;
L486279:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743808u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4743814u,4743809u);r4=p;pc=t;goto out;}
L486286:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486289:steps+=1;
{u32 x=LD(u32,4,(24u+r7),4743817u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r7),z,4743817u);}
L48628d:steps+=7;
r1=LD(u32,4,(44u+r4),4743821u);
ST(u32,4,(0u+X->fs),r1,4743825u);
{u32 x=LD(u32,4,r4,4743832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4743833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4743834u);r4+=4;r5=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4743838u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4862b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4743856u:goto L4862b0;
case 4743915u:goto L4862eb;
case 4743926u:goto L4862f6;
case 4743935u:goto L4862ff;
case 4743945u:goto L486309;
case 4743950u:goto L48630e;
default:goto out_flags;}
L4862b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4743856u);r4=p;}
{u32 x=7851720u,p=r4-4;ST(u32,4,p,x,4743858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4743863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743871u);r4=p;}
r0=LD(u32,4,(8474856u),4743872u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743879u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4743884u);
r0=LD(u32,4,(28u+r4),4743890u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743898u);r4=p;}
r1=(4u+r0);
ST(u32,4,(24u+r4),0u,4743902u);
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4743915u,4743910u);r4=p;pc=t;goto out;}
L4862eb:steps+=3;
r0=LD(u32,4,(0u+r0),4743915u);
r2=(32u+r4);
{u32 t=5433808u,p=r4-4;ST(u32,4,p,4743926u,4743921u);r4=p;pc=t;goto out;}
L4862f6:steps+=3;
{u32 x=LD(u32,4,(56u+r4),4743926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L48630e;
L4862ff:steps+=3;
r2=LD(u32,4,(36u+r4),4743935u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4743939u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4743945u,4743940u);r4=p;pc=t;goto out;}
L486309:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L48630e:steps+=6;
r1=LD(u32,4,(12u+r4),4743950u);
ST(u32,4,(0u+X->fs),r1,4743954u);
{u32 x=LD(u32,4,r4,4743961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4743962u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4743966u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4744016u:goto L486350;
case 4744040u:goto L486368;
case 4744051u:goto L486373;
case 4744055u:goto L486377;
case 4744060u:goto L48637c;
case 4744068u:goto L486384;
case 4744079u:goto L48638f;
case 4744083u:goto L486393;
case 4744088u:goto L486398;
case 4744093u:goto L48639d;
case 4744098u:goto L4863a2;
default:goto out_flags;}
L486350:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4744020u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744023u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
r0=(16u+r4);
{u32 t=4745008u,p=r4-4;ST(u32,4,p,4744040u,4744035u);r4=p;pc=t;goto out;}
L486368:steps+=4;
r7=LD(u32,4,(16u+r4),4744040u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4744046u);
if(zf)goto L486377;
L486373:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48637c;
L486377:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744060u,4744055u);r4=p;pc=t;goto out;}
L48637c:steps+=3;
r6=LD(u32,4,(20u+r4),4744060u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48638f;
L486384:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4744070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4744071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4744072u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4744076u);r4+=8;goto out;}
L48638f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486398;
L486393:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744088u,4744083u);r4=p;pc=t;goto out;}
L486398:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4744088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4863a2;
L48639d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744098u,4744093u);r4=p;pc=t;goto out;}
L4863a2:steps+=6;
r0=LD(u32,4,(16u+r6),4744098u);
{u32 x=LD(u32,4,r4,4744101u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4744102u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4744103u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4744107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4863b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4744112u:goto L4863b0;
case 4744176u:goto L4863f0;
case 4744187u:goto L4863fb;
case 4744203u:goto L48640b;
case 4744207u:goto L48640f;
case 4744219u:goto L48641b;
case 4744224u:goto L486420;
case 4744303u:goto L48646f;
case 4744337u:goto L486491;
case 4744352u:goto L4864a0;
case 4744362u:goto L4864aa;
case 4744365u:goto L4864ad;
case 4744372u:goto L4864b4;
case 4744384u:goto L4864c0;
case 4744389u:goto L4864c5;
case 4744403u:goto L4864d3;
case 4744409u:goto L4864d9;
case 4744417u:goto L4864e1;
case 4744424u:goto L4864e8;
case 4744436u:goto L4864f4;
case 4744441u:goto L4864f9;
case 4744454u:goto L486506;
case 4744462u:goto L48650e;
case 4744469u:goto L486515;
case 4744474u:goto L48651a;
case 4744482u:goto L486522;
case 4744487u:goto L486527;
case 4744491u:goto L48652b;
case 4744517u:goto L486545;
case 4744526u:goto L48654e;
case 4744529u:goto L486551;
case 4744536u:goto L486558;
default:goto out_flags;}
L4863b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744118u);r4=p;}
{u32 x=7851672u,p=r4-4;ST(u32,4,p,x,4744120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4744125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744131u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4744136u);r4=p;}
r0=LD(u32,4,(8474856u),4744137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744144u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4744149u);
r0=LD(u32,4,(8546708u),4744155u);
ST(u32,4,(12u+r4),r0,4744160u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4863f0;
L4863f0:steps+=3;
r1=LD(u32,4,(20u+r7),4744176u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48650e;
L4863fb:steps+=5;
r0=LD(u32,4,(24u+r7),4744187u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48650e;
L48640b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48641b;
L48640f:steps+=5;
r0=LD(u32,4,(24u+r7),4744207u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486420;
L48641b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744224u,4744219u);r4=p;pc=t;goto out;}
L486420:steps+=17;
r1=LD(u32,4,(20u+r7),4744224u);
r0=LD(u32,4,(12u+r4),4744227u);
r0=LD(u32,4,(2380u+r0),4744231u);
r0=LD(u32,4,(120u+r0),4744237u);
r6=(0u+(r3<<2));
r2=LD(u32,4,(0u+r6+(r1<<0)),4744247u);
r1=LD(u32,4,(8u+r0),4744250u);
ST(u32,4,(0u+r1),4u,4744253u);
ST(u32,4,(8u+r1),r2,4744259u);
{u32 x=LD(u32,4,(8u+r0),4744262u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4744262u);}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4744266u);r4=p;}
{u32 x=8064772u,p=r4-4;ST(u32,4,p,x,4744268u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4744277u);
ST(u32,4,(44u+r4),0u,4744285u);
ST(u8,1,(28u+r4),0u,4744293u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4744303u,4744298u);r4=p;pc=t;goto out;}
L48646f:steps+=10;
r1=LD(u32,4,(12u+r4),4744303u);
ST(u32,4,(56u+r4),0u,4744307u);
r1=LD(u32,4,(2380u+r1),4744315u);
r2=LD(u32,4,(0u+r1),4744321u);
r2=LD(u32,4,(32u+r2),4744323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4744326u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4744328u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744334u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4744337u,4744335u);r4=p;pc=t;goto out;}
L486491:steps+=3;
ST(u32,4,(56u+r4),4294967295u,4744337u);
{u32 x=LD(u32,4,(40u+r4),4744345u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4864ad;
L4864a0:steps+=3;
r0=LD(u32,4,(20u+r4),4744352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4744362u,4744357u);r4=p;pc=t;goto out;}
L4864aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4864ad:steps+=3;
r1=LD(u32,4,(20u+r7),4744365u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4864c0;
L4864b4:steps+=5;
r0=LD(u32,4,(24u+r7),4744372u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4864c5;
L4864c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744389u,4744384u);r4=p;pc=t;goto out;}
L4864c5:steps+=5;
r0=LD(u32,4,(20u+r7),4744389u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744397u);r4=p;}
{u32 t=4744560u,p=r4-4;ST(u32,4,p,4744403u,4744398u);r4=p;pc=t;goto out;}
L4864d3:steps+=3;
r1=LD(u32,4,(0u+r0),4744403u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4864e1;
L4864d9:steps+=4;
r2=LD(u32,4,(0u+r1),4744409u);
r0=LD(u32,4,(0u+r2),4744411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4744413u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4744417u,4744415u);r4=p;pc=t;goto out;}
L4864e1:steps+=3;
r1=LD(u32,4,(20u+r7),4744417u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4864f4;
L4864e8:steps+=5;
r0=LD(u32,4,(24u+r7),4744424u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4864f9;
L4864f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744441u,4744436u);r4=p;pc=t;goto out;}
L4864f9:steps+=4;
r1=LD(u32,4,(20u+r7),4744441u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(4u+r7);
{u32 t=4744896u,p=r4-4;ST(u32,4,p,4744454u,4744449u);r4=p;pc=t;goto out;}
L486506:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4744176u;goto out_flags;}goto L4863f0;}
L48650e:steps+=3;
r3=LD(u32,4,(24u+r7),4744462u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48651a;
L486515:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744474u,4744469u);r4=p;pc=t;goto out;}
L48651a:steps+=3;
r6=LD(u32,4,(20u+r7),4744474u);
{u32 x=r6,y=(LD(u32,4,(24u+r7),4744477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L486527;
L486522:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744487u,4744482u);r4=p;pc=t;goto out;}
L486527:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486558;
L48652b:steps+=8;
r0=LD(u32,4,(24u+r7),4744491u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r6<<0));
ST(u32,4,(12u+r4),r2,4744511u);
if(((sf^of)|zf))goto L486551;
L486545:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4744520u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4744526u,4744521u);r4=p;pc=t;goto out;}
L48654e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486551:steps+=2;
r0=LD(u32,4,(12u+r4),4744529u);
ST(u32,4,(24u+r7),r0,4744533u);
L486558:steps+=8;
r1=LD(u32,4,(48u+r4),4744536u);
ST(u32,4,(0u+X->fs),r1,4744540u);
{u32 x=LD(u32,4,r4,4744547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4744548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4744549u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4744552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4744553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4744560u:goto L486570;
case 4744621u:goto L4865ad;
case 4744624u:goto L4865b0;
case 4744629u:goto L4865b5;
case 4744634u:goto L4865ba;
case 4744638u:goto L4865be;
case 4744644u:goto L4865c4;
case 4744651u:goto L4865cb;
case 4744662u:goto L4865d6;
case 4744672u:goto L4865e0;
case 4744725u:goto L486615;
case 4744749u:goto L48662d;
case 4744765u:goto L48663d;
case 4744775u:goto L486647;
case 4744778u:goto L48664a;
case 4744805u:goto L486665;
case 4744815u:goto L48666f;
case 4744818u:goto L486672;
case 4744839u:goto L486687;
case 4744843u:goto L48668b;
case 4744848u:goto L486690;
case 4744853u:goto L486695;
case 4744858u:goto L48669a;
default:goto out_flags;}
L486570:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744566u);r4=p;}
{u32 x=7851632u,p=r4-4;ST(u32,4,p,x,4744568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4744573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744579u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744583u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4744584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744585u);r4=p;}
r0=LD(u32,4,(8474856u),4744586u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744593u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4744598u);
r3=LD(u32,4,(8u+r5),4744604u);
r6=r1;
r1=LD(u32,4,(4u+r6),4744609u);
r0=LD(u32,4,(4u+r1),4744612u);
{u32 x=LD(u8,1,(49u+r0),4744615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4865c4;
L4865ad:steps+=2;
r2=LD(u32,4,(0u+r3),4744621u);

L4865b0:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4744624u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4865ba;
L4865b5:steps+=2;
r0=LD(u32,4,(8u+r0),4744629u);
goto L4865be;
L4865ba:steps+=2;
r1=r0;
r0=LD(u32,4,(0u+r0),4744636u);
L4865be:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4744638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4744624u;goto out_flags;}goto L4865b0;}
L4865c4:steps+=3;
{u32 x=r1,y=(LD(u32,4,(4u+r6),4744644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(zf)goto L4865d6;
L4865cb:steps+=3;
r0=LD(u32,4,(0u+r3),4744651u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4744653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486687;
L4865d6:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744666u);r4=p;}
{u32 t=4740896u,p=r4-4;ST(u32,4,p,4744672u,4744667u);r4=p;pc=t;goto out;}
L4865e0:steps+=16;
r2=LD(u32,4,(8u+r5),4744672u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,4744677u);
r2=LD(u32,4,(0u+r2),4744681u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744683u);r4=p;}
ST(u32,4,(60u+r4),r2,4744685u);
r2=LD(u32,4,(0u+r0),4744689u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744691u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,4744695u);
ST(u8,1,(76u+r4),((r1>>0)&255u),4744699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744703u);r4=p;}
r1=(76u+r4);
ST(u32,4,(72u+r4),r2,4744708u);
ST(u32,4,(100u+r4),15u,4744712u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4744725u,4744720u);r4=p;pc=t;goto out;}
L486615:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4744726u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744731u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744736u);r4=p;}
r0=r6;
ST(u8,1,(120u+r4),1u,4744739u);
{u32 t=4745168u,p=r4-4;ST(u32,4,p,4744749u,4744744u);r4=p;pc=t;goto out;}
L48662d:steps+=5;
r6=LD(u32,4,(0u+r0),4744749u);
r7=LD(u32,4,(4u+r0),4744751u);
r3=16u;
{u32 x=LD(u32,4,(88u+r4),4744759u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48664a;
L48663d:steps+=3;
r2=LD(u32,4,(68u+r4),4744765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4744775u,4744770u);r4=p;pc=t;goto out;}
L486647:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48664a:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4744778u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4744782u);
ST(u32,4,(84u+r4),0u,4744790u);
ST(u8,1,(68u+r4),0u,4744798u);
if(cf)goto L486672;
L486665:steps+=3;
r0=LD(u32,4,(32u+r4),4744805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4744815u,4744810u);r4=p;pc=t;goto out;}
L48666f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486672:steps+=3;
ST(u32,4,(52u+r4),15u,4744818u);
ST(u32,4,(48u+r4),0u,4744826u);
ST(u8,1,(32u+r4),0u,4744834u);
L486687:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486690;
L48668b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744848u,4744843u);r4=p;pc=t;goto out;}
L486690:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4744848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48669a;
L486695:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4744858u,4744853u);r4=p;pc=t;goto out;}
L48669a:steps+=10;
r0=(16u+r7);
r1=LD(u32,4,(96u+r4),4744861u);
ST(u32,4,(0u+X->fs),r1,4744865u);
{u32 x=LD(u32,4,r4,4744872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4744873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4744874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4744875u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4744878u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4744879u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4866c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4744896u:goto L4866c0;
case 4744913u:goto L4866d1;
case 4744955u:goto L4866fb;
case 4744982u:goto L486716;
default:goto out_flags;}
L4866c0:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744901u);r4=p;}
r0=(16u+r4);
r7=r6;
{u32 t=4745664u,p=r4-4;ST(u32,4,p,4744913u,4744908u);r4=p;pc=t;goto out;}
L4866d1:steps+=13;
r3=LD(u32,4,(28u+r4),4744913u);
r5=LD(u32,4,(24u+r4),4744917u);
r1=LD(u32,4,(20u+r4),4744921u);
r2=LD(u32,4,(16u+r4),4744925u);
ST(u32,4,(12u+r4),0u,4744929u);
r0=LD(u32,4,(12u+r4),4744937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744943u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744945u);r4=p;}
r7=(32u+r4);
{u32 t=4747440u,p=r4-4;ST(u32,4,p,4744955u,4744950u);r4=p;pc=t;goto out;}
L4866fb:steps+=11;
r0=LD(u32,4,(40u+r4),4744955u);
r1=LD(u32,4,(36u+r4),4744959u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744966u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744969u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744974u);r4=p;}
r7=r6;
{u32 t=4542464u,p=r4-4;ST(u32,4,p,4744982u,4744977u);r4=p;pc=t;goto out;}
L486716:steps+=6;
r0=LD(u32,4,(12u+r4),4744982u);
{u32 x=LD(u32,4,r4,4744986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4744987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4744988u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4744992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745008u:goto L486730;
case 4745024u:goto L486740;
case 4745026u:goto L486742;
case 4745031u:goto L486747;
case 4745036u:goto L48674c;
case 4745040u:goto L486750;
case 4745046u:goto L486756;
case 4745061u:goto L486765;
case 4745068u:goto L48676c;
case 4745087u:goto L48677f;
case 4745130u:goto L4867aa;
case 4745140u:goto L4867b4;
case 4745145u:goto L4867b9;
default:goto out_flags;}
L486730:steps+=6;
r2=LD(u32,4,(4u+r6),4745008u);
r1=LD(u32,4,(4u+r2),4745011u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r1),4745017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4745021u);r4=p;}
if(!zf)goto L486756;
L486740:steps+=1;
r7=LD(u32,4,(0u+r3),4745024u);
L486742:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4745026u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48674c;
L486747:steps+=2;
r1=LD(u32,4,(8u+r1),4745031u);
goto L486750;
L48674c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4745038u);
L486750:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4745040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745026u;goto out_flags;}goto L486742;}
L486756:steps+=5;
r1=LD(u32,4,(4u+r6),4745046u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4745051u);
ST(u32,4,(8u+r4),r6,4745055u);
if(zf)goto L48677f;
L486765:steps+=3;
r7=LD(u32,4,(0u+r3),4745061u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4745063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48677f;
L48676c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4745072u);
r1=LD(u32,4,(4u+r1),4745074u);
ST(u32,4,(0u+r0),r2,4745077u);
ST(u32,4,(4u+r0),r1,4745079u);
{u32 x=LD(u32,4,r4,4745082u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745086u);r4+=4;goto out;}
L48677f:steps+=10;
ST(u32,4,(20u+r4),r1,4745087u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4745095u);
r2=LD(u32,4,(0u+r1),4745099u);
r1=LD(u32,4,(4u+r1),4745101u);
ST(u32,4,(0u+r0),r2,4745104u);
ST(u32,4,(4u+r0),r1,4745106u);
{u32 x=LD(u32,4,r4,4745109u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745113u);r4+=4;goto out;}
L4867aa:steps+=4;
r0=LD(u32,4,(0u+r6),4745130u);
r1=LD(u32,4,(4u+r6),4745132u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4745135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4867b9;
L4867b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4745145u,4745140u);r4=p;pc=t;goto out;}
L4867b9:steps+=3;
r0=LD(u32,4,(4u+r6),4745145u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4745151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4867c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745152u:goto L4867c0;
default:goto out_flags;}
L4867c0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4745155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4867d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745168u:goto L4867d0;
case 4745190u:goto L4867e6;
case 4745205u:goto L4867f5;
case 4745217u:goto L486801;
case 4745231u:goto L48680f;
case 4745235u:goto L486813;
case 4745240u:goto L486818;
case 4745250u:goto L486822;
case 4745265u:goto L486831;
case 4745278u:goto L48683e;
case 4745290u:goto L48684a;
case 4745301u:goto L486855;
case 4745305u:goto L486859;
case 4745310u:goto L48685e;
case 4745316u:goto L486864;
case 4745337u:goto L486879;
case 4745350u:goto L486886;
case 4745362u:goto L486892;
case 4745373u:goto L48689d;
case 4745390u:goto L4868ae;
case 4745405u:goto L4868bd;
case 4745417u:goto L4868c9;
case 4745429u:goto L4868d5;
case 4745441u:goto L4868e1;
case 4745448u:goto L4868e8;
case 4745450u:goto L4868ea;
case 4745478u:goto L486906;
case 4745491u:goto L486913;
case 4745499u:goto L48691b;
case 4745510u:goto L486926;
case 4745525u:goto L486935;
case 4745530u:goto L48693a;
case 4745538u:goto L486942;
case 4745550u:goto L48694e;
case 4745565u:goto L48695d;
case 4745577u:goto L486969;
case 4745581u:goto L48696d;
case 4745592u:goto L486978;
case 4745635u:goto L4869a3;
case 4745640u:goto L4869a8;
case 4745645u:goto L4869ad;
case 4745649u:goto L4869b1;
case 4745655u:goto L4869b7;
case 4745656u:goto L4869b8;
default:goto out_flags;}
L4867d0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4745171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745172u);r4=p;}
r5=LD(u32,4,(40u+r4),4745173u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4745179u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4745183u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4745187u);r4=p;}
if(!zf)goto L486801;
L4867e6:steps+=6;
r0=LD(u32,4,(52u+r4),4745190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745194u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745195u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745197u);r4=p;}
r7=r3;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745205u,4745200u);r4=p;pc=t;goto out;}
L4867f5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745209u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745210u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745214u);r4+=20;goto out;}
L486801:steps+=5;
r7=LD(u32,4,(56u+r4),4745217u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4745223u);
ST(u32,4,(32u+r4),r2,4745225u);
if(zf)goto L486813;
L48680f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486818;
L486813:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4745240u,4745235u);r4=p;pc=t;goto out;}
L486818:steps+=3;
r6=LD(u32,4,(60u+r4),4745240u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4745244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48684a;
L486822:steps+=4;
r0=LD(u32,4,(52u+r4),4745250u);
r1=LD(u32,4,(0u+r0),4745254u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4745256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48696d;
L486831:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745265u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745266u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745268u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745278u,4745273u);r4=p;pc=t;goto out;}
L48683e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745283u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745287u);r4+=20;goto out;}
L48684a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4745292u);
ST(u32,4,(32u+r4),r2,4745295u);
if(zf)goto L486859;
L486855:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48685e;
L486859:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4745310u,4745305u);r4=p;pc=t;goto out;}
L48685e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4745310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486892;
L486864:steps+=6;
r0=LD(u32,4,(4u+r3),4745316u);
r1=LD(u32,4,(8u+r0),4745319u);
r2=LD(u32,4,(12u+r1),4745322u);
r0=LD(u32,4,(52u+r4),4745325u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4745329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486969;
L486879:steps+=6;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745339u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4745340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745342u);r4=p;}
r7=r3;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745350u,4745345u);r4=p;pc=t;goto out;}
L486886:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745355u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745359u);r4+=20;goto out;}
L486892:steps+=4;
r0=LD(u32,4,(52u+r4),4745362u);
r0=LD(u32,4,(0u+r0),4745366u);
{u32 x=LD(u32,4,(12u+r6),4745368u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4868e8;
L48689d:steps+=4;
ST(u32,4,(24u+r4),r6,4745373u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4745381u);
{u32 t=4747120u,p=r4-4;ST(u32,4,p,4745390u,4745385u);r4=p;pc=t;goto out;}
L4868ae:steps+=5;
r2=LD(u32,4,(52u+r4),4745390u);
r0=LD(u32,4,(0u+r2),4745394u);
r1=LD(u32,4,(24u+r4),4745396u);
{u32 x=LD(u32,4,(12u+r1),4745400u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4868e1;
L4868bd:steps+=5;
r0=LD(u32,4,(8u+r1),4745405u);
{u32 x=LD(u8,1,(49u+r0),4745408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745412u);r4=p;}
r7=r3;
if(!zf)goto L48693a;
L4868c9:steps+=4;
r1=LD(u32,4,(64u+r4),4745417u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745421u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745423u);r4=p;}
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745429u,4745424u);r4=p;pc=t;goto out;}
L4868d5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745433u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745434u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745438u);r4+=20;goto out;}
L4868e1:steps+=2;
r6=LD(u32,4,(60u+r4),4745441u);
{u32 x=LD(u32,4,(12u+r6),4745445u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4868e8:steps+=1;
if(!(sf^of))goto L486969;
L4868ea:steps+=7;
r1=LD(u32,4,(4u+r3),4745450u);
ST(u32,4,(24u+r4),r6,4745453u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4745461u);
ST(u32,4,(32u+r4),r1,4745465u);
ST(u32,4,(28u+r4),r3,4745469u);
{u32 t=4546992u,p=r4-4;ST(u32,4,p,4745478u,4745473u);r4=p;pc=t;goto out;}
L486906:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4546096u,p=r4-4;ST(u32,4,p,4745491u,4745486u);r4=p;pc=t;goto out;}
L486913:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4745493u);
if(!zf)goto L486926;
L48691b:steps+=4;
r2=LD(u32,4,(52u+r4),4745499u);
r1=LD(u32,4,(0u+r2),4745503u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4745505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486969;
L486926:steps+=5;
r1=LD(u32,4,(60u+r4),4745510u);
r2=LD(u32,4,(8u+r1),4745514u);
{u32 x=LD(u8,1,(49u+r2),4745517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L48694e;
L486935:steps+=2;
r0=LD(u32,4,(52u+r4),4745525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745529u);r4=p;}
L48693a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4745530u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745532u);r4=p;}
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745538u,4745533u);r4=p;pc=t;goto out;}
L486942:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745543u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745547u);r4+=20;goto out;}
L48694e:steps+=6;
r1=LD(u32,4,(52u+r4),4745550u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4745554u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745555u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745557u);r4=p;}
r1=r0;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4745565u,4745560u);r4=p;pc=t;goto out;}
L48695d:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4745567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4745568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4745569u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745570u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745574u);r4+=20;goto out;}
L486969:steps+=1;
r0=LD(u32,4,(52u+r4),4745577u);
L48696d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745581u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745586u);r4=p;}
{u32 t=4745920u,p=r4-4;ST(u32,4,p,4745592u,4745587u);r4=p;pc=t;goto out;}
L486978:steps+=11;
r1=LD(u32,4,(0u+r0),4745592u);
{u32 x=LD(u32,4,r4,4745594u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4745595u);
r2=LD(u32,4,(4u+r0),4745598u);
{u32 x=LD(u32,4,r4,4745601u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4745602u);
r0=r5;
{u32 x=LD(u32,4,r4,4745607u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4745608u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4745612u);r4+=20;goto out;}
L4869a3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4745635u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4869ad;
L4869a8:steps+=2;
r1=LD(u32,4,(8u+r1),4745640u);
goto L4869b1;
L4869ad:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4745647u);
L4869b1:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4745649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745635u;goto out_flags;}goto L4869a3;}
L4869b7:steps+=1;
{u32 x=LD(u32,4,r4,4745655u);r4+=4;r7=x;}
L4869b8:steps+=3;
ST(u32,4,(4u+r0),r2,4745656u);
ST(u32,4,(0u+r0),r6,4745659u);
{pc=LD(u32,4,r4,4745661u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4869c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745664u:goto L4869c0;
case 4745680u:goto L4869d0;
case 4745682u:goto L4869d2;
case 4745687u:goto L4869d7;
case 4745693u:goto L4869dd;
case 4745696u:goto L4869e0;
case 4745702u:goto L4869e6;
case 4745714u:goto L4869f2;
case 4745716u:goto L4869f4;
case 4745721u:goto L4869f9;
case 4745726u:goto L4869fe;
case 4745730u:goto L486a02;
case 4745736u:goto L486a08;
case 4745770u:goto L486a2a;
case 4745780u:goto L486a34;
case 4745785u:goto L486a39;
default:goto out_flags;}
L4869c0:steps+=7;
r2=LD(u32,4,(4u+r7),4745664u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4745667u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),4745670u);
{u32 x=LD(u8,1,(49u+r1),4745673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745677u);r4=p;}
if(!zf)goto L4869e6;
L4869d0:steps+=1;
r6=LD(u32,4,(0u+r3),4745680u);
L4869d2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r1),4745682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4869dd;
L4869d7:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),4745689u);
goto L4869e0;
L4869dd:steps+=1;
r1=LD(u32,4,(8u+r1),4745693u);
L4869e0:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4745696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745682u;goto out_flags;}goto L4869d2;}
L4869e6:steps+=4;
r6=LD(u32,4,(4u+r7),4745702u);
r1=LD(u32,4,(4u+r6),4745705u);
{u32 x=LD(u8,1,(49u+r1),4745708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486a08;
L4869f2:steps+=1;
r3=LD(u32,4,(0u+r3),4745714u);
L4869f4:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4745716u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4869fe;
L4869f9:steps+=2;
r1=LD(u32,4,(8u+r1),4745721u);
goto L486a02;
L4869fe:steps+=2;
r6=r1;
r1=LD(u32,4,(0u+r1),4745728u);
L486a02:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4745730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745716u;goto out_flags;}goto L4869f4;}
L486a08:steps+=7;
ST(u32,4,(4u+r0),r6,4745736u);
{u32 x=LD(u32,4,r4,4745739u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r7,4745740u);
ST(u32,4,(8u+r0),r7,4745742u);
ST(u32,4,(12u+r0),r2,4745745u);
{u32 x=LD(u32,4,r4,4745748u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4745749u);r4+=4;goto out;}
L486a2a:steps+=4;
r0=LD(u32,4,(0u+r6),4745770u);
r1=LD(u32,4,(4u+r6),4745772u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4745775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486a39;
L486a34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4745785u,4745780u);r4=p;pc=t;goto out;}
L486a39:steps+=3;
r0=LD(u32,4,(4u+r6),4745785u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4745791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745888u:goto L486aa0;
default:goto out_flags;}
L486aa0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4745891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745904u:goto L486ab0;
default:goto out_flags;}
L486ab0:steps+=2;
r0=LD(u32,4,(8u+r0),4745904u);
{pc=LD(u32,4,r4,4745907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4745920u:goto L486ac0;
case 4745952u:goto L486ae0;
case 4745954u:goto L486ae2;
case 4745970u:goto L486af2;
case 4745974u:goto L486af6;
case 4745977u:goto L486af9;
case 4745983u:goto L486aff;
case 4745997u:goto L486b0d;
case 4746004u:goto L486b14;
case 4746021u:goto L486b25;
case 4746047u:goto L486b3f;
case 4746056u:goto L486b48;
case 4746064u:goto L486b50;
case 4746071u:goto L486b57;
case 4746091u:goto L486b6b;
case 4746117u:goto L486b85;
case 4746163u:goto L486bb3;
case 4746168u:goto L486bb8;
case 4746174u:goto L486bbe;
case 4746177u:goto L486bc1;
case 4746183u:goto L486bc7;
case 4746184u:goto L486bc8;
default:goto out_flags;}
L486ac0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4745923u);r4=p;}
r5=LD(u32,4,(24u+r4),4745924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745928u);r4=p;}
r6=LD(u32,4,(32u+r4),4745929u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4745933u);r4=p;}
r7=LD(u32,4,(4u+r3),4745934u);
r0=LD(u32,4,(4u+r7),4745937u);
{u32 x=LD(u8,1,(49u+r0),4745940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4745946u);
if(!zf)goto L486aff;
L486ae0:steps+=1;
r2=LD(u32,4,(0u+r6),4745952u);
L486ae2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4745954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4745964u);
if(zf)goto L486af6;
L486af2:steps+=2;
r0=LD(u32,4,(0u+r0),4745970u);
goto L486af9;
L486af6:steps+=1;
r0=LD(u32,4,(8u+r0),4745974u);
L486af9:steps+=2;
{u32 x=LD(u8,1,(49u+r0),4745977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745954u;goto out_flags;}goto L486ae2;}
L486aff:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4745987u);
ST(u32,4,(16u+r4),r3,4745991u);
if(zf)goto L486b50;
L486b0d:steps+=3;
r0=LD(u32,4,(4u+r3),4745997u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4746000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486b3f;
L486b14:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746004u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4746005u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4746011u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4746021u,4746016u);r4=p;pc=t;goto out;}
L486b25:steps+=11;
r2=LD(u32,4,(0u+r0),4746021u);
r0=LD(u32,4,(4u+r0),4746023u);
ST(u32,4,(4u+r5),r0,4746026u);
ST(u32,4,(0u+r5),r2,4746029u);
ST(u8,1,(8u+r5),1u,4746032u);
r0=r5;
{u32 x=LD(u32,4,r4,4746038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746040u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746044u);r4+=12;goto out;}
L486b3f:steps+=2;
r6=(16u+r4);
{u32 t=4747120u,p=r4-4;ST(u32,4,p,4746056u,4746051u);r4=p;pc=t;goto out;}
L486b48:steps+=2;
r0=LD(u32,4,(20u+r4),4746056u);
r6=LD(u32,4,(36u+r4),4746060u);
L486b50:steps+=3;
r1=LD(u32,4,(12u+r0),4746064u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4746067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486b85;
L486b57:steps+=8;
r2=LD(u32,4,(32u+r4),4746071u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4746076u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746083u);r4=p;}
r7=r3;
{u32 t=4746192u,p=r4-4;ST(u32,4,p,4746091u,4746086u);r4=p;pc=t;goto out;}
L486b6b:steps+=11;
r1=LD(u32,4,(0u+r0),4746091u);
r2=LD(u32,4,(4u+r0),4746093u);
ST(u32,4,(0u+r5),r1,4746096u);
ST(u32,4,(4u+r5),r2,4746099u);
ST(u8,1,(8u+r5),1u,4746102u);
r0=r5;
{u32 x=LD(u32,4,r4,4746108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746109u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746110u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746114u);r4+=12;goto out;}
L486b85:steps+=10;
r1=LD(u32,4,(16u+r4),4746117u);
{u32 x=LD(u32,4,r4,4746121u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4746122u);
{u32 x=LD(u32,4,r4,4746125u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4746126u);
ST(u8,1,(8u+r5),0u,4746129u);
r0=r5;
{u32 x=LD(u32,4,r4,4746135u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746139u);r4+=12;goto out;}
L486bb3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r1),4746163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486bbe;
L486bb8:steps+=3;
r2=r1;
r1=LD(u32,4,(0u+r1),4746170u);
goto L486bc1;
L486bbe:steps+=1;
r1=LD(u32,4,(8u+r1),4746174u);
L486bc1:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4746177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4746163u;goto out_flags;}goto L486bb3;}
L486bc7:steps+=1;
{u32 x=LD(u32,4,r4,4746183u);r4+=4;r7=x;}
L486bc8:steps+=3;
ST(u32,4,(4u+r0),r2,4746184u);
ST(u32,4,(0u+r0),r6,4746187u);
{pc=LD(u32,4,r4,4746189u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746192u:goto L486bd0;
case 4746241u:goto L486c01;
case 4746276u:goto L486c24;
case 4746294u:goto L486c36;
case 4746317u:goto L486c4d;
case 4746332u:goto L486c5c;
case 4746349u:goto L486c6d;
case 4746362u:goto L486c7a;
case 4746369u:goto L486c81;
case 4746378u:goto L486c8a;
case 4746382u:goto L486c8e;
case 4746393u:goto L486c99;
case 4746396u:goto L486c9c;
case 4746414u:goto L486cae;
case 4746416u:goto L486cb0;
case 4746425u:goto L486cb9;
case 4746434u:goto L486cc2;
case 4746456u:goto L486cd8;
case 4746461u:goto L486cdd;
case 4746469u:goto L486ce5;
case 4746497u:goto L486d01;
case 4746499u:goto L486d03;
case 4746507u:goto L486d0b;
case 4746529u:goto L486d21;
case 4746533u:goto L486d25;
case 4746541u:goto L486d2d;
case 4746569u:goto L486d49;
case 4746585u:goto L486d59;
case 4746640u:goto L486d90;
case 4746645u:goto L486d95;
case 4746650u:goto L486d9a;
case 4746654u:goto L486d9e;
case 4746660u:goto L486da4;
default:goto out_flags;}
L486bd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746192u);r4=p;}
{u32 x=7833416u,p=r4-4;ST(u32,4,p,x,4746194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4746199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746205u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746211u);r4=p;}
r0=LD(u32,4,(8474856u),4746212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746219u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4746224u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4746232u),y=(119304646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486c4d;
L486c01:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4746241u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4746245u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4746254u);
ST(u32,4,(48u+r4),r6,4746262u);
ST(u8,1,(32u+r4),0u,4746266u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4746276u,4746271u);r4=p;pc=t;goto out;}
L486c24:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746280u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4746285u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4746294u,4746289u);r4=p;pc=t;goto out;}
L486c36:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4746294u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4746303u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4746304u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4746317u,4746312u);r4=p;pc=t;goto out;}
L486c4d:steps+=6;
r0=LD(u32,4,(4u+r7),4746317u);
r1=LD(u32,4,(116u+r4),4746320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746326u);r4=p;}
{u32 t=4746848u,p=r4-4;ST(u32,4,p,4746332u,4746327u);r4=p;pc=t;goto out;}
L486c5c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4746334u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4746342u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4746342u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486c7a;
L486c6d:steps+=5;
ST(u32,4,(4u+r0),r5,4746349u);
r2=LD(u32,4,(4u+r7),4746352u);
ST(u32,4,(0u+r2),r5,4746355u);
r0=LD(u32,4,(4u+r7),4746357u);
goto L486c99;
L486c7a:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4746362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486c8e;
L486c81:steps+=4;
ST(u32,4,(0u+r6),r5,4746369u);
r0=LD(u32,4,(4u+r7),4746371u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4746374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486c9c;
L486c8a:steps+=2;
ST(u32,4,(0u+r0),r5,4746378u);
goto L486c9c;
L486c8e:steps+=4;
ST(u32,4,(8u+r6),r5,4746382u);
r0=LD(u32,4,(4u+r7),4746385u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4746388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486c9c;
L486c99:steps+=1;
ST(u32,4,(8u+r0),r5,4746393u);
L486c9c:steps+=5;
r1=LD(u32,4,(4u+r5),4746396u);
{u32 x=LD(u8,1,(48u+r1),4746399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L486d59;
L486cae:steps+=1;
r7=r7;
L486cb0:steps+=4;
r1=LD(u32,4,(0u+r0),4746416u);
r2=LD(u32,4,(4u+r1),4746418u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4746421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486d03;
L486cb9:steps+=3;
r2=LD(u32,4,(8u+r2),4746425u);
{u32 x=LD(u8,1,(48u+r2),4746428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486cd8;
L486cc2:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4746434u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4746437u);
r2=LD(u32,4,(0u+r0),4746440u);
r1=LD(u32,4,(4u+r2),4746442u);
ST(u8,1,(48u+r1),0u,4746445u);
r2=LD(u32,4,(0u+r0),4746449u);
r6=LD(u32,4,(4u+r2),4746451u);
goto L486d49;
L486cd8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4746456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486ce5;
L486cdd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746461u);r4=p;}
r6=r1;
{u32 t=4546336u,p=r4-4;ST(u32,4,p,4746469u,4746464u);r4=p;pc=t;goto out;}
L486ce5:steps+=9;
r0=LD(u32,4,(4u+r6),4746469u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4746472u);
r1=LD(u32,4,(4u+r6),4746475u);
r2=LD(u32,4,(4u+r1),4746478u);
ST(u8,1,(48u+r2),0u,4746481u);
r0=LD(u32,4,(4u+r6),4746485u);
r1=LD(u32,4,(4u+r0),4746488u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746491u);r4=p;}
{u32 t=4546480u,p=r4-4;ST(u32,4,p,4746497u,4746492u);r4=p;pc=t;goto out;}
L486d01:steps+=1;
goto L486d49;
L486d03:steps+=3;
r2=LD(u32,4,(0u+r2),4746499u);
{u32 x=LD(u8,1,(48u+r2),4746501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486d21;
L486d0b:steps+=8;
ST(u8,1,(48u+r1),((r3>>0)&255u),4746507u);
ST(u8,1,(48u+r2),((r3>>0)&255u),4746510u);
r2=LD(u32,4,(0u+r0),4746513u);
r1=LD(u32,4,(4u+r2),4746515u);
ST(u8,1,(48u+r1),0u,4746518u);
r2=LD(u32,4,(0u+r0),4746522u);
r6=LD(u32,4,(4u+r2),4746524u);
goto L486d49;
L486d21:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4746529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486d2d;
L486d25:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746533u);r4=p;}
r6=r1;
{u32 t=4546480u,p=r4-4;ST(u32,4,p,4746541u,4746536u);r4=p;pc=t;goto out;}
L486d2d:steps+=9;
r0=LD(u32,4,(4u+r6),4746541u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4746544u);
r1=LD(u32,4,(4u+r6),4746547u);
r2=LD(u32,4,(4u+r1),4746550u);
ST(u8,1,(48u+r2),0u,4746553u);
r0=LD(u32,4,(4u+r6),4746557u);
r1=LD(u32,4,(4u+r0),4746560u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746563u);r4=p;}
{u32 t=4546336u,p=r4-4;ST(u32,4,p,4746569u,4746564u);r4=p;pc=t;goto out;}
L486d49:steps+=4;
r1=LD(u32,4,(4u+r6),4746569u);
{u32 x=LD(u8,1,(48u+r1),4746572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4746416u;goto out_flags;}goto L486cb0;}
L486d59:steps+=14;
r2=LD(u32,4,(4u+r7),4746585u);
r0=LD(u32,4,(4u+r2),4746588u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4746591u);
r0=LD(u32,4,(108u+r4),4746594u);
ST(u32,4,(4u+r0),r5,4746598u);
ST(u32,4,(0u+r0),r7,4746601u);
r1=LD(u32,4,(92u+r4),4746603u);
ST(u32,4,(0u+X->fs),r1,4746607u);
{u32 x=LD(u32,4,r4,4746614u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4746615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4746617u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746621u);r4+=16;goto out;}
L486d90:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4746640u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486d9a;
L486d95:steps+=2;
r1=LD(u32,4,(8u+r1),4746645u);
goto L486d9e;
L486d9a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4746652u);
L486d9e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4746654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4746640u;goto out_flags;}goto L486d90;}
L486da4:steps+=1;
{pc=LD(u32,4,r4,4746660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746688u:goto L486dc0;
case 4746730u:goto L486dea;
case 4746740u:goto L486df4;
case 4746745u:goto L486df9;
default:goto out_flags;}
L486dc0:steps+=3;
ST(u32,4,(0u+r0),0u,4746688u);
ST(u32,4,(4u+r0),0u,4746694u);
{pc=LD(u32,4,r4,4746701u);r4+=4;goto out;}
L486dea:steps+=4;
r0=LD(u32,4,(0u+r6),4746730u);
r1=LD(u32,4,(4u+r6),4746732u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4746735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486df9;
L486df4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4746745u,4746740u);r4=p;pc=t;goto out;}
L486df9:steps+=3;
r0=LD(u32,4,(4u+r6),4746745u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4746751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746752u:goto L486e00;
default:goto out_flags;}
L486e00:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746752u);r4=p;}
r6=LD(u32,4,(0u+r2),4746753u);
ST(u32,4,(0u+r0),r6,4746755u);
r2=LD(u32,4,(4u+r2),4746757u);
ST(u32,4,(4u+r0),r2,4746760u);
r2=LD(u32,4,(0u+r1),4746763u);
ST(u32,4,(8u+r0),r2,4746765u);
r1=LD(u32,4,(4u+r1),4746768u);
ST(u32,4,(12u+r0),r1,4746771u);
{u32 x=LD(u32,4,r4,4746774u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4746775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746784u:goto L486e20;
case 4746816u:goto L486e40;
case 4746821u:goto L486e45;
case 4746827u:goto L486e4b;
case 4746830u:goto L486e4e;
case 4746836u:goto L486e54;
default:goto out_flags;}
L486e20:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4746789u);r4+=4;goto out;}
L486e40:steps+=2;
{u32 x=r2,y=(LD(u32,4,(12u+r1),4746816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486e4b;
L486e45:steps+=3;
r0=r1;
r1=LD(u32,4,(0u+r1),4746823u);
goto L486e4e;
L486e4b:steps+=1;
r1=LD(u32,4,(8u+r1),4746827u);
L486e4e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4746830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4746816u;goto out_flags;}goto L486e40;}
L486e54:steps+=1;
{pc=LD(u32,4,r4,4746836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746848u:goto L486e60;
case 4746903u:goto L486e97;
case 4746927u:goto L486eaf;
case 4746983u:goto L486ee7;
case 4746989u:goto L486eed;
case 4747011u:goto L486f03;
case 4747020u:goto L486f0c;
case 4747032u:goto L486f18;
default:goto out_flags;}
L486e60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746848u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746851u);r4=p;}
{u32 x=7809905u,p=r4-4;ST(u32,4,p,x,4746853u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4746858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746864u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746870u);r4=p;}
r0=LD(u32,4,(8474856u),4746871u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746878u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4746882u);
ST(u32,4,(4294967280u+r5),r4,4746888u);
r7=r1;
r1=1u;
{u32 t=4558832u,p=r4-4;ST(u32,4,p,4746903u,4746898u);r4=p;pc=t;goto out;}
L486e97:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4746907u);
ST(u32,4,(4294967276u+r5),r6,4746910u);
ST(u32,4,(4294967272u+r5),r6,4746913u);
ST(u32,4,(4294967268u+r5),r6,4746916u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4746921u);
if(zf)goto L486eed;
L486eaf:steps+=19;
r0=LD(u32,4,(8u+r5),4746927u);
r1=LD(u32,4,(12u+r5),4746930u);
r2=LD(u32,4,(16u+r5),4746933u);
ST(u32,4,(4u+r6),r1,4746936u);
ST(u32,4,(0u+r6),r0,4746939u);
ST(u32,4,(8u+r6),r2,4746941u);
r0=LD(u32,4,(0u+r7),4746944u);
ST(u32,4,(12u+r6),r0,4746946u);
r1=LD(u32,4,(4u+r7),4746949u);
ST(u32,4,(16u+r6),r1,4746952u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746955u);r4=p;}
r1=(20u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746960u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4746964u);
ST(u32,4,(20u+r1),r3,4746971u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746974u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4746975u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4746983u,4746978u);r4=p;pc=t;goto out;}
L486ee7:steps+=2;
ST(u8,1,(48u+r6),((r3>>0)&255u),4746983u);
ST(u8,1,(49u+r6),((r3>>0)&255u),4746986u);
L486eed:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4746991u);
ST(u32,4,(0u+X->fs),r1,4746994u);
{u32 x=LD(u32,4,r4,4747001u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4747002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4747003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747004u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4747007u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4747008u);r4+=16;goto out;}
L486f03:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4747011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4747014u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4747020u,4747015u);r4=p;pc=t;goto out;}
L486f0c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747026u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4747032u,4747027u);r4=p;pc=t;goto out;}
L486f18:steps+=1;
X->fpc=4747032u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747040u:goto L486f20;
default:goto out_flags;}
L486f20:steps+=3;
ST(u32,4,(0u+r0),0u,4747040u);
ST(u32,4,(4u+r0),0u,4747046u);
{pc=LD(u32,4,r4,4747053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747072u:goto L486f40;
default:goto out_flags;}
L486f40:steps+=8;
r2=LD(u32,4,(0u+r1),4747072u);
ST(u32,4,(0u+r0),r2,4747074u);
r1=LD(u32,4,(4u+r1),4747076u);
r2=LD(u32,4,(4u+r4),4747079u);
ST(u32,4,(4u+r0),r1,4747083u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4747086u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4747088u);
{pc=LD(u32,4,r4,4747091u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747104u:goto L486f60;
default:goto out_flags;}
L486f60:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,4747109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f486f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747120u:goto L486f70;
case 4747125u:goto L486f75;
case 4747130u:goto L486f7a;
case 4747139u:goto L486f83;
case 4747151u:goto L486f8f;
case 4747156u:goto L486f94;
case 4747164u:goto L486f9c;
case 4747173u:goto L486fa5;
case 4747184u:goto L486fb0;
case 4747188u:goto L486fb4;
case 4747197u:goto L486fbd;
case 4747200u:goto L486fc0;
case 4747207u:goto L486fc7;
case 4747221u:goto L486fd5;
case 4747230u:goto L486fde;
case 4747235u:goto L486fe3;
case 4747238u:goto L486fe6;
default:goto out_flags;}
L486f70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4747120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486f7a;
L486f75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747130u,4747125u);r4=p;pc=t;goto out;}
L486f7a:steps+=3;
r0=LD(u32,4,(4u+r6),4747130u);
{u32 x=LD(u8,1,(49u+r0),4747133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486f94;
L486f83:steps+=4;
r0=LD(u32,4,(8u+r0),4747139u);
ST(u32,4,(4u+r6),r0,4747142u);
{u32 x=LD(u8,1,(49u+r0),4747145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486fe6;
L486f8f:steps+=1;
{pc=7556434u;goto out_flags;}
L486f94:steps+=3;
r1=LD(u32,4,(0u+r0),4747156u);
{u32 x=LD(u8,1,(49u+r1),4747158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fb4;
L486f9c:steps+=3;
r0=LD(u32,4,(8u+r1),4747164u);
{u32 x=LD(u8,1,(49u+r0),4747167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fb0;
L486fa5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4747175u);
{u32 x=LD(u8,1,(49u+r0),4747178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4747173u;goto out_flags;}goto L486fa5;}
L486fb0:steps+=2;
ST(u32,4,(4u+r6),r1,4747184u);
{pc=LD(u32,4,r4,4747187u);r4+=4;goto out;}
L486fb4:steps+=3;
r0=LD(u32,4,(4u+r0),4747188u);
{u32 x=LD(u8,1,(49u+r0),4747191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fd5;
L486fbd:steps+=1;
r1=(0u+r1);
L486fc0:steps+=3;
r1=LD(u32,4,(4u+r6),4747200u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4747203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fd5;
L486fc7:steps+=5;
ST(u32,4,(4u+r6),r0,4747207u);
r2=r0;
r0=LD(u32,4,(4u+r2),4747212u);
{u32 x=LD(u8,1,(49u+r0),4747215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4747200u;goto out_flags;}goto L486fc0;}
L486fd5:steps+=3;
r1=LD(u32,4,(4u+r6),4747221u);
{u32 x=LD(u8,1,(49u+r1),4747224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486fe3;
L486fde:steps+=1;
{pc=7556434u;goto out_flags;}
L486fe3:steps+=1;
ST(u32,4,(4u+r6),r0,4747235u);
L486fe6:steps+=1;
{pc=LD(u32,4,r4,4747238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747376u:goto L487070;
case 4747406u:goto L48708e;
default:goto out_flags;}
L487070:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747376u);r4=p;}
r0=LD(u32,4,(0u+r4),4747377u);
r1=LD(u32,4,(20u+r4),4747380u);
r2=LD(u32,4,(16u+r4),4747384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747388u);r4=p;}
r0=LD(u32,4,(16u+r4),4747389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747393u);r4=p;}
r1=LD(u32,4,(16u+r4),4747394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4747398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747400u);r4=p;}
{u32 t=4747440u,p=r4-4;ST(u32,4,p,4747406u,4747401u);r4=p;pc=t;goto out;}
L48708e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4870b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747440u:goto L4870b0;
case 4747456u:goto L4870c0;
case 4747464u:goto L4870c8;
case 4747468u:goto L4870cc;
case 4747473u:goto L4870d1;
case 4747479u:goto L4870d7;
case 4747491u:goto L4870e3;
case 4747493u:goto L4870e5;
default:goto out_flags;}
L4870b0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747440u);r4=p;}
r3=LD(u32,4,(16u+r4),4747441u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747445u);r4=p;}
r5=LD(u32,4,(24u+r4),4747446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747450u);r4=p;}
goto L4870c0;
L4870c0:steps+=3;
r0=LD(u32,4,(16u+r4),4747456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4870cc;
L4870c8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4870d1;
L4870cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747473u,4747468u);r4=p;pc=t;goto out;}
L4870d1:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4747473u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4870e5;
L4870d7:steps+=3;
{u32 x=LD(u32,4,(0u+r7),4747479u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4747479u);}
r6=(16u+r4);
{u32 t=4546992u,p=r4-4;ST(u32,4,p,4747491u,4747486u);r4=p;pc=t;goto out;}
L4870e3:steps+=1;
{if(steps>=X->end){pc=4747456u;goto out_flags;}goto L4870c0;}
L4870e5:steps+=4;
{u32 x=LD(u32,4,r4,4747493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4747495u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4747496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4870f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747504u:goto L4870f0;
case 4747580u:goto L48713c;
case 4747608u:goto L487158;
case 4747618u:goto L487162;
case 4747621u:goto L487165;
default:goto out_flags;}
L4870f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4747504u);r4=p;}
{u32 x=7796544u,p=r4-4;ST(u32,4,p,x,4747506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4747511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747518u);r4=p;}
r0=LD(u32,4,(8474856u),4747519u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747526u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4747531u);
ST(u32,4,(4u+r4),r6,4747537u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4747543u);
ST(u32,4,(24u+r6),15u,4747547u);
ST(u32,4,(20u+r6),r0,4747554u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4747557u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4747560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747562u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747567u);r4=p;}
r1=r6;
ST(u8,1,(28u+r4),1u,4747570u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4747580u,4747575u);r4=p;pc=t;goto out;}
L48713c:steps+=8;
{u32 x=LD(u32,4,(48u+r4),4747580u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),4747585u);
r2=LD(u32,4,(56u+r4),4747589u);
r0=LD(u32,4,(60u+r4),4747593u);
ST(u32,4,(28u+r6),r1,4747597u);
ST(u32,4,(32u+r6),r2,4747600u);
ST(u32,4,(36u+r6),r0,4747603u);
if(cf)goto L487165;
L487158:steps+=3;
r1=LD(u32,4,(28u+r4),4747608u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4747618u,4747613u);r4=p;pc=t;goto out;}
L487162:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487165:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4747623u);
ST(u32,4,(0u+X->fs),r1,4747627u);
{u32 x=LD(u32,4,r4,4747634u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747638u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747648u:goto L487180;
case 4747724u:goto L4871cc;
case 4747752u:goto L4871e8;
case 4747762u:goto L4871f2;
case 4747765u:goto L4871f5;
default:goto out_flags;}
L487180:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4747648u);r4=p;}
{u32 x=7796496u,p=r4-4;ST(u32,4,p,x,4747650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4747655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747662u);r4=p;}
r0=LD(u32,4,(8474856u),4747663u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747670u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4747675u);
ST(u32,4,(4u+r4),r6,4747681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4747687u);
ST(u32,4,(24u+r6),15u,4747691u);
ST(u32,4,(20u+r6),r0,4747698u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4747701u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4747704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747706u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747711u);r4=p;}
r1=r6;
ST(u8,1,(28u+r4),1u,4747714u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4747724u,4747719u);r4=p;pc=t;goto out;}
L4871cc:steps+=8;
{u32 x=LD(u32,4,(48u+r4),4747724u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),4747729u);
r2=LD(u32,4,(56u+r4),4747733u);
r0=LD(u32,4,(60u+r4),4747737u);
ST(u32,4,(28u+r6),r1,4747741u);
ST(u32,4,(32u+r6),r2,4747744u);
ST(u32,4,(36u+r6),r0,4747747u);
if(cf)goto L4871f5;
L4871e8:steps+=3;
r1=LD(u32,4,(28u+r4),4747752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747756u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4747762u,4747757u);r4=p;pc=t;goto out;}
L4871f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4871f5:steps+=6;
r0=r6;
r1=LD(u32,4,(8u+r4),4747767u);
ST(u32,4,(0u+X->fs),r1,4747771u);
{u32 x=LD(u32,4,r4,4747778u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747782u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747792u:goto L487210;
case 4747816u:goto L487228;
case 4747831u:goto L487237;
case 4747838u:goto L48723e;
case 4747842u:goto L487242;
case 4747847u:goto L487247;
case 4747851u:goto L48724b;
case 4747855u:goto L48724f;
case 4747860u:goto L487254;
case 4747865u:goto L487259;
case 4747870u:goto L48725e;
case 4747882u:goto L48726a;
case 4747887u:goto L48726f;
case 4747892u:goto L487274;
case 4747905u:goto L487281;
case 4747914u:goto L48728a;
case 4747924u:goto L487294;
default:goto out_flags;}
L487210:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747795u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747796u);r4=p;}
r5=LD(u32,4,(20u+r4),4747797u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r5),4747801u)))<<0)&65535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4747806u);r4=p;}
r7=LD(u32,4,(32u+r4),4747807u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4747816u,4747811u);r4=p;pc=t;goto out;}
L487228:steps+=5;
r0=LD(u32,4,(4u+r5),4747816u);
r7=LD(u32,4,(0u+r0),4747819u);
r6=r5;
ST(u32,4,(20u+r4),r7,4747823u);
ST(u32,4,(16u+r4),r6,4747827u);
L487237:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),4747833u);
if(zf)goto L487242;
L48723e:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487247;
L487242:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747847u,4747842u);r4=p;pc=t;goto out;}
L487247:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487294;
L48724b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487254;
L48724f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747860u,4747855u);r4=p;pc=t;goto out;}
L487254:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4747860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48725e;
L487259:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747870u,4747865u);r4=p;pc=t;goto out;}
L48725e:steps+=3;
r0=LD(u32,4,(32u+r4),4747870u);
r3=(12u+r7);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4747882u,4747877u);r4=p;pc=t;goto out;}
L48726a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4747882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487274;
L48726f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4747892u,4747887u);r4=p;pc=t;goto out;}
L487274:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(40u+r7),4747892u)))<<0)&65535u);
r7=LD(u32,4,(32u+r4),4747896u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4747905u,4747900u);r4=p;pc=t;goto out;}
L487281:steps+=2;
r6=(16u+r4);
{u32 t=4227536u,p=r4-4;ST(u32,4,p,4747914u,4747909u);r4=p;pc=t;goto out;}
L48728a:steps+=3;
r7=LD(u32,4,(20u+r4),4747914u);
r6=LD(u32,4,(16u+r4),4747918u);
{if(steps>=X->end){pc=4747831u;goto out_flags;}goto L487237;}
L487294:steps+=6;
{u32 x=LD(u32,4,r4,4747924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4747925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4747927u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4872a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747936u:goto L4872a0;
case 4747994u:goto L4872da;
case 4748016u:goto L4872f0;
case 4748027u:goto L4872fb;
case 4748031u:goto L4872ff;
case 4748036u:goto L487304;
case 4748046u:goto L48730e;
case 4748050u:goto L487312;
case 4748055u:goto L487317;
case 4748060u:goto L48731c;
case 4748065u:goto L487321;
case 4748076u:goto L48732c;
case 4748081u:goto L487331;
case 4748086u:goto L487336;
case 4748109u:goto L48734d;
case 4748133u:goto L487365;
case 4748151u:goto L487377;
case 4748161u:goto L487381;
case 4748164u:goto L487384;
case 4748191u:goto L48739f;
case 4748207u:goto L4873af;
default:goto out_flags;}
L4872a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4747942u);r4=p;}
{u32 x=7862552u,p=r4-4;ST(u32,4,p,x,4747944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4747949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747955u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4747961u);r4=p;}
r0=LD(u32,4,(8474856u),4747962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747969u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4747974u);
r3=LD(u32,4,(8u+r5),4747980u);
r0=LD(u32,4,(8u+r3),4747983u);
r7=LD(u32,4,(12u+r5),4747986u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4747994u,4747989u);r4=p;pc=t;goto out;}
L4872da:steps+=6;
r0=LD(u32,4,(4u+r3),4747994u);
r7=LD(u32,4,(0u+r0),4747997u);
r6=r3;
ST(u32,4,(28u+r4),r7,4748001u);
ST(u32,4,(24u+r4),r6,4748005u);
r4=(0u+r4);
L4872f0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4748018u);
ST(u32,4,(36u+r4),r0,4748021u);
if(zf)goto L4872ff;
L4872fb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487304;
L4872ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748036u,4748031u);r4=p;pc=t;goto out;}
L487304:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4748036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4873af;
L48730e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487317;
L487312:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748055u,4748050u);r4=p;pc=t;goto out;}
L487317:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4748055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487321;
L48731c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748065u,4748060u);r4=p;pc=t;goto out;}
L487321:steps+=3;
r0=LD(u32,4,(12u+r5),4748065u);
r3=(12u+r7);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4748076u,4748071u);r4=p;pc=t;goto out;}
L48732c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4748076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487336;
L487331:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748086u,4748081u);r4=p;pc=t;goto out;}
L487336:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748086u;if(X->exec(X->cpu,4,66872640798748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4748092u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748092u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8065164u,p=r4-4;ST(u32,4,p,x,4748095u);r4=p;}
r6=(52u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4748109u,4748104u);r4=p;pc=t;goto out;}
L48734d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
r0=LD(u32,4,(12u+r5),4748114u);
ST(u32,4,(128u+r4),0u,4748117u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4748133u,4748128u);r4=p;pc=t;goto out;}
L487365:steps+=3;
ST(u32,4,(128u+r4),4294967295u,4748133u);
{u32 x=LD(u32,4,(64u+r4),4748144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487384;
L487377:steps+=3;
r1=LD(u32,4,(44u+r4),4748151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748155u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4748161u,4748156u);r4=p;pc=t;goto out;}
L487381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487384:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(24u+r4);
ST(u32,4,(64u+r4),15u,4748170u);
ST(u32,4,(60u+r4),r0,4748178u);
ST(u8,1,(44u+r4),((r0>>0)&255u),4748182u);
{u32 t=4780800u,p=r4-4;ST(u32,4,p,4748191u,4748186u);r4=p;pc=t;goto out;}
L48739f:steps+=4;
r7=LD(u32,4,(28u+r4),4748191u);
r6=LD(u32,4,(24u+r4),4748195u);
r3=LD(u32,4,(8u+r5),4748199u);
{if(steps>=X->end){pc=4748016u;goto out_flags;}goto L4872f0;}
L4873af:steps+=9;
r1=LD(u32,4,(120u+r4),4748207u);
ST(u32,4,(0u+X->fs),r1,4748211u);
{u32 x=LD(u32,4,r4,4748218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4748219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4748220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4748221u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4748224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4748225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4873d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748240u:goto L4873d0;
case 4748320u:goto L487420;
case 4748327u:goto L487427;
case 4748331u:goto L48742b;
case 4748336u:goto L487430;
case 4748344u:goto L487438;
case 4748348u:goto L48743c;
case 4748353u:goto L487441;
case 4748358u:goto L487446;
case 4748363u:goto L48744b;
case 4748375u:goto L487457;
case 4748380u:goto L48745c;
case 4748385u:goto L487461;
case 4748390u:goto L487466;
case 4748400u:goto L487470;
case 4748405u:goto L487475;
case 4748408u:goto L487478;
case 4748422u:goto L487486;
case 4748437u:goto L487495;
case 4748455u:goto L4874a7;
case 4748466u:goto L4874b2;
case 4748476u:goto L4874bc;
case 4748479u:goto L4874bf;
case 4748488u:goto L4874c8;
case 4748501u:goto L4874d5;
case 4748515u:goto L4874e3;
case 4748520u:goto L4874e8;
case 4748532u:goto L4874f4;
case 4748537u:goto L4874f9;
case 4748568u:goto L487518;
case 4748576u:goto L487520;
case 4748588u:goto L48752c;
case 4748619u:goto L48754b;
case 4748626u:goto L487552;
case 4748632u:goto L487558;
case 4748636u:goto L48755c;
case 4748652u:goto L48756c;
case 4748663u:goto L487577;
case 4748688u:goto L487590;
case 4748703u:goto L48759f;
case 4748714u:goto L4875aa;
case 4748718u:goto L4875ae;
case 4748732u:goto L4875bc;
case 4748742u:goto L4875c6;
case 4748745u:goto L4875c9;
default:goto out_flags;}
L4873d0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4748240u);r4=p;}
{u32 x=7851584u,p=r4-4;ST(u32,4,p,x,4748242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4748247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748253u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4748257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4748258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748260u);r4=p;}
r0=LD(u32,4,(8474856u),4748261u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748268u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4748273u);
r3=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4748283u);
ST(u32,4,(36u+r4),r0,4748287u);
ST(u32,4,(40u+r4),r0,4748291u);
ST(u32,4,(44u+r4),r0,4748295u);
ST(u32,4,(84u+r4),r0,4748299u);
r0=LD(u32,4,(4u+r3),4748303u);
r6=LD(u32,4,(0u+r0),4748306u);
r7=r3;
ST(u32,4,(28u+r4),r6,4748310u);
ST(u32,4,(24u+r4),r7,4748314u);
r7=r7;
L487420:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4748322u);
if(zf)goto L48742b;
L487427:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487430;
L48742b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748336u,4748331u);r4=p;pc=t;goto out;}
L487430:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4874d5;
L487438:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487441;
L48743c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748353u,4748348u);r4=p;pc=t;goto out;}
L487441:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4748353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48744b;
L487446:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748363u,4748358u);r4=p;pc=t;goto out;}
L48744b:steps+=4;
r0=LD(u32,4,(40u+r6),4748363u);
{u32 x=LD(u32,4,(20u+r4),4748366u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4748366u);}
{u32 x=r6,y=(LD(u32,4,(4u+r7),4748370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487466;
L487457:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748380u,4748375u);r4=p;pc=t;goto out;}
L48745c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4748380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487466;
L487461:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748390u,4748385u);r4=p;pc=t;goto out;}
L487466:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(36u+r6),4748395u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487475;
L487470:steps+=2;
r0=LD(u32,4,(16u+r6),4748400u);
goto L487478;
L487475:steps+=1;
r0=(16u+r6);
L487478:steps+=5;
r1=LD(u32,4,(40u+r6),4748408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748411u);r4=p;}
r1=LD(u32,4,(96u+r4),4748412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748416u);r4=p;}
{u32 t=4214256u,p=r4-4;ST(u32,4,p,4748422u,4748417u);r4=p;pc=t;goto out;}
L487486:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748422u);r4=p;}
{u32 x=8065168u,p=r4-4;ST(u32,4,p,x,4748423u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4748437u,4748432u);r4=p;pc=t;goto out;}
L487495:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748440u);r4=p;}
r6=(36u+r4);
ST(u8,1,(88u+r4),1u,4748445u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4748455u,4748450u);r4=p;pc=t;goto out;}
L4874a7:steps+=3;
ST(u8,1,(84u+r4),0u,4748455u);
{u32 x=LD(u32,4,(72u+r4),4748460u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4874bf;
L4874b2:steps+=3;
r2=LD(u32,4,(52u+r4),4748466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4748470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4748476u,4748471u);r4=p;pc=t;goto out;}
L4874bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4874bf:steps+=2;
r6=(24u+r4);
{u32 t=4227536u,p=r4-4;ST(u32,4,p,4748488u,4748483u);r4=p;pc=t;goto out;}
L4874c8:steps+=3;
r6=LD(u32,4,(28u+r4),4748488u);
r7=LD(u32,4,(24u+r4),4748492u);
{if(steps>=X->end){pc=4748320u;goto out_flags;}goto L487420;}
L4874d5:steps+=5;
r0=LD(u32,4,(40u+r4),4748501u);
r6=LD(u32,4,(36u+r4),4748505u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L4874f9;
L4874e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748520u,4748515u);r4=p;pc=t;goto out;}
L4874e8:steps+=4;
r0=LD(u32,4,(40u+r4),4748520u);
r6=LD(u32,4,(36u+r4),4748524u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4874f9;
L4874f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748537u,4748532u);r4=p;pc=t;goto out;}
L4874f9:steps+=13;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748546u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748562u);r4=p;}
{u32 t=4791232u,p=r4-4;ST(u32,4,p,4748568u,4748563u);r4=p;pc=t;goto out;}
L487518:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L487520:steps+=3;
r6=LD(u32,4,(36u+r4),4748576u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4875c9;
L48752c:steps+=12;
r3=LD(u32,4,(40u+r4),4748588u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748601u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748601u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L487577;
L48754b:steps+=2;
{u32 x=LD(u32,4,(24u+r7+(r6<<0)),4748619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487558;
L487552:steps+=2;
r6=LD(u32,4,(4u+r7+(r6<<0)),4748626u);
goto L48755c;
L487558:steps+=1;
r6=(4u+r7+(r6<<0));
L48755c:steps+=5;
r1=LD(u32,4,(96u+r4),4748636u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748640u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,4748641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748646u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,4748652u,4748647u);r4=p;pc=t;goto out;}
L48756c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4748576u;goto out_flags;}goto L487520;}
L487577:steps+=10;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748672u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748672u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4875aa;
L487590:steps+=4;
r1=LD(u32,4,(96u+r4),4748688u);
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,4748692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748697u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,4748703u,4748698u);r4=p;pc=t;goto out;}
L48759f:steps+=3;
r3=LD(u32,4,(48u+r4),4748703u);
r6=LD(u32,4,(44u+r4),4748707u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4875aa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4875c9;
L4875ae:steps+=5;
r2=LD(u32,4,(24u+r4),4748718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4748722u);r4=p;}
r7=r3;
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4748732u,4748727u);r4=p;pc=t;goto out;}
L4875bc:steps+=3;
r0=LD(u32,4,(40u+r4),4748732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4748742u,4748737u);r4=p;pc=t;goto out;}
L4875c6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4875c9:steps+=10;
r0=LD(u32,4,(20u+r4),4748745u);
r1=LD(u32,4,(76u+r4),4748749u);
ST(u32,4,(0u+X->fs),r1,4748753u);
{u32 x=LD(u32,4,r4,4748760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4748761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4748762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4748763u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4748764u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4748768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4875f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748784u:goto L4875f0;
case 4748794u:goto L4875fa;
case 4748816u:goto L487610;
case 4748827u:goto L48761b;
case 4748836u:goto L487624;
case 4748844u:goto L48762c;
case 4748851u:goto L487633;
case 4748858u:goto L48763a;
case 4748884u:goto L487654;
case 4748889u:goto L487659;
case 4748905u:goto L487669;
case 4748912u:goto L487670;
case 4748938u:goto L48768a;
case 4748943u:goto L48768f;
case 4748957u:goto L48769d;
case 4748961u:goto L4876a1;
case 4748969u:goto L4876a9;
case 4748974u:goto L4876ae;
case 4748980u:goto L4876b4;
case 4748987u:goto L4876bb;
case 4749013u:goto L4876d5;
case 4749018u:goto L4876da;
case 4749029u:goto L4876e5;
case 4749042u:goto L4876f2;
case 4749046u:goto L4876f6;
case 4749072u:goto L487710;
case 4749077u:goto L487715;
case 4749092u:goto L487724;
case 4749104u:goto L487730;
case 4749109u:goto L487735;
case 4749125u:goto L487745;
case 4749143u:goto L487757;
case 4749160u:goto L487768;
case 4749168u:goto L487770;
case 4749169u:goto L487771;
default:goto out_flags;}
L4875f0:steps+=4;
r0=LD(u32,4,(4u+r6),4748784u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487610;
L4875fa:steps+=8;
r1=LD(u32,4,(8u+r6),4748794u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748804u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748804u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L487610:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4748816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748817u);r4=p;}
r7=LD(u32,4,(20u+r4),4748818u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4748827u,4748822u);r4=p;pc=t;goto out;}
L48761b:steps+=3;
r1=r6;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4777040u,p=r4-4;ST(u32,4,p,4748836u,4748831u);r4=p;pc=t;goto out;}
L487624:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L487771;
L48762c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4748844u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,4748847u);
L487633:steps+=3;
r0=LD(u32,4,(4u+r6),4748851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487654;
L48763a:steps+=10;
r1=LD(u32,4,(8u+r6),4748858u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748868u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748868u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487659;
L487654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748889u,4748884u);r4=p;pc=t;goto out;}
L487659:steps+=4;
r0=LD(u32,4,(4u+r6),4748889u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r3+(r0<<0)),4748892u)))<<0)&65535u);
r7=LD(u32,4,(24u+r4),4748896u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4748905u,4748900u);r4=p;pc=t;goto out;}
L487669:steps+=3;
r0=LD(u32,4,(4u+r6),4748905u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48768a;
L487670:steps+=10;
r1=LD(u32,4,(8u+r6),4748912u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748922u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748922u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48768f;
L48768a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4748943u,4748938u);r4=p;pc=t;goto out;}
L48768f:steps+=5;
r1=LD(u32,4,(4u+r6),4748943u);
r0=(4u+r3+(r1<<0));
r1=LD(u32,4,(4u+r0),4748950u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4876a1;
L48769d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4876a9;
L4876a1:steps+=3;
r0=LD(u32,4,(8u+r0),4748961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4876a9:steps+=1;
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4748974u,4748969u);r4=p;pc=t;goto out;}
L4876ae:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),r7,4748976u);
L4876b4:steps+=3;
r0=LD(u32,4,(4u+r6),4748980u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4876d5;
L4876bb:steps+=10;
r1=LD(u32,4,(8u+r6),4748987u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748997u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748997u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4876da;
L4876d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4749018u,4749013u);r4=p;pc=t;goto out;}
L4876da:steps+=4;
r2=LD(u32,4,(4u+r6),4749018u);
r1=LD(u32,4,(8u+r3+(r2<<0)),4749021u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487757;
L4876e5:steps+=5;
r0=LD(u32,4,(12u+r3+(r2<<0)),4749029u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L487757;
L4876f2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487710;
L4876f6:steps+=10;
r1=LD(u32,4,(8u+r6),4749046u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4749056u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4749056u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487715;
L487710:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4749077u,4749072u);r4=p;pc=t;goto out;}
L487715:steps+=5;
r2=LD(u32,4,(4u+r6),4749077u);
r1=LD(u32,4,(8u+r3+(r2<<0)),4749080u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r3+(r2<<0));
if(zf)goto L487730;
L487724:steps+=5;
r0=LD(u32,4,(8u+r3),4749092u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487735;
L487730:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4749109u,4749104u);r4=p;pc=t;goto out;}
L487735:steps+=4;
r0=LD(u32,4,(4u+r3),4749109u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r0+(r7<<2)),4749112u)))<<0)&65535u);
r7=LD(u32,4,(24u+r4),4749116u);
{u32 t=5704064u,p=r4-4;ST(u32,4,p,4749125u,4749120u);r4=p;pc=t;goto out;}
L487745:steps+=4;
{u32 x=LD(u32,4,(12u+r4),4749125u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4749125u);}
r3=LD(u32,4,(16u+r4),4749130u);
r7=LD(u32,4,(12u+r4),4749134u);
{if(steps>=X->end){pc=4748980u;goto out_flags;}goto L4876b4;}
L487757:steps+=5;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r3,4749151u);
{u32 t=4777040u,p=r4-4;ST(u32,4,p,4749160u,4749155u);r4=p;pc=t;goto out;}
L487768:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4748851u;goto out_flags;}goto L487633;}
L487770:steps+=1;
{u32 x=LD(u32,4,r4,4749168u);r4+=4;r3=x;}
L487771:steps+=4;
{u32 x=LD(u32,4,r4,4749169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749170u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749184u:goto L487780;
case 4749234u:goto L4877b2;
case 4749242u:goto L4877ba;
case 4749249u:goto L4877c1;
case 4749270u:goto L4877d6;
case 4749280u:goto L4877e0;
case 4749284u:goto L4877e4;
case 4749291u:goto L4877eb;
case 4749299u:goto L4877f3;
case 4749306u:goto L4877fa;
case 4749314u:goto L487802;
case 4749321u:goto L487809;
case 4749335u:goto L487817;
case 4749343u:goto L48781f;
case 4749350u:goto L487826;
case 4749379u:goto L487843;
case 4749381u:goto L487845;
case 4749385u:goto L487849;
case 4749392u:goto L487850;
case 4749396u:goto L487854;
case 4749403u:goto L48785b;
case 4749423u:goto L48786f;
case 4749432u:goto L487878;
case 4749471u:goto L48789f;
case 4749485u:goto L4878ad;
case 4749493u:goto L4878b5;
case 4749499u:goto L4878bb;
case 4749502u:goto L4878be;
case 4749530u:goto L4878da;
case 4749536u:goto L4878e0;
case 4749539u:goto L4878e3;
case 4749572u:goto L487904;
case 4749600u:goto L487920;
case 4749607u:goto L487927;
case 4749613u:goto L48792d;
case 4749616u:goto L487930;
default:goto out_flags;}
L487780:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749184u);r4=p;}
{u32 x=7882416u,p=r4-4;ST(u32,4,p,x,4749186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749197u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4749201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4749202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4749203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749204u);r4=p;}
r0=LD(u32,4,(8474856u),4749205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749212u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4749217u);
r6=LD(u32,4,(92u+r4),4749223u);
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749234u,4749229u);r4=p;pc=t;goto out;}
L4877b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487904;
L4877ba:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749249u,4749244u);r4=p;pc=t;goto out;}
L4877c1:steps+=6;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4749256u);
ST(u32,4,(20u+r4),r5,4749260u);
if(((sf^of)|zf))goto L487904;
L4877d6:steps+=1;
goto L4877e4;
L4877e0:steps+=1;
r6=LD(u32,4,(92u+r4),4749280u);
L4877e4:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749291u,4749286u);r4=p;pc=t;goto out;}
L4877eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487904;
L4877f3:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749306u,4749301u);r4=p;pc=t;goto out;}
L4877fa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487904;
L487802:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749321u,4749316u);r4=p;pc=t;goto out;}
L487809:steps+=4;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r0,4749324u);
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749335u,4749330u);r4=p;pc=t;goto out;}
L487817:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487904;
L48781f:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749350u,4749345u);r4=p;pc=t;goto out;}
L487826:steps+=9;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(28u+r4),r0,4749353u);
ST(u32,4,(44u+r4),r5,4749357u);
ST(u32,4,(48u+r4),r5,4749361u);
ST(u32,4,(52u+r4),r5,4749365u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r5,4749373u);
if(((sf^of)|zf))goto L487878;
L487843:steps+=1;
goto L487849;
L487845:steps+=1;
r6=LD(u32,4,(92u+r4),4749381u);
L487849:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749392u,4749387u);r4=p;pc=t;goto out;}
L487850:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487878;
L487854:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749403u,4749398u);r4=p;pc=t;goto out;}
L48785b:steps+=5;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r3=(24u+r4);
r6=(40u+r4);
ST(u32,4,(24u+r4),r1,4749414u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4749423u,4749418u);r4=p;pc=t;goto out;}
L48786f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r4),4749426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4749381u;goto out_flags;}goto L487845;}
L487878:steps+=10;
ST(u32,4,(64u+r4),r5,4749432u);
ST(u32,4,(68u+r4),r5,4749436u);
ST(u32,4,(72u+r4),r5,4749440u);
r2=LD(u32,4,(32u+r4),4749444u);
r0=(60u+r4);
ST(u8,1,(84u+r4),1u,4749452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749457u);r4=p;}
r3=(44u+r4);
ST(u32,4,(60u+r4),r2,4749462u);
{u32 t=4451600u,p=r4-4;ST(u32,4,p,4749471u,4749466u);r4=p;pc=t;goto out;}
L48789f:steps+=4;
r6=LD(u32,4,(96u+r4),4749471u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749479u);r4=p;}
{u32 t=4777120u,p=r4-4;ST(u32,4,p,4749485u,4749480u);r4=p;pc=t;goto out;}
L4878ad:steps+=3;
r0=LD(u32,4,(64u+r4),4749485u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4878be;
L4878b5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4749499u,4749494u);r4=p;pc=t;goto out;}
L4878bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4878be:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4749502u);
r0=LD(u32,4,(44u+r4),4749510u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r5,4749516u);
ST(u32,4,(68u+r4),r5,4749520u);
ST(u32,4,(72u+r4),r5,4749524u);
if(zf)goto L4878e3;
L4878da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4749536u,4749531u);r4=p;pc=t;goto out;}
L4878e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4878e3:steps+=8;
r0=LD(u32,4,(20u+r4),4749539u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),4749546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,4749550u);
ST(u32,4,(48u+r4),r5,4749554u);
ST(u32,4,(52u+r4),r5,4749558u);
ST(u32,4,(20u+r4),r0,4749562u);
if((sf^of)){if(steps>=X->end){pc=4749280u;goto out_flags;}goto L4877e0;}
L487904:steps+=9;
r1=LD(u32,4,(76u+r4),4749572u);
ST(u32,4,(0u+X->fs),r1,4749576u);
{u32 x=LD(u32,4,r4,4749583u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4749586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4749587u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749591u);r4+=4;goto out;}
L487920:steps+=3;
r0=LD(u32,4,(8u+r6),4749600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487930;
L487927:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4749613u,4749608u);r4=p;pc=t;goto out;}
L48792d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487930:steps+=4;
ST(u32,4,(8u+r6),0u,4749616u);
ST(u32,4,(12u+r6),0u,4749623u);
ST(u32,4,(16u+r6),0u,4749630u);
{pc=LD(u32,4,r4,4749637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749648u:goto L487950;
case 4749703u:goto L487987;
case 4749711u:goto L48798f;
case 4749718u:goto L487996;
case 4749732u:goto L4879a4;
case 4749740u:goto L4879ac;
case 4749750u:goto L4879b6;
case 4749757u:goto L4879bd;
case 4749765u:goto L4879c5;
case 4749772u:goto L4879cc;
case 4749776u:goto L4879d0;
case 4749787u:goto L4879db;
case 4749802u:goto L4879ea;
case 4749806u:goto L4879ee;
case 4749813u:goto L4879f5;
case 4749828u:goto L487a04;
case 4749845u:goto L487a15;
case 4749855u:goto L487a1f;
case 4749858u:goto L487a22;
case 4749867u:goto L487a2b;
case 4749869u:goto L487a2d;
case 4749876u:goto L487a34;
case 4749886u:goto L487a3e;
case 4749889u:goto L487a41;
case 4749914u:goto L487a5a;
default:goto out_flags;}
L487950:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749648u);r4=p;}
{u32 x=7851528u,p=r4-4;ST(u32,4,p,x,4749650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749661u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4749665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4749672u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4749676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749677u);r4=p;}
r0=LD(u32,4,(8474856u),4749678u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749685u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4749690u);
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749703u,4749698u);r4=p;pc=t;goto out;}
L487987:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a41;
L48798f:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749718u,4749713u);r4=p;pc=t;goto out;}
L487996:steps+=4;
r7=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=r6;
ST(u32,4,(12u+r4),r7,4749723u);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749732u,4749727u);r4=p;pc=t;goto out;}
L4879a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a41;
L4879ac:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L487a41;
L4879b6:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749757u,4749752u);r4=p;pc=t;goto out;}
L4879bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a41;
L4879c5:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749772u,4749767u);r4=p;pc=t;goto out;}
L4879cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a41;
L4879d0:steps+=3;
r7=(16u+r4);
r1=r6;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4749787u,4749782u);r4=p;pc=t;goto out;}
L4879db:steps+=3;
r0=r6;
ST(u32,4,(56u+r4),0u,4749789u);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749802u,4749797u);r4=p;pc=t;goto out;}
L4879ea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a2d;
L4879ee:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749813u,4749808u);r4=p;pc=t;goto out;}
L4879f5:steps+=5;
r7=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749820u);r4=p;}
r1=r3;
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4749828u,4749823u);r4=p;pc=t;goto out;}
L487a04:steps+=4;
ST(u32,4,(0u+r0),r7,4749828u);
ST(u32,4,(56u+r4),4294967295u,4749830u);
{u32 x=LD(u32,4,(40u+r4),4749838u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487a22;
L487a15:steps+=3;
r1=LD(u32,4,(20u+r4),4749845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4749855u,4749850u);r4=p;pc=t;goto out;}
L487a1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487a22:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r4),4749861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4749750u;goto out_flags;}goto L4879b6;}
L487a2b:steps+=1;
goto L487a41;
L487a2d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4749869u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487a41;
L487a34:steps+=3;
r2=LD(u32,4,(20u+r4),4749876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4749880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4749886u,4749881u);r4=p;pc=t;goto out;}
L487a3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487a41:steps+=8;
r1=LD(u32,4,(48u+r4),4749889u);
ST(u32,4,(0u+X->fs),r1,4749893u);
{u32 x=LD(u32,4,r4,4749900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749902u);r4+=4;r5=x;}
r1=LD(u32,4,(32u+r4),4749903u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4749914u,4749909u);r4=p;pc=t;goto out;}
L487a5a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749920u:goto L487a60;
case 4749984u:goto L487aa0;
case 4749992u:goto L487aa8;
case 4749999u:goto L487aaf;
case 4750013u:goto L487abd;
case 4750021u:goto L487ac5;
case 4750031u:goto L487acf;
case 4750036u:goto L487ad4;
case 4750043u:goto L487adb;
case 4750051u:goto L487ae3;
case 4750058u:goto L487aea;
case 4750066u:goto L487af2;
case 4750077u:goto L487afd;
case 4750092u:goto L487b0c;
case 4750100u:goto L487b14;
case 4750111u:goto L487b1f;
case 4750126u:goto L487b2e;
case 4750130u:goto L487b32;
case 4750136u:goto L487b38;
case 4750157u:goto L487b4d;
case 4750169u:goto L487b59;
case 4750179u:goto L487b63;
case 4750182u:goto L487b66;
case 4750217u:goto L487b89;
case 4750227u:goto L487b93;
case 4750230u:goto L487b96;
case 4750243u:goto L487ba3;
case 4750245u:goto L487ba5;
case 4750251u:goto L487bab;
case 4750261u:goto L487bb5;
case 4750264u:goto L487bb8;
case 4750290u:goto L487bd2;
default:goto out_flags;}
L487a60:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749920u);r4=p;}
{u32 x=7833360u,p=r4-4;ST(u32,4,p,x,4749922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749933u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4749937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4749944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4749948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4749949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749950u);r4=p;}
r0=LD(u32,4,(8474856u),4749951u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749958u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4749963u);
r0=LD(u32,4,(104u+r4),4749969u);
ST(u32,4,(20u+r4),r0,4749973u);
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4749984u,4749979u);r4=p;pc=t;goto out;}
L487aa0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487bb8;
L487aa8:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,4749999u,4749994u);r4=p;pc=t;goto out;}
L487aaf:steps+=4;
r7=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=r6;
ST(u32,4,(16u+r4),r7,4750004u);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4750013u,4750008u);r4=p;pc=t;goto out;}
L487abd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487bb8;
L487ac5:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L487bb8;
L487acf:steps+=1;
r5=16u;
L487ad4:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4750043u,4750038u);r4=p;pc=t;goto out;}
L487adb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487bb8;
L487ae3:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4750058u,4750053u);r4=p;pc=t;goto out;}
L487aea:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487bb8;
L487af2:steps+=3;
r7=(56u+r4);
r1=r6;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4750077u,4750072u);r4=p;pc=t;goto out;}
L487afd:steps+=3;
r0=r6;
ST(u32,4,(96u+r4),0u,4750079u);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4750092u,4750087u);r4=p;pc=t;goto out;}
L487b0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487ba5;
L487b14:steps+=3;
r7=(28u+r4);
r1=r6;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4750111u,4750106u);r4=p;pc=t;goto out;}
L487b1f:steps+=4;
ST(u8,1,(96u+r4),1u,4750111u);
{u32 x=LD(u32,4,(52u+r4),4750116u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4750120u);
if(!cf)goto L487b32;
L487b2e:steps+=1;
r0=(32u+r4);
L487b32:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750130u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,4750136u,4750131u);r4=p;pc=t;goto out;}
L487b38:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4750136u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750136u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),4750140u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750147u);r4=p;}
r1=(60u+r4);
{u32 t=4776720u,p=r4-4;ST(u32,4,p,4750157u,4750152u);r4=p;pc=t;goto out;}
L487b4d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4750157u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4750161u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(52u+r4),4750163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487b66;
L487b59:steps+=3;
r2=LD(u32,4,(32u+r4),4750169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4750179u,4750174u);r4=p;pc=t;goto out;}
L487b63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487b66:steps+=6;
ST(u32,4,(96u+r4),4294967295u,4750182u);
{u32 x=LD(u32,4,(80u+r4),4750190u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4750194u);
ST(u32,4,(48u+r4),0u,4750202u);
ST(u8,1,(32u+r4),0u,4750210u);
if(cf)goto L487b96;
L487b89:steps+=3;
r0=LD(u32,4,(60u+r4),4750217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750221u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4750227u,4750222u);r4=p;pc=t;goto out;}
L487b93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487b96:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r4),4750233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4750036u;goto out_flags;}goto L487ad4;}
L487ba3:steps+=1;
goto L487bb8;
L487ba5:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4750245u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487bb8;
L487bab:steps+=3;
r1=LD(u32,4,(60u+r4),4750251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750255u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4750261u,4750256u);r4=p;pc=t;goto out;}
L487bb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487bb8:steps+=9;
r1=LD(u32,4,(88u+r4),4750264u);
ST(u32,4,(0u+X->fs),r1,4750268u);
{u32 x=LD(u32,4,r4,4750275u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4750276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4750277u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4750278u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),4750279u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4750290u,4750285u);r4=p;pc=t;goto out;}
L487bd2:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4750293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f487be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4750304u:goto L487be0;
case 4750360u:goto L487c18;
case 4750452u:goto L487c74;
case 4750492u:goto L487c9c;
case 4750497u:goto L487ca1;
case 4750528u:goto L487cc0;
case 4750533u:goto L487cc5;
case 4750564u:goto L487ce4;
case 4750569u:goto L487ce9;
case 4750600u:goto L487d08;
case 4750605u:goto L487d0d;
case 4750637u:goto L487d2d;
case 4750642u:goto L487d32;
case 4750674u:goto L487d52;
case 4750679u:goto L487d57;
case 4750711u:goto L487d77;
case 4750716u:goto L487d7c;
case 4750748u:goto L487d9c;
case 4750753u:goto L487da1;
case 4750784u:goto L487dc0;
case 4750789u:goto L487dc5;
case 4750820u:goto L487de4;
case 4750825u:goto L487de9;
case 4750861u:goto L487e0d;
case 4750866u:goto L487e12;
case 4750897u:goto L487e31;
case 4750902u:goto L487e36;
case 4750937u:goto L487e59;
case 4750942u:goto L487e5e;
case 4750974u:goto L487e7e;
case 4750979u:goto L487e83;
case 4751011u:goto L487ea3;
case 4751016u:goto L487ea8;
case 4751047u:goto L487ec7;
case 4751052u:goto L487ecc;
case 4751083u:goto L487eeb;
case 4751088u:goto L487ef0;
case 4751124u:goto L487f14;
case 4751129u:goto L487f19;
case 4751161u:goto L487f39;
case 4751166u:goto L487f3e;
case 4751198u:goto L487f5e;
case 4751203u:goto L487f63;
case 4751234u:goto L487f82;
case 4751239u:goto L487f87;
case 4751275u:goto L487fab;
case 4751280u:goto L487fb0;
case 4751311u:goto L487fcf;
case 4751316u:goto L487fd4;
case 4751347u:goto L487ff3;
case 4751352u:goto L487ff8;
case 4751384u:goto L488018;
case 4751389u:goto L48801d;
case 4751420u:goto L48803c;
case 4751425u:goto L488041;
case 4751456u:goto L488060;
case 4751461u:goto L488065;
case 4751493u:goto L488085;
case 4751498u:goto L48808a;
case 4751530u:goto L4880aa;
case 4751535u:goto L4880af;
case 4751569u:goto L4880d1;
case 4751607u:goto L4880f7;
case 4751622u:goto L488106;
case 4751638u:goto L488116;
case 4751663u:goto L48812f;
case 4751671u:goto L488137;
case 4751686u:goto L488146;
case 4751720u:goto L488168;
case 4751729u:goto L488171;
case 4751743u:goto L48817f;
case 4751755u:goto L48818b;
case 4751765u:goto L488195;
case 4751768u:goto L488198;
case 4751802u:goto L4881ba;
case 4751811u:goto L4881c3;
case 4751825u:goto L4881d1;
case 4751837u:goto L4881dd;
case 4751847u:goto L4881e7;
case 4751850u:goto L4881ea;
case 4751884u:goto L48820c;
case 4751893u:goto L488215;
case 4751907u:goto L488223;
case 4751919u:goto L48822f;
case 4751929u:goto L488239;
case 4751932u:goto L48823c;
case 4751966u:goto L48825e;
case 4751975u:goto L488267;
case 4751989u:goto L488275;
case 4752001u:goto L488281;
case 4752011u:goto L48828b;
case 4752014u:goto L48828e;
case 4752048u:goto L4882b0;
case 4752057u:goto L4882b9;
case 4752071u:goto L4882c7;
case 4752083u:goto L4882d3;
case 4752093u:goto L4882dd;
case 4752096u:goto L4882e0;
case 4752130u:goto L488302;
case 4752139u:goto L48830b;
case 4752153u:goto L488319;
case 4752165u:goto L488325;
case 4752175u:goto L48832f;
case 4752178u:goto L488332;
case 4752212u:goto L488354;
case 4752221u:goto L48835d;
case 4752235u:goto L48836b;
case 4752247u:goto L488377;
case 4752257u:goto L488381;
case 4752260u:goto L488384;
case 4752294u:goto L4883a6;
case 4752303u:goto L4883af;
case 4752317u:goto L4883bd;
case 4752329u:goto L4883c9;
case 4752339u:goto L4883d3;
case 4752342u:goto L4883d6;
case 4752376u:goto L4883f8;
case 4752385u:goto L488401;
case 4752401u:goto L488411;
case 4752413u:goto L48841d;
case 4752423u:goto L488427;
case 4752426u:goto L48842a;
case 4752449u:goto L488441;
case 4752458u:goto L48844a;
case 4752471u:goto L488457;
case 4752483u:goto L488463;
case 4752493u:goto L48846d;
case 4752496u:goto L488470;
case 4752519u:goto L488487;
case 4752528u:goto L488490;
case 4752541u:goto L48849d;
case 4752553u:goto L4884a9;
case 4752563u:goto L4884b3;
case 4752566u:goto L4884b6;
case 4752590u:goto L4884ce;
case 4752599u:goto L4884d7;
case 4752612u:goto L4884e4;
case 4752624u:goto L4884f0;
case 4752634u:goto L4884fa;
case 4752637u:goto L4884fd;
case 4752661u:goto L488515;
case 4752670u:goto L48851e;
case 4752683u:goto L48852b;
case 4752695u:goto L488537;
case 4752705u:goto L488541;
case 4752708u:goto L488544;
case 4752732u:goto L48855c;
case 4752741u:goto L488565;
case 4752754u:goto L488572;
case 4752766u:goto L48857e;
case 4752776u:goto L488588;
case 4752779u:goto L48858b;
case 4752803u:goto L4885a3;
case 4752812u:goto L4885ac;
case 4752825u:goto L4885b9;
case 4752837u:goto L4885c5;
case 4752847u:goto L4885cf;
case 4752850u:goto L4885d2;
case 4752874u:goto L4885ea;
case 4752883u:goto L4885f3;
case 4752896u:goto L488600;
case 4752907u:goto L48860b;
case 4752917u:goto L488615;
case 4752920u:goto L488618;
case 4752933u:goto L488625;
case 4752943u:goto L48862f;
case 4752946u:goto L488632;
case 4752976u:goto L488650;
case 4752982u:goto L488656;
case 4752992u:goto L488660;
case 4752998u:goto L488666;
case 4753007u:goto L48866f;
case 4753010u:goto L488672;
case 4753040u:goto L488690;
case 4753046u:goto L488696;
case 4753055u:goto L48869f;
case 4753058u:goto L4886a2;
default:goto out_flags;}
L487be0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4750304u);r4=p;}
{u32 x=7851479u,p=r4-4;ST(u32,4,p,x,4750306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4750311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750317u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4750322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4750323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4750324u);r4=p;}
r0=LD(u32,4,(8474856u),4750325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750332u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4750337u);
r7=r1;
ST(u32,4,(76u+r4),r7,4750345u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,4750351u);
{u32 t=4787392u,p=r4-4;ST(u32,4,p,4750360u,4750355u);r4=p;pc=t;goto out;}
L487c18:steps+=29;
ST(u32,4,(8u+r7),r0,4750360u);
ST(u8,1,(8237u+r0),1u,4750363u);
r0=LD(u32,4,(8u+r7),4750370u);
ST(u32,4,(4u+r0),r0,4750373u);
r0=LD(u32,4,(8u+r7),4750376u);
ST(u32,4,(0u+r0),r0,4750379u);
r0=LD(u32,4,(8u+r7),4750381u);
ST(u32,4,(8u+r0),r0,4750384u);
ST(u32,4,(12u+r7),r3,4750387u);
ST(u32,4,(20u+r7),r3,4750390u);
ST(u32,4,(24u+r7),r3,4750393u);
ST(u32,4,(28u+r7),r3,4750396u);
ST(u32,4,(36u+r7),r3,4750399u);
ST(u32,4,(40u+r7),r3,4750402u);
ST(u32,4,(44u+r7),r3,4750405u);
r1=(48u+r7);
r5=15u;
ST(u32,4,(24u+r1),r5,4750416u);
ST(u32,4,(20u+r1),r3,4750419u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4750422u);
ST(u32,4,(100u+r7),r5,4750425u);
ST(u32,4,(96u+r7),r3,4750428u);
ST(u8,1,(80u+r7),((r3>>0)&255u),4750431u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4750434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750436u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750441u);r4=p;}
ST(u8,1,(100u+r4),5u,4750442u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4750452u,4750447u);r4=p;pc=t;goto out;}
L487c74:steps+=12;
r1=LD(u32,4,(8546708u),4750452u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4750458u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r1,4750463u);
r1=r4;
ST(u32,4,(56u+r4),r4,4750467u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4750471u);r4=p;}
ST(u32,4,(24u+r1),r5,4750473u);
ST(u32,4,(20u+r1),r3,4750476u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4750479u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750484u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750492u,4750487u);r4=p;pc=t;goto out;}
L487c9c:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750497u,4750492u);r4=p;pc=t;goto out;}
L487ca1:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750497u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750503u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4750507u);r4=p;}
ST(u32,4,(24u+r1),r5,4750509u);
ST(u32,4,(20u+r1),r3,4750512u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4750515u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750520u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750528u,4750523u);r4=p;pc=t;goto out;}
L487cc0:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750533u,4750528u);r4=p;pc=t;goto out;}
L487cc5:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750533u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750539u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4750543u);r4=p;}
ST(u32,4,(24u+r1),r5,4750545u);
ST(u32,4,(20u+r1),r3,4750548u);
{u32 x=8052620u,p=r4-4;ST(u32,4,p,x,4750551u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750556u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750564u,4750559u);r4=p;pc=t;goto out;}
L487ce4:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750569u,4750564u);r4=p;pc=t;goto out;}
L487ce9:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750569u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750575u);
ST(u32,4,(24u+r1),r5,4750579u);
ST(u32,4,(20u+r1),r3,4750582u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4750585u);r4=p;}
{u32 x=8065188u,p=r4-4;ST(u32,4,p,x,4750587u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750592u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750600u,4750595u);r4=p;pc=t;goto out;}
L487d08:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750605u,4750600u);r4=p;pc=t;goto out;}
L487d0d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4750605u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750612u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4750616u);r4=p;}
ST(u32,4,(24u+r1),r5,4750618u);
ST(u32,4,(20u+r1),r3,4750621u);
{u32 x=8065204u,p=r4-4;ST(u32,4,p,x,4750624u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750629u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750637u,4750632u);r4=p;pc=t;goto out;}
L487d2d:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750642u,4750637u);r4=p;pc=t;goto out;}
L487d32:steps+=10;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4750642u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750649u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4750653u);r4=p;}
ST(u32,4,(24u+r1),r5,4750655u);
ST(u32,4,(20u+r1),r3,4750658u);
{u32 x=8065220u,p=r4-4;ST(u32,4,p,x,4750661u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750666u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750674u,4750669u);r4=p;pc=t;goto out;}
L487d52:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750679u,4750674u);r4=p;pc=t;goto out;}
L487d57:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4750679u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750686u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4750690u);r4=p;}
ST(u32,4,(24u+r1),r5,4750692u);
ST(u32,4,(20u+r1),r3,4750695u);
{u32 x=8065064u,p=r4-4;ST(u32,4,p,x,4750698u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750703u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750711u,4750706u);r4=p;pc=t;goto out;}
L487d77:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750716u,4750711u);r4=p;pc=t;goto out;}
L487d7c:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4750716u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750723u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4750727u);r4=p;}
ST(u32,4,(24u+r1),r5,4750729u);
ST(u32,4,(20u+r1),r3,4750732u);
{u32 x=8065052u,p=r4-4;ST(u32,4,p,x,4750735u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750740u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750748u,4750743u);r4=p;pc=t;goto out;}
L487d9c:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750753u,4750748u);r4=p;pc=t;goto out;}
L487da1:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750753u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750759u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4750763u);r4=p;}
ST(u32,4,(24u+r1),r5,4750765u);
ST(u32,4,(20u+r1),r3,4750768u);
{u32 x=8065000u,p=r4-4;ST(u32,4,p,x,4750771u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750776u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750784u,4750779u);r4=p;pc=t;goto out;}
L487dc0:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750789u,4750784u);r4=p;pc=t;goto out;}
L487dc5:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750789u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750795u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4750799u);r4=p;}
ST(u32,4,(24u+r1),r5,4750801u);
ST(u32,4,(20u+r1),r3,4750804u);
{u32 x=8057692u,p=r4-4;ST(u32,4,p,x,4750807u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750812u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750820u,4750815u);r4=p;pc=t;goto out;}
L487de4:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4750825u,4750820u);r4=p;pc=t;goto out;}
L487de9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4750825u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750825u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4750830u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750830u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4750836u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4750840u);r4=p;}
ST(u32,4,(24u+r1),r5,4750842u);
ST(u32,4,(20u+r1),r3,4750845u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4750848u);
{u32 x=8064988u,p=r4-4;ST(u32,4,p,x,4750851u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750861u,4750856u);r4=p;pc=t;goto out;}
L487e0d:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4750866u,4750861u);r4=p;pc=t;goto out;}
L487e12:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750866u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750872u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4750876u);r4=p;}
ST(u32,4,(24u+r1),r5,4750878u);
ST(u32,4,(20u+r1),r3,4750881u);
{u32 x=8043528u,p=r4-4;ST(u32,4,p,x,4750884u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750889u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750897u,4750892u);r4=p;pc=t;goto out;}
L487e31:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4750902u,4750897u);r4=p;pc=t;goto out;}
L487e36:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4750902u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750902u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4750907u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4750907u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4750913u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4750917u);r4=p;}
ST(u32,4,(24u+r1),r5,4750918u);
ST(u32,4,(20u+r1),r3,4750921u);
{u32 x=8064972u,p=r4-4;ST(u32,4,p,x,4750924u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750929u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750937u,4750932u);r4=p;pc=t;goto out;}
L487e59:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4750942u,4750937u);r4=p;pc=t;goto out;}
L487e5e:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4750942u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750949u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4750953u);r4=p;}
ST(u32,4,(24u+r1),r5,4750955u);
ST(u32,4,(20u+r1),r3,4750958u);
{u32 x=8052600u,p=r4-4;ST(u32,4,p,x,4750961u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4750966u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4750974u,4750969u);r4=p;pc=t;goto out;}
L487e7e:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4750979u,4750974u);r4=p;pc=t;goto out;}
L487e83:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4750979u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4750986u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4750990u);r4=p;}
ST(u32,4,(24u+r1),r5,4750992u);
ST(u32,4,(20u+r1),r3,4750995u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4750998u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751003u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751011u,4751006u);r4=p;pc=t;goto out;}
L487ea3:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751016u,4751011u);r4=p;pc=t;goto out;}
L487ea8:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751016u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751022u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4751026u);r4=p;}
ST(u32,4,(24u+r1),r5,4751028u);
ST(u32,4,(20u+r1),r3,4751031u);
{u32 x=8065236u,p=r4-4;ST(u32,4,p,x,4751034u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751039u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751047u,4751042u);r4=p;pc=t;goto out;}
L487ec7:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4751052u,4751047u);r4=p;pc=t;goto out;}
L487ecc:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751052u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751058u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4751062u);r4=p;}
ST(u32,4,(24u+r1),r5,4751064u);
ST(u32,4,(20u+r1),r3,4751067u);
{u32 x=8065244u,p=r4-4;ST(u32,4,p,x,4751070u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751075u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751083u,4751078u);r4=p;pc=t;goto out;}
L487eeb:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4751088u,4751083u);r4=p;pc=t;goto out;}
L487ef0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4751088u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4751088u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4751093u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4751093u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4751099u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751103u);r4=p;}
ST(u32,4,(24u+r1),r5,4751105u);
ST(u32,4,(20u+r1),r3,4751108u);
{u32 x=8065256u,p=r4-4;ST(u32,4,p,x,4751111u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751116u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751124u,4751119u);r4=p;pc=t;goto out;}
L487f14:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4751129u,4751124u);r4=p;pc=t;goto out;}
L487f19:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4751129u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751136u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4751140u);r4=p;}
ST(u32,4,(24u+r1),r5,4751142u);
ST(u32,4,(20u+r1),r3,4751145u);
{u32 x=8065272u,p=r4-4;ST(u32,4,p,x,4751148u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751153u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751161u,4751156u);r4=p;pc=t;goto out;}
L487f39:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4751166u,4751161u);r4=p;pc=t;goto out;}
L487f3e:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4751166u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751173u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751177u);r4=p;}
ST(u32,4,(24u+r1),r5,4751179u);
ST(u32,4,(20u+r1),r3,4751182u);
{u32 x=8065284u,p=r4-4;ST(u32,4,p,x,4751185u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751190u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751198u,4751193u);r4=p;pc=t;goto out;}
L487f5e:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4751203u,4751198u);r4=p;pc=t;goto out;}
L487f63:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751203u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751209u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4751213u);r4=p;}
ST(u32,4,(24u+r1),r5,4751215u);
ST(u32,4,(20u+r1),r3,4751218u);
{u32 x=8043516u,p=r4-4;ST(u32,4,p,x,4751221u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751226u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751234u,4751229u);r4=p;pc=t;goto out;}
L487f82:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751239u,4751234u);r4=p;pc=t;goto out;}
L487f87:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4751239u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4751239u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4751244u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4751244u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4751250u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4751254u);r4=p;}
ST(u32,4,(24u+r1),r5,4751256u);
ST(u32,4,(20u+r1),r3,4751259u);
{u32 x=8065300u,p=r4-4;ST(u32,4,p,x,4751262u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751267u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751275u,4751270u);r4=p;pc=t;goto out;}
L487fab:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4751280u,4751275u);r4=p;pc=t;goto out;}
L487fb0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751280u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751286u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751290u);r4=p;}
ST(u32,4,(24u+r1),r5,4751292u);
ST(u32,4,(20u+r1),r3,4751295u);
{u32 x=8065320u,p=r4-4;ST(u32,4,p,x,4751298u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751303u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751311u,4751306u);r4=p;pc=t;goto out;}
L487fcf:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751316u,4751311u);r4=p;pc=t;goto out;}
L487fd4:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751316u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751322u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4751326u);r4=p;}
ST(u32,4,(24u+r1),r5,4751328u);
ST(u32,4,(20u+r1),r3,4751331u);
{u32 x=8065336u,p=r4-4;ST(u32,4,p,x,4751334u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751339u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751347u,4751342u);r4=p;pc=t;goto out;}
L487ff3:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751352u,4751347u);r4=p;pc=t;goto out;}
L487ff8:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4751352u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751359u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4751363u);r4=p;}
ST(u32,4,(24u+r1),r5,4751365u);
ST(u32,4,(20u+r1),r3,4751368u);
{u32 x=8065348u,p=r4-4;ST(u32,4,p,x,4751371u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751376u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751384u,4751379u);r4=p;pc=t;goto out;}
L488018:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751389u,4751384u);r4=p;pc=t;goto out;}
L48801d:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751389u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r4,4751393u);
r1=r4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4751399u);r4=p;}
ST(u32,4,(24u+r1),r5,4751401u);
ST(u32,4,(20u+r1),r3,4751404u);
{u32 x=8065364u,p=r4-4;ST(u32,4,p,x,4751407u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751412u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751420u,4751415u);r4=p;pc=t;goto out;}
L48803c:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751425u,4751420u);r4=p;pc=t;goto out;}
L488041:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751425u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751431u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4751435u);r4=p;}
ST(u32,4,(24u+r1),r5,4751437u);
ST(u32,4,(20u+r1),r3,4751440u);
{u32 x=8065376u,p=r4-4;ST(u32,4,p,x,4751443u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751448u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751456u,4751451u);r4=p;pc=t;goto out;}
L488060:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751461u,4751456u);r4=p;pc=t;goto out;}
L488065:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4751461u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751468u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4751472u);r4=p;}
ST(u32,4,(24u+r1),r5,4751474u);
ST(u32,4,(20u+r1),r3,4751477u);
{u32 x=8065388u,p=r4-4;ST(u32,4,p,x,4751480u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751485u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751493u,4751488u);r4=p;pc=t;goto out;}
L488085:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751498u,4751493u);r4=p;pc=t;goto out;}
L48808a:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4751498u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4751505u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4751509u);r4=p;}
ST(u32,4,(24u+r1),r5,4751511u);
ST(u32,4,(20u+r1),r3,4751514u);
{u32 x=8065400u,p=r4-4;ST(u32,4,p,x,4751517u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751522u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751530u,4751525u);r4=p;pc=t;goto out;}
L4880aa:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4751535u,4751530u);r4=p;pc=t;goto out;}
L4880af:steps+=12;
r0=LD(u32,4,(0u+r7),4751535u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4751542u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4751546u);r4=p;}
{u32 x=r0,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751553u);r4=p;}
ST(u32,4,(24u+r1),r5,4751554u);
ST(u32,4,(20u+r1),r3,4751557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751560u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751561u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4751569u,4751564u);r4=p;pc=t;goto out;}
L4880d1:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4751574u);
ST(u8,1,(144u+r4),6u,4751578u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4751586u);r4=p;}
ST(u32,4,(24u+r1),r5,4751588u);
ST(u32,4,(20u+r1),r3,4751591u);
{u32 x=8065416u,p=r4-4;ST(u32,4,p,x,4751594u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751599u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751607u,4751602u);r4=p;pc=t;goto out;}
L4880f7:steps+=3;
r1=r7;
ST(u8,1,(144u+r4),5u,4751609u);
{u32 t=4754928u,p=r4-4;ST(u32,4,p,4751622u,4751617u);r4=p;pc=t;goto out;}
L488106:steps+=2;
ST(u32,4,(32u+r4),65u,4751622u);
ST(u32,4,(24u+r4),26u,4751630u);
L488116:steps+=8;
r2=LD(u32,4,(32u+r4),4751638u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751642u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4751648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4751652u);r4=p;}
{u32 x=8065432u,p=r4-4;ST(u32,4,p,x,4751653u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4751663u,4751658u);r4=p;pc=t;goto out;}
L48812f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4751671u,4751666u);r4=p;pc=t;goto out;}
L488137:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(32u+r4),4751676u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4751676u);}
{u32 x=LD(u32,4,(24u+r4),4751680u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4751680u);}
if(!zf){if(steps>=X->end){pc=4751638u;goto out_flags;}goto L488116;}
L488146:steps+=12;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4751686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751689u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4751695u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4751699u);r4=p;}
ST(u32,4,(24u+r1),r5,4751701u);
ST(u32,4,(20u+r1),r3,4751704u);
{u32 x=8065444u,p=r4-4;ST(u32,4,p,x,4751707u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751712u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751720u,4751715u);r4=p;pc=t;goto out;}
L488168:steps+=2;
r6=(76u+r4);
{u32 t=4747504u,p=r4-4;ST(u32,4,p,4751729u,4751724u);r4=p;pc=t;goto out;}
L488171:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751729u);r4=p;}
r6=(16u+r7);
ST(u8,1,(92u+r4),7u,4751733u);
{u32 t=4776176u,p=r4-4;ST(u32,4,p,4751743u,4751738u);r4=p;pc=t;goto out;}
L48817f:steps+=3;
ST(u8,1,(88u+r4),5u,4751743u);
{u32 x=LD(u32,4,(60u+r4),4751748u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488198;
L48818b:steps+=3;
r0=LD(u32,4,(40u+r4),4751755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751759u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4751765u,4751760u);r4=p;pc=t;goto out;}
L488195:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488198:steps+=12;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4751768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751771u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4751777u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4751781u);r4=p;}
ST(u32,4,(24u+r1),r5,4751783u);
ST(u32,4,(20u+r1),r3,4751786u);
{u32 x=8065452u,p=r4-4;ST(u32,4,p,x,4751789u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751794u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751802u,4751797u);r4=p;pc=t;goto out;}
L4881ba:steps+=2;
r6=(76u+r4);
{u32 t=4747504u,p=r4-4;ST(u32,4,p,4751811u,4751806u);r4=p;pc=t;goto out;}
L4881c3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751811u);r4=p;}
r6=(16u+r7);
ST(u8,1,(92u+r4),8u,4751815u);
{u32 t=4776176u,p=r4-4;ST(u32,4,p,4751825u,4751820u);r4=p;pc=t;goto out;}
L4881d1:steps+=3;
ST(u8,1,(88u+r4),5u,4751825u);
{u32 x=LD(u32,4,(60u+r4),4751830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4881ea;
L4881dd:steps+=3;
r1=LD(u32,4,(40u+r4),4751837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4751847u,4751842u);r4=p;pc=t;goto out;}
L4881e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4881ea:steps+=12;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4751850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751853u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4751859u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,4751863u);r4=p;}
ST(u32,4,(24u+r1),r5,4751865u);
ST(u32,4,(20u+r1),r3,4751868u);
{u32 x=8065472u,p=r4-4;ST(u32,4,p,x,4751871u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751876u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751884u,4751879u);r4=p;pc=t;goto out;}
L48820c:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4751893u,4751888u);r4=p;pc=t;goto out;}
L488215:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751893u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),9u,4751897u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4751907u,4751902u);r4=p;pc=t;goto out;}
L488223:steps+=3;
ST(u8,1,(88u+r4),5u,4751907u);
{u32 x=LD(u32,4,(60u+r4),4751912u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48823c;
L48822f:steps+=3;
r2=LD(u32,4,(40u+r4),4751919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4751923u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4751929u,4751924u);r4=p;pc=t;goto out;}
L488239:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48823c:steps+=12;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4751932u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751935u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4751941u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4751945u);r4=p;}
ST(u32,4,(24u+r1),r5,4751947u);
ST(u32,4,(20u+r1),r3,4751950u);
{u32 x=8065516u,p=r4-4;ST(u32,4,p,x,4751953u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4751958u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4751966u,4751961u);r4=p;pc=t;goto out;}
L48825e:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4751975u,4751970u);r4=p;pc=t;goto out;}
L488267:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751975u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),10u,4751979u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4751989u,4751984u);r4=p;pc=t;goto out;}
L488275:steps+=3;
ST(u8,1,(88u+r4),5u,4751989u);
{u32 x=LD(u32,4,(60u+r4),4751994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48828e;
L488281:steps+=3;
r0=LD(u32,4,(40u+r4),4752001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752011u,4752006u);r4=p;pc=t;goto out;}
L48828b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48828e:steps+=12;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4752014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752017u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752023u);
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4752027u);r4=p;}
ST(u32,4,(24u+r1),r5,4752029u);
ST(u32,4,(20u+r1),r3,4752032u);
{u32 x=8065576u,p=r4-4;ST(u32,4,p,x,4752035u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4752040u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4752048u,4752043u);r4=p;pc=t;goto out;}
L4882b0:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752057u,4752052u);r4=p;pc=t;goto out;}
L4882b9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752057u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),11u,4752061u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752071u,4752066u);r4=p;pc=t;goto out;}
L4882c7:steps+=3;
ST(u8,1,(88u+r4),5u,4752071u);
{u32 x=LD(u32,4,(60u+r4),4752076u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4882e0;
L4882d3:steps+=3;
r1=LD(u32,4,(40u+r4),4752083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752087u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752093u,4752088u);r4=p;pc=t;goto out;}
L4882dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4882e0:steps+=12;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4752096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752099u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752105u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4752109u);r4=p;}
ST(u32,4,(24u+r1),r5,4752111u);
ST(u32,4,(20u+r1),r3,4752114u);
{u32 x=8065648u,p=r4-4;ST(u32,4,p,x,4752117u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4752122u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4752130u,4752125u);r4=p;pc=t;goto out;}
L488302:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752139u,4752134u);r4=p;pc=t;goto out;}
L48830b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752139u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),12u,4752143u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752153u,4752148u);r4=p;pc=t;goto out;}
L488319:steps+=3;
ST(u8,1,(88u+r4),5u,4752153u);
{u32 x=LD(u32,4,(60u+r4),4752158u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488332;
L488325:steps+=3;
r2=LD(u32,4,(40u+r4),4752165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752175u,4752170u);r4=p;pc=t;goto out;}
L48832f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488332:steps+=12;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4752178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752181u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752187u);
{u32 x=84u,p=r4-4;ST(u32,4,p,x,4752191u);r4=p;}
ST(u32,4,(24u+r1),r5,4752193u);
ST(u32,4,(20u+r1),r3,4752196u);
{u32 x=8065728u,p=r4-4;ST(u32,4,p,x,4752199u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4752204u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4752212u,4752207u);r4=p;pc=t;goto out;}
L488354:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752221u,4752216u);r4=p;pc=t;goto out;}
L48835d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752221u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),13u,4752225u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752235u,4752230u);r4=p;pc=t;goto out;}
L48836b:steps+=3;
ST(u8,1,(88u+r4),5u,4752235u);
{u32 x=LD(u32,4,(60u+r4),4752240u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488384;
L488377:steps+=3;
r0=LD(u32,4,(40u+r4),4752247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752251u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752257u,4752252u);r4=p;pc=t;goto out;}
L488381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488384:steps+=12;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4752260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752263u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752269u);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,4752273u);r4=p;}
ST(u32,4,(24u+r1),r5,4752275u);
ST(u32,4,(20u+r1),r3,4752278u);
{u32 x=8065816u,p=r4-4;ST(u32,4,p,x,4752281u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4752286u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4752294u,4752289u);r4=p;pc=t;goto out;}
L4883a6:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752303u,4752298u);r4=p;pc=t;goto out;}
L4883af:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752303u);r4=p;}
r6=(32u+r7);
ST(u8,1,(92u+r4),14u,4752307u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752317u,4752312u);r4=p;pc=t;goto out;}
L4883bd:steps+=3;
ST(u8,1,(88u+r4),5u,4752317u);
{u32 x=LD(u32,4,(60u+r4),4752322u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4883d6;
L4883c9:steps+=3;
r1=LD(u32,4,(40u+r4),4752329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752333u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752339u,4752334u);r4=p;pc=t;goto out;}
L4883d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4883d6:steps+=12;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4752342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752345u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752351u);
{u32 x=44u,p=r4-4;ST(u32,4,p,x,4752355u);r4=p;}
ST(u32,4,(24u+r1),r5,4752357u);
ST(u32,4,(20u+r1),r3,4752360u);
{u32 x=8065864u,p=r4-4;ST(u32,4,p,x,4752363u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4752368u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4752376u,4752371u);r4=p;pc=t;goto out;}
L4883f8:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752385u,4752380u);r4=p;pc=t;goto out;}
L488401:steps+=5;
r5=(32u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752388u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),15u,4752391u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752401u,4752396u);r4=p;pc=t;goto out;}
L488411:steps+=3;
ST(u8,1,(88u+r4),5u,4752401u);
{u32 x=LD(u32,4,(60u+r4),4752406u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48842a;
L48841d:steps+=3;
r2=LD(u32,4,(40u+r4),4752413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752423u,4752418u);r4=p;pc=t;goto out;}
L488427:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48842a:steps+=8;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4752426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752429u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752435u);
{u32 x=8065912u,p=r4-4;ST(u32,4,p,x,4752439u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752449u,4752444u);r4=p;pc=t;goto out;}
L488441:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752458u,4752453u);r4=p;pc=t;goto out;}
L48844a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752458u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),16u,4752461u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752471u,4752466u);r4=p;pc=t;goto out;}
L488457:steps+=3;
ST(u8,1,(88u+r4),5u,4752471u);
{u32 x=LD(u32,4,(60u+r4),4752476u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488470;
L488463:steps+=3;
r0=LD(u32,4,(40u+r4),4752483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752493u,4752488u);r4=p;pc=t;goto out;}
L48846d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488470:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752496u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752499u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752505u);
{u32 x=8065996u,p=r4-4;ST(u32,4,p,x,4752509u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752519u,4752514u);r4=p;pc=t;goto out;}
L488487:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752528u,4752523u);r4=p;pc=t;goto out;}
L488490:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752528u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),17u,4752531u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752541u,4752536u);r4=p;pc=t;goto out;}
L48849d:steps+=3;
ST(u8,1,(88u+r4),5u,4752541u);
{u32 x=LD(u32,4,(60u+r4),4752546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4884b6;
L4884a9:steps+=3;
r1=LD(u32,4,(40u+r4),4752553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752563u,4752558u);r4=p;pc=t;goto out;}
L4884b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4884b6:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752566u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752570u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752576u);
{u32 x=8066032u,p=r4-4;ST(u32,4,p,x,4752580u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752590u,4752585u);r4=p;pc=t;goto out;}
L4884ce:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752599u,4752594u);r4=p;pc=t;goto out;}
L4884d7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752599u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),18u,4752602u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752612u,4752607u);r4=p;pc=t;goto out;}
L4884e4:steps+=3;
ST(u8,1,(88u+r4),5u,4752612u);
{u32 x=LD(u32,4,(60u+r4),4752617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4884fd;
L4884f0:steps+=3;
r2=LD(u32,4,(40u+r4),4752624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752628u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752634u,4752629u);r4=p;pc=t;goto out;}
L4884fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4884fd:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4752637u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752641u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752647u);
{u32 x=8066088u,p=r4-4;ST(u32,4,p,x,4752651u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752661u,4752656u);r4=p;pc=t;goto out;}
L488515:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752670u,4752665u);r4=p;pc=t;goto out;}
L48851e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752670u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),19u,4752673u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752683u,4752678u);r4=p;pc=t;goto out;}
L48852b:steps+=3;
ST(u8,1,(88u+r4),5u,4752683u);
{u32 x=LD(u32,4,(60u+r4),4752688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488544;
L488537:steps+=3;
r0=LD(u32,4,(40u+r4),4752695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752705u,4752700u);r4=p;pc=t;goto out;}
L488541:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488544:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4752708u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752710u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752712u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752718u);
{u32 x=8066116u,p=r4-4;ST(u32,4,p,x,4752722u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752732u,4752727u);r4=p;pc=t;goto out;}
L48855c:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752741u,4752736u);r4=p;pc=t;goto out;}
L488565:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752741u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),20u,4752744u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752754u,4752749u);r4=p;pc=t;goto out;}
L488572:steps+=3;
ST(u8,1,(88u+r4),5u,4752754u);
{u32 x=LD(u32,4,(60u+r4),4752759u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48858b;
L48857e:steps+=3;
r1=LD(u32,4,(40u+r4),4752766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752776u,4752771u);r4=p;pc=t;goto out;}
L488588:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48858b:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4752779u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752783u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752789u);
{u32 x=8066140u,p=r4-4;ST(u32,4,p,x,4752793u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752803u,4752798u);r4=p;pc=t;goto out;}
L4885a3:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752812u,4752807u);r4=p;pc=t;goto out;}
L4885ac:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752812u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),21u,4752815u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752825u,4752820u);r4=p;pc=t;goto out;}
L4885b9:steps+=3;
ST(u8,1,(88u+r4),5u,4752825u);
{u32 x=LD(u32,4,(60u+r4),4752830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4885d2;
L4885c5:steps+=3;
r2=LD(u32,4,(40u+r4),4752837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752847u,4752842u);r4=p;pc=t;goto out;}
L4885cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4885d2:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4752850u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4752852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752854u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(68u+r4),r4,4752860u);
{u32 x=8066180u,p=r4-4;ST(u32,4,p,x,4752864u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4752874u,4752869u);r4=p;pc=t;goto out;}
L4885ea:steps+=2;
r6=(76u+r4);
{u32 t=4747648u,p=r4-4;ST(u32,4,p,4752883u,4752878u);r4=p;pc=t;goto out;}
L4885f3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752883u);r4=p;}
r6=r5;
ST(u8,1,(92u+r4),22u,4752886u);
{u32 t=4776512u,p=r4-4;ST(u32,4,p,4752896u,4752891u);r4=p;pc=t;goto out;}
L488600:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4752901u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488618;
L48860b:steps+=3;
r0=LD(u32,4,(40u+r4),4752907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752917u,4752912u);r4=p;pc=t;goto out;}
L488615:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488618:steps+=4;
{u32 x=LD(u32,4,(120u+r4),4752920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4752924u)))<<0)&255u);
ST(u8,1,(104u+r7),((r1>>0)&255u),4752928u);
if(cf)goto L488632;
L488625:steps+=3;
r2=LD(u32,4,(100u+r4),4752933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4752943u,4752938u);r4=p;pc=t;goto out;}
L48862f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488632:steps+=10;
r0=r7;
r1=LD(u32,4,(80u+r4),4752948u);
ST(u32,4,(0u+X->fs),r1,4752952u);
{u32 x=LD(u32,4,r4,4752959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4752963u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752967u);r4+=36;goto out;}
L488650:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752976u);r4=p;}
{u32 t=4778752u,p=r4-4;ST(u32,4,p,4752982u,4752977u);r4=p;pc=t;goto out;}
L488656:steps+=2;
{u32 x=LD(u32,4,r4,4752982u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4752983u);r4+=4;goto out;}
L488660:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4752992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488672;
L488666:steps+=3;
r0=LD(u32,4,(4u+r6),4752998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753001u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753007u,4753002u);r4=p;pc=t;goto out;}
L48866f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488672:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4753012u);
ST(u32,4,(20u+r6),r0,4753019u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4753022u);
{pc=LD(u32,4,r4,4753025u);r4+=4;goto out;}
L488690:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4753040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4886a2;
L488696:steps+=3;
r0=LD(u32,4,(4u+r6),4753046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753055u,4753050u);r4=p;pc=t;goto out;}
L48869f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4886a2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4753060u);
ST(u32,4,(20u+r6),r0,4753067u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4753070u);
{pc=LD(u32,4,r4,4753073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4886c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753088u:goto L4886c0;
case 4753142u:goto L4886f6;
case 4753148u:goto L4886fc;
case 4753157u:goto L488705;
case 4753160u:goto L488708;
case 4753182u:goto L48871e;
case 4753191u:goto L488727;
case 4753194u:goto L48872a;
case 4753210u:goto L48873a;
case 4753223u:goto L488747;
case 4753235u:goto L488753;
case 4753238u:goto L488756;
case 4753254u:goto L488766;
case 4753267u:goto L488773;
case 4753279u:goto L48877f;
case 4753282u:goto L488782;
case 4753307u:goto L48879b;
default:goto out_flags;}
L4886c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4753088u);r4=p;}
{u32 x=7862503u,p=r4-4;ST(u32,4,p,x,4753090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4753095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753105u);r4=p;}
r0=LD(u32,4,(8474856u),4753106u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753113u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4753118u);
r6=LD(u32,4,(36u+r4),4753124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753128u);r4=p;}
ST(u32,4,(32u+r4),4u,4753129u);
{u32 t=4753712u,p=r4-4;ST(u32,4,p,4753142u,4753137u);r4=p;pc=t;goto out;}
L4886f6:steps+=2;
{u32 x=LD(u32,4,(100u+r6),4753142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488708;
L4886fc:steps+=3;
r0=LD(u32,4,(80u+r6),4753148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753157u,4753152u);r4=p;pc=t;goto out;}
L488705:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488708:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(100u+r6),r7,4753167u);
ST(u32,4,(96u+r6),r3,4753170u);
ST(u8,1,(80u+r6),((r3>>0)&255u),4753173u);
{u32 x=LD(u32,4,(72u+r6),4753176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48872a;
L48871e:steps+=3;
r0=LD(u32,4,(52u+r6),4753182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753185u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753191u,4753186u);r4=p;pc=t;goto out;}
L488727:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48872a:steps+=6;
ST(u32,4,(72u+r6),r7,4753194u);
ST(u32,4,(68u+r6),r3,4753197u);
ST(u8,1,(52u+r6),((r3>>0)&255u),4753200u);
r0=LD(u32,4,(36u+r6),4753203u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488756;
L48873a:steps+=4;
r1=LD(u32,4,(36u+r4),4753210u);
r7=LD(u32,4,(40u+r6),4753214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753217u);r4=p;}
{u32 t=4792272u,p=r4-4;ST(u32,4,p,4753223u,4753218u);r4=p;pc=t;goto out;}
L488747:steps+=4;
r0=LD(u32,4,(36u+r6),4753223u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753229u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753235u,4753230u);r4=p;pc=t;goto out;}
L488753:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488756:steps+=6;
ST(u32,4,(36u+r6),r3,4753238u);
ST(u32,4,(40u+r6),r3,4753241u);
ST(u32,4,(44u+r6),r3,4753244u);
r0=LD(u32,4,(20u+r6),4753247u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488782;
L488766:steps+=4;
r2=LD(u32,4,(36u+r4),4753254u);
r7=LD(u32,4,(24u+r6),4753258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4753261u);r4=p;}
{u32 t=4792032u,p=r4-4;ST(u32,4,p,4753267u,4753262u);r4=p;pc=t;goto out;}
L488773:steps+=4;
r0=LD(u32,4,(20u+r6),4753267u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753273u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4753279u,4753274u);r4=p;pc=t;goto out;}
L48877f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488782:steps+=6;
r0=(4u+r6);
ST(u32,4,(20u+r6),r3,4753285u);
ST(u32,4,(24u+r6),r3,4753288u);
ST(u32,4,(28u+r6),r3,4753291u);
ST(u32,4,(28u+r4),4294967295u,4753294u);
{u32 t=4778752u,p=r4-4;ST(u32,4,p,4753307u,4753302u);r4=p;pc=t;goto out;}
L48879b:steps+=8;
r1=LD(u32,4,(20u+r4),4753307u);
ST(u32,4,(0u+X->fs),r1,4753311u);
{u32 x=LD(u32,4,r4,4753318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4753319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4753321u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4887b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753328u:goto L4887b0;
case 4753372u:goto L4887dc;
case 4753379u:goto L4887e3;
case 4753421u:goto L48880d;
case 4753428u:goto L488814;
case 4753470u:goto L48883e;
case 4753477u:goto L488845;
default:goto out_flags;}
L4887b0:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753331u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753332u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753334u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4753341u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4753347u);r4=p;}
ST(u32,4,(24u+r1),15u,4753349u);
ST(u32,4,(20u+r1),r3,4753356u);
{u32 x=8065188u,p=r4-4;ST(u32,4,p,x,4753359u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4753364u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753372u,4753367u);r4=p;pc=t;goto out;}
L4887dc:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753379u,4753374u);r4=p;pc=t;goto out;}
L4887e3:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753379u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753381u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4753388u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4753392u);r4=p;}
ST(u32,4,(24u+r1),15u,4753394u);
ST(u32,4,(20u+r1),r3,4753401u);
{u32 x=8065204u,p=r4-4;ST(u32,4,p,x,4753404u);r4=p;}
ST(u32,4,(52u+r4),r0,4753409u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4753413u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753421u,4753416u);r4=p;pc=t;goto out;}
L48880d:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753428u,4753423u);r4=p;pc=t;goto out;}
L488814:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753428u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753430u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4753437u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4753441u);r4=p;}
ST(u32,4,(24u+r1),15u,4753443u);
ST(u32,4,(20u+r1),r3,4753450u);
{u32 x=8065220u,p=r4-4;ST(u32,4,p,x,4753453u);r4=p;}
ST(u32,4,(48u+r4),r0,4753458u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4753462u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753470u,4753465u);r4=p;pc=t;goto out;}
L48883e:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753477u,4753472u);r4=p;pc=t;goto out;}
L488845:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753477u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753477u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,4753481u);
{u32 x=LD(u32,4,r4,4753485u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4753486u;if(X->exec(X->cpu,20,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753492u;if(X->exec(X->cpu,45,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753496u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753500u;if(X->exec(X->cpu,20,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753506u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753508u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4753512u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4753512u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753520u:goto L488870;
case 4753565u:goto L48889d;
case 4753572u:goto L4888a4;
case 4753612u:goto L4888cc;
case 4753619u:goto L4888d3;
case 4753661u:goto L4888fd;
case 4753668u:goto L488904;
case 4753672u:goto L488908;
case 4753679u:goto L48890f;
case 4753684u:goto L488914;
case 4753692u:goto L48891c;
default:goto out_flags;}
L488870:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753524u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753527u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4753534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4753540u);r4=p;}
ST(u32,4,(24u+r1),15u,4753542u);
ST(u32,4,(20u+r1),r3,4753549u);
{u32 x=8065188u,p=r4-4;ST(u32,4,p,x,4753552u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4753557u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753565u,4753560u);r4=p;pc=t;goto out;}
L48889d:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753572u,4753567u);r4=p;pc=t;goto out;}
L4888a4:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753572u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753574u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4753581u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4753585u);r4=p;}
ST(u32,4,(24u+r1),15u,4753587u);
ST(u32,4,(20u+r1),r3,4753594u);
{u32 x=8065204u,p=r4-4;ST(u32,4,p,x,4753597u);r4=p;}
r7=r0;
ST(u8,1,(4u+r1),((r3>>0)&255u),4753604u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753612u,4753607u);r4=p;pc=t;goto out;}
L4888cc:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753619u,4753614u);r4=p;pc=t;goto out;}
L4888d3:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753619u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4753621u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4753628u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4753632u);r4=p;}
ST(u32,4,(24u+r1),15u,4753634u);
ST(u32,4,(20u+r1),r3,4753641u);
{u32 x=8065220u,p=r4-4;ST(u32,4,p,x,4753644u);r4=p;}
ST(u32,4,(52u+r4),r0,4753649u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4753653u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4753661u,4753656u);r4=p;pc=t;goto out;}
L4888fd:steps+=2;
r1=r6;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4753668u,4753663u);r4=p;pc=t;goto out;}
L488904:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48891c;
L488908:steps+=2;
{u32 x=LD(u32,4,(8u+r4),4753672u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48891c;
L48890f:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48891c;
L488914:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4753686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753687u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753691u);r4+=4;goto out;}
L48891c:steps+=5;
{u32 x=LD(u32,4,r4,4753692u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4753695u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753712u:goto L488930;
case 4753745u:goto L488951;
case 4753756u:goto L48895c;
case 4753760u:goto L488960;
case 4753765u:goto L488965;
case 4753771u:goto L48896b;
case 4753775u:goto L48896f;
case 4753780u:goto L488974;
case 4753785u:goto L488979;
case 4753790u:goto L48897e;
case 4753796u:goto L488984;
case 4753808u:goto L488990;
case 4753817u:goto L488999;
case 4753827u:goto L4889a3;
case 4753841u:goto L4889b1;
default:goto out_flags;}
L488930:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4753712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753723u);r4=p;}
r7=LD(u32,4,(8u+r5),4753724u);
r0=LD(u32,4,(8u+r7),4753727u);
r3=LD(u32,4,(0u+r0),4753730u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(20u+r4),r3,4753737u);
ST(u32,4,(16u+r4),r6,4753741u);
L488951:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4753747u);
ST(u32,4,(28u+r4),r1,4753750u);
if(zf)goto L488960;
L48895c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488965;
L488960:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4753765u,4753760u);r4=p;pc=t;goto out;}
L488965:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4753765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4889a3;
L48896b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488974;
L48896f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4753780u,4753775u);r4=p;pc=t;goto out;}
L488974:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4753780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48897e;
L488979:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4753790u,4753785u);r4=p;pc=t;goto out;}
L48897e:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4753790u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488990;
L488984:steps+=4;
r2=LD(u32,4,(44u+r3),4753796u);
r1=LD(u32,4,(8u+r5),4753799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4753802u);r4=p;}
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4753808u,4753803u);r4=p;pc=t;goto out;}
L488990:steps+=2;
r6=(16u+r4);
{u32 t=4788128u,p=r4-4;ST(u32,4,p,4753817u,4753812u);r4=p;pc=t;goto out;}
L488999:steps+=3;
r3=LD(u32,4,(20u+r4),4753817u);
r6=LD(u32,4,(16u+r4),4753821u);
{if(steps>=X->end){pc=4753745u;goto out_flags;}goto L488951;}
L4889a3:steps+=5;
r0=LD(u32,4,(4u+r7),4753827u);
r1=LD(u32,4,(4u+r0),4753830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753833u);r4=p;}
r1=r7;
{u32 t=4778368u,p=r4-4;ST(u32,4,p,4753841u,4753836u);r4=p;pc=t;goto out;}
L4889b1:steps+=13;
r0=LD(u32,4,(4u+r7),4753841u);
ST(u32,4,(4u+r0),r0,4753844u);
r0=LD(u32,4,(4u+r7),4753847u);
ST(u32,4,(8u+r7),0u,4753850u);
ST(u32,4,(0u+r0),r0,4753857u);
r7=LD(u32,4,(4u+r7),4753859u);
ST(u32,4,(8u+r7),r7,4753862u);
{u32 x=LD(u32,4,r4,4753865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4753867u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4753870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4753871u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4889e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753888u:goto L4889e0;
case 4753905u:goto L4889f1;
case 4753917u:goto L4889fd;
case 4753926u:goto L488a06;
case 4753939u:goto L488a13;
case 4753947u:goto L488a1b;
case 4753952u:goto L488a20;
case 4753971u:goto L488a33;
case 4753985u:goto L488a41;
case 4753999u:goto L488a4f;
case 4754008u:goto L488a58;
case 4754021u:goto L488a65;
default:goto out_flags;}
L4889e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753889u);r4=p;}
r7=LD(u32,4,(12u+r4),4753890u);
{u32 x=LD(u32,4,(1028u+r7),4753894u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!zf)goto L4889fd;
L4889f1:steps+=3;
r0=LD(u32,4,(1032u+r7),4753905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753911u);r4=p;}
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4753917u,4753912u);r4=p;pc=t;goto out;}
L4889fd:steps+=2;
{u32 x=LD(u32,4,(9224u+r7),4753917u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488a1b;
L488a06:steps+=3;
{u32 x=LD(u32,4,(8546620u),4753926u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546620u),z,4753926u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753933u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,4753939u,4753934u);r4=p;pc=t;goto out;}
L488a13:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4753942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753943u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4753944u);r4+=8;goto out;}
L488a1b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753947u);r4=p;}
r4=(0u+r4);
L488a20:steps+=4;
r6=LD(u32,4,(9224u+r7),4753952u);
{u32 x=LD(u32,4,(8546620u),4753958u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546620u),z,4753958u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753965u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,4753971u,4753966u);r4=p;pc=t;goto out;}
L488a33:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1028u+r6),4753974u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!zf)goto L488a4f;
L488a41:steps+=4;
r1=LD(u32,4,(1032u+r6),4753985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753991u);r4=p;}
r1=r3;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4753999u,4753994u);r4=p;pc=t;goto out;}
L488a4f:steps+=2;
{u32 x=LD(u32,4,(9224u+r6),4753999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4753952u;goto out_flags;}goto L488a20;}
L488a58:steps+=3;
{u32 x=LD(u32,4,(8546620u),4754008u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546620u),z,4754008u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754015u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,4754021u,4754016u);r4=p;pc=t;goto out;}
L488a65:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4754024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754026u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4754027u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754032u:goto L488a70;
case 4754056u:goto L488a88;
case 4754138u:goto L488ada;
case 4754153u:goto L488ae9;
case 4754157u:goto L488aed;
case 4754162u:goto L488af2;
case 4754172u:goto L488afc;
case 4754176u:goto L488b00;
case 4754181u:goto L488b05;
case 4754186u:goto L488b0a;
case 4754191u:goto L488b0f;
case 4754197u:goto L488b15;
case 4754202u:goto L488b1a;
case 4754207u:goto L488b1f;
case 4754218u:goto L488b2a;
case 4754243u:goto L488b43;
case 4754249u:goto L488b49;
case 4754262u:goto L488b56;
case 4754275u:goto L488b63;
case 4754278u:goto L488b66;
case 4754310u:goto L488b86;
default:goto out_flags;}
L488a70:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754032u);r4=p;}
{u32 x=7833288u,p=r4-4;ST(u32,4,p,x,4754034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754045u);r4=p;}
r0=8224u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4754056u,4754051u);r4=p;pc=t;goto out;}
L488a88:steps+=21;
r0=LD(u32,4,(8474856u),4754056u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8220u+r4),r0,4754063u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754070u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4754071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754072u);r4=p;}
r0=LD(u32,4,(8474856u),4754073u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754080u);r4=p;}
r0=(8240u+r4);
ST(u32,4,(0u+X->fs),r0,4754088u);
r0=LD(u32,4,(8284u+r4),4754094u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(8248u+r4),r5,4754103u);
r1=(20u+r4);
ST(u32,4,(40u+r4),r0,4754114u);
r3=(4u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754121u);r4=p;}
r0=(8260u+r4);
ST(u32,4,(40u+r4),r5,4754129u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4754138u,4754133u);r4=p;pc=t;goto out;}
L488ada:steps+=5;
r6=LD(u32,4,(20u+r4),4754138u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4754144u);
ST(u32,4,(32u+r4),r2,4754147u);
if(zf)goto L488aed;
L488ae9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488af2;
L488aed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754162u,4754157u);r4=p;pc=t;goto out;}
L488af2:steps+=3;
r5=LD(u32,4,(24u+r4),4754162u);
{u32 x=r5,y=(LD(u32,4,(32u+r4),4754166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488b2a;
L488afc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488b05;
L488b00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754181u,4754176u);r4=p;pc=t;goto out;}
L488b05:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488b0f;
L488b0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754191u,4754186u);r4=p;pc=t;goto out;}
L488b0f:steps+=2;
{u32 x=LD(u32,4,(40u+r5),4754191u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488b2a;
L488b15:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488b1f;
L488b1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754207u,4754202u);r4=p;pc=t;goto out;}
L488b1f:steps+=4;
r0=LD(u32,4,(44u+r5),4754207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754210u);r4=p;}
r1=r7;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4754218u,4754213u);r4=p;pc=t;goto out;}
L488b2a:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4754218u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754227u);r4=p;}
r2=(8264u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754235u);r4=p;}
r1=r3;
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4754243u,4754238u);r4=p;pc=t;goto out;}
L488b43:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754243u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4754249u,4754244u);r4=p;pc=t;goto out;}
L488b49:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4754252u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488b66;
L488b56:steps+=3;
r0=LD(u32,4,(8260u+r4),4754262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754269u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4754275u,4754270u);r4=p;pc=t;goto out;}
L488b63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488b66:steps+=9;
r1=LD(u32,4,(8240u+r4),4754278u);
ST(u32,4,(0u+X->fs),r1,4754285u);
{u32 x=LD(u32,4,r4,4754292u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4754295u);r4+=4;r3=x;}
r1=LD(u32,4,(8220u+r4),4754296u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4754310u,4754305u);r4=p;pc=t;goto out;}
L488b86:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754316u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754320u:goto L488b90;
case 4754344u:goto L488ba8;
case 4754432u:goto L488c00;
case 4754447u:goto L488c0f;
case 4754451u:goto L488c13;
case 4754456u:goto L488c18;
case 4754466u:goto L488c22;
case 4754470u:goto L488c26;
case 4754475u:goto L488c2b;
case 4754480u:goto L488c30;
case 4754485u:goto L488c35;
case 4754491u:goto L488c3b;
case 4754496u:goto L488c40;
case 4754501u:goto L488c45;
case 4754512u:goto L488c50;
case 4754537u:goto L488c69;
case 4754543u:goto L488c6f;
case 4754556u:goto L488c7c;
case 4754569u:goto L488c89;
case 4754572u:goto L488c8c;
case 4754604u:goto L488cac;
default:goto out_flags;}
L488b90:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754320u);r4=p;}
{u32 x=7833224u,p=r4-4;ST(u32,4,p,x,4754322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754333u);r4=p;}
r0=8224u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4754344u,4754339u);r4=p;pc=t;goto out;}
L488ba8:steps+=20;
r0=LD(u32,4,(8474856u),4754344u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8220u+r4),r0,4754351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754358u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4754359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754360u);r4=p;}
r0=LD(u32,4,(8474856u),4754361u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754368u);r4=p;}
r0=(8240u+r4);
ST(u32,4,(0u+X->fs),r0,4754376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4754382u;if(X->exec(X->cpu,4,67147518713948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4754382u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r4);
ST(u32,4,(8248u+r4),0u,4754393u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4754404u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4754404u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754408u);r4=p;}
r3=(4u+r7);
r0=(8260u+r4);
ST(u32,4,(40u+r4),1u,4754419u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4754432u,4754427u);r4=p;pc=t;goto out;}
L488c00:steps+=5;
r6=LD(u32,4,(20u+r4),4754432u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4754438u);
ST(u32,4,(32u+r4),r1,4754441u);
if(zf)goto L488c13;
L488c0f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488c18;
L488c13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754456u,4754451u);r4=p;pc=t;goto out;}
L488c18:steps+=3;
r5=LD(u32,4,(24u+r4),4754456u);
{u32 x=r5,y=(LD(u32,4,(32u+r4),4754460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488c50;
L488c22:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488c2b;
L488c26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754475u,4754470u);r4=p;pc=t;goto out;}
L488c2b:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488c35;
L488c30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754485u,4754480u);r4=p;pc=t;goto out;}
L488c35:steps+=2;
{u32 x=LD(u32,4,(40u+r5),4754485u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488c50;
L488c3b:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488c45;
L488c40:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754501u,4754496u);r4=p;pc=t;goto out;}
L488c45:steps+=4;
r2=LD(u32,4,(44u+r5),4754501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754504u);r4=p;}
r1=r7;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4754512u,4754507u);r4=p;pc=t;goto out;}
L488c50:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4754512u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754521u);r4=p;}
r1=(8264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754529u);r4=p;}
r1=r3;
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4754537u,4754532u);r4=p;pc=t;goto out;}
L488c69:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754537u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4754543u,4754538u);r4=p;pc=t;goto out;}
L488c6f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4754546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488c8c;
L488c7c:steps+=3;
r2=LD(u32,4,(8260u+r4),4754556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4754569u,4754564u);r4=p;pc=t;goto out;}
L488c89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488c8c:steps+=9;
r1=LD(u32,4,(8240u+r4),4754572u);
ST(u32,4,(0u+X->fs),r1,4754579u);
{u32 x=LD(u32,4,r4,4754586u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4754589u);r4+=4;r3=x;}
r1=LD(u32,4,(8220u+r4),4754590u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4754604u,4754599u);r4=p;pc=t;goto out;}
L488cac:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754610u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754624u:goto L488cc0;
case 4754648u:goto L488cd8;
case 4754736u:goto L488d30;
case 4754751u:goto L488d3f;
case 4754755u:goto L488d43;
case 4754760u:goto L488d48;
case 4754770u:goto L488d52;
case 4754774u:goto L488d56;
case 4754779u:goto L488d5b;
case 4754784u:goto L488d60;
case 4754789u:goto L488d65;
case 4754795u:goto L488d6b;
case 4754800u:goto L488d70;
case 4754805u:goto L488d75;
case 4754816u:goto L488d80;
case 4754841u:goto L488d99;
case 4754847u:goto L488d9f;
case 4754860u:goto L488dac;
case 4754873u:goto L488db9;
case 4754876u:goto L488dbc;
case 4754908u:goto L488ddc;
default:goto out_flags;}
L488cc0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754624u);r4=p;}
{u32 x=7833160u,p=r4-4;ST(u32,4,p,x,4754626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754637u);r4=p;}
r0=8224u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4754648u,4754643u);r4=p;pc=t;goto out;}
L488cd8:steps+=20;
r0=LD(u32,4,(8474856u),4754648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8220u+r4),r0,4754655u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754662u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4754663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754664u);r4=p;}
r0=LD(u32,4,(8474856u),4754665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754672u);r4=p;}
r0=(8240u+r4);
ST(u32,4,(0u+X->fs),r0,4754680u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8284u+r4),4754686u)))<<0)&255u);
ST(u32,4,(8248u+r4),0u,4754693u);
r1=(20u+r4);
ST(u8,1,(40u+r4),((r0>>0)&255u),4754708u);
r3=(4u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754715u);r4=p;}
r0=(8260u+r4);
ST(u32,4,(40u+r4),2u,4754723u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4754736u,4754731u);r4=p;pc=t;goto out;}
L488d30:steps+=5;
r6=LD(u32,4,(20u+r4),4754736u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4754742u);
ST(u32,4,(32u+r4),r2,4754745u);
if(zf)goto L488d43;
L488d3f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488d48;
L488d43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754760u,4754755u);r4=p;pc=t;goto out;}
L488d48:steps+=3;
r5=LD(u32,4,(24u+r4),4754760u);
{u32 x=r5,y=(LD(u32,4,(32u+r4),4754764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488d80;
L488d52:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488d5b;
L488d56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754779u,4754774u);r4=p;pc=t;goto out;}
L488d5b:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488d65;
L488d60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754789u,4754784u);r4=p;pc=t;goto out;}
L488d65:steps+=2;
{u32 x=LD(u32,4,(40u+r5),4754789u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488d80;
L488d6b:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4754795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488d75;
L488d70:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4754805u,4754800u);r4=p;pc=t;goto out;}
L488d75:steps+=4;
r0=LD(u32,4,(44u+r5),4754805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754808u);r4=p;}
r1=r7;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4754816u,4754811u);r4=p;pc=t;goto out;}
L488d80:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4754816u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754825u);r4=p;}
r2=(8264u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754833u);r4=p;}
r1=r3;
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4754841u,4754836u);r4=p;pc=t;goto out;}
L488d99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754841u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4754847u,4754842u);r4=p;pc=t;goto out;}
L488d9f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4754850u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488dbc;
L488dac:steps+=3;
r0=LD(u32,4,(8260u+r4),4754860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754867u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4754873u,4754868u);r4=p;pc=t;goto out;}
L488db9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488dbc:steps+=9;
r1=LD(u32,4,(8240u+r4),4754876u);
ST(u32,4,(0u+X->fs),r1,4754883u);
{u32 x=LD(u32,4,r4,4754890u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754892u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4754893u);r4+=4;r3=x;}
r1=LD(u32,4,(8220u+r4),4754894u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4754908u,4754903u);r4=p;pc=t;goto out;}
L488ddc:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754914u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754928u:goto L488df0;
case 4754952u:goto L488e08;
case 4755033u:goto L488e59;
case 4755040u:goto L488e60;
case 4755056u:goto L488e70;
case 4755081u:goto L488e89;
case 4755092u:goto L488e94;
case 4755096u:goto L488e98;
case 4755101u:goto L488e9d;
case 4755109u:goto L488ea5;
case 4755113u:goto L488ea9;
case 4755118u:goto L488eae;
case 4755123u:goto L488eb3;
case 4755128u:goto L488eb8;
case 4755134u:goto L488ebe;
case 4755139u:goto L488ec3;
case 4755144u:goto L488ec8;
case 4755157u:goto L488ed5;
case 4755182u:goto L488eee;
case 4755188u:goto L488ef4;
case 4755205u:goto L488f05;
case 4755218u:goto L488f12;
case 4755221u:goto L488f15;
case 4755260u:goto L488f3c;
case 4755273u:goto L488f49;
case 4755276u:goto L488f4c;
case 4755309u:goto L488f6d;
default:goto out_flags;}
L488df0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754928u);r4=p;}
{u32 x=7833104u,p=r4-4;ST(u32,4,p,x,4754930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754941u);r4=p;}
r0=8220u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4754952u,4754947u);r4=p;pc=t;goto out;}
L488e08:steps+=19;
r0=LD(u32,4,(8474856u),4754952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8216u+r4),r0,4754959u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754966u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4754967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4754969u);r4=p;}
r0=LD(u32,4,(8474856u),4754970u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754977u);r4=p;}
r0=(8240u+r4);
ST(u32,4,(0u+X->fs),r0,4754985u);
r6=r1;
ST(u32,4,(24u+r4),r6,4754993u);
ST(u32,4,(8248u+r4),1u,4754997u);
{u32 x=LD(u32,4,(8308u+r4),4755008u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8288u+r4),4755016u);
ST(u32,4,(36u+r4),3u,4755023u);
if(!cf)goto L488e60;
L488e59:steps+=1;
r0=(8288u+r4);
L488e60:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755040u);r4=p;}
r0=(44u+r4);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4755045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755050u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4755056u,4755051u);r4=p;pc=t;goto out;}
L488e70:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(28u+r4);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755066u);r4=p;}
r0=(8260u+r4);
r3=r6;
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4755081u,4755076u);r4=p;pc=t;goto out;}
L488e89:steps+=4;
r7=LD(u32,4,(28u+r4),4755081u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),4755087u);
if(zf)goto L488e98;
L488e94:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488e9d;
L488e98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4755101u,4755096u);r4=p;pc=t;goto out;}
L488e9d:steps+=3;
r3=LD(u32,4,(32u+r4),4755101u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L488ed5;
L488ea5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488eae;
L488ea9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4755118u,4755113u);r4=p;pc=t;goto out;}
L488eae:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4755118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488eb8;
L488eb3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4755128u,4755123u);r4=p;pc=t;goto out;}
L488eb8:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4755128u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488ed5;
L488ebe:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4755134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488ec8;
L488ec3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4755144u,4755139u);r4=p;pc=t;goto out;}
L488ec8:steps+=4;
r2=LD(u32,4,(44u+r3),4755144u);
r1=LD(u32,4,(24u+r4),4755147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755151u);r4=p;}
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4755157u,4755152u);r4=p;pc=t;goto out;}
L488ed5:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4755157u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755166u);r4=p;}
r1=(8264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4755174u);r4=p;}
r1=r6;
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4755182u,4755177u);r4=p;pc=t;goto out;}
L488eee:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755182u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4755188u,4755183u);r4=p;pc=t;goto out;}
L488ef4:steps+=4;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4755196u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488f15;
L488f05:steps+=3;
r2=LD(u32,4,(8260u+r4),4755205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755212u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4755218u,4755213u);r4=p;pc=t;goto out;}
L488f12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488f15:steps+=5;
{u32 x=LD(u32,4,(8308u+r4),4755221u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8280u+r4),15u,4755228u);
ST(u32,4,(8276u+r4),0u,4755239u);
ST(u8,1,(8260u+r4),0u,4755250u);
if(cf)goto L488f4c;
L488f3c:steps+=3;
r0=LD(u32,4,(8288u+r4),4755260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4755267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4755273u,4755268u);r4=p;pc=t;goto out;}
L488f49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488f4c:steps+=10;
r1=LD(u32,4,(8240u+r4),4755276u);
ST(u32,4,(0u+X->fs),r1,4755283u);
{u32 x=LD(u32,4,r4,4755290u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4755291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4755293u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4755294u);r4+=4;r3=x;}
r1=LD(u32,4,(8216u+r4),4755295u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4755309u,4755304u);r4=p;pc=t;goto out;}
L488f6d:steps+=2;
{u32 x=r4,y=(8232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755315u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f488f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4755328u:goto L488f80;
case 4755367u:goto L488fa7;
case 4755375u:goto L488faf;
case 4755387u:goto L488fbb;
case 4755395u:goto L488fc3;
case 4755405u:goto L488fcd;
case 4755413u:goto L488fd5;
case 4755421u:goto L488fdd;
case 4755445u:goto L488ff5;
case 4755452u:goto L488ffc;
case 4755456u:goto L489000;
case 4755464u:goto L489008;
case 4755467u:goto L48900b;
case 4755483u:goto L48901b;
case 4755491u:goto L489023;
case 4755512u:goto L489038;
case 4755517u:goto L48903d;
case 4755529u:goto L489049;
case 4755533u:goto L48904d;
case 4755538u:goto L489052;
case 4755546u:goto L48905a;
case 4755553u:goto L489061;
case 4755557u:goto L489065;
case 4755565u:goto L48906d;
case 4755567u:goto L48906f;
case 4755578u:goto L48907a;
case 4755583u:goto L48907f;
case 4755598u:goto L48908e;
case 4755603u:goto L489093;
case 4755615u:goto L48909f;
case 4755620u:goto L4890a4;
case 4755632u:goto L4890b0;
case 4755637u:goto L4890b5;
case 4755646u:goto L4890be;
case 4755650u:goto L4890c2;
case 4755655u:goto L4890c7;
case 4755659u:goto L4890cb;
case 4755671u:goto L4890d7;
case 4755676u:goto L4890dc;
case 4755692u:goto L4890ec;
case 4755697u:goto L4890f1;
case 4755700u:goto L4890f4;
case 4755710u:goto L4890fe;
case 4755717u:goto L489105;
case 4755735u:goto L489117;
case 4755746u:goto L489122;
case 4755754u:goto L48912a;
case 4755759u:goto L48912f;
case 4755777u:goto L489141;
case 4755782u:goto L489146;
case 4755791u:goto L48914f;
case 4755795u:goto L489153;
case 4755809u:goto L489161;
case 4755822u:goto L48916e;
case 4755832u:goto L489178;
case 4755839u:goto L48917f;
case 4755857u:goto L489191;
case 4755874u:goto L4891a2;
case 4755882u:goto L4891aa;
case 4755887u:goto L4891af;
case 4755905u:goto L4891c1;
case 4755909u:goto L4891c5;
case 4755914u:goto L4891ca;
case 4755922u:goto L4891d2;
case 4755929u:goto L4891d9;
case 4755933u:goto L4891dd;
case 4755941u:goto L4891e5;
case 4755943u:goto L4891e7;
case 4755954u:goto L4891f2;
case 4755959u:goto L4891f7;
case 4755977u:goto L489209;
case 4755982u:goto L48920e;
case 4755992u:goto L489218;
case 4755997u:goto L48921d;
case 4756012u:goto L48922c;
case 4756055u:goto L489257;
case 4756057u:goto L489259;
case 4756078u:goto L48926e;
case 4756093u:goto L48927d;
case 4756110u:goto L48928e;
case 4756127u:goto L48929f;
case 4756153u:goto L4892b9;
case 4756164u:goto L4892c4;
case 4756177u:goto L4892d1;
case 4756184u:goto L4892d8;
case 4756204u:goto L4892ec;
case 4756225u:goto L489301;
default:goto out_flags;}
L488f80:steps+=13;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4755331u);r4=p;}
r3=LD(u32,4,(52u+r4),4755332u);
r0=LD(u32,4,(8u+r3),4755336u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4755339u);r4=p;}
r5=LD(u32,4,(52u+r4),4755340u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755344u);r4=p;}
ST(u32,4,(0u+r0),0u,4755345u);
{u32 x=LD(u32,4,(8u+r3),4755351u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4755351u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4755355u);r4=p;}
ST(u32,4,(20u+r4),r1,4755356u);
ST(u8,1,(19u+r4),1u,4755360u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488fa7:steps+=3;
r2=LD(u32,4,(68u+r4),4755367u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L488fbb;
L488faf:steps+=4;
r1=LD(u32,4,(12u+r3),4755375u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r1+(r2<<0));
goto L48900b;
L488fbb:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L488fcd;
L488fc3:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4755400u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48900b;
L488fcd:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489008;
L488fd5:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489000;
L488fdd:steps+=8;
r1=LD(u32,4,(12u+r3),4755421u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),4755427u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),4755437u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L488ffc;
L488ff5:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48900b;
L488ffc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48900b;
L489000:steps+=3;
r0=LD(u32,4,(16u+r3),4755456u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L48900b;
L489008:steps+=1;
r0=(64u+r3);
L48900b:steps+=5;
r7=LD(u32,4,(8u+r3),4755467u);
r1=LD(u32,4,(8u+r0),4755470u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,4755483u,4755478u);r4=p;pc=t;goto out;}
L48901b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4892b9;
L489023:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4755491u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4755491u);}
r0=4294967294u;
r1=r3;
ST(u8,1,(19u+r4),0u,4755502u);
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755512u,4755507u);r4=p;pc=t;goto out;}
L489038:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489093;
L48903d:steps+=4;
ST(u8,1,(0u+r5),1u,4755517u);
r6=LD(u32,4,(8u+r3),4755521u);
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L48904d;
L489049:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48907f;
L48904d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4755533u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48905a;
L489052:steps+=3;
r6=LD(u32,4,(8u+r6),4755538u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48907f;
L48905a:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4755553u,4755548u);r4=p;pc=t;goto out;}
L489061:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48906d;
L489065:steps+=3;
r6=LD(u32,4,(8u+r6),4755557u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48906f;
L48906d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48906f:steps+=4;
r0=LD(u32,4,(16u+r3),4755567u);
r1=LD(u32,4,(60u+r0),4755570u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4755573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48907f;
L48907a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4755583u,4755578u);r4=p;pc=t;goto out;}
L48907f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755583u);r4=p;}
r2=(4u+r5);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4755587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755592u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4755598u,4755593u);r4=p;pc=t;goto out;}
L48908e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4890f4;
L489093:steps+=3;
r0=4294967294u;
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755615u,4755610u);r4=p;pc=t;goto out;}
L48909f:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4890cb;
L4890a4:steps+=4;
ST(u8,1,(0u+r5),0u,4755620u);
r0=LD(u32,4,(8u+r3),4755624u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4890c7;
L4890b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4755632u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4890c2;
L4890b5:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4755646u,4755641u);r4=p;pc=t;goto out;}
L4890be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4890c7;
L4890c2:steps+=2;
r0=LD(u32,4,(8u+r0),4755650u);
goto L4890f1;
L4890c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4890f1;
L4890cb:steps+=3;
r0=4294967294u;
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755671u,4755666u);r4=p;pc=t;goto out;}
L4890d7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4890f4;
L4890dc:steps+=4;
r0=4294967294u;
r1=r3;
ST(u8,1,(0u+r5),0u,4755683u);
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4755692u,4755687u);r4=p;pc=t;goto out;}
L4890ec:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4755697u,4755692u);r4=p;pc=t;goto out;}
L4890f1:steps+=1;
ST(u32,4,(4u+r5),r0,4755697u);
L4890f4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755710u,4755705u);r4=p;pc=t;goto out;}
L4890fe:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L489122;
L489105:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1028u+r5),1u,4755720u);
{u32 t=7271888u,p=r4-4;ST(u32,4,p,4755735u,4755730u);r4=p;pc=t;goto out;}
L489117:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4755735u;if(X->exec(X->cpu,5,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4755735u;}LOAD_REGS;LOAD_FLAGS;
goto L48926e;
L489122:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755754u,4755749u);r4=p;pc=t;goto out;}
L48912a:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48916e;
L48912f:steps+=4;
ST(u32,4,(1028u+r5),0u,4755759u);
r0=LD(u32,4,(8u+r3),4755769u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L489161;
L489141:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4755777u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489153;
L489146:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4755791u,4755786u);r4=p;pc=t;goto out;}
L48914f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489161;
L489153:steps+=3;
r0=LD(u32,4,(8u+r0),4755795u);
ST(u32,4,(1032u+r5),r0,4755798u);
goto L48926e;
L489161:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1032u+r5),r0,4755811u);
goto L48926e;
L48916e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755832u,4755827u);r4=p;pc=t;goto out;}
L489178:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L4891a2;
L48917f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1028u+r5),2u,4755842u);
{u32 t=7272048u,p=r4-4;ST(u32,4,p,4755857u,4755852u);r4=p;pc=t;goto out;}
L489191:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1032u+r5),((r0>>0)&255u),4755863u);
goto L48926e;
L4891a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755882u,4755877u);r4=p;pc=t;goto out;}
L4891aa:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48920e;
L4891af:steps+=4;
ST(u32,4,(1028u+r5),3u,4755887u);
r6=LD(u32,4,(8u+r3),4755897u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4891c5;
L4891c1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4891f7;
L4891c5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4755909u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4891d2;
L4891ca:steps+=3;
r6=LD(u32,4,(8u+r6),4755914u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4891f7;
L4891d2:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4755929u,4755924u);r4=p;pc=t;goto out;}
L4891d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4891e5;
L4891dd:steps+=3;
r6=LD(u32,4,(8u+r6),4755933u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4891e7;
L4891e5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4891e7:steps+=4;
r0=LD(u32,4,(16u+r3),4755943u);
r1=LD(u32,4,(60u+r0),4755946u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4755949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4891f7;
L4891f2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4755959u,4755954u);r4=p;pc=t;goto out;}
L4891f7:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4755959u);r4=p;}
r2=(1032u+r5);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4755966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4755971u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4755977u,4755972u);r4=p;pc=t;goto out;}
L489209:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48926e;
L48920e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,4755992u,4755987u);r4=p;pc=t;goto out;}
L489218:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489259;
L48921d:steps+=2;
ST(u32,4,(1028u+r5),4u,4755997u);
{u32 t=4740688u,p=r4-4;ST(u32,4,p,4756012u,4756007u);r4=p;pc=t;goto out;}
L48922c:steps+=11;
ST(u32,4,(1032u+r5),r0,4756012u);
ST(u32,4,(9224u+r0),0u,4756018u);
r0=LD(u32,4,(8u+r3),4756028u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4756031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(1032u+r5),4756034u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756043u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756045u);r4=p;}
r1=LD(u32,4,(32u+r4),4756046u);
{u32 t=4755328u,p=r4-4;ST(u32,4,p,4756055u,4756050u);r4=p;pc=t;goto out;}
L489257:steps+=1;
goto L48926e;
L489259:steps+=3;
ST(u32,4,(1028u+r5),5u,4756057u);
ST(u8,1,(0u+r5),0u,4756067u);
ST(u32,4,(4u+r5),1u,4756071u);
L48926e:steps+=4;
{u32 x=LD(u32,4,(8u+r3),4756078u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4756078u);}
{u32 x=LD(u8,1,(8546542u),4756082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(!zf)goto L48928e;
L48927d:steps+=2;
ST(u32,4,(8547896u),9228u,4756093u);
ST(u8,1,(8546542u),1u,4756103u);
L48928e:steps+=3;
{u32 x=LD(u32,4,(8546616u),4756110u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546616u),z,4756110u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4756117u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,4756127u,4756122u);r4=p;pc=t;goto out;}
L48929f:steps+=5;
ST(u32,4,(9224u+r5),r0,4756127u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u32,4,(9224u+r0),0u,4756138u);
{if(steps>=X->end){pc=4755367u;goto out_flags;}goto L488fa7;}
L4892b9:steps+=3;
{u32 x=LD(u32,4,(8u+r3),4756153u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4756153u);}
{u32 x=LD(u8,1,(19u+r4),4756157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4892ec;
L4892c4:steps+=3;
{u32 x=LD(u32,4,(8546620u),4756164u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546620u),z,4756164u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756171u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,4756177u,4756172u);r4=p;pc=t;goto out;}
L4892d1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489301;
L4892d8:steps+=7;
ST(u32,4,(9224u+r6),0u,4756184u);
{u32 x=LD(u32,4,r4,4756194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4756195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4756196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4756197u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4756201u);r4+=16;goto out;}
L4892ec:steps+=3;
ST(u8,1,(0u+r5),0u,4756204u);
ST(u32,4,(4u+r5),1u,4756208u);
ST(u32,4,(1028u+r5),5u,4756215u);
L489301:steps+=6;
{u32 x=LD(u32,4,r4,4756225u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4756226u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4756227u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4756228u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4756232u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756240u:goto L489310;
case 4756264u:goto L489328;
case 4756352u:goto L489380;
case 4756363u:goto L48938b;
case 4756367u:goto L48938f;
case 4756372u:goto L489394;
case 4756380u:goto L48939c;
case 4756384u:goto L4893a0;
case 4756389u:goto L4893a5;
case 4756393u:goto L4893a9;
case 4756398u:goto L4893ae;
case 4756403u:goto L4893b3;
case 4756407u:goto L4893b7;
case 4756413u:goto L4893bd;
case 4756418u:goto L4893c2;
case 4756423u:goto L4893c7;
case 4756427u:goto L4893cb;
case 4756438u:goto L4893d6;
case 4756452u:goto L4893e4;
case 4756467u:goto L4893f3;
case 4756483u:goto L489403;
case 4756531u:goto L489433;
case 4756556u:goto L48944c;
case 4756562u:goto L489452;
case 4756575u:goto L48945f;
case 4756588u:goto L48946c;
case 4756591u:goto L48946f;
case 4756623u:goto L48948f;
default:goto out_flags;}
L489310:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4756240u);r4=p;}
{u32 x=7910248u,p=r4-4;ST(u32,4,p,x,4756242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4756247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756253u);r4=p;}
r0=8220u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4756264u,4756259u);r4=p;pc=t;goto out;}
L489328:steps+=20;
r0=LD(u32,4,(8474856u),4756264u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8212u+r4),r0,4756271u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756278u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4756280u);r4=p;}
r0=LD(u32,4,(8474856u),4756281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756288u);r4=p;}
r0=(8236u+r4);
ST(u32,4,(0u+X->fs),r0,4756296u);
r0=LD(u32,4,(8280u+r4),4756302u);
ST(u32,4,(24u+r4),r0,4756309u);
r1=(16u+r4);
ST(u32,4,(8244u+r4),0u,4756317u);
r3=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756331u);r4=p;}
r0=(8256u+r4);
ST(u32,4,(32u+r4),4u,4756339u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4756352u,4756347u);r4=p;pc=t;goto out;}
L489380:steps+=4;
r7=LD(u32,4,(16u+r4),4756352u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4756358u);
if(zf)goto L48938f;
L48938b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489394;
L48938f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756372u,4756367u);r4=p;pc=t;goto out;}
L489394:steps+=3;
r0=LD(u32,4,(20u+r4),4756372u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4893d6;
L48939c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4893a9;
L4893a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756389u,4756384u);r4=p;pc=t;goto out;}
L4893a5:steps+=1;
r0=LD(u32,4,(20u+r4),4756389u);
L4893a9:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),4756393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4893b7;
L4893ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756403u,4756398u);r4=p;pc=t;goto out;}
L4893b3:steps+=1;
r0=LD(u32,4,(20u+r4),4756403u);
L4893b7:steps+=2;
{u32 x=LD(u32,4,(40u+r0),4756407u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4893d6;
L4893bd:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),4756413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4893cb;
L4893c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756423u,4756418u);r4=p;pc=t;goto out;}
L4893c7:steps+=1;
r0=LD(u32,4,(20u+r4),4756423u);
L4893cb:steps+=4;
r2=LD(u32,4,(44u+r0),4756427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756430u);r4=p;}
r1=r6;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4756438u,4756433u);r4=p;pc=t;goto out;}
L4893d6:steps+=3;
{u32 x=LD(u8,1,(8546542u),4756438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L4893f3;
L4893e4:steps+=2;
ST(u32,4,(8547896u),9228u,4756452u);
ST(u8,1,(8546542u),((r0>>0)&255u),4756462u);
L4893f3:steps+=3;
{u32 x=LD(u32,4,(8546616u),4756467u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546616u),z,4756467u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4756473u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,4756483u,4756478u);r4=p;pc=t;goto out;}
L489403:steps+=11;
r1=LD(u32,4,(8288u+r4),4756483u);
r2=LD(u32,4,(28u+r4),4756490u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756497u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756498u);r4=p;}
ST(u32,4,(9224u+r0),0u,4756499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756509u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,4756512u);
ST(u32,4,(1028u+r0),5u,4756516u);
{u32 t=4755328u,p=r4-4;ST(u32,4,p,4756531u,4756526u);r4=p;pc=t;goto out;}
L489433:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4756531u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756540u);r4=p;}
r1=(8260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756548u);r4=p;}
r1=r3;
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4756556u,4756551u);r4=p;pc=t;goto out;}
L48944c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756556u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4756562u,4756557u);r4=p;pc=t;goto out;}
L489452:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8276u+r4),4756565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48946f;
L48945f:steps+=3;
r2=LD(u32,4,(8256u+r4),4756575u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4756582u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4756588u,4756583u);r4=p;pc=t;goto out;}
L48946c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48946f:steps+=9;
r1=LD(u32,4,(8236u+r4),4756591u);
ST(u32,4,(0u+X->fs),r1,4756598u);
{u32 x=LD(u32,4,r4,4756605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4756606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4756607u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4756608u);r4+=4;r3=x;}
r1=LD(u32,4,(8212u+r4),4756609u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4756623u,4756618u);r4=p;pc=t;goto out;}
L48948f:steps+=2;
{u32 x=r4,y=(8232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4756629u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4894a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756640u:goto L4894a0;
case 4756712u:goto L4894e8;
case 4756723u:goto L4894f3;
case 4756730u:goto L4894fa;
case 4756734u:goto L4894fe;
case 4756739u:goto L489503;
case 4756745u:goto L489509;
case 4756752u:goto L489510;
case 4756756u:goto L489514;
case 4756761u:goto L489519;
case 4756767u:goto L48951f;
case 4756771u:goto L489523;
case 4756776u:goto L489528;
case 4756785u:goto L489531;
case 4756790u:goto L489536;
case 4756802u:goto L489542;
case 4756809u:goto L489549;
case 4756816u:goto L489550;
case 4756826u:goto L48955a;
case 4756829u:goto L48955d;
default:goto out_flags;}
L4894a0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4756640u);r4=p;}
{u32 x=7791256u,p=r4-4;ST(u32,4,p,x,4756642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4756647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756653u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4756660u);r4=p;}
r0=LD(u32,4,(8474856u),4756661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756668u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4756673u);
r0=LD(u32,4,(48u+r4),4756679u);
r5=LD(u32,4,(80u+r4),4756683u);
r3=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756694u);r4=p;}
r0=(56u+r4);
ST(u32,4,(44u+r4),0u,4756699u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4756712u,4756707u);r4=p;pc=t;goto out;}
L4894e8:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4756712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4756717u);
if(zf)goto L489509;
L4894f3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4756725u);
if(zf)goto L4894fe;
L4894fa:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489503;
L4894fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756739u,4756734u);r4=p;pc=t;goto out;}
L489503:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4756739u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489549;
L489509:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4756747u);
if(zf)goto L489514;
L489510:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489519;
L489514:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756761u,4756756u);r4=p;pc=t;goto out;}
L489519:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4756761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489542;
L48951f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489528;
L489523:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756776u,4756771u);r4=p;pc=t;goto out;}
L489528:steps+=3;
r1=LD(u32,4,(28u+r4),4756776u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4756780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489536;
L489531:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756790u,4756785u);r4=p;pc=t;goto out;}
L489536:steps+=4;
r2=LD(u32,4,(28u+r4),4756790u);
r0=LD(u32,4,(44u+r2),4756794u);
ST(u32,4,(0u+r5),r0,4756797u);
goto L489549;
L489542:steps+=1;
ST(u32,4,(0u+r5),0u,4756802u);
L489549:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4756809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48955d;
L489550:steps+=3;
r1=LD(u32,4,(56u+r4),4756816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4756820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4756826u,4756821u);r4=p;pc=t;goto out;}
L48955a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48955d:steps+=9;
r1=LD(u32,4,(32u+r4),4756829u);
ST(u32,4,(0u+X->fs),r1,4756833u);
{u32 x=LD(u32,4,r4,4756840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4756841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4756842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4756843u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4756844u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4756848u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4756864u:goto L489580;
case 4756936u:goto L4895c8;
case 4756947u:goto L4895d3;
case 4756954u:goto L4895da;
case 4756958u:goto L4895de;
case 4756963u:goto L4895e3;
case 4756969u:goto L4895e9;
case 4756976u:goto L4895f0;
case 4756980u:goto L4895f4;
case 4756985u:goto L4895f9;
case 4756991u:goto L4895ff;
case 4756995u:goto L489603;
case 4757000u:goto L489608;
case 4757009u:goto L489611;
case 4757014u:goto L489616;
case 4757023u:goto L48961f;
case 4757025u:goto L489621;
case 4757028u:goto L489624;
case 4757035u:goto L48962b;
case 4757045u:goto L489635;
case 4757048u:goto L489638;
default:goto out_flags;}
L489580:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4756864u);r4=p;}
{u32 x=7791208u,p=r4-4;ST(u32,4,p,x,4756866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4756871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756877u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4756881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4756882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4756883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4756884u);r4=p;}
r0=LD(u32,4,(8474856u),4756885u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756892u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4756897u);
r0=LD(u32,4,(48u+r4),4756903u);
r5=LD(u32,4,(80u+r4),4756907u);
r3=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4756918u);r4=p;}
r0=(56u+r4);
ST(u32,4,(44u+r4),0u,4756923u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4756936u,4756931u);r4=p;pc=t;goto out;}
L4895c8:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4756936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4756941u);
if(zf)goto L4895e9;
L4895d3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4756949u);
if(zf)goto L4895de;
L4895da:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895e3;
L4895de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756963u,4756958u);r4=p;pc=t;goto out;}
L4895e3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4756963u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489624;
L4895e9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4756971u);
if(zf)goto L4895f4;
L4895f0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4895f9;
L4895f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4756985u,4756980u);r4=p;pc=t;goto out;}
L4895f9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4756985u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48961f;
L4895ff:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489608;
L489603:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757000u,4756995u);r4=p;pc=t;goto out;}
L489608:steps+=3;
r1=LD(u32,4,(28u+r4),4757000u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4757004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489616;
L489611:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757014u,4757009u);r4=p;pc=t;goto out;}
L489616:steps+=3;
r2=LD(u32,4,(28u+r4),4757014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4757018u;if(X->exec(X->cpu,4,66597762891820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757018u;}LOAD_REGS;LOAD_FLAGS;
goto L489621;
L48961f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4757023u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757023u;}LOAD_REGS;LOAD_FLAGS;
L489621:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4757025u;if(X->exec(X->cpu,5,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4757025u;}LOAD_REGS;LOAD_FLAGS;
L489624:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4757028u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489638;
L48962b:steps+=3;
r0=LD(u32,4,(56u+r4),4757035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4757045u,4757040u);r4=p;pc=t;goto out;}
L489635:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489638:steps+=9;
r1=LD(u32,4,(32u+r4),4757048u);
ST(u32,4,(0u+X->fs),r1,4757052u);
{u32 x=LD(u32,4,r4,4757059u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4757060u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4757061u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4757062u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4757063u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4757067u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757072u:goto L489650;
case 4757144u:goto L489698;
case 4757155u:goto L4896a3;
case 4757162u:goto L4896aa;
case 4757166u:goto L4896ae;
case 4757171u:goto L4896b3;
case 4757177u:goto L4896b9;
case 4757184u:goto L4896c0;
case 4757188u:goto L4896c4;
case 4757193u:goto L4896c9;
case 4757199u:goto L4896cf;
case 4757203u:goto L4896d3;
case 4757208u:goto L4896d8;
case 4757217u:goto L4896e1;
case 4757222u:goto L4896e6;
case 4757234u:goto L4896f2;
case 4757238u:goto L4896f6;
case 4757245u:goto L4896fd;
case 4757255u:goto L489707;
case 4757258u:goto L48970a;
default:goto out_flags;}
L489650:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4757072u);r4=p;}
{u32 x=7791160u,p=r4-4;ST(u32,4,p,x,4757074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4757079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757085u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757092u);r4=p;}
r0=LD(u32,4,(8474856u),4757093u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757100u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4757105u);
r0=LD(u32,4,(48u+r4),4757111u);
r5=LD(u32,4,(80u+r4),4757115u);
r3=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757126u);r4=p;}
r0=(56u+r4);
ST(u32,4,(44u+r4),0u,4757131u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4757144u,4757139u);r4=p;pc=t;goto out;}
L489698:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4757144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4757149u);
if(zf)goto L4896b9;
L4896a3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4757157u);
if(zf)goto L4896ae;
L4896aa:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896b3;
L4896ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757171u,4757166u);r4=p;pc=t;goto out;}
L4896b3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4757171u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896f6;
L4896b9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4757179u);
if(zf)goto L4896c4;
L4896c0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896c9;
L4896c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757193u,4757188u);r4=p;pc=t;goto out;}
L4896c9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4757193u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4896f2;
L4896cf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4896d8;
L4896d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757208u,4757203u);r4=p;pc=t;goto out;}
L4896d8:steps+=3;
r1=LD(u32,4,(28u+r4),4757208u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4757212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4896e6;
L4896e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757222u,4757217u);r4=p;pc=t;goto out;}
L4896e6:steps+=4;
r2=LD(u32,4,(28u+r4),4757222u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r2),4757226u)))<<0)&255u);
ST(u8,1,(0u+r5),((r0>>0)&255u),4757229u);
goto L4896f6;
L4896f2:steps+=1;
ST(u8,1,(0u+r5),0u,4757234u);
L4896f6:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4757238u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48970a;
L4896fd:steps+=3;
r1=LD(u32,4,(56u+r4),4757245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4757255u,4757250u);r4=p;pc=t;goto out;}
L489707:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48970a:steps+=9;
r1=LD(u32,4,(32u+r4),4757258u);
ST(u32,4,(0u+X->fs),r1,4757262u);
{u32 x=LD(u32,4,r4,4757269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4757270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4757271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4757272u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4757273u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4757277u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757280u:goto L489720;
case 4757352u:goto L489768;
case 4757367u:goto L489777;
case 4757374u:goto L48977e;
case 4757378u:goto L489782;
case 4757383u:goto L489787;
case 4757387u:goto L48978b;
case 4757394u:goto L489792;
case 4757398u:goto L489796;
case 4757403u:goto L48979b;
case 4757407u:goto L48979f;
case 4757411u:goto L4897a3;
case 4757416u:goto L4897a8;
case 4757421u:goto L4897ad;
case 4757426u:goto L4897b2;
case 4757440u:goto L4897c0;
case 4757449u:goto L4897c9;
case 4757455u:goto L4897cf;
case 4757462u:goto L4897d6;
case 4757471u:goto L4897df;
case 4757478u:goto L4897e6;
case 4757488u:goto L4897f0;
case 4757491u:goto L4897f3;
default:goto out_flags;}
L489720:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4757280u);r4=p;}
{u32 x=7833048u,p=r4-4;ST(u32,4,p,x,4757282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4757287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757293u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757300u);r4=p;}
r0=LD(u32,4,(8474856u),4757301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757308u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4757313u);
r0=LD(u32,4,(52u+r4),4757319u);
ST(u32,4,(20u+r4),r1,4757323u);
r2=(24u+r4);
r3=(4u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757334u);r4=p;}
r0=(60u+r4);
ST(u32,4,(48u+r4),0u,4757339u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4757352u,4757347u);r4=p;pc=t;goto out;}
L489768:steps+=4;
{u32 x=LD(u8,1,(84u+r4),4757352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),4757357u);
r6=LD(u32,4,(24u+r4),4757361u);
if(zf)goto L48978b;
L489777:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4757369u);
if(zf)goto L489782;
L48977e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489787;
L489782:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757383u,4757378u);r4=p;pc=t;goto out;}
L489787:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897df;
L48978b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4757389u);
if(zf)goto L489796;
L489792:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48979b;
L489796:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757403u,4757398u);r4=p;pc=t;goto out;}
L48979b:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4897cf;
L48979f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4897a8;
L4897a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757416u,4757411u);r4=p;pc=t;goto out;}
L4897a8:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4757416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4897b2;
L4897ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757426u,4757421u);r4=p;pc=t;goto out;}
L4897b2:steps+=4;
r2=(44u+r5);
r0=r2;
r6=(1u+r0);
r3=(0u+r3);
L4897c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4757440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4757440u;goto out_flags;}goto L4897c0;}
L4897c9:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757451u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757452u);r4=p;}
goto L4897d6;
L4897cf:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4757455u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4757457u);r4=p;}
L4897d6:steps+=2;
r1=LD(u32,4,(28u+r4),4757462u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4757471u,4757466u);r4=p;pc=t;goto out;}
L4897df:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4757471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4897f3;
L4897e6:steps+=3;
r0=LD(u32,4,(60u+r4),4757478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4757488u,4757483u);r4=p;pc=t;goto out;}
L4897f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4897f3:steps+=9;
r1=LD(u32,4,(36u+r4),4757491u);
ST(u32,4,(0u+X->fs),r1,4757495u);
{u32 x=LD(u32,4,r4,4757502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4757503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4757504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4757505u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4757506u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4757510u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757520u:goto L489810;
case 4757544u:goto L489828;
case 4757606u:goto L489866;
case 4757620u:goto L489874;
case 4757627u:goto L48987b;
case 4757631u:goto L48987f;
case 4757636u:goto L489884;
case 4757642u:goto L48988a;
case 4757649u:goto L489891;
case 4757653u:goto L489895;
case 4757658u:goto L48989a;
case 4757664u:goto L4898a0;
case 4757668u:goto L4898a4;
case 4757673u:goto L4898a9;
case 4757682u:goto L4898b2;
case 4757687u:goto L4898b7;
case 4757706u:goto L4898ca;
case 4757708u:goto L4898cc;
case 4757725u:goto L4898dd;
case 4757744u:goto L4898f0;
case 4757750u:goto L4898f6;
case 4757753u:goto L4898f9;
case 4757763u:goto L489903;
case 4757776u:goto L489910;
case 4757779u:goto L489913;
default:goto out_flags;}
L489810:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4757520u);r4=p;}
{u32 x=7791112u,p=r4-4;ST(u32,4,p,x,4757522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4757527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757533u);r4=p;}
r0=8212u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4757544u,4757539u);r4=p;pc=t;goto out;}
L489828:steps+=15;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757546u);r4=p;}
r0=LD(u32,4,(8474856u),4757547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757554u);r4=p;}
r0=(8228u+r4);
ST(u32,4,(0u+X->fs),r0,4757562u);
r0=LD(u32,4,(8244u+r4),4757568u);
r3=(4u+r0);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757582u);r4=p;}
r0=(8252u+r4);
ST(u32,4,(8240u+r4),0u,4757590u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4757606u,4757601u);r4=p;pc=t;goto out;}
L489866:steps+=3;
{u32 x=LD(u8,1,(8276u+r4),4757606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4757614u);
if(zf)goto L48988a;
L489874:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4757622u);
if(zf)goto L48987f;
L48987b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489884;
L48987f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757636u,4757631u);r4=p;pc=t;goto out;}
L489884:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4757636u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4898f9;
L48988a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4757644u);
if(zf)goto L489895;
L489891:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48989a;
L489895:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757658u,4757653u);r4=p;pc=t;goto out;}
L48989a:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4757658u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4898cc;
L4898a0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4898a9;
L4898a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757673u,4757668u);r4=p;pc=t;goto out;}
L4898a9:steps+=3;
r1=LD(u32,4,(24u+r4),4757673u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4757677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4898b7;
L4898b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757687u,4757682u);r4=p;pc=t;goto out;}
L4898b7:steps+=6;
r2=LD(u32,4,(24u+r4),4757687u);
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4757691u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757700u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4757706u,4757701u);r4=p;pc=t;goto out;}
L4898ca:steps+=1;
goto L4898f6;
L4898cc:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4757708u);r4=p;}
r0=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4757717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757719u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4757725u,4757720u);r4=p;pc=t;goto out;}
L4898dd:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4757728u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757738u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4757744u,4757739u);r4=p;pc=t;goto out;}
L4898f0:steps+=1;
ST(u32,4,(0u+r7),5u,4757744u);
L4898f6:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4898f9:steps+=2;
{u32 x=LD(u32,4,(8272u+r4),4757753u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489913;
L489903:steps+=3;
r2=LD(u32,4,(8252u+r4),4757763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4757776u,4757771u);r4=p;pc=t;goto out;}
L489910:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489913:steps+=8;
r1=LD(u32,4,(8228u+r4),4757779u);
ST(u32,4,(0u+X->fs),r1,4757786u);
{u32 x=LD(u32,4,r4,4757793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4757794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4757795u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4757796u);r4+=4;r3=x;}
{u32 x=r4,y=(8224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4757803u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4757808u:goto L489930;
case 4757832u:goto L489948;
case 4757908u:goto L489994;
case 4757922u:goto L4899a2;
case 4757929u:goto L4899a9;
case 4757933u:goto L4899ad;
case 4757938u:goto L4899b2;
case 4757944u:goto L4899b8;
case 4757961u:goto L4899c9;
case 4757968u:goto L4899d0;
case 4757980u:goto L4899dc;
case 4757993u:goto L4899e9;
case 4758003u:goto L4899f3;
case 4758010u:goto L4899fa;
case 4758014u:goto L4899fe;
case 4758019u:goto L489a03;
case 4758025u:goto L489a09;
case 4758029u:goto L489a0d;
case 4758034u:goto L489a12;
case 4758043u:goto L489a1b;
case 4758048u:goto L489a20;
case 4758057u:goto L489a29;
case 4758081u:goto L489a41;
case 4758094u:goto L489a4e;
case 4758102u:goto L489a56;
case 4758107u:goto L489a5b;
case 4758110u:goto L489a5e;
case 4758144u:goto L489a80;
default:goto out_flags;}
L489930:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4757808u);r4=p;}
{u32 x=7791048u,p=r4-4;ST(u32,4,p,x,4757810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4757815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757821u);r4=p;}
r0=8220u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4757832u,4757827u);r4=p;pc=t;goto out;}
L489948:steps+=18;
r0=LD(u32,4,(8474856u),4757832u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8212u+r4),r0,4757839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4757846u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4757847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4757848u);r4=p;}
r0=LD(u32,4,(8474856u),4757849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757856u);r4=p;}
r0=(8236u+r4);
ST(u32,4,(0u+X->fs),r0,4757864u);
r0=LD(u32,4,(8252u+r4),4757870u);
r3=(4u+r0);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4757884u);r4=p;}
r0=(8260u+r4);
ST(u32,4,(8248u+r4),0u,4757892u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4757908u,4757903u);r4=p;pc=t;goto out;}
L489994:steps+=3;
{u32 x=LD(u8,1,(8284u+r4),4757908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4757916u);
if(zf)goto L4899f3;
L4899a2:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4757924u);
if(zf)goto L4899ad;
L4899a9:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4899b2;
L4899ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4757938u,4757933u);r4=p;pc=t;goto out;}
L4899b2:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4757938u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4899f3;
L4899b8:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4757944u);r4=p;}
r1=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4757953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4757955u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4757961u,4757956u);r4=p;pc=t;goto out;}
L4899c9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(28u+r4);
L4899d0:steps+=4;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4757968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4757973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4757974u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4757980u,4757975u);r4=p;pc=t;goto out;}
L4899dc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4757983u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489a5e;
L4899e9:steps+=3;
r0=LD(u32,4,(8260u+r4),4757993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758000u);r4=p;}
goto L489a56;
L4899f3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4758005u);
if(zf)goto L4899fe;
L4899fa:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489a03;
L4899fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4758019u,4758014u);r4=p;pc=t;goto out;}
L489a03:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4758019u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489a29;
L489a09:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489a12;
L489a0d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4758034u,4758029u);r4=p;pc=t;goto out;}
L489a12:steps+=3;
r1=LD(u32,4,(24u+r4),4758034u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4758038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489a20;
L489a1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4758048u,4758043u);r4=p;pc=t;goto out;}
L489a20:steps+=3;
r2=LD(u32,4,(24u+r4),4758048u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=4757968u;goto out_flags;}goto L4899d0;}
L489a29:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4758057u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4758067u);r4=p;}
ST(u32,4,(40u+r4),5u,4758068u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4758081u,4758076u);r4=p;pc=t;goto out;}
L489a41:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4758084u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489a5e;
L489a4e:steps+=2;
r2=LD(u32,4,(8260u+r4),4758094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758101u);r4=p;}
L489a56:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758107u,4758102u);r4=p;pc=t;goto out;}
L489a5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489a5e:steps+=10;
r0=r7;
r1=LD(u32,4,(8236u+r4),4758112u);
ST(u32,4,(0u+X->fs),r1,4758119u);
{u32 x=LD(u32,4,r4,4758126u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4758127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4758128u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4758129u);r4+=4;r3=x;}
r1=LD(u32,4,(8212u+r4),4758130u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4758144u,4758139u);r4=p;pc=t;goto out;}
L489a80:steps+=2;
{u32 x=r4,y=(8232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4758150u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4758160u:goto L489a90;
case 4758238u:goto L489ade;
case 4758252u:goto L489aec;
case 4758274u:goto L489b02;
case 4758278u:goto L489b06;
case 4758292u:goto L489b14;
case 4758316u:goto L489b2c;
case 4758323u:goto L489b33;
case 4758343u:goto L489b47;
case 4758362u:goto L489b5a;
case 4758372u:goto L489b64;
case 4758384u:goto L489b70;
case 4758391u:goto L489b77;
case 4758405u:goto L489b85;
case 4758416u:goto L489b90;
case 4758418u:goto L489b92;
case 4758448u:goto L489bb0;
case 4758457u:goto L489bb9;
case 4758470u:goto L489bc6;
case 4758491u:goto L489bdb;
case 4758517u:goto L489bf5;
case 4758533u:goto L489c05;
case 4758538u:goto L489c0a;
case 4758541u:goto L489c0d;
case 4758557u:goto L489c1d;
case 4758570u:goto L489c2a;
case 4758580u:goto L489c34;
case 4758583u:goto L489c37;
case 4758606u:goto L489c4e;
case 4758616u:goto L489c58;
case 4758619u:goto L489c5b;
case 4758644u:goto L489c74;
case 4758654u:goto L489c7e;
case 4758657u:goto L489c81;
case 4758663u:goto L489c87;
case 4758685u:goto L489c9d;
case 4758689u:goto L489ca1;
case 4758712u:goto L489cb8;
case 4758720u:goto L489cc0;
case 4758724u:goto L489cc4;
case 4758729u:goto L489cc9;
case 4758744u:goto L489cd8;
case 4758757u:goto L489ce5;
case 4758760u:goto L489ce8;
case 4758762u:goto L489cea;
case 4758790u:goto L489d06;
case 4758818u:goto L489d22;
case 4758842u:goto L489d3a;
case 4758849u:goto L489d41;
case 4758869u:goto L489d55;
case 4758888u:goto L489d68;
case 4758897u:goto L489d71;
case 4758907u:goto L489d7b;
case 4758910u:goto L489d7e;
case 4758919u:goto L489d87;
case 4758932u:goto L489d94;
case 4758935u:goto L489d97;
default:goto out_flags;}
L489a90:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4758160u);r4=p;}
{u32 x=7897791u,p=r4-4;ST(u32,4,p,x,4758162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4758167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758173u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758180u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4758181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4758182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4758183u);r4=p;}
r0=LD(u32,4,(8474856u),4758184u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758191u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4758199u);
r6=r1;
ST(u32,4,(32u+r4),r6,4758207u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(308u+r4),4758213u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r3,4758220u);
r5=16u;
if(zf)goto L489ca1;
L489ade:steps+=3;
r0=LD(u32,4,(0u+r6),4758238u);
{u32 x=LD(u8,1,(2414u+r0),4758240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489b77;
L489aec:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4758252u);r4=p;}
{u32 x=8066228u,p=r4-4;ST(u32,4,p,x,4758254u);r4=p;}
r1=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758266u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4758274u,4758269u);r4=p;pc=t;goto out;}
L489b02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489b77;
L489b06:steps+=3;
{u32 x=8066292u,p=r4-4;ST(u32,4,p,x,4758278u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4758292u,4758287u);r4=p;pc=t;goto out;}
L489b14:steps+=4;
ST(u8,1,(272u+r4),1u,4758292u);
{u32 x=LD(u32,4,(304u+r4),4758300u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(284u+r4),4758307u);
if(!cf)goto L489b33;
L489b2c:steps+=1;
r0=(284u+r4);
L489b33:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4758328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758332u);r4=p;}
{u32 x=8066232u,p=r4-4;ST(u32,4,p,x,4758333u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4758343u,4758338u);r4=p;pc=t;goto out;}
L489b47:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(96u+r4);
r6=(152u+r4);
{u32 t=4726448u,p=r4-4;ST(u32,4,p,4758362u,4758357u);r4=p;pc=t;goto out;}
L489b5a:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4758372u,4758367u);r4=p;pc=t;goto out;}
L489b64:steps+=2;
r1=(280u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4758384u,4758379u);r4=p;pc=t;goto out;}
L489b70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L489cea;
L489b77:steps+=3;
r2=LD(u32,4,(0u+r6),4758391u);
{u32 x=LD(u8,1,(2414u+r2),4758393u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489ca1;
L489b85:steps+=2;
ST(u32,4,(28u+r4),8492408u,4758405u);
goto L489b92;
L489b90:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L489b92:steps+=8;
r0=LD(u32,4,(28u+r4),4758418u);
r1=LD(u32,4,(0u+r0),4758422u);
r0=r1;
ST(u32,4,(64u+r4),15u,4758426u);
ST(u32,4,(60u+r4),r3,4758434u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4758438u);
r6=(1u+r0);
r1=(0u+r1);
L489bb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4758448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4758448u;goto out_flags;}goto L489bb0;}
L489bb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758460u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4758470u,4758465u);r4=p;pc=t;goto out;}
L489bc6:steps+=4;
r3=(40u+r4);
r7=(68u+r4);
ST(u8,1,(272u+r4),2u,4758478u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4758491u,4758486u);r4=p;pc=t;goto out;}
L489bdb:steps+=5;
r6=r0;
r3=(280u+r4);
r7=(96u+r4);
ST(u8,1,(272u+r4),3u,4758504u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4758517u,4758512u);r4=p;pc=t;goto out;}
L489bf5:steps+=4;
ST(u8,1,(272u+r4),4u,4758517u);
{u32 x=LD(u32,4,(24u+r6),4758525u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),4758528u);
if(cf)goto L489c0a;
L489c05:steps+=2;
r6=LD(u32,4,(4u+r6),4758533u);
goto L489c0d;
L489c0a:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L489c0d:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758541u);r4=p;}
r1=LD(u32,4,(20u+r0),4758542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4758545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758546u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758549u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4758557u,4758552u);r4=p;pc=t;goto out;}
L489c1d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4758559u);
{u32 x=LD(u32,4,(120u+r4),4758564u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489c37;
L489c2a:steps+=3;
r2=LD(u32,4,(100u+r4),4758570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758574u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758580u,4758575u);r4=p;pc=t;goto out;}
L489c34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489c37:steps+=6;
{u32 x=LD(u32,4,(92u+r4),4758583u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4758592u);
ST(u32,4,(116u+r4),r3,4758596u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4758600u);
if(cf)goto L489c5b;
L489c4e:steps+=3;
r0=LD(u32,4,(72u+r4),4758606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758616u,4758611u);r4=p;pc=t;goto out;}
L489c58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489c5b:steps+=6;
ST(u8,1,(272u+r4),((r3>>0)&255u),4758619u);
{u32 x=LD(u32,4,(64u+r4),4758626u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4758630u);
ST(u32,4,(88u+r4),r3,4758634u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4758638u);
if(cf)goto L489c81;
L489c74:steps+=3;
r1=LD(u32,4,(44u+r4),4758644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758648u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758654u,4758649u);r4=p;pc=t;goto out;}
L489c7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489c81:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4758657u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489d06;
L489c87:steps+=5;
r0=LD(u32,4,(28u+r4),4758663u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8492536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4758675u);
if((sf^of)){if(steps>=X->end){pc=4758416u;goto out_flags;}goto L489b90;}
L489c9d:steps+=1;
r6=LD(u32,4,(32u+r4),4758685u);
L489ca1:steps+=6;
r7=LD(u32,4,(8u+r6),4758689u);
r1=(32u+r4);
r3=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4758699u);r4=p;}
r0=(284u+r4);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4758712u,4758707u);r4=p;pc=t;goto out;}
L489cb8:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),4758714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489cc4;
L489cc0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489cc9;
L489cc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4758729u,4758724u);r4=p;pc=t;goto out;}
L489cc9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4758729u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(304u+r4),4758735u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489ce8;
L489cd8:steps+=3;
r2=LD(u32,4,(284u+r4),4758744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758757u,4758752u);r4=p;pc=t;goto out;}
L489ce5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489ce8:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L489cea:steps+=9;
r1=LD(u32,4,(264u+r4),4758762u);
ST(u32,4,(0u+X->fs),r1,4758769u);
{u32 x=LD(u32,4,r4,4758776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4758777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4758778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4758779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4758780u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4758787u);r4+=36;goto out;}
L489d06:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4758790u);r4=p;}
{u32 x=8066292u,p=r4-4;ST(u32,4,p,x,4758792u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4758801u);
ST(u32,4,(68u+r4),r3,4758805u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4758809u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4758818u,4758813u);r4=p;pc=t;goto out;}
L489d22:steps+=4;
ST(u8,1,(272u+r4),5u,4758818u);
{u32 x=LD(u32,4,(304u+r4),4758826u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(284u+r4),4758833u);
if(!cf)goto L489d41;
L489d3a:steps+=1;
r0=(284u+r4);
L489d41:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4758854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758858u);r4=p;}
{u32 x=8066300u,p=r4-4;ST(u32,4,p,x,4758859u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4758869u,4758864u);r4=p;pc=t;goto out;}
L489d55:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(68u+r4);
r6=(152u+r4);
{u32 t=4726448u,p=r4-4;ST(u32,4,p,4758888u,4758883u);r4=p;pc=t;goto out;}
L489d68:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4758891u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489d7e;
L489d71:steps+=3;
r2=LD(u32,4,(44u+r4),4758897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4758901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758907u,4758902u);r4=p;pc=t;goto out;}
L489d7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489d7e:steps+=2;
{u32 x=LD(u32,4,(304u+r4),4758910u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489d97;
L489d87:steps+=3;
r0=LD(u32,4,(284u+r4),4758919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4758932u,4758927u);r4=p;pc=t;goto out;}
L489d94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489d97:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4758762u;goto out_flags;}goto L489cea;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f489da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4758944u:goto L489da0;
case 4759016u:goto L489de8;
case 4759026u:goto L489df2;
case 4759030u:goto L489df6;
case 4759035u:goto L489dfb;
case 4759043u:goto L489e03;
case 4759047u:goto L489e07;
case 4759052u:goto L489e0c;
case 4759057u:goto L489e11;
case 4759062u:goto L489e16;
case 4759067u:goto L489e1b;
case 4759072u:goto L489e20;
case 4759082u:goto L489e2a;
case 4759090u:goto L489e32;
case 4759097u:goto L489e39;
case 4759105u:goto L489e41;
case 4759110u:goto L489e46;
case 4759115u:goto L489e4b;
case 4759138u:goto L489e62;
case 4759158u:goto L489e76;
case 4759177u:goto L489e89;
case 4759187u:goto L489e93;
case 4759192u:goto L489e98;
case 4759197u:goto L489e9d;
case 4759209u:goto L489ea9;
case 4759211u:goto L489eab;
case 4759216u:goto L489eb0;
case 4759229u:goto L489ebd;
case 4759246u:goto L489ece;
case 4759261u:goto L489edd;
case 4759271u:goto L489ee7;
case 4759274u:goto L489eea;
case 4759294u:goto L489efe;
case 4759310u:goto L489f0e;
case 4759319u:goto L489f17;
case 4759336u:goto L489f28;
case 4759363u:goto L489f43;
default:goto out_flags;}
L489da0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4758944u);r4=p;}
{u32 x=7862400u,p=r4-4;ST(u32,4,p,x,4758946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4758951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758957u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4758961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4758968u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4758972u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4758973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4758974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4758975u);r4=p;}
r0=LD(u32,4,(8474856u),4758976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4758983u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4758988u);
r0=LD(u32,4,(8u+r1),4758994u);
r6=LD(u32,4,(0u+r0),4758997u);
r3=(4u+r1);
ST(u32,4,(24u+r4),r1,4759002u);
r7=r2;
ST(u32,4,(32u+r4),r6,4759008u);
ST(u32,4,(28u+r4),r3,4759012u);
L489de8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),4759018u);
r0=(4u+r1);
if(zf)goto L489df6;
L489df2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489dfb;
L489df6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4759035u,4759030u);r4=p;pc=t;goto out;}
L489dfb:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f28;
L489e03:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489e0c;
L489e07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4759052u,4759047u);r4=p;pc=t;goto out;}
L489e0c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4759052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489e20;
L489e11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4759062u,4759057u);r4=p;pc=t;goto out;}
L489e16:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4759062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489e20;
L489e1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4759072u,4759067u);r4=p;pc=t;goto out;}
L489e20:steps+=3;
r3=(12u+r6);
r0=r7;
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4759082u,4759077u);r4=p;pc=t;goto out;}
L489e2a:steps+=2;
r0=LD(u32,4,(40u+r6),4759082u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,4759090u,4759085u);r4=p;pc=t;goto out;}
L489e32:steps+=3;
r0=LD(u32,4,(40u+r6),4759090u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489e46;
L489e39:steps+=2;
r0=LD(u32,4,(44u+r6),4759097u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,4759105u,4759100u);r4=p;pc=t;goto out;}
L489e41:steps+=1;
goto L489f0e;
L489e46:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489e98;
L489e4b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4759115u;if(X->exec(X->cpu,4,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4759115u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4759121u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4759121u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8065164u,p=r4-4;ST(u32,4,p,x,4759124u);r4=p;}
r6=(76u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4759138u,4759133u);r4=p;pc=t;goto out;}
L489e62:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r6;
r0=r7;
ST(u32,4,(104u+r4),0u,4759145u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4759158u,4759153u);r4=p;pc=t;goto out;}
L489e76:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4759158u);
{u32 x=LD(u32,4,(88u+r4),4759166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489f0e;
L489e89:steps+=3;
r0=LD(u32,4,(68u+r4),4759177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759181u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759187u,4759182u);r4=p;pc=t;goto out;}
L489e93:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L489f0e;
L489e98:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489eab;
L489e9d:steps+=4;
r1=LD(u8,1,(44u+r6),4759197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4759201u);r4=p;}
r1=r7;
{u32 t=5704032u,p=r4-4;ST(u32,4,p,4759209u,4759204u);r4=p;pc=t;goto out;}
L489ea9:steps+=1;
goto L489f0e;
L489eab:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L489efe;
L489eb0:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759219u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4759229u,4759224u);r4=p;pc=t;goto out;}
L489ebd:steps+=4;
r3=r0;
r0=r7;
ST(u32,4,(104u+r4),1u,4759233u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4759246u,4759241u);r4=p;pc=t;goto out;}
L489ece:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4759246u);
{u32 x=LD(u32,4,(60u+r4),4759254u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489eea;
L489edd:steps+=3;
r2=LD(u32,4,(40u+r4),4759261u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4759265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759271u,4759266u);r4=p;pc=t;goto out;}
L489ee7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489eea:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),15u,4759276u);
ST(u32,4,(56u+r4),r0,4759284u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4759288u);
goto L489f0e;
L489efe:steps+=6;
r0=LD(u32,4,(44u+r6),4759294u);
r1=LD(u32,4,(24u+r4),4759297u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4759301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759304u);r4=p;}
{u32 t=4759936u,p=r4-4;ST(u32,4,p,4759310u,4759305u);r4=p;pc=t;goto out;}
L489f0e:steps+=2;
r6=(28u+r4);
{u32 t=4788128u,p=r4-4;ST(u32,4,p,4759319u,4759314u);r4=p;pc=t;goto out;}
L489f17:steps+=4;
r6=LD(u32,4,(32u+r4),4759319u);
r3=LD(u32,4,(28u+r4),4759323u);
r1=LD(u32,4,(24u+r4),4759327u);
{if(steps>=X->end){pc=4759016u;goto out_flags;}goto L489de8;}
L489f28:steps+=10;
r1=LD(u32,4,(96u+r4),4759336u);
ST(u32,4,(0u+X->fs),r1,4759340u);
{u32 x=LD(u32,4,r4,4759347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4759349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4759350u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4759351u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4759352u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4759363u,4759358u);r4=p;pc=t;goto out;}
L489f43:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4759366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
