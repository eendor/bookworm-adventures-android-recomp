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
u32 a2_f69ac8e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6925454u:goto L69ac8e;
case 6925469u:goto L69ac9d;
case 6925503u:goto L69acbf;
case 6925508u:goto L69acc4;
case 6925524u:goto L69acd4;
case 6925527u:goto L69acd7;
case 6925534u:goto L69acde;
case 6925548u:goto L69acec;
case 6925552u:goto L69acf0;
case 6925553u:goto L69acf1;
case 6925557u:goto L69acf5;
case 6925564u:goto L69acfc;
case 6925569u:goto L69ad01;
case 6925572u:goto L69ad04;
case 6925577u:goto L69ad09;
case 6925583u:goto L69ad0f;
case 6925587u:goto L69ad13;
case 6925591u:goto L69ad17;
case 6925598u:goto L69ad1e;
case 6925605u:goto L69ad25;
case 6925609u:goto L69ad29;
case 6925614u:goto L69ad2e;
case 6925635u:goto L69ad43;
case 6925647u:goto L69ad4f;
case 6925656u:goto L69ad58;
case 6925667u:goto L69ad63;
case 6925676u:goto L69ad6c;
case 6925683u:goto L69ad73;
case 6925688u:goto L69ad78;
case 6925696u:goto L69ad80;
case 6925704u:goto L69ad88;
case 6925711u:goto L69ad8f;
case 6925718u:goto L69ad96;
case 6925734u:goto L69ada6;
case 6925780u:goto L69add4;
case 6925788u:goto L69addc;
case 6925795u:goto L69ade3;
case 6925818u:goto L69adfa;
case 6925832u:goto L69ae08;
case 6925839u:goto L69ae0f;
case 6925850u:goto L69ae1a;
case 6925865u:goto L69ae29;
case 6925874u:goto L69ae32;
case 6925879u:goto L69ae37;
case 6925889u:goto L69ae41;
case 6925892u:goto L69ae44;
case 6925896u:goto L69ae48;
case 6925903u:goto L69ae4f;
case 6925908u:goto L69ae54;
case 6925920u:goto L69ae60;
case 6925936u:goto L69ae70;
case 6925943u:goto L69ae77;
case 6925960u:goto L69ae88;
case 6925992u:goto L69aea8;
case 6925994u:goto L69aeaa;
case 6926006u:goto L69aeb6;
case 6926009u:goto L69aeb9;
case 6926029u:goto L69aecd;
case 6926039u:goto L69aed7;
case 6926053u:goto L69aee5;
case 6926065u:goto L69aef1;
case 6926079u:goto L69aeff;
case 6926089u:goto L69af09;
case 6926096u:goto L69af10;
case 6926106u:goto L69af1a;
case 6926109u:goto L69af1d;
case 6926119u:goto L69af27;
case 6926126u:goto L69af2e;
case 6926136u:goto L69af38;
case 6926139u:goto L69af3b;
case 6926151u:goto L69af47;
case 6926158u:goto L69af4e;
case 6926168u:goto L69af58;
case 6926171u:goto L69af5b;
case 6926176u:goto L69af60;
case 6926190u:goto L69af6e;
case 6926196u:goto L69af74;
case 6926226u:goto L69af92;
case 6926234u:goto L69af9a;
case 6926250u:goto L69afaa;
case 6926261u:goto L69afb5;
case 6926267u:goto L69afbb;
case 6926275u:goto L69afc3;
case 6926283u:goto L69afcb;
case 6926286u:goto L69afce;
case 6926291u:goto L69afd3;
case 6926301u:goto L69afdd;
case 6926316u:goto L69afec;
case 6926326u:goto L69aff6;
case 6926331u:goto L69affb;
case 6926341u:goto L69b005;
case 6926344u:goto L69b008;
case 6926349u:goto L69b00d;
case 6926357u:goto L69b015;
case 6926363u:goto L69b01b;
case 6926371u:goto L69b023;
case 6926379u:goto L69b02b;
case 6926384u:goto L69b030;
case 6926387u:goto L69b033;
case 6926399u:goto L69b03f;
case 6926413u:goto L69b04d;
case 6926421u:goto L69b055;
case 6926427u:goto L69b05b;
case 6926441u:goto L69b069;
case 6926449u:goto L69b071;
case 6926456u:goto L69b078;
case 6926458u:goto L69b07a;
case 6926460u:goto L69b07c;
case 6926472u:goto L69b088;
case 6926479u:goto L69b08f;
case 6926489u:goto L69b099;
case 6926492u:goto L69b09c;
case 6926500u:goto L69b0a4;
case 6926509u:goto L69b0ad;
case 6926523u:goto L69b0bb;
case 6926533u:goto L69b0c5;
case 6926540u:goto L69b0cc;
case 6926550u:goto L69b0d6;
case 6926553u:goto L69b0d9;
case 6926560u:goto L69b0e0;
case 6926566u:goto L69b0e6;
case 6926594u:goto L69b102;
case 6926597u:goto L69b105;
case 6926605u:goto L69b10d;
case 6926611u:goto L69b113;
case 6926613u:goto L69b115;
case 6926621u:goto L69b11d;
case 6926629u:goto L69b125;
case 6926642u:goto L69b132;
case 6926647u:goto L69b137;
case 6926652u:goto L69b13c;
case 6926665u:goto L69b149;
case 6926678u:goto L69b156;
case 6926686u:goto L69b15e;
case 6926688u:goto L69b160;
case 6926696u:goto L69b168;
case 6926707u:goto L69b173;
case 6926719u:goto L69b17f;
case 6926728u:goto L69b188;
case 6926729u:goto L69b189;
case 6926741u:goto L69b195;
case 6926750u:goto L69b19e;
case 6926751u:goto L69b19f;
case 6926763u:goto L69b1ab;
case 6926766u:goto L69b1ae;
case 6926771u:goto L69b1b3;
case 6926772u:goto L69b1b4;
case 6926779u:goto L69b1bb;
case 6926781u:goto L69b1bd;
case 6926793u:goto L69b1c9;
case 6926813u:goto L69b1dd;
case 6926818u:goto L69b1e2;
case 6926834u:goto L69b1f2;
case 6926837u:goto L69b1f5;
case 6926845u:goto L69b1fd;
case 6926852u:goto L69b204;
case 6926857u:goto L69b209;
case 6926864u:goto L69b210;
case 6926873u:goto L69b219;
case 6926879u:goto L69b21f;
case 6926884u:goto L69b224;
case 6926892u:goto L69b22c;
case 6926898u:goto L69b232;
case 6926903u:goto L69b237;
case 6926910u:goto L69b23e;
case 6926926u:goto L69b24e;
case 6926934u:goto L69b256;
case 6926939u:goto L69b25b;
case 6926944u:goto L69b260;
case 6926950u:goto L69b266;
case 6926955u:goto L69b26b;
case 6926962u:goto L69b272;
case 6926974u:goto L69b27e;
case 6926977u:goto L69b281;
case 6926982u:goto L69b286;
case 6926983u:goto L69b287;
case 6926990u:goto L69b28e;
default:goto out_flags;}
L69ac8e:steps+=3;
{u32 x=164u,p=r4-4;ST(u32,4,p,x,6925454u);r4=p;}
{u32 x=7554376u,p=r4-4;ST(u32,4,p,x,6925459u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6925469u,6925464u);r4=p;pc=t;goto out;}
L69ac9d:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967244u+r5),r3,6925473u);
ST(u32,4,(4294967248u+r5),r3,6925476u);
ST(u8,1,(4294967264u+r5),((r3>>0)&255u),6925479u);
ST(u8,1,(4294967265u+r5),((r3>>0)&255u),6925482u);
ST(u8,1,(4294967266u+r5),((r3>>0)&255u),6925485u);
ST(u32,4,(4294967232u+r5),r3,6925488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6925493u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69acde;
L69acbf:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6925508u,6925503u);r4=p;pc=t;goto out;}
L69acc4:steps+=7;
ST(u32,4,(0u+r0),22u,6925508u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925514u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925515u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925516u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925517u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925518u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6925524u,6925519u);r4=p;pc=t;goto out;}
L69acd4:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69acd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69b1ae;
L69acde:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(12u+r5),6925536u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6925503u;goto out_flags;}goto L69acbf;}
L69acec:steps+=2;
r2=(r2&4294967040u)|((((u32)(32u))<<0)&255u);
goto L69acf1;
L69acf0:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69acf1:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6925553u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6925552u;goto out_flags;}goto L69acf0;}
L69acf5:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6925557u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ad01;
L69acfc:steps+=2;
{u32 x=((r1>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6925503u;goto out_flags;}goto L69acbf;}
L69ad01:steps+=1;
ST(u8,1,(4294967264u+r5),((r1>>0)&255u),6925569u);
L69ad04:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6925573u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6925572u;goto out_flags;}goto L69ad04;}
L69ad09:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6925577u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ad17;
L69ad0f:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ad17;
L69ad13:steps+=2;
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6925503u;goto out_flags;}goto L69acbf;}
L69ad17:steps+=3;
ST(u8,1,(4294967265u+r5),((r0>>0)&255u),6925591u);
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ad25;
L69ad1e:steps+=2;
r6=16384u;
goto L69ad2e;
L69ad25:steps+=2;
{u32 x=((r0>>0)&255u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ad2e;
L69ad29:steps+=1;
r6=32768u;
L69ad2e:steps+=6;
{u32 x=r6,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925620u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6925621u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925629u);r4=p;}
{u32 t=6994679u,p=r4-4;ST(u32,4,p,6925635u,6925630u);r4=p;pc=t;goto out;}
L69ad43:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b1ab;
L69ad4f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967264u+r5),6925650u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ad63;
L69ad58:steps+=4;
ST(u32,4,(4294967268u+r5),r3,6925656u);
ST(u32,4,(4294967236u+r5),r3,6925659u);
ST(u32,4,(4294967240u+r5),r6,6925662u);
goto L69ad6c;
L69ad63:steps+=3;
ST(u32,4,(4294967268u+r5),r6,6925667u);
ST(u32,4,(4294967236u+r5),r6,6925670u);
ST(u32,4,(4294967240u+r5),r3,6925673u);
L69ad6c:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6925676u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6925683u,6925678u);r4=p;pc=t;goto out;}
L69ad73:steps+=3;
{u32 x=LD(u32,4,r4,6925683u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ad8f;
L69ad78:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),6925688u),p=r4-4;ST(u32,4,p,x,6925688u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6925696u,6925691u);r4=p;pc=t;goto out;}
L69ad80:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),6925696u),p=r4-4;ST(u32,4,p,x,6925696u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6925704u,6925699u);r4=p;pc=t;goto out;}
L69ad88:steps+=3;
{u32 x=LD(u32,4,r4,6925704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6925705u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6925527u;goto out_flags;}goto L69acd7;}
L69ad8f:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6925711u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6925718u,6925713u);r4=p;pc=t;goto out;}
L69ad96:steps+=5;
{u32 x=LD(u32,4,r4,6925718u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6925719u);
ST(u32,4,(4294967212u+r5),r6,6925722u);
ST(u32,4,(4294967208u+r5),r6,6925725u);
{u32 t=LD(u32,4,(7229852u),6925728u),p=r4-4;ST(u32,4,p,6925734u,6925728u);r4=p;pc=t;goto out;}
L69ada6:steps+=17;
r7=LD(u32,4,(4294967236u+r5),6925734u);
r7=(4294967220u+r5+(r7<<2));
r1=LD(u32,4,(0u+r7),6925741u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6925743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925745u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925746u);r4=p;}
r2=(4294967228u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6925750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925751u);r4=p;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),6925763u);
{u32 x=LD(u32,4,(0u+r2+(r1<<0)),6925770u),p=r4-4;ST(u32,4,p,x,6925770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925773u);r4=p;}
{u32 t=LD(u32,4,(7230072u),6925774u),p=r4-4;ST(u32,4,p,6925780u,6925774u);r4=p;pc=t;goto out;}
L69add4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b173;
L69addc:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6925788u),p=r4-4;ST(u32,4,p,x,6925788u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6925795u,6925790u);r4=p;pc=t;goto out;}
L69ade3:steps+=7;
r0=LD(u32,4,(4294967236u+r5),6925795u);
ST(u32,4,(4294967208u+r5+(r0<<2)),r3,6925798u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925805u);r4=p;}
r0=LD(u32,4,(4294967240u+r5),6925806u);
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<2)),6925809u),p=r4-4;ST(u32,4,p,x,6925809u);r4=p;}
{u32 t=6921905u,p=r4-4;ST(u32,4,p,6925818u,6925813u);r4=p;pc=t;goto out;}
L69adfa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967244u+r5),r0,6925821u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b173;
L69ae08:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6925360u,p=r4-4;ST(u32,4,p,6925839u,6925834u);r4=p;pc=t;goto out;}
L69ae0f:steps+=3;
ST(u32,4,(4294967204u+r5),r0,6925839u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b160;
L69ae1a:steps+=5;
{u32 x=7233904u,p=r4-4;ST(u32,4,p,x,6925850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925855u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925859u);r4=p;}
{u32 t=6919666u,p=r4-4;ST(u32,4,p,6925865u,6925860u);r4=p;pc=t;goto out;}
L69ae29:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ae48;
L69ae32:steps+=2;
{u32 x=r6,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ae44;
L69ae37:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925883u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6925889u,6925884u);r4=p;pc=t;goto out;}
L69ae41:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ae44:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ae54;
L69ae48:steps+=3;
r0=LD(u32,4,(4294967248u+r5),6925896u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ae54;
L69ae4f:steps+=2;
ST(u32,4,(4294967260u+r5),r0,6925903u);
goto L69ae77;
L69ae54:steps+=4;
ST(u32,4,(4294967256u+r5),r3,6925908u);
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925914u);r4=p;}
{u32 t=6900329u,p=r4-4;ST(u32,4,p,6925920u,6925915u);r4=p;pc=t;goto out;}
L69ae60:steps+=4;
{u32 x=LD(u32,4,r4,6925920u);r4+=4;r1=x;}
{u32 x=LD(u16,2,(4294967256u+r5),6925921u),y=(32768u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),7233888u,6925927u);
if(!zf)goto L69ae77;
L69ae70:steps+=1;
ST(u32,4,(4294967260u+r5),7233880u,6925936u);
L69ae77:steps+=7;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,6925943u);r4=p;}
{u32 x=LD(u32,4,r4,6925945u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6925946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6925947u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6925954u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6925960u,6925955u);r4=p;pc=t;goto out;}
L69ae88:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r6,6925963u);
ST(u32,4,(4294967160u+r5),256u,6925969u);
r0=LD(u32,4,(8198272u),6925979u);
{u32 x=LD(u32,4,(4294967268u+r5),6925984u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967228u+r5),6925987u);
if(zf)goto L69aeaa;
L69aea8:steps+=1;
r1=LD(u32,4,(0u+r0),6925992u);
L69aeaa:steps+=4;
ST(u32,4,(4294967172u+r5),r1,6925994u);
{u32 x=LD(u32,4,(4294967268u+r5),6925997u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967228u+r5),6926001u);
if(zf)goto L69aeb9;
L69aeb6:steps+=1;
r1=LD(u32,4,(64u+r0),6926006u);
L69aeb9:steps+=5;
ST(u32,4,(4294967176u+r5),r1,6926009u);
r0=LD(u32,4,(128u+r0),6926012u);
ST(u32,4,(4294967180u+r5),r0,6926018u);
{u32 x=LD(u32,4,(4294967260u+r5),6926021u),p=r4-4;ST(u32,4,p,x,6926021u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926029u,6926024u);r4=p;pc=t;goto out;}
L69aecd:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(8u+r5),6926031u),p=r4-4;ST(u32,4,p,x,6926031u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926039u,6926034u);r4=p;pc=t;goto out;}
L69aed7:steps+=4;
r7=(0u+r6+(r0<<0));
r6=7233984u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926047u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926053u,6926048u);r4=p;pc=t;goto out;}
L69aee5:steps+=4;
r7=(1u+r0+(r7<<0));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6926057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926059u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6926065u,6926060u);r4=p;pc=t;goto out;}
L69aef1:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6926068u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b160;
L69aeff:steps+=4;
{u32 x=LD(u32,4,(4294967260u+r5),6926079u),p=r4-4;ST(u32,4,p,x,6926079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926083u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6926089u,6926084u);r4=p;pc=t;goto out;}
L69af09:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69af1d;
L69af10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926100u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926106u,6926101u);r4=p;pc=t;goto out;}
L69af1a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69af1d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926110u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6926111u),p=r4-4;ST(u32,4,p,x,6926111u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6926119u,6926114u);r4=p;pc=t;goto out;}
L69af27:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69af3b;
L69af2e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926130u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926136u,6926131u);r4=p;pc=t;goto out;}
L69af38:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69af3b:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6926139u),p=r4-4;ST(u32,4,p,x,6926139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926142u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6926143u),p=r4-4;ST(u32,4,p,x,6926143u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6926151u,6926146u);r4=p;pc=t;goto out;}
L69af47:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69af5b;
L69af4e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926162u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926168u,6926163u);r4=p;pc=t;goto out;}
L69af58:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69af5b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926176u,6926171u);r4=p;pc=t;goto out;}
L69af60:steps+=5;
r0=LD(u32,4,(0u+r0),6926176u);
ST(u32,4,(4294967256u+r5),r0,6926178u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926181u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6926182u),p=r4-4;ST(u32,4,p,x,6926182u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6926190u,6926185u);r4=p;pc=t;goto out;}
L69af6e:steps+=4;
{u32 x=LD(u32,4,r4,6926190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926191u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69af9a;
L69af74:steps+=13;
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926199u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926209u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6926210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926213u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6926214u),p=r4-4;ST(u32,4,p,x,6926214u);r4=p;}
{u32 x=LD(u32,4,(4294967260u+r5),6926217u),p=r4-4;ST(u32,4,p,x,6926217u);r4=p;}
{u32 t=LD(u32,4,(7230068u),6926220u),p=r4-4;ST(u32,4,p,6926226u,6926220u);r4=p;pc=t;goto out;}
L69af92:steps+=2;
ST(u32,4,(4294967232u+r5),r0,6926226u);
goto L69b115;
L69af9a:steps+=5;
ST(u32,4,(8u+r5),r3,6926234u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6926237u);r4=p;}
r7=260u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926244u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6926250u,6926245u);r4=p;pc=t;goto out;}
L69afaa:steps+=6;
{u32 x=LD(u32,4,r4,6926250u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926251u);r4+=4;r1=x;}
r6=r0;
ST(u32,4,(4294967216u+r5),r6,6926254u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69afdd;
L69afb5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926261u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926267u,6926262u);r4=p;pc=t;goto out;}
L69afbb:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6926267u),p=r4-4;ST(u32,4,p,x,6926267u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926275u,6926270u);r4=p;pc=t;goto out;}
L69afc3:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6926275u),p=r4-4;ST(u32,4,p,x,6926275u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926283u,6926278u);r4=p;pc=t;goto out;}
L69afcb:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69afce:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926291u,6926286u);r4=p;pc=t;goto out;}
L69afd3:steps+=3;
r1=LD(u32,4,(4294967256u+r5),6926291u);
ST(u32,4,(0u+r0),r1,6926294u);
goto L69b160;
L69afdd:steps+=5;
{u32 x=7233976u,p=r4-4;ST(u32,4,p,x,6926301u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926306u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926310u);r4=p;}
{u32 t=6919666u,p=r4-4;ST(u32,4,p,6926316u,6926311u);r4=p;pc=t;goto out;}
L69afec:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967252u+r5),r0,6926319u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b008;
L69aff6:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b008;
L69affb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926335u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926341u,6926336u);r4=p;pc=t;goto out;}
L69b005:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b008:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),6926344u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b030;
L69b00d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6926349u),p=r4-4;ST(u32,4,p,x,6926349u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926357u,6926352u);r4=p;pc=t;goto out;}
L69b015:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926357u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926363u,6926358u);r4=p;pc=t;goto out;}
L69b01b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6926363u),p=r4-4;ST(u32,4,p,x,6926363u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926371u,6926366u);r4=p;pc=t;goto out;}
L69b023:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6926371u),p=r4-4;ST(u32,4,p,x,6926371u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926379u,6926374u);r4=p;pc=t;goto out;}
L69b02b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6926286u;goto out_flags;}goto L69afce;}
L69b030:steps+=1;
r0=LD(u32,4,(8u+r5),6926384u);
L69b033:steps+=4;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6926387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926393u);r4=p;}
{u32 t=6994419u,p=r4-4;ST(u32,4,p,6926399u,6926394u);r4=p;pc=t;goto out;}
L69b03f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,6926402u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b105;
L69b04d:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6926413u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b105;
L69b055:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926421u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926427u,6926422u);r4=p;pc=t;goto out;}
L69b05b:steps+=6;
{u32 x=LD(u32,4,r4,6926427u);r4+=4;r1=x;}
r0=(4294967295u+r0+(r6<<0));
ST(u32,4,(4294967252u+r5),r0,6926432u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6926435u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b078;
L69b069:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6926441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926443u);r4=p;}
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6926449u,6926444u);r4=p;pc=t;goto out;}
L69b071:steps+=4;
{u32 x=LD(u32,4,r4,6926449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926450u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967252u+r5),6926451u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L69b07a;
L69b078:steps+=1;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L69b07a:steps+=1;
if(zf)goto L69b09c;
L69b07c:steps+=4;
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6926460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926466u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6926472u,6926467u);r4=p;pc=t;goto out;}
L69b088:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b09c;
L69b08f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926479u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926483u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926489u,6926484u);r4=p;pc=t;goto out;}
L69b099:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b09c:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6926492u),p=r4-4;ST(u32,4,p,x,6926492u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926500u,6926495u);r4=p;pc=t;goto out;}
L69b0a4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926500u);r4=p;}
ST(u32,4,(4294967252u+r5),r0,6926501u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6926509u,6926504u);r4=p;pc=t;goto out;}
L69b0ad:steps+=7;
{u32 x=LD(u32,4,r4,6926509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926510u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967252u+r5),6926511u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(4294967216u+r5),6926516u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69b105;
L69b0bb:steps+=4;
{u32 x=LD(u32,4,(4294967260u+r5),6926523u),p=r4-4;ST(u32,4,p,x,6926523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926527u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6926533u,6926528u);r4=p;pc=t;goto out;}
L69b0c5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b0d9;
L69b0cc:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926543u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926544u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6926550u,6926545u);r4=p;pc=t;goto out;}
L69b0d6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b0d9:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926554u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6926560u,6926555u);r4=p;pc=t;goto out;}
L69b0e0:steps+=4;
{u32 x=LD(u32,4,r4,6926560u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926561u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b156;
L69b0e6:steps+=13;
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926569u);r4=p;}
r0=(4294967116u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926579u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6926580u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926582u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926583u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6926584u),p=r4-4;ST(u32,4,p,x,6926584u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926587u);r4=p;}
{u32 t=LD(u32,4,(7230068u),6926588u),p=r4-4;ST(u32,4,p,6926594u,6926588u);r4=p;pc=t;goto out;}
L69b102:steps+=1;
ST(u32,4,(4294967232u+r5),r0,6926594u);
L69b105:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6926597u),p=r4-4;ST(u32,4,p,x,6926597u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926605u,6926600u);r4=p;pc=t;goto out;}
L69b10d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6926605u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926611u,6926606u);r4=p;pc=t;goto out;}
L69b113:steps+=2;
{u32 x=LD(u32,4,r4,6926611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926612u);r4+=4;r1=x;}
L69b115:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6926613u),p=r4-4;ST(u32,4,p,x,6926613u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926621u,6926616u);r4=p;pc=t;goto out;}
L69b11d:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6926621u),p=r4-4;ST(u32,4,p,x,6926621u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6926629u,6926624u);r4=p;pc=t;goto out;}
L69b125:steps+=5;
{u32 x=LD(u32,4,r4,6926629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6926630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967228u+r5),6926631u),p=r4-4;ST(u32,4,p,x,6926631u);r4=p;}
r6=LD(u32,4,(7229592u),6926634u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6926642u,6926640u);r4=p;pc=t;goto out;}
L69b132:steps+=2;
{u32 x=LD(u32,4,(4294967188u+r5),6926642u),p=r4-4;ST(u32,4,p,x,6926642u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6926647u,6926645u);r4=p;pc=t;goto out;}
L69b137:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926652u,6926647u);r4=p;pc=t;goto out;}
L69b13c:steps+=5;
r1=LD(u32,4,(4294967256u+r5),6926652u);
ST(u32,4,(0u+r0),r1,6926655u);
r0=LD(u32,4,(4294967204u+r5),6926657u);
{u32 x=LD(u32,4,(4294967232u+r5),6926660u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b15e;
L69b149:steps+=5;
r1=LD(u32,4,(4294967184u+r5),6926665u);
ST(u32,4,(4u+r0),r1,6926668u);
r1=LD(u32,4,(4294967244u+r5),6926671u);
ST(u32,4,(0u+r0),r1,6926674u);
goto L69b19f;
L69b156:steps+=2;
r0=LD(u32,4,(4294967200u+r5),6926678u);
{if(steps>=X->end){pc=6926387u;goto out_flags;}goto L69b033;}
L69b15e:steps+=1;
ST(u32,4,(0u+r0),r3,6926686u);
L69b160:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6926688u),p=r4-4;ST(u32,4,p,x,6926688u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6926696u,6926691u);r4=p;pc=t;goto out;}
L69b168:steps+=4;
{u32 x=LD(u32,4,r4,6926696u);r4+=4;r1=x;}
r0=LD(u32,4,(4294967240u+r5),6926697u);
ST(u32,4,(4294967208u+r5+(r0<<2)),r3,6926700u);
ST(u32,4,(4294967244u+r5),r3,6926704u);
L69b173:steps+=4;
r0=LD(u32,4,(4294967236u+r5),6926707u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967208u+r5+(r0<<0)),6926713u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b189;
L69b17f:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<0)),6926719u),p=r4-4;ST(u32,4,p,x,6926719u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6926728u,6926723u);r4=p;pc=t;goto out;}
L69b188:steps+=1;
{u32 x=LD(u32,4,r4,6926728u);r4+=4;r1=x;}
L69b189:steps+=4;
r0=LD(u32,4,(4294967240u+r5),6926729u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967208u+r5+(r0<<0)),6926735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b19f;
L69b195:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5+(r0<<0)),6926741u),p=r4-4;ST(u32,4,p,x,6926741u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6926750u,6926745u);r4=p;pc=t;goto out;}
L69b19e:steps+=1;
{u32 x=LD(u32,4,r4,6926750u);r4+=4;r1=x;}
L69b19f:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6926751u);
{u32 t=6926772u,p=r4-4;ST(u32,4,p,6926763u,6926758u);r4=p;pc=t;goto out;}
L69b1ab:steps+=1;
r0=LD(u32,4,(4294967244u+r5),6926763u);
L69b1ae:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6926771u,6926766u);r4=p;pc=t;goto out;}
L69b1b3:steps+=1;
{pc=LD(u32,4,r4,6926771u);r4+=4;goto out;}
L69b1b4:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6926772u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6926779u,6926774u);r4=p;pc=t;goto out;}
L69b1bb:steps+=2;
{u32 x=LD(u32,4,r4,6926779u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926780u);r4+=4;goto out;}
L69b1bd:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6926781u);r4=p;}
{u32 x=7554408u,p=r4-4;ST(u32,4,p,x,6926783u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6926793u,6926788u);r4=p;pc=t;goto out;}
L69b1c9:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),6926793u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6926793u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),6926799u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b1fd;
L69b1dd:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926818u,6926813u);r4=p;pc=t;goto out;}
L69b1e2:steps+=7;
ST(u32,4,(0u+r0),22u,6926818u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926826u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6926828u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6926834u,6926829u);r4=p;pc=t;goto out;}
L69b1f2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b1f5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69b281;
L69b1fd:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6926845u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6926852u,6926847u);r4=p;pc=t;goto out;}
L69b204:steps+=3;
{u32 x=LD(u32,4,r4,6926852u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6926837u;goto out_flags;}goto L69b1f5;}
L69b209:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6926857u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6926864u,6926859u);r4=p;pc=t;goto out;}
L69b210:steps+=3;
{u32 x=LD(u32,4,r4,6926864u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6926865u);
{u32 t=6925360u,p=r4-4;ST(u32,4,p,6926873u,6926868u);r4=p;pc=t;goto out;}
L69b219:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b22c;
L69b21f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926884u,6926879u);r4=p;pc=t;goto out;}
L69b224:steps+=2;
ST(u32,4,(0u+r0),9u,6926884u);
goto L69b272;
L69b22c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6926892u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6926898u,6926893u);r4=p;pc=t;goto out;}
L69b232:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926903u,6926898u);r4=p;pc=t;goto out;}
L69b237:steps+=2;
r7=LD(u32,4,(0u+r0),6926903u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926910u,6926905u);r4=p;pc=t;goto out;}
L69b23e:steps+=6;
ST(u32,4,(0u+r0),r3,6926910u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6926912u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6926914u),p=r4-4;ST(u32,4,p,x,6926914u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6926920u);r4=p;}
{u32 t=6995373u,p=r4-4;ST(u32,4,p,6926926u,6926921u);r4=p;pc=t;goto out;}
L69b24e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b260;
L69b256:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926939u,6926934u);r4=p;pc=t;goto out;}
L69b25b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6926939u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b266;
L69b260:steps+=2;
r0=LD(u32,4,(8u+r5),6926944u);
ST(u32,4,(4294967268u+r5),r0,6926947u);
L69b266:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6926955u,6926950u);r4=p;pc=t;goto out;}
L69b26b:steps+=3;
ST(u32,4,(0u+r0),r7,6926955u);
ST(u32,4,(0u+r6),r3,6926957u);
ST(u32,4,(4u+r6),r3,6926959u);
L69b272:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6926962u);
{u32 t=6926983u,p=r4-4;ST(u32,4,p,6926974u,6926969u);r4=p;pc=t;goto out;}
L69b27e:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6926974u);
L69b281:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6926982u,6926977u);r4=p;pc=t;goto out;}
L69b286:steps+=1;
{pc=LD(u32,4,r4,6926982u);r4+=4;goto out;}
L69b287:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6926983u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6926990u,6926985u);r4=p;pc=t;goto out;}
L69b28e:steps+=2;
{u32 x=LD(u32,4,r4,6926990u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6926991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69b290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6926992u:goto L69b290;
case 6927002u:goto L69b29a;
case 6927006u:goto L69b29e;
case 6927012u:goto L69b2a4;
case 6927014u:goto L69b2a6;
case 6927016u:goto L69b2a8;
case 6927020u:goto L69b2ac;
case 6927026u:goto L69b2b2;
case 6927031u:goto L69b2b7;
case 6927034u:goto L69b2ba;
case 6927085u:goto L69b2ed;
case 6927090u:goto L69b2f2;
case 6927097u:goto L69b2f9;
case 6927113u:goto L69b309;
case 6927124u:goto L69b314;
case 6927132u:goto L69b31c;
case 6927140u:goto L69b324;
case 6927155u:goto L69b333;
case 6927165u:goto L69b33d;
case 6927176u:goto L69b348;
case 6927184u:goto L69b350;
case 6927195u:goto L69b35b;
case 6927203u:goto L69b363;
case 6927207u:goto L69b367;
case 6927211u:goto L69b36b;
case 6927217u:goto L69b371;
case 6927221u:goto L69b375;
case 6927226u:goto L69b37a;
case 6927239u:goto L69b387;
case 6927262u:goto L69b39e;
case 6927266u:goto L69b3a2;
case 6927271u:goto L69b3a7;
case 6927273u:goto L69b3a9;
case 6927279u:goto L69b3af;
case 6927285u:goto L69b3b5;
case 6927286u:goto L69b3b6;
case 6927292u:goto L69b3bc;
case 6927298u:goto L69b3c2;
case 6927299u:goto L69b3c3;
case 6927302u:goto L69b3c6;
case 6927317u:goto L69b3d5;
case 6927325u:goto L69b3dd;
case 6927341u:goto L69b3ed;
case 6927355u:goto L69b3fb;
case 6927389u:goto L69b41d;
case 6927392u:goto L69b420;
case 6927408u:goto L69b430;
case 6927422u:goto L69b43e;
case 6927447u:goto L69b457;
case 6927455u:goto L69b45f;
case 6927466u:goto L69b46a;
case 6927472u:goto L69b470;
case 6927473u:goto L69b471;
case 6927474u:goto L69b472;
case 6927496u:goto L69b488;
case 6927508u:goto L69b494;
case 6927523u:goto L69b4a3;
case 6927534u:goto L69b4ae;
case 6927554u:goto L69b4c2;
case 6927563u:goto L69b4cb;
case 6927577u:goto L69b4d9;
case 6927581u:goto L69b4dd;
case 6927607u:goto L69b4f7;
case 6927614u:goto L69b4fe;
case 6927626u:goto L69b50a;
case 6927629u:goto L69b50d;
case 6927635u:goto L69b513;
case 6927664u:goto L69b530;
case 6927671u:goto L69b537;
case 6927683u:goto L69b543;
case 6927686u:goto L69b546;
case 6927692u:goto L69b54c;
case 6927704u:goto L69b558;
case 6927707u:goto L69b55b;
case 6927716u:goto L69b564;
case 6927723u:goto L69b56b;
case 6927728u:goto L69b570;
case 6927735u:goto L69b577;
case 6927737u:goto L69b579;
case 6927759u:goto L69b58f;
case 6927781u:goto L69b5a5;
case 6927789u:goto L69b5ad;
case 6927799u:goto L69b5b7;
case 6927824u:goto L69b5d0;
case 6927833u:goto L69b5d9;
case 6927843u:goto L69b5e3;
case 6927853u:goto L69b5ed;
case 6927876u:goto L69b604;
case 6927883u:goto L69b60b;
case 6927895u:goto L69b617;
case 6927898u:goto L69b61a;
case 6927904u:goto L69b620;
case 6927928u:goto L69b638;
case 6927935u:goto L69b63f;
case 6927947u:goto L69b64b;
case 6927950u:goto L69b64e;
case 6927956u:goto L69b654;
case 6927967u:goto L69b65f;
case 6927970u:goto L69b662;
case 6927979u:goto L69b66b;
case 6927986u:goto L69b672;
case 6927991u:goto L69b677;
case 6927998u:goto L69b67e;
case 6928000u:goto L69b680;
case 6928022u:goto L69b696;
case 6928034u:goto L69b6a2;
case 6928049u:goto L69b6b1;
case 6928060u:goto L69b6bc;
case 6928080u:goto L69b6d0;
case 6928093u:goto L69b6dd;
case 6928104u:goto L69b6e8;
case 6928114u:goto L69b6f2;
case 6928134u:goto L69b706;
case 6928145u:goto L69b711;
case 6928158u:goto L69b71e;
case 6928175u:goto L69b72f;
case 6928190u:goto L69b73e;
case 6928205u:goto L69b74d;
case 6928221u:goto L69b75d;
case 6928234u:goto L69b76a;
case 6928252u:goto L69b77c;
case 6928271u:goto L69b78f;
case 6928297u:goto L69b7a9;
case 6928304u:goto L69b7b0;
case 6928316u:goto L69b7bc;
case 6928319u:goto L69b7bf;
case 6928325u:goto L69b7c5;
case 6928354u:goto L69b7e2;
case 6928361u:goto L69b7e9;
case 6928373u:goto L69b7f5;
case 6928376u:goto L69b7f8;
case 6928382u:goto L69b7fe;
case 6928404u:goto L69b814;
case 6928425u:goto L69b829;
case 6928428u:goto L69b82c;
case 6928450u:goto L69b842;
case 6928457u:goto L69b849;
case 6928469u:goto L69b855;
case 6928472u:goto L69b858;
case 6928478u:goto L69b85e;
case 6928507u:goto L69b87b;
case 6928514u:goto L69b882;
case 6928526u:goto L69b88e;
case 6928529u:goto L69b891;
case 6928535u:goto L69b897;
case 6928553u:goto L69b8a9;
case 6928579u:goto L69b8c3;
case 6928586u:goto L69b8ca;
case 6928598u:goto L69b8d6;
case 6928601u:goto L69b8d9;
case 6928607u:goto L69b8df;
case 6928637u:goto L69b8fd;
case 6928644u:goto L69b904;
case 6928656u:goto L69b910;
case 6928659u:goto L69b913;
case 6928665u:goto L69b919;
case 6928695u:goto L69b937;
case 6928702u:goto L69b93e;
case 6928714u:goto L69b94a;
case 6928717u:goto L69b94d;
case 6928723u:goto L69b953;
case 6928753u:goto L69b971;
case 6928760u:goto L69b978;
case 6928772u:goto L69b984;
case 6928775u:goto L69b987;
case 6928781u:goto L69b98d;
case 6928811u:goto L69b9ab;
case 6928818u:goto L69b9b2;
case 6928830u:goto L69b9be;
case 6928833u:goto L69b9c1;
case 6928839u:goto L69b9c7;
case 6928846u:goto L69b9ce;
case 6928853u:goto L69b9d5;
case 6928860u:goto L69b9dc;
case 6928862u:goto L69b9de;
case 6928870u:goto L69b9e6;
case 6928871u:goto L69b9e7;
case 6928877u:goto L69b9ed;
case 6928891u:goto L69b9fb;
case 6928892u:goto L69b9fc;
case 6928894u:goto L69b9fe;
case 6928912u:goto L69ba10;
case 6928919u:goto L69ba17;
case 6928939u:goto L69ba2b;
case 6928944u:goto L69ba30;
case 6928949u:goto L69ba35;
case 6928963u:goto L69ba43;
case 6928965u:goto L69ba45;
case 6928969u:goto L69ba49;
case 6928977u:goto L69ba51;
case 6929000u:goto L69ba68;
case 6929009u:goto L69ba71;
case 6929011u:goto L69ba73;
case 6929015u:goto L69ba77;
case 6929038u:goto L69ba8e;
case 6929044u:goto L69ba94;
case 6929053u:goto L69ba9d;
case 6929059u:goto L69baa3;
case 6929068u:goto L69baac;
case 6929077u:goto L69bab5;
case 6929082u:goto L69baba;
case 6929087u:goto L69babf;
case 6929090u:goto L69bac2;
case 6929099u:goto L69bacb;
case 6929112u:goto L69bad8;
case 6929115u:goto L69badb;
case 6929121u:goto L69bae1;
case 6929126u:goto L69bae6;
case 6929139u:goto L69baf3;
case 6929148u:goto L69bafc;
case 6929160u:goto L69bb08;
case 6929173u:goto L69bb15;
case 6929182u:goto L69bb1e;
case 6929194u:goto L69bb2a;
case 6929211u:goto L69bb3b;
case 6929224u:goto L69bb48;
case 6929233u:goto L69bb51;
case 6929249u:goto L69bb61;
case 6929256u:goto L69bb68;
case 6929265u:goto L69bb71;
case 6929276u:goto L69bb7c;
case 6929280u:goto L69bb80;
case 6929284u:goto L69bb84;
case 6929291u:goto L69bb8b;
case 6929302u:goto L69bb96;
case 6929315u:goto L69bba3;
case 6929323u:goto L69bbab;
case 6929327u:goto L69bbaf;
case 6929332u:goto L69bbb4;
case 6929345u:goto L69bbc1;
case 6929353u:goto L69bbc9;
case 6929355u:goto L69bbcb;
case 6929366u:goto L69bbd6;
case 6929377u:goto L69bbe1;
case 6929381u:goto L69bbe5;
case 6929388u:goto L69bbec;
case 6929402u:goto L69bbfa;
case 6929408u:goto L69bc00;
case 6929410u:goto L69bc02;
case 6929420u:goto L69bc0c;
case 6929428u:goto L69bc14;
case 6929433u:goto L69bc19;
case 6929443u:goto L69bc23;
case 6929450u:goto L69bc2a;
case 6929455u:goto L69bc2f;
case 6929462u:goto L69bc36;
case 6929483u:goto L69bc4b;
case 6929492u:goto L69bc54;
case 6929498u:goto L69bc5a;
case 6929507u:goto L69bc63;
case 6929516u:goto L69bc6c;
case 6929523u:goto L69bc73;
case 6929526u:goto L69bc76;
case 6929529u:goto L69bc79;
case 6929538u:goto L69bc82;
case 6929551u:goto L69bc8f;
case 6929563u:goto L69bc9b;
case 6929573u:goto L69bca5;
case 6929585u:goto L69bcb1;
case 6929594u:goto L69bcba;
case 6929596u:goto L69bcbc;
case 6929599u:goto L69bcbf;
case 6929601u:goto L69bcc1;
case 6929602u:goto L69bcc2;
case 6929612u:goto L69bccc;
case 6929618u:goto L69bcd2;
case 6929633u:goto L69bce1;
case 6929635u:goto L69bce3;
case 6929643u:goto L69bceb;
case 6929650u:goto L69bcf2;
case 6929657u:goto L69bcf9;
case 6929673u:goto L69bd09;
case 6929677u:goto L69bd0d;
case 6929685u:goto L69bd15;
case 6929696u:goto L69bd20;
case 6929698u:goto L69bd22;
case 6929701u:goto L69bd25;
case 6929710u:goto L69bd2e;
case 6929715u:goto L69bd33;
case 6929727u:goto L69bd3f;
case 6929736u:goto L69bd48;
case 6929741u:goto L69bd4d;
case 6929746u:goto L69bd52;
case 6929762u:goto L69bd62;
case 6929765u:goto L69bd65;
case 6929772u:goto L69bd6c;
case 6929783u:goto L69bd77;
case 6929792u:goto L69bd80;
case 6929797u:goto L69bd85;
case 6929805u:goto L69bd8d;
case 6929814u:goto L69bd96;
case 6929819u:goto L69bd9b;
case 6929822u:goto L69bd9e;
case 6929825u:goto L69bda1;
case 6929828u:goto L69bda4;
case 6929833u:goto L69bda9;
case 6929838u:goto L69bdae;
case 6929863u:goto L69bdc7;
case 6929876u:goto L69bdd4;
case 6929892u:goto L69bde4;
case 6929907u:goto L69bdf3;
case 6929914u:goto L69bdfa;
case 6929920u:goto L69be00;
case 6929933u:goto L69be0d;
case 6929942u:goto L69be16;
case 6929953u:goto L69be21;
case 6929966u:goto L69be2e;
case 6929975u:goto L69be37;
case 6929983u:goto L69be3f;
case 6929991u:goto L69be47;
case 6929997u:goto L69be4d;
case 6930005u:goto L69be55;
case 6930008u:goto L69be58;
case 6930013u:goto L69be5d;
case 6930044u:goto L69be7c;
case 6930047u:goto L69be7f;
case 6930055u:goto L69be87;
case 6930063u:goto L69be8f;
case 6930069u:goto L69be95;
case 6930085u:goto L69bea5;
case 6930097u:goto L69beb1;
case 6930103u:goto L69beb7;
case 6930180u:goto L69bf04;
case 6930191u:goto L69bf0f;
case 6930201u:goto L69bf19;
case 6930206u:goto L69bf1e;
case 6930212u:goto L69bf24;
case 6930220u:goto L69bf2c;
case 6930226u:goto L69bf32;
case 6930231u:goto L69bf37;
case 6930237u:goto L69bf3d;
case 6930240u:goto L69bf40;
case 6930247u:goto L69bf47;
case 6930269u:goto L69bf5d;
case 6930274u:goto L69bf62;
case 6930280u:goto L69bf68;
case 6930285u:goto L69bf6d;
case 6930307u:goto L69bf83;
case 6930315u:goto L69bf8b;
case 6930316u:goto L69bf8c;
case 6930319u:goto L69bf8f;
case 6930335u:goto L69bf9f;
case 6930337u:goto L69bfa1;
case 6930343u:goto L69bfa7;
case 6930349u:goto L69bfad;
case 6930354u:goto L69bfb2;
case 6930361u:goto L69bfb9;
case 6930367u:goto L69bfbf;
case 6930382u:goto L69bfce;
case 6930388u:goto L69bfd4;
case 6930397u:goto L69bfdd;
case 6930406u:goto L69bfe6;
case 6930411u:goto L69bfeb;
case 6930416u:goto L69bff0;
case 6930425u:goto L69bff9;
case 6930434u:goto L69c002;
case 6930440u:goto L69c008;
case 6930445u:goto L69c00d;
case 6930457u:goto L69c019;
case 6930469u:goto L69c025;
case 6930480u:goto L69c030;
case 6930490u:goto L69c03a;
case 6930495u:goto L69c03f;
case 6930500u:goto L69c044;
case 6930503u:goto L69c047;
case 6930506u:goto L69c04a;
case 6930509u:goto L69c04d;
case 6930516u:goto L69c054;
case 6930523u:goto L69c05b;
case 6930530u:goto L69c062;
case 6930537u:goto L69c069;
case 6930542u:goto L69c06e;
case 6930545u:goto L69c071;
case 6930547u:goto L69c073;
case 6930554u:goto L69c07a;
case 6930561u:goto L69c081;
case 6930572u:goto L69c08c;
case 6930578u:goto L69c092;
case 6930583u:goto L69c097;
case 6930594u:goto L69c0a2;
case 6930600u:goto L69c0a8;
case 6930603u:goto L69c0ab;
case 6930606u:goto L69c0ae;
case 6930613u:goto L69c0b5;
case 6930624u:goto L69c0c0;
case 6930634u:goto L69c0ca;
case 6930643u:goto L69c0d3;
case 6930647u:goto L69c0d7;
case 6930659u:goto L69c0e3;
case 6930665u:goto L69c0e9;
case 6930670u:goto L69c0ee;
case 6930682u:goto L69c0fa;
case 6930694u:goto L69c106;
case 6930711u:goto L69c117;
case 6930716u:goto L69c11c;
case 6930722u:goto L69c122;
case 6930727u:goto L69c127;
case 6930730u:goto L69c12a;
case 6930733u:goto L69c12d;
case 6930740u:goto L69c134;
case 6930747u:goto L69c13b;
case 6930754u:goto L69c142;
case 6930761u:goto L69c149;
case 6930768u:goto L69c150;
case 6930779u:goto L69c15b;
case 6930788u:goto L69c164;
case 6930797u:goto L69c16d;
case 6930800u:goto L69c170;
case 6930809u:goto L69c179;
case 6930815u:goto L69c17f;
case 6930823u:goto L69c187;
case 6930830u:goto L69c18e;
case 6930837u:goto L69c195;
case 6930849u:goto L69c1a1;
case 6930857u:goto L69c1a9;
case 6930863u:goto L69c1af;
case 6930872u:goto L69c1b8;
case 6930881u:goto L69c1c1;
case 6930893u:goto L69c1cd;
case 6930899u:goto L69c1d3;
case 6930904u:goto L69c1d8;
case 6930916u:goto L69c1e4;
case 6930928u:goto L69c1f0;
case 6930943u:goto L69c1ff;
case 6930952u:goto L69c208;
case 6930964u:goto L69c214;
case 6930970u:goto L69c21a;
case 6930975u:goto L69c21f;
case 6930987u:goto L69c22b;
case 6930999u:goto L69c237;
case 6931010u:goto L69c242;
case 6931016u:goto L69c248;
case 6931018u:goto L69c24a;
case 6931023u:goto L69c24f;
case 6931026u:goto L69c252;
case 6931031u:goto L69c257;
case 6931038u:goto L69c25e;
case 6931042u:goto L69c262;
case 6931047u:goto L69c267;
case 6931050u:goto L69c26a;
case 6931055u:goto L69c26f;
case 6931062u:goto L69c276;
case 6931066u:goto L69c27a;
case 6931071u:goto L69c27f;
case 6931074u:goto L69c282;
case 6931079u:goto L69c287;
case 6931086u:goto L69c28e;
case 6931088u:goto L69c290;
case 6931108u:goto L69c2a4;
case 6931115u:goto L69c2ab;
case 6931123u:goto L69c2b3;
case 6931130u:goto L69c2ba;
case 6931159u:goto L69c2d7;
case 6931166u:goto L69c2de;
case 6931171u:goto L69c2e3;
case 6931187u:goto L69c2f3;
case 6931195u:goto L69c2fb;
case 6931202u:goto L69c302;
case 6931209u:goto L69c309;
case 6931217u:goto L69c311;
case 6931222u:goto L69c316;
case 6931238u:goto L69c326;
case 6931246u:goto L69c32e;
case 6931253u:goto L69c335;
case 6931260u:goto L69c33c;
case 6931274u:goto L69c34a;
case 6931281u:goto L69c351;
case 6931290u:goto L69c35a;
case 6931304u:goto L69c368;
case 6931310u:goto L69c36e;
case 6931314u:goto L69c372;
case 6931327u:goto L69c37f;
case 6931333u:goto L69c385;
case 6931341u:goto L69c38d;
case 6931348u:goto L69c394;
case 6931363u:goto L69c3a3;
case 6931379u:goto L69c3b3;
case 6931386u:goto L69c3ba;
case 6931394u:goto L69c3c2;
case 6931396u:goto L69c3c4;
case 6931418u:goto L69c3da;
case 6931425u:goto L69c3e1;
case 6931426u:goto L69c3e2;
case 6931431u:goto L69c3e7;
case 6931436u:goto L69c3ec;
case 6931451u:goto L69c3fb;
case 6931460u:goto L69c404;
case 6931463u:goto L69c407;
case 6931473u:goto L69c411;
case 6931478u:goto L69c416;
case 6931483u:goto L69c41b;
case 6931491u:goto L69c423;
case 6931496u:goto L69c428;
case 6931504u:goto L69c430;
case 6931509u:goto L69c435;
case 6931518u:goto L69c43e;
case 6931523u:goto L69c443;
case 6931539u:goto L69c453;
case 6931542u:goto L69c456;
case 6931547u:goto L69c45b;
case 6931554u:goto L69c462;
case 6931556u:goto L69c464;
case 6931557u:goto L69c465;
case 6931558u:goto L69c466;
case 6931561u:goto L69c469;
case 6931586u:goto L69c482;
case 6931590u:goto L69c486;
case 6931615u:goto L69c49f;
case 6931620u:goto L69c4a4;
case 6931640u:goto L69c4b8;
case 6931647u:goto L69c4bf;
case 6931657u:goto L69c4c9;
case 6931661u:goto L69c4cd;
case 6931671u:goto L69c4d7;
case 6931675u:goto L69c4db;
case 6931681u:goto L69c4e1;
case 6931692u:goto L69c4ec;
case 6931694u:goto L69c4ee;
case 6931704u:goto L69c4f8;
case 6931708u:goto L69c4fc;
case 6931714u:goto L69c502;
case 6931725u:goto L69c50d;
case 6931727u:goto L69c50f;
case 6931738u:goto L69c51a;
case 6931749u:goto L69c525;
case 6931751u:goto L69c527;
case 6931761u:goto L69c531;
case 6931765u:goto L69c535;
case 6931782u:goto L69c546;
case 6931801u:goto L69c559;
case 6931815u:goto L69c567;
case 6931826u:goto L69c572;
case 6931829u:goto L69c575;
case 6931844u:goto L69c584;
case 6931852u:goto L69c58c;
case 6931858u:goto L69c592;
case 6931865u:goto L69c599;
case 6931867u:goto L69c59b;
case 6931873u:goto L69c5a1;
case 6931882u:goto L69c5aa;
case 6931888u:goto L69c5b0;
case 6931892u:goto L69c5b4;
case 6931898u:goto L69c5ba;
case 6931899u:goto L69c5bb;
case 6931904u:goto L69c5c0;
case 6931911u:goto L69c5c7;
case 6931915u:goto L69c5cb;
case 6931921u:goto L69c5d1;
case 6931922u:goto L69c5d2;
case 6931928u:goto L69c5d8;
case 6931934u:goto L69c5de;
case 6931940u:goto L69c5e4;
case 6931957u:goto L69c5f5;
case 6931967u:goto L69c5ff;
case 6931970u:goto L69c602;
case 6931980u:goto L69c60c;
case 6931983u:goto L69c60f;
case 6931993u:goto L69c619;
case 6931996u:goto L69c61c;
case 6932006u:goto L69c626;
case 6932009u:goto L69c629;
case 6932015u:goto L69c62f;
case 6932024u:goto L69c638;
case 6932030u:goto L69c63e;
case 6932033u:goto L69c641;
case 6932039u:goto L69c647;
case 6932046u:goto L69c64e;
case 6932049u:goto L69c651;
case 6932055u:goto L69c657;
case 6932069u:goto L69c665;
case 6932074u:goto L69c66a;
case 6932083u:goto L69c673;
case 6932095u:goto L69c67f;
case 6932105u:goto L69c689;
case 6932108u:goto L69c68c;
case 6932118u:goto L69c696;
case 6932121u:goto L69c699;
case 6932131u:goto L69c6a3;
case 6932134u:goto L69c6a6;
case 6932144u:goto L69c6b0;
case 6932147u:goto L69c6b3;
case 6932153u:goto L69c6b9;
case 6932162u:goto L69c6c2;
case 6932168u:goto L69c6c8;
case 6932171u:goto L69c6cb;
case 6932177u:goto L69c6d1;
case 6932184u:goto L69c6d8;
case 6932187u:goto L69c6db;
case 6932193u:goto L69c6e1;
case 6932207u:goto L69c6ef;
case 6932210u:goto L69c6f2;
case 6932214u:goto L69c6f6;
case 6932221u:goto L69c6fd;
case 6932225u:goto L69c701;
case 6932229u:goto L69c705;
case 6932246u:goto L69c716;
case 6932248u:goto L69c718;
case 6932250u:goto L69c71a;
case 6932254u:goto L69c71e;
case 6932258u:goto L69c722;
case 6932265u:goto L69c729;
case 6932273u:goto L69c731;
case 6932278u:goto L69c736;
case 6932284u:goto L69c73c;
case 6932290u:goto L69c742;
case 6932298u:goto L69c74a;
case 6932304u:goto L69c750;
case 6932305u:goto L69c751;
case 6932309u:goto L69c755;
case 6932312u:goto L69c758;
case 6932324u:goto L69c764;
case 6932329u:goto L69c769;
case 6932341u:goto L69c775;
case 6932347u:goto L69c77b;
case 6932352u:goto L69c780;
case 6932355u:goto L69c783;
case 6932359u:goto L69c787;
case 6932366u:goto L69c78e;
case 6932367u:goto L69c78f;
case 6932374u:goto L69c796;
case 6932375u:goto L69c797;
case 6932382u:goto L69c79e;
case 6932401u:goto L69c7b1;
case 6932416u:goto L69c7c0;
case 6932418u:goto L69c7c2;
case 6932425u:goto L69c7c9;
case 6932430u:goto L69c7ce;
case 6932513u:goto L69c821;
case 6932525u:goto L69c82d;
case 6932534u:goto L69c836;
case 6932541u:goto L69c83d;
case 6932548u:goto L69c844;
case 6932552u:goto L69c848;
case 6932562u:goto L69c852;
case 6932568u:goto L69c858;
case 6932569u:goto L69c859;
case 6932573u:goto L69c85d;
case 6932580u:goto L69c864;
case 6932591u:goto L69c86f;
case 6932598u:goto L69c876;
case 6932602u:goto L69c87a;
case 6932609u:goto L69c881;
case 6932615u:goto L69c887;
case 6932616u:goto L69c888;
case 6932628u:goto L69c894;
case 6932644u:goto L69c8a4;
case 6932645u:goto L69c8a5;
case 6932650u:goto L69c8aa;
case 6932651u:goto L69c8ab;
case 6932654u:goto L69c8ae;
case 6932661u:goto L69c8b5;
case 6932663u:goto L69c8b7;
case 6932675u:goto L69c8c3;
case 6932680u:goto L69c8c8;
case 6932698u:goto L69c8da;
case 6932705u:goto L69c8e1;
case 6932715u:goto L69c8eb;
case 6932718u:goto L69c8ee;
case 6932721u:goto L69c8f1;
case 6932722u:goto L69c8f2;
case 6932725u:goto L69c8f5;
case 6932748u:goto L69c90c;
case 6932760u:goto L69c918;
case 6932767u:goto L69c91f;
case 6932771u:goto L69c923;
case 6932778u:goto L69c92a;
case 6932795u:goto L69c93b;
case 6932802u:goto L69c942;
case 6932812u:goto L69c94c;
case 6932815u:goto L69c94f;
case 6932823u:goto L69c957;
case 6932837u:goto L69c965;
case 6932844u:goto L69c96c;
case 6932855u:goto L69c977;
case 6932864u:goto L69c980;
case 6932873u:goto L69c989;
case 6932882u:goto L69c992;
case 6932888u:goto L69c998;
case 6932893u:goto L69c99d;
case 6932898u:goto L69c9a2;
case 6932910u:goto L69c9ae;
case 6932916u:goto L69c9b4;
case 6932921u:goto L69c9b9;
case 6932925u:goto L69c9bd;
case 6932930u:goto L69c9c2;
case 6932942u:goto L69c9ce;
case 6932943u:goto L69c9cf;
case 6932948u:goto L69c9d4;
case 6932955u:goto L69c9db;
case 6932967u:goto L69c9e7;
case 6932970u:goto L69c9ea;
case 6932979u:goto L69c9f3;
case 6932987u:goto L69c9fb;
case 6933004u:goto L69ca0c;
case 6933006u:goto L69ca0e;
case 6933014u:goto L69ca16;
case 6933017u:goto L69ca19;
case 6933022u:goto L69ca1e;
case 6933042u:goto L69ca32;
case 6933051u:goto L69ca3b;
case 6933061u:goto L69ca45;
case 6933064u:goto L69ca48;
case 6933071u:goto L69ca4f;
case 6933090u:goto L69ca62;
case 6933093u:goto L69ca65;
case 6933105u:goto L69ca71;
case 6933124u:goto L69ca84;
case 6933127u:goto L69ca87;
case 6933129u:goto L69ca89;
case 6933150u:goto L69ca9e;
case 6933163u:goto L69caab;
case 6933209u:goto L69cad9;
case 6933220u:goto L69cae4;
case 6933236u:goto L69caf4;
case 6933243u:goto L69cafb;
case 6933255u:goto L69cb07;
case 6933258u:goto L69cb0a;
case 6933268u:goto L69cb14;
case 6933274u:goto L69cb1a;
case 6933279u:goto L69cb1f;
case 6933327u:goto L69cb4f;
case 6933340u:goto L69cb5c;
case 6933348u:goto L69cb64;
case 6933361u:goto L69cb71;
case 6933364u:goto L69cb74;
case 6933368u:goto L69cb78;
case 6933376u:goto L69cb80;
case 6933377u:goto L69cb81;
case 6933384u:goto L69cb88;
case 6933387u:goto L69cb8b;
case 6933391u:goto L69cb8f;
case 6933399u:goto L69cb97;
case 6933400u:goto L69cb98;
case 6933414u:goto L69cba6;
case 6933423u:goto L69cbaf;
case 6933437u:goto L69cbbd;
case 6933440u:goto L69cbc0;
case 6933444u:goto L69cbc4;
case 6933452u:goto L69cbcc;
case 6933453u:goto L69cbcd;
case 6933460u:goto L69cbd4;
case 6933463u:goto L69cbd7;
case 6933467u:goto L69cbdb;
case 6933475u:goto L69cbe3;
case 6933476u:goto L69cbe4;
case 6933485u:goto L69cbed;
case 6933493u:goto L69cbf5;
case 6933498u:goto L69cbfa;
case 6933548u:goto L69cc2c;
case 6933584u:goto L69cc50;
case 6933594u:goto L69cc5a;
case 6933604u:goto L69cc64;
case 6933609u:goto L69cc69;
case 6933615u:goto L69cc6f;
case 6933631u:goto L69cc7f;
case 6933640u:goto L69cc88;
case 6933650u:goto L69cc92;
case 6933653u:goto L69cc95;
case 6933657u:goto L69cc99;
case 6933668u:goto L69cca4;
case 6933675u:goto L69ccab;
case 6933677u:goto L69ccad;
case 6933685u:goto L69ccb5;
case 6933691u:goto L69ccbb;
case 6933704u:goto L69ccc8;
case 6933713u:goto L69ccd1;
case 6933723u:goto L69ccdb;
case 6933732u:goto L69cce4;
case 6933738u:goto L69ccea;
case 6933752u:goto L69ccf8;
case 6933762u:goto L69cd02;
case 6933773u:goto L69cd0d;
case 6933784u:goto L69cd18;
case 6933806u:goto L69cd2e;
case 6933814u:goto L69cd36;
case 6933821u:goto L69cd3d;
case 6933829u:goto L69cd45;
case 6933841u:goto L69cd51;
case 6933848u:goto L69cd58;
case 6933860u:goto L69cd64;
case 6933865u:goto L69cd69;
case 6933867u:goto L69cd6b;
case 6933872u:goto L69cd70;
case 6933883u:goto L69cd7b;
case 6933886u:goto L69cd7e;
case 6933891u:goto L69cd83;
case 6933904u:goto L69cd90;
case 6933907u:goto L69cd93;
case 6933921u:goto L69cda1;
case 6933928u:goto L69cda8;
case 6933938u:goto L69cdb2;
case 6933941u:goto L69cdb5;
case 6933946u:goto L69cdba;
case 6933948u:goto L69cdbc;
case 6933961u:goto L69cdc9;
case 6933966u:goto L69cdce;
case 6933996u:goto L69cdec;
case 6934036u:goto L69ce14;
case 6934043u:goto L69ce1b;
case 6934050u:goto L69ce22;
case 6934071u:goto L69ce37;
case 6934081u:goto L69ce41;
case 6934090u:goto L69ce4a;
case 6934105u:goto L69ce59;
case 6934117u:goto L69ce65;
case 6934177u:goto L69cea1;
case 6934215u:goto L69cec7;
case 6934222u:goto L69cece;
case 6934234u:goto L69ceda;
case 6934237u:goto L69cedd;
case 6934284u:goto L69cf0c;
case 6934297u:goto L69cf19;
case 6934327u:goto L69cf37;
case 6934334u:goto L69cf3e;
case 6934386u:goto L69cf72;
case 6934388u:goto L69cf74;
case 6934398u:goto L69cf7e;
case 6934422u:goto L69cf96;
case 6934431u:goto L69cf9f;
case 6934462u:goto L69cfbe;
case 6934469u:goto L69cfc5;
case 6934471u:goto L69cfc7;
case 6934487u:goto L69cfd7;
case 6934510u:goto L69cfee;
case 6934523u:goto L69cffb;
case 6934527u:goto L69cfff;
case 6934532u:goto L69d004;
case 6934541u:goto L69d00d;
case 6934547u:goto L69d013;
case 6934556u:goto L69d01c;
case 6934569u:goto L69d029;
case 6934574u:goto L69d02e;
case 6934594u:goto L69d042;
case 6934623u:goto L69d05f;
case 6934635u:goto L69d06b;
case 6934655u:goto L69d07f;
case 6934659u:goto L69d083;
case 6934666u:goto L69d08a;
case 6934674u:goto L69d092;
case 6934680u:goto L69d098;
case 6934704u:goto L69d0b0;
case 6934707u:goto L69d0b3;
case 6934719u:goto L69d0bf;
case 6934724u:goto L69d0c4;
case 6934762u:goto L69d0ea;
case 6934766u:goto L69d0ee;
case 6934772u:goto L69d0f4;
case 6934778u:goto L69d0fa;
case 6934790u:goto L69d106;
case 6934808u:goto L69d118;
case 6934817u:goto L69d121;
case 6934827u:goto L69d12b;
case 6934837u:goto L69d135;
case 6934839u:goto L69d137;
case 6934850u:goto L69d142;
case 6934862u:goto L69d14e;
case 6934873u:goto L69d159;
case 6934882u:goto L69d162;
case 6934896u:goto L69d170;
case 6934899u:goto L69d173;
case 6934908u:goto L69d17c;
case 6934915u:goto L69d183;
case 6934922u:goto L69d18a;
case 6934928u:goto L69d190;
case 6934942u:goto L69d19e;
case 6934954u:goto L69d1aa;
case 6934964u:goto L69d1b4;
case 6934969u:goto L69d1b9;
case 6934975u:goto L69d1bf;
case 6934991u:goto L69d1cf;
case 6934998u:goto L69d1d6;
case 6935008u:goto L69d1e0;
case 6935011u:goto L69d1e3;
case 6935030u:goto L69d1f6;
case 6935035u:goto L69d1fb;
case 6935038u:goto L69d1fe;
case 6935045u:goto L69d205;
case 6935055u:goto L69d20f;
case 6935062u:goto L69d216;
case 6935067u:goto L69d21b;
case 6935071u:goto L69d21f;
case 6935089u:goto L69d231;
case 6935096u:goto L69d238;
case 6935099u:goto L69d23b;
case 6935103u:goto L69d23f;
case 6935114u:goto L69d24a;
case 6935120u:goto L69d250;
case 6935129u:goto L69d259;
case 6935134u:goto L69d25e;
case 6935139u:goto L69d263;
case 6935142u:goto L69d266;
case 6935151u:goto L69d26f;
case 6935158u:goto L69d276;
case 6935163u:goto L69d27b;
case 6935168u:goto L69d280;
case 6935181u:goto L69d28d;
case 6935186u:goto L69d292;
case 6935195u:goto L69d29b;
case 6935202u:goto L69d2a2;
case 6935213u:goto L69d2ad;
case 6935221u:goto L69d2b5;
case 6935226u:goto L69d2ba;
case 6935232u:goto L69d2c0;
case 6935234u:goto L69d2c2;
case 6935237u:goto L69d2c5;
case 6935248u:goto L69d2d0;
case 6935256u:goto L69d2d8;
case 6935262u:goto L69d2de;
case 6935265u:goto L69d2e1;
case 6935276u:goto L69d2ec;
case 6935285u:goto L69d2f5;
case 6935292u:goto L69d2fc;
case 6935298u:goto L69d302;
case 6935301u:goto L69d305;
case 6935313u:goto L69d311;
case 6935328u:goto L69d320;
case 6935333u:goto L69d325;
case 6935340u:goto L69d32c;
case 6935347u:goto L69d333;
case 6935353u:goto L69d339;
case 6935358u:goto L69d33e;
case 6935371u:goto L69d34b;
case 6935377u:goto L69d351;
case 6935385u:goto L69d359;
case 6935392u:goto L69d360;
case 6935399u:goto L69d367;
case 6935405u:goto L69d36d;
case 6935408u:goto L69d370;
case 6935412u:goto L69d374;
case 6935422u:goto L69d37e;
case 6935429u:goto L69d385;
case 6935441u:goto L69d391;
case 6935452u:goto L69d39c;
case 6935457u:goto L69d3a1;
case 6935473u:goto L69d3b1;
case 6935483u:goto L69d3bb;
case 6935488u:goto L69d3c0;
case 6935498u:goto L69d3ca;
case 6935517u:goto L69d3dd;
case 6935532u:goto L69d3ec;
case 6935539u:goto L69d3f3;
case 6935557u:goto L69d405;
case 6935565u:goto L69d40d;
case 6935578u:goto L69d41a;
case 6935590u:goto L69d426;
case 6935595u:goto L69d42b;
case 6935608u:goto L69d438;
case 6935614u:goto L69d43e;
case 6935624u:goto L69d448;
case 6935631u:goto L69d44f;
case 6935649u:goto L69d461;
case 6935655u:goto L69d467;
case 6935662u:goto L69d46e;
case 6935671u:goto L69d477;
case 6935683u:goto L69d483;
case 6935704u:goto L69d498;
case 6935712u:goto L69d4a0;
case 6935721u:goto L69d4a9;
case 6935723u:goto L69d4ab;
case 6935731u:goto L69d4b3;
case 6935738u:goto L69d4ba;
case 6935740u:goto L69d4bc;
case 6935743u:goto L69d4bf;
case 6935750u:goto L69d4c6;
case 6935754u:goto L69d4ca;
case 6935760u:goto L69d4d0;
case 6935766u:goto L69d4d6;
case 6935768u:goto L69d4d8;
case 6935780u:goto L69d4e4;
case 6935783u:goto L69d4e7;
case 6935788u:goto L69d4ec;
case 6935789u:goto L69d4ed;
case 6935792u:goto L69d4f0;
case 6935797u:goto L69d4f5;
case 6935806u:goto L69d4fe;
case 6935808u:goto L69d500;
case 6935814u:goto L69d506;
case 6935821u:goto L69d50d;
case 6935826u:goto L69d512;
case 6935830u:goto L69d516;
case 6935847u:goto L69d527;
case 6935852u:goto L69d52c;
case 6935862u:goto L69d536;
case 6935879u:goto L69d547;
case 6935882u:goto L69d54a;
case 6935885u:goto L69d54d;
case 6935892u:goto L69d554;
case 6935897u:goto L69d559;
case 6935899u:goto L69d55b;
case 6935902u:goto L69d55e;
case 6935911u:goto L69d567;
case 6935914u:goto L69d56a;
case 6935926u:goto L69d576;
case 6935933u:goto L69d57d;
case 6935943u:goto L69d587;
case 6935946u:goto L69d58a;
case 6935957u:goto L69d595;
case 6935962u:goto L69d59a;
case 6935966u:goto L69d59e;
case 6935972u:goto L69d5a4;
case 6935977u:goto L69d5a9;
case 6935980u:goto L69d5ac;
case 6935996u:goto L69d5bc;
case 6936002u:goto L69d5c2;
case 6936009u:goto L69d5c9;
case 6936019u:goto L69d5d3;
case 6936022u:goto L69d5d6;
case 6936034u:goto L69d5e2;
case 6936041u:goto L69d5e9;
case 6936051u:goto L69d5f3;
case 6936054u:goto L69d5f6;
case 6936059u:goto L69d5fb;
case 6936088u:goto L69d618;
case 6936102u:goto L69d626;
case 6936111u:goto L69d62f;
case 6936116u:goto L69d634;
case 6936130u:goto L69d642;
case 6936137u:goto L69d649;
case 6936147u:goto L69d653;
case 6936150u:goto L69d656;
case 6936166u:goto L69d666;
case 6936173u:goto L69d66d;
case 6936183u:goto L69d677;
case 6936186u:goto L69d67a;
case 6936188u:goto L69d67c;
case 6936201u:goto L69d689;
case 6936203u:goto L69d68b;
case 6936215u:goto L69d697;
case 6936225u:goto L69d6a1;
case 6936237u:goto L69d6ad;
case 6936242u:goto L69d6b2;
case 6936252u:goto L69d6bc;
case 6936259u:goto L69d6c3;
case 6936266u:goto L69d6ca;
case 6936275u:goto L69d6d3;
case 6936284u:goto L69d6dc;
case 6936291u:goto L69d6e3;
case 6936296u:goto L69d6e8;
case 6936304u:goto L69d6f0;
case 6936307u:goto L69d6f3;
case 6936318u:goto L69d6fe;
case 6936328u:goto L69d708;
case 6936335u:goto L69d70f;
case 6936341u:goto L69d715;
case 6936348u:goto L69d71c;
case 6936353u:goto L69d721;
case 6936359u:goto L69d727;
case 6936368u:goto L69d730;
case 6936373u:goto L69d735;
case 6936380u:goto L69d73c;
case 6936388u:goto L69d744;
case 6936399u:goto L69d74f;
case 6936404u:goto L69d754;
case 6936410u:goto L69d75a;
case 6936416u:goto L69d760;
case 6936428u:goto L69d76c;
case 6936432u:goto L69d770;
case 6936436u:goto L69d774;
case 6936442u:goto L69d77a;
case 6936449u:goto L69d781;
case 6936459u:goto L69d78b;
case 6936462u:goto L69d78e;
case 6936474u:goto L69d79a;
case 6936490u:goto L69d7aa;
case 6936494u:goto L69d7ae;
case 6936498u:goto L69d7b2;
case 6936500u:goto L69d7b4;
case 6936507u:goto L69d7bb;
case 6936509u:goto L69d7bd;
case 6936514u:goto L69d7c2;
case 6936516u:goto L69d7c4;
case 6936521u:goto L69d7c9;
case 6936522u:goto L69d7ca;
case 6936551u:goto L69d7e7;
case 6936559u:goto L69d7ef;
case 6936571u:goto L69d7fb;
case 6936593u:goto L69d811;
case 6936598u:goto L69d816;
case 6936613u:goto L69d825;
case 6936621u:goto L69d82d;
case 6936630u:goto L69d836;
case 6936635u:goto L69d83b;
case 6936640u:goto L69d840;
case 6936647u:goto L69d847;
case 6936654u:goto L69d84e;
case 6936675u:goto L69d863;
case 6936688u:goto L69d870;
case 6936695u:goto L69d877;
case 6936705u:goto L69d881;
case 6936708u:goto L69d884;
case 6936724u:goto L69d894;
case 6936728u:goto L69d898;
case 6936742u:goto L69d8a6;
case 6936770u:goto L69d8c2;
case 6936776u:goto L69d8c8;
case 6936783u:goto L69d8cf;
case 6936793u:goto L69d8d9;
case 6936796u:goto L69d8dc;
case 6936809u:goto L69d8e9;
case 6936816u:goto L69d8f0;
case 6936826u:goto L69d8fa;
case 6936831u:goto L69d8ff;
case 6936845u:goto L69d90d;
case 6936855u:goto L69d917;
case 6936860u:goto L69d91c;
case 6936869u:goto L69d925;
case 6936881u:goto L69d931;
case 6936893u:goto L69d93d;
case 6936903u:goto L69d947;
case 6936905u:goto L69d949;
case 6936928u:goto L69d960;
case 6936936u:goto L69d968;
case 6936950u:goto L69d976;
case 6936956u:goto L69d97c;
case 6936961u:goto L69d981;
case 6936965u:goto L69d985;
case 6936970u:goto L69d98a;
case 6936975u:goto L69d98f;
case 6936981u:goto L69d995;
case 6936987u:goto L69d99b;
case 6936995u:goto L69d9a3;
case 6937003u:goto L69d9ab;
case 6937006u:goto L69d9ae;
case 6937040u:goto L69d9d0;
case 6937043u:goto L69d9d3;
case 6937055u:goto L69d9df;
case 6937062u:goto L69d9e6;
case 6937067u:goto L69d9eb;
case 6937069u:goto L69d9ed;
case 6937071u:goto L69d9ef;
case 6937076u:goto L69d9f4;
case 6937077u:goto L69d9f5;
case 6937082u:goto L69d9fa;
case 6937087u:goto L69d9ff;
case 6937093u:goto L69da05;
case 6937094u:goto L69da06;
case 6937101u:goto L69da0d;
case 6937103u:goto L69da0f;
case 6937122u:goto L69da22;
default:goto out_flags;}
L69b290:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6926992u),p=r4-4;ST(u32,4,p,x,6926992u);r4=p;}
{u32 t=LD(u32,4,(7229800u),6926996u),p=r4-4;ST(u32,4,p,6927002u,6926996u);r4=p;pc=t;goto out;}
L69b29a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b2a6;
L69b29e:steps+=1;
{u32 t=LD(u32,4,(7229648u),6927006u),p=r4-4;ST(u32,4,p,6927012u,6927006u);r4=p;pc=t;goto out;}
L69b2a4:steps+=1;
goto L69b2a8;
L69b2a6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69b2a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b2b7;
L69b2ac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927020u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6927026u,6927021u);r4=p;pc=t;goto out;}
L69b2b2:steps+=3;
{u32 x=LD(u32,4,r4,6927026u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6927030u);r4+=4;goto out;}
L69b2b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6927033u);r4+=4;goto out;}
L69b2ba:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927034u);r4=p;}
r5=(4294967144u+r4);
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6927048u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r5),r0,6927055u);
r0=LD(u32,4,(160u+r5),6927061u);
{u32 x=LD(u32,4,(4294967172u+r5),6927067u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967172u+r5),z,6927067u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927071u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927076u);r4=p;}
r6=(4294967180u+r5);
ST(u32,4,(4294967168u+r5),r3,6927080u);
if(!zf)goto L69b314;
L69b2ed:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6927090u,6927085u);r4=p;pc=t;goto out;}
L69b2f2:steps+=2;
ST(u32,4,(0u+r0),r3,6927090u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6927097u,6927092u);r4=p;pc=t;goto out;}
L69b2f9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927101u);r4=p;}
ST(u32,4,(0u+r0),22u,6927102u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6927113u,6927108u);r4=p;pc=t;goto out;}
L69b309:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69b3c6;
L69b314:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6927124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927125u);r4=p;}
{u32 t=LD(u32,4,(7230084u),6927126u),p=r4-4;ST(u32,4,p,6927132u,6927126u);r4=p;pc=t;goto out;}
L69b31c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b3a9;
L69b324:steps+=4;
r0=(4294967180u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927143u);r4=p;}
{u32 x=261u,p=r4-4;ST(u32,4,p,x,6927144u);r4=p;}
{u32 t=LD(u32,4,(7230080u),6927149u),p=r4-4;ST(u32,4,p,6927155u,6927149u);r4=p;pc=t;goto out;}
L69b333:steps+=3;
r7=r0;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69b367;
L69b33d:steps+=4;
r3=(1u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6927168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927170u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6927176u,6927171u);r4=p;pc=t;goto out;}
L69b348:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6927181u);r4+=4;r1=x;}
if(zf)goto L69b3a7;
L69b350:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967168u+r5),1u,6927186u);
if(zf)goto L69b3a7;
L69b35b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927195u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927196u);r4=p;}
{u32 t=LD(u32,4,(7230080u),6927197u),p=r4-4;ST(u32,4,p,6927203u,6927197u);r4=p;pc=t;goto out;}
L69b363:steps+=2;
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69b367:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b3a9;
L69b36b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6927211u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b375;
L69b371:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b37a;
L69b375:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1u+r6),6927221u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b3a2;
L69b37a:steps+=4;
ST(u8,1,(4294967176u+r5),61u,6927226u);
r0=LD(u8,1,(0u+r6),6927230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927233u);r4=p;}
{u32 t=6995680u,p=r4-4;ST(u32,4,p,6927239u,6927234u);r4=p;pc=t;goto out;}
L69b387:steps+=8;
{u32 x=LD(u32,4,r4,6927239u);r4+=4;r1=x;}
ST(u8,1,(4294967177u+r5),((r0>>0)&255u),6927240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927243u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927247u);r4=p;}
ST(u8,1,(4294967178u+r5),58u,6927248u);
ST(u8,1,(4294967179u+r5),0u,6927252u);
{u32 t=LD(u32,4,(7230076u),6927256u),p=r4-4;ST(u32,4,p,6927262u,6927256u);r4=p;pc=t;goto out;}
L69b39e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b3a9;
L69b3a2:steps+=2;
ST(u32,4,(4294967172u+r5),r3,6927266u);
goto L69b3b6;
L69b3a7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69b3a9:steps+=1;
{u32 t=LD(u32,4,(7229648u),6927273u),p=r4-4;ST(u32,4,p,6927279u,6927273u);r4=p;pc=t;goto out;}
L69b3af:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927279u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6927285u,6927280u);r4=p;pc=t;goto out;}
L69b3b5:steps+=1;
{u32 x=LD(u32,4,r4,6927285u);r4+=4;r1=x;}
L69b3b6:steps+=3;
{u32 x=LD(u32,4,(4294967168u+r5),6927286u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927289u);r4+=4;r7=x;}
if(zf)goto L69b3c3;
L69b3bc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927292u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6927298u,6927293u);r4=p;pc=t;goto out;}
L69b3c2:steps+=1;
{u32 x=LD(u32,4,r4,6927298u);r4+=4;r1=x;}
L69b3c3:steps+=1;
r0=LD(u32,4,(4294967172u+r5),6927299u);
L69b3c6:steps+=5;
r1=LD(u32,4,(148u+r5),6927302u);
{u32 x=LD(u32,4,r4,6927308u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6927311u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6927317u,6927312u);r4=p;pc=t;goto out;}
L69b3d5:steps+=3;
{u32 x=r5,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6927323u);r4+=4;
{pc=LD(u32,4,r4,6927324u);r4+=4;goto out;}
L69b3dd:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927325u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6927330u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927334u);r4=p;}
{u32 t=LD(u32,4,(7230008u),6927335u),p=r4-4;ST(u32,4,p,6927341u,6927335u);r4=p;pc=t;goto out;}
L69b3ed:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6927341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927345u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6927347u),p=r4-4;ST(u32,4,p,x,6927347u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6927355u,6927350u);r4=p;pc=t;goto out;}
L69b3fb:steps+=11;
{u32 x=r0,y=(LD(u32,4,(7782720u),6927355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967288u+r5),6927361u);
{u32 x=r2,y=(LD(u32,4,(7782724u),6927364u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6927372u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000u,p=r4-4;ST(u32,4,p,x,6927375u);r4=p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6927382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927383u);r4=p;}
{u32 t=6971104u,p=r4-4;ST(u32,4,p,6927389u,6927384u);r4=p;pc=t;goto out;}
L69b41d:steps+=3;
{u32 x=LD(u32,4,r4,6927389u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6927390u);r4+=4;
{pc=LD(u32,4,r4,6927391u);r4+=4;goto out;}
L69b420:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927392u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6927396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927397u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927401u);r4=p;}
{u32 t=LD(u32,4,(7230008u),6927402u),p=r4-4;ST(u32,4,p,6927408u,6927402u);r4=p;pc=t;goto out;}
L69b430:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6927408u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927410u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927412u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6927414u),p=r4-4;ST(u32,4,p,x,6927414u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6927422u,6927417u);r4=p;pc=t;goto out;}
L69b43e:steps+=10;
r1=LD(u32,4,(4294967288u+r5),6927422u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(7782720u),r0,6927431u);
ST(u32,4,(7782724u),r2,6927436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6927444u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6927445u);r4+=4;
{pc=LD(u32,4,r4,6927446u);r4+=4;goto out;}
L69b457:steps+=3;
r0=LD(u32,4,(4u+r4),6927447u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b471;
L69b45f:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6927458u),y=(56797u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69b471;
L69b46a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927466u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6927472u,6927467u);r4=p;pc=t;goto out;}
L69b470:steps+=1;
{u32 x=LD(u32,4,r4,6927472u);r4+=4;r1=x;}
L69b471:steps+=1;
{pc=LD(u32,4,r4,6927473u);r4+=4;goto out;}
L69b472:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927474u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6927482u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6927483u),p=r4-4;ST(u32,4,p,x,6927483u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6927496u,6927491u);r4=p;pc=t;goto out;}
L69b488:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6927496u);
r7=LD(u32,4,(212u+r0),6927499u);
ST(u32,4,(4294967292u+r5),r3,6927505u);
L69b494:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6927508u);
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(28u+r6+(r7<<0)),6927514u),p=r4-4;ST(u32,4,p,x,6927514u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927523u,6927518u);r4=p;pc=t;goto out;}
L69b4a3:steps+=3;
{u32 x=LD(u32,4,(0u+r6+(r7<<0)),6927523u),p=r4-4;ST(u32,4,p,x,6927523u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,6927526u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927534u,6927529u);r4=p;pc=t;goto out;}
L69b4ae:steps+=8;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6927536u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6927536u);}
{u32 x=LD(u32,4,(4294967292u+r5),6927539u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927543u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6927544u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967288u+r5),6927545u);
r3=(2u+r0+(r1<<0));
if(cf){if(steps>=X->end){pc=6927508u;goto out_flags;}goto L69b494;}
L69b4c2:steps+=3;
r0=(1u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927557u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6927563u,6927558u);r4=p;pc=t;goto out;}
L69b4cb:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927567u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r6,6927568u);
if(zf)goto L69b55b;
L69b4d9:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),6927577u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6927577u);}
L69b4dd:steps+=10;
r0=LD(u32,4,(4294967292u+r5),6927581u);
ST(u8,1,(0u+r6),58u,6927584u);
{u32 x=LD(u32,4,(0u+r7+(r0<<2)),6927587u),p=r4-4;ST(u32,4,p,x,6927587u);r4=p;}
r0=LD(u32,4,(4294967288u+r5),6927590u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927601u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6927607u,6927602u);r4=p;pc=t;goto out;}
L69b4f7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b50d;
L69b4fe:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927620u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6927626u,6927621u);r4=p;pc=t;goto out;}
L69b50a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b50d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927629u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927635u,6927630u);r4=p;pc=t;goto out;}
L69b513:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967292u+r5),6927637u);
ST(u8,1,(0u+r6),58u,6927640u);
{u32 x=LD(u32,4,(28u+r7+(r0<<2)),6927643u),p=r4-4;ST(u32,4,p,x,6927643u);r4=p;}
r0=LD(u32,4,(4294967288u+r5),6927647u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927658u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6927664u,6927659u);r4=p;pc=t;goto out;}
L69b530:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b546;
L69b537:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927677u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6927683u,6927678u);r4=p;pc=t;goto out;}
L69b543:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b546:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927686u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927692u,6927687u);r4=p;pc=t;goto out;}
L69b54c:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6927694u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6927694u);}
{u32 x=LD(u32,4,(4294967292u+r5),6927697u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927701u);r4+=4;r1=x;}
if(cf){if(steps>=X->end){pc=6927581u;goto out_flags;}goto L69b4dd;}
L69b558:steps+=1;
ST(u8,1,(0u+r6),0u,6927704u);
L69b55b:steps+=5;
{u32 x=LD(u8,1,(4294967284u+r5),6927707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6927712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6927713u);r4+=4;r3=x;}
if(zf)goto L69b56b;
L69b564:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6927716u);
{u32 x=LD(u32,4,(112u+r0),6927719u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6927719u);}
L69b56b:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6927723u);
r4=r5;r5=LD(u32,4,r4,6927726u);r4+=4;
{pc=LD(u32,4,r4,6927727u);r4+=4;goto out;}
L69b570:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927728u);r4=p;}
{u32 t=6927474u,p=r4-4;ST(u32,4,p,6927735u,6927730u);r4=p;pc=t;goto out;}
L69b577:steps+=2;
{u32 x=LD(u32,4,r4,6927735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927736u);r4+=4;goto out;}
L69b579:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6927737u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6927743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6927745u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6927746u),p=r4-4;ST(u32,4,p,x,6927746u);r4=p;}
r1=(4294967268u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6927759u,6927754u);r4=p;pc=t;goto out;}
L69b58f:steps+=5;
r0=LD(u32,4,(4294967268u+r5),6927759u);
r7=LD(u32,4,(212u+r0),6927762u);
r6=(56u+r7);
ST(u32,4,(4294967292u+r5),r6,6927771u);
ST(u32,4,(4294967288u+r5),12u,6927774u);
L69b5a5:steps+=2;
{u32 x=LD(u32,4,(48u+r6),6927781u),p=r4-4;ST(u32,4,p,x,6927781u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927789u,6927784u);r4=p;pc=t;goto out;}
L69b5ad:steps+=3;
{u32 x=LD(u32,4,(0u+r6),6927789u),p=r4-4;ST(u32,4,p,x,6927789u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,6927791u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927799u,6927794u);r4=p;pc=t;goto out;}
L69b5b7:steps+=10;
r6=LD(u32,4,(4294967292u+r5),6927799u);
{u32 x=LD(u32,4,r4,6927802u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6927803u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967284u+r5),6927804u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6927812u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6927812u);}
r3=(2u+r0+(r1<<0));
ST(u32,4,(4294967292u+r5),r6,6927819u);
if(!zf){if(steps>=X->end){pc=6927781u;goto out_flags;}goto L69b5a5;}
L69b5d0:steps+=3;
r0=(1u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927827u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6927833u,6927828u);r4=p;pc=t;goto out;}
L69b5d9:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927837u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6927838u);
if(zf)goto L69b662;
L69b5e3:steps+=2;
{u32 x=r7,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967288u+r5),12u,6927846u);
L69b5ed:steps+=9;
r0=LD(u32,4,(4294967292u+r5),6927853u);
ST(u8,1,(0u+r6),58u,6927856u);
{u32 x=LD(u32,4,(4294967248u+r7),6927859u),p=r4-4;ST(u32,4,p,x,6927859u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927870u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6927876u,6927871u);r4=p;pc=t;goto out;}
L69b604:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b61a;
L69b60b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927889u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6927895u,6927890u);r4=p;pc=t;goto out;}
L69b617:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b61a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927898u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927904u,6927899u);r4=p;pc=t;goto out;}
L69b620:steps+=10;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967292u+r5),6927906u);
ST(u8,1,(0u+r6),58u,6927909u);
{u32 x=LD(u32,4,(0u+r7),6927912u),p=r4-4;ST(u32,4,p,x,6927912u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927922u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6927928u,6927923u);r4=p;pc=t;goto out;}
L69b638:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b64e;
L69b63f:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6927941u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6927947u,6927942u);r4=p;pc=t;goto out;}
L69b64b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b64e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6927950u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6927956u,6927951u);r4=p;pc=t;goto out;}
L69b654:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967288u+r5),6927961u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6927961u);}
{u32 x=LD(u32,4,r4,6927964u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6927853u;goto out_flags;}goto L69b5ed;}
L69b65f:steps+=1;
ST(u8,1,(0u+r6),0u,6927967u);
L69b662:steps+=5;
{u32 x=LD(u8,1,(4294967280u+r5),6927970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6927974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6927975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6927976u);r4+=4;r3=x;}
if(zf)goto L69b672;
L69b66b:steps+=2;
r0=LD(u32,4,(4294967276u+r5),6927979u);
{u32 x=LD(u32,4,(112u+r0),6927982u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6927982u);}
L69b672:steps+=3;
r0=LD(u32,4,(4294967292u+r5),6927986u);
r4=r5;r5=LD(u32,4,r4,6927989u);r4+=4;
{pc=LD(u32,4,r4,6927990u);r4+=4;goto out;}
L69b677:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6927991u);r4=p;}
{u32 t=6927737u,p=r4-4;ST(u32,4,p,6927998u,6927993u);r4=p;pc=t;goto out;}
L69b67e:steps+=2;
{u32 x=LD(u32,4,r4,6927998u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6927999u);r4+=4;goto out;}
L69b680:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928000u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6928006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6928007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928008u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6928009u),p=r4-4;ST(u32,4,p,x,6928009u);r4=p;}
r1=(4294967260u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6928022u,6928017u);r4=p;pc=t;goto out;}
L69b696:steps+=3;
r0=LD(u32,4,(4294967260u+r5),6928022u);
r6=LD(u32,4,(212u+r0),6928025u);
ST(u32,4,(4294967292u+r5),r7,6928031u);
L69b6a2:steps+=4;
r3=LD(u32,4,(4294967292u+r5),6928034u);
{u32 k=(2u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(28u+r3+(r6<<0)),6928040u),p=r4-4;ST(u32,4,p,x,6928040u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928049u,6928044u);r4=p;pc=t;goto out;}
L69b6b1:steps+=3;
{u32 x=LD(u32,4,(0u+r3+(r6<<0)),6928049u),p=r4-4;ST(u32,4,p,x,6928049u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,6928052u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928060u,6928055u);r4=p;pc=t;goto out;}
L69b6bc:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6928062u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6928062u);}
{u32 x=LD(u32,4,(4294967292u+r5),6928065u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6928069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6928070u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967276u+r5),6928071u);
r7=(2u+r0+(r1<<0));
if(cf){if(steps>=X->end){pc=6928034u;goto out_flags;}goto L69b6a2;}
L69b6d0:steps+=3;
r0=(56u+r6);
ST(u32,4,(4294967280u+r5),r0,6928083u);
ST(u32,4,(4294967284u+r5),12u,6928086u);
L69b6dd:steps+=3;
r3=LD(u32,4,(4294967280u+r5),6928093u);
{u32 x=LD(u32,4,(48u+r3),6928096u),p=r4-4;ST(u32,4,p,x,6928096u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928104u,6928099u);r4=p;pc=t;goto out;}
L69b6e8:steps+=3;
{u32 x=LD(u32,4,(0u+r3),6928104u),p=r4-4;ST(u32,4,p,x,6928104u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,6928106u);
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928114u,6928109u);r4=p;pc=t;goto out;}
L69b6f2:steps+=8;
{u32 x=LD(u32,4,(4294967280u+r5),6928114u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6928114u);}
{u32 x=LD(u32,4,r4,6928118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6928119u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967276u+r5),6928120u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967284u+r5),6928125u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6928125u);}
r7=(2u+r0+(r1<<0));
if(!zf){if(steps>=X->end){pc=6928093u;goto out_flags;}goto L69b6dd;}
L69b706:steps+=2;
{u32 x=LD(u32,4,(156u+r6),6928134u),p=r4-4;ST(u32,4,p,x,6928134u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928145u,6928140u);r4=p;pc=t;goto out;}
L69b711:steps+=3;
{u32 x=LD(u32,4,(152u+r6),6928145u),p=r4-4;ST(u32,4,p,x,6928145u);r4=p;}
r3=r0;
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928158u,6928153u);r4=p;pc=t;goto out;}
L69b71e:steps+=4;
{u32 x=LD(u32,4,(160u+r6),6928158u),p=r4-4;ST(u32,4,p,x,6928158u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(2u+r0+(r3<<0));
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928175u,6928170u);r4=p;pc=t;goto out;}
L69b72f:steps+=3;
{u32 x=LD(u32,4,(164u+r6),6928175u),p=r4-4;ST(u32,4,p,x,6928175u);r4=p;}
r7=(1u+r7+(r0<<0));
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928190u,6928185u);r4=p;pc=t;goto out;}
L69b73e:steps+=3;
{u32 x=LD(u32,4,(168u+r6),6928190u),p=r4-4;ST(u32,4,p,x,6928190u);r4=p;}
r7=(1u+r7+(r0<<0));
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928205u,6928200u);r4=p;pc=t;goto out;}
L69b74d:steps+=4;
r0=(185u+r7+(r0<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928212u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,6928213u);
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6928221u,6928216u);r4=p;pc=t;goto out;}
L69b75d:steps+=4;
r3=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b9c1;
L69b76a:steps+=5;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,6928234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6928239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6928240u);r4=p;}
r7=(184u+r3);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6928252u,6928247u);r4=p;pc=t;goto out;}
L69b77c:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6928252u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6928252u);}
r0=(28u+r6);
ST(u32,4,(4294967280u+r5),r3,6928259u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6928265u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6928265u);}
ST(u32,4,(4294967284u+r5),r0,6928268u);
L69b78f:steps+=10;
r0=LD(u32,4,(4294967292u+r5),6928271u);
ST(u32,4,(0u+r3+(r0<<2)),r7,6928274u);
r0=LD(u32,4,(4294967284u+r5),6928277u);
{u32 x=LD(u32,4,(4294967268u+r0),6928280u),p=r4-4;ST(u32,4,p,x,6928280u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928287u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928290u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928291u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928297u,6928292u);r4=p;pc=t;goto out;}
L69b7a9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b7bf;
L69b7b0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928310u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928316u,6928311u);r4=p;pc=t;goto out;}
L69b7bc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b7bf:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928319u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928325u,6928320u);r4=p;pc=t;goto out;}
L69b7c5:steps+=11;
r1=LD(u32,4,(4294967280u+r5),6928325u);
r7=(1u+r7+(r0<<0));
r0=LD(u32,4,(4294967284u+r5),6928332u);
ST(u32,4,(0u+r1+(r0<<0)),r7,6928335u);
{u32 x=LD(u32,4,(0u+r0),6928338u),p=r4-4;ST(u32,4,p,x,6928338u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928344u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928348u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928354u,6928349u);r4=p;pc=t;goto out;}
L69b7e2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b7f8;
L69b7e9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928367u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928373u,6928368u);r4=p;pc=t;goto out;}
L69b7f5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b7f8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928376u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928382u,6928377u);r4=p;pc=t;goto out;}
L69b7fe:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),6928382u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6928382u);}
{u32 x=LD(u32,4,(4294967284u+r5),6928385u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6928385u);}
{u32 x=LD(u32,4,(4294967292u+r5),6928389u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6928393u);r4+=4;r1=x;}
r7=(1u+r7+(r0<<0));
if(cf){if(steps>=X->end){pc=6928271u;goto out_flags;}goto L69b78f;}
L69b814:steps+=6;
r0=(104u+r3);
ST(u32,4,(4294967292u+r5),r0,6928407u);
r0=(56u+r6);
ST(u32,4,(4294967284u+r5),r0,6928413u);
ST(u32,4,(4294967276u+r5),12u,6928416u);
goto L69b82c;
L69b829:steps+=1;
r0=LD(u32,4,(4294967284u+r5),6928425u);
L69b82c:steps+=9;
r1=LD(u32,4,(4294967280u+r5),6928428u);
ST(u32,4,(0u+r0+(r1<<0)),r7,6928431u);
{u32 x=LD(u32,4,(0u+r0),6928434u),p=r4-4;ST(u32,4,p,x,6928434u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928440u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928444u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928450u,6928445u);r4=p;pc=t;goto out;}
L69b842:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b858;
L69b849:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928463u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928469u,6928464u);r4=p;pc=t;goto out;}
L69b855:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b858:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928472u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928478u,6928473u);r4=p;pc=t;goto out;}
L69b85e:steps+=11;
r7=(1u+r7+(r0<<0));
r0=LD(u32,4,(4294967292u+r5),6928482u);
ST(u32,4,(0u+r0),r7,6928485u);
r0=LD(u32,4,(4294967284u+r5),6928487u);
{u32 x=LD(u32,4,(48u+r0),6928490u),p=r4-4;ST(u32,4,p,x,6928490u);r4=p;}
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928497u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928500u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928501u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928507u,6928502u);r4=p;pc=t;goto out;}
L69b87b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b891;
L69b882:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928520u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928526u,6928521u);r4=p;pc=t;goto out;}
L69b88e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b891:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928529u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928535u,6928530u);r4=p;pc=t;goto out;}
L69b897:steps+=6;
{u32 x=LD(u32,4,(4294967284u+r5),6928535u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6928535u);}
{u32 x=LD(u32,4,(4294967292u+r5),6928539u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6928539u);}
{u32 x=LD(u32,4,(4294967276u+r5),6928543u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6928543u);}
{u32 x=LD(u32,4,r4,6928546u);r4+=4;r1=x;}
r7=(1u+r7+(r0<<0));
if(!zf){if(steps>=X->end){pc=6928425u;goto out_flags;}goto L69b829;}
L69b8a9:steps+=8;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928557u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r3),r7,6928560u);
{u32 x=LD(u32,4,(152u+r6),6928566u),p=r4-4;ST(u32,4,p,x,6928566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928573u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928579u,6928574u);r4=p;pc=t;goto out;}
L69b8c3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b8d9;
L69b8ca:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928592u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928598u,6928593u);r4=p;pc=t;goto out;}
L69b8d6:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b8d9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928601u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928607u,6928602u);r4=p;pc=t;goto out;}
L69b8df:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r3),r7,6928618u);
{u32 x=LD(u32,4,(156u+r6),6928624u),p=r4-4;ST(u32,4,p,x,6928624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928631u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928637u,6928632u);r4=p;pc=t;goto out;}
L69b8fd:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b913;
L69b904:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928648u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928650u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928656u,6928651u);r4=p;pc=t;goto out;}
L69b910:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b913:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928659u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928665u,6928660u);r4=p;pc=t;goto out;}
L69b919:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928673u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r3),r7,6928676u);
{u32 x=LD(u32,4,(160u+r6),6928682u),p=r4-4;ST(u32,4,p,x,6928682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928689u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928695u,6928690u);r4=p;pc=t;goto out;}
L69b937:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b94d;
L69b93e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928708u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928714u,6928709u);r4=p;pc=t;goto out;}
L69b94a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b94d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928717u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928723u,6928718u);r4=p;pc=t;goto out;}
L69b953:steps+=9;
r7=(1u+r7+(r0<<0));
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6928731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r3),r7,6928734u);
{u32 x=LD(u32,4,(164u+r6),6928740u),p=r4-4;ST(u32,4,p,x,6928740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928747u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928753u,6928748u);r4=p;pc=t;goto out;}
L69b971:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b987;
L69b978:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928764u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928765u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928766u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928772u,6928767u);r4=p;pc=t;goto out;}
L69b984:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b987:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928775u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6928781u,6928776u);r4=p;pc=t;goto out;}
L69b98d:steps+=9;
r0=(1u+r7+(r0<<0));
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6928789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(168u+r3),r0,6928792u);
{u32 x=LD(u32,4,(168u+r6),6928798u),p=r4-4;ST(u32,4,p,x,6928798u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928805u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6928811u,6928806u);r4=p;pc=t;goto out;}
L69b9ab:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b9c1;
L69b9b2:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928820u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6928824u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6928830u,6928825u);r4=p;pc=t;goto out;}
L69b9be:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69b9c1:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),6928833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b9ce;
L69b9c7:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6928839u);
{u32 x=LD(u32,4,(112u+r0),6928842u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6928842u);}
L69b9ce:steps+=6;
{u32 x=LD(u32,4,r4,6928846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6928847u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6928850u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6928851u);r4+=4;
{pc=LD(u32,4,r4,6928852u);r4+=4;goto out;}
L69b9d5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6928853u);r4=p;}
{u32 t=6928000u,p=r4-4;ST(u32,4,p,6928860u,6928855u);r4=p;pc=t;goto out;}
L69b9dc:steps+=2;
{u32 x=LD(u32,4,r4,6928860u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6928861u);r4+=4;goto out;}
L69b9de:steps+=4;
{u32 x=LD(u32,4,(0u+r0),6928862u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6928865u);r4=p;}
r6=r2;
if(zf)goto L69b9fc;
L69b9e6:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6928870u);r4=p;}
L69b9e7:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6928871u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69b9fb;
L69b9ed:steps+=7;
r7=LD(u32,4,(0u+r1),6928877u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6928879u);
{u32 x=LD(u32,4,(0u+r1),6928881u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6928881u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6928884u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6928884u);}
{u32 x=LD(u32,4,(0u+r0),6928886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6928871u;goto out_flags;}goto L69b9e7;}
L69b9fb:steps+=1;
{u32 x=LD(u32,4,r4,6928891u);r4+=4;r7=x;}
L69b9fc:steps+=2;
{u32 x=LD(u32,4,r4,6928892u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6928893u);r4+=4;goto out;}
L69b9fe:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6928894u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6928897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6928898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6928899u);r4=p;}
r6=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),6928904u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,6928907u);
if(zf)goto L69ba45;
L69ba10:steps+=3;
{u32 x=LD(u32,4,(0u+r1),6928912u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r7),6928915u);
if((cf|zf))goto L69ba30;
L69ba17:steps+=11;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6928919u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6928922u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6928923u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6928923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r2>>0)&255u),6928928u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r1),6928931u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6928931u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),6928935u);
if(((sf^of)|zf))goto L69ba30;
L69ba2b:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6928919u;goto out_flags;}goto L69ba17;}
L69ba30:steps+=3;
r0=LD(u32,4,(0u+r7),6928944u);
ST(u32,4,(0u+r7),r6,6928946u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69ba35:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6928949u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6928951u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6928953u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6928956u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6928949u;goto out_flags;}goto L69ba35;}
L69ba43:steps+=1;
goto L69ba73;
L69ba45:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6928965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ba71;
L69ba49:steps+=4;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(1u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ba68;
L69ba51:steps+=11;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6928977u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6928980u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6928981u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6928981u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r7),6928983u);
{u32 x=((r2>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(4294967292u+r5),6928988u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6928988u);}
ST(u8,1,(0u+r6+(r3<<0)),((r2>>0)&255u),6928991u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6928977u;goto out_flags;}goto L69ba51;}
L69ba68:steps+=4;
r0=LD(u32,4,(4294967292u+r5),6929000u);
{u32 x=LD(u32,4,(0u+r7),6929003u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6929003u);}
{u32 x=LD(u32,4,(0u+r1),6929005u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6929005u);}
goto L69ba73;
L69ba71:steps+=1;
ST(u32,4,(0u+r1),r2,6929009u);
L69ba73:steps+=4;
{u32 x=LD(u32,4,r4,6929011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6929012u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6929013u);r4+=4;
{pc=LD(u32,4,r4,6929014u);r4+=4;goto out;}
L69ba77:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6929015u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929018u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6929019u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(89u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6929026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929027u);r4=p;}
r3=r1;
r6=r2;
if(!((sf^of)|zf))goto L69bc4b;
L69ba8e:steps+=1;
if(zf)goto L69bc19;
L69ba94:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bb68;
L69ba9d:steps+=1;
if(zf)goto L69bb3b;
L69baa3:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69be55;
L69baac:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69be55;
L69bab5:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bb2a;
L69baba:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bb08;
L69babf:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bae6;
L69bac2:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69bd65;
L69bacb:steps+=4;
r0=LD(u32,4,(8u+r6),6929099u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bad8:steps+=1;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L69badb:steps+=1;
if(!((sf^of)|zf))goto L69bd4d;
L69bae1:steps+=1;
goto L69bcbc;
L69bae6:steps+=4;
r6=LD(u32,4,(16u+r6),6929126u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69baf3:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bafc:steps+=3;
r2=LD(u32,4,(16u+r5),6929148u);
r2=LD(u32,4,(104u+r2+(r6<<2)),6929151u);
goto L69be4d;
L69bb08:steps+=4;
r6=LD(u32,4,(24u+r6),6929160u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bb15:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bb1e:steps+=3;
r2=LD(u32,4,(16u+r5),6929182u);
r2=LD(u32,4,(28u+r2+(r6<<2)),6929185u);
goto L69be4d;
L69bb2a:steps+=6;
r0=LD(u32,4,(0u+r3),6929194u);
ST(u8,1,(0u+r0),37u,6929196u);
r0=LD(u32,4,(12u+r5),6929199u);
{u32 x=LD(u32,4,(0u+r3),6929202u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6929202u);}
{u32 x=LD(u32,4,(0u+r0),6929204u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6929204u);}
goto L69be55;
L69bb3b:steps+=4;
r0=LD(u32,4,(8u+r6),6929211u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bb48:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bb51:steps+=7;
r2=(u32)((i32)r0>>31);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6929234u);r4=p;}
{u32 x=LD(u32,4,r4,6929236u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6929237u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6929237u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69bcbc;
L69bb61:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6929249u);r4=p;}
{u32 x=LD(u32,4,r4,6929250u);r4+=4;r0=x;}
goto L69bcbc;
L69bb68:steps+=2;
{u32 x=r0,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bc14;
L69bb71:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6929265u);r4=p;}
{u32 x=LD(u32,4,r4,6929267u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bc00;
L69bb7c:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bbb4;
L69bb80:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bb96;
L69bb84:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69bd65;
L69bb8b:steps+=3;
{u32 x=LD(u32,4,(16u+r5),6929291u),p=r4-4;ST(u32,4,p,x,6929291u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6929294u),p=r4-4;ST(u32,4,p,x,6929294u);r4=p;}
goto L69bd09;
L69bb96:steps+=4;
r0=LD(u32,4,(24u+r6),6929302u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bba3:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bbab:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69bbcb;
L69bbaf:steps+=2;
r1=(4294967295u+r0);
goto L69bbcb;
L69bbb4:steps+=4;
r0=LD(u32,4,(24u+r6),6929332u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bbc1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bbc9:steps+=1;
r1=r0;
L69bbcb:steps+=3;
r0=LD(u32,4,(28u+r6),6929355u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bbd6:steps+=2;
{u32 x=r0,y=(365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bbe1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69bbec;
L69bbe5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69bcbc;
L69bbec:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6929388u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,6929391u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6929392u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6929392u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bcbc;
L69bbfa:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69bcbc;
L69bc00:steps+=1;
r0=LD(u32,4,(0u+r6),6929408u);
L69bc02:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bc0c:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6929115u;goto out_flags;}goto L69badb;}
L69bc14:steps+=2;
r0=LD(u32,4,(4u+r6),6929428u);
{if(steps>=X->end){pc=6929410u;goto out_flags;}goto L69bc02;}
L69bc19:steps+=3;
r0=LD(u32,4,(20u+r6),6929433u);
{u32 x=r0,y=(4294965396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bc2a;
L69bc23:steps+=2;
{u32 x=r0,y=(8099u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69bc36;
L69bc2a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6929455u,6929450u);r4=p;pc=t;goto out;}
L69bc2f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69bd52;
L69bc36:steps+=10;
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6929463u);r4=p;}
{u32 x=LD(u32,4,r4,6929465u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6929466u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6929466u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r5),6929468u),p=r4-4;ST(u32,4,p,x,6929468u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6929471u);r4=p;}
{u32 x=r0,y=(19u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(100u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69bcc1;
L69bc4b:steps+=2;
{u32 x=r0,y=(109u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd8d;
L69bc54:steps+=1;
if(zf)goto L69bd77;
L69bc5a:steps+=2;
{u32 x=r0,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bda4;
L69bc63:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bd3f;
L69bc6c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bd25;
L69bc73:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bcd2;
L69bc76:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bca5;
L69bc79:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69bd65;
L69bc82:steps+=4;
r6=LD(u32,4,(28u+r6),6929538u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bc8f:steps+=2;
{u32 x=r6,y=(365u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bc9b:steps+=4;
{u32 x=LD(u32,4,(20u+r5),6929563u),p=r4-4;ST(u32,4,p,x,6929563u);r4=p;}
r0=(1u+r6);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6929569u);r4=p;}
goto L69bcc1;
L69bca5:steps+=3;
r6=LD(u32,4,(12u+r6),6929573u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6929450u;goto out_flags;}goto L69bc2a;}
L69bcb1:steps+=2;
{u32 x=r6,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6929450u;goto out_flags;}goto L69bc2a;}
L69bcba:steps+=1;
r0=r6;
L69bcbc:steps+=1;
{u32 x=LD(u32,4,(20u+r5),6929596u),p=r4-4;ST(u32,4,p,x,6929596u);r4=p;}
L69bcbf:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6929599u);r4=p;}
L69bcc1:steps+=1;
{u32 x=LD(u32,4,r4,6929601u);r4+=4;r2=x;}
L69bcc2:steps+=3;
r1=LD(u32,4,(12u+r5),6929602u);
r7=r3;
{u32 t=6928894u,p=r4-4;ST(u32,4,p,6929612u,6929607u);r4=p;pc=t;goto out;}
L69bccc:steps+=2;
{u32 x=LD(u32,4,r4,6929612u);r4+=4;r1=x;}
goto L69be55;
L69bcd2:steps+=7;
{u32 x=LD(u32,4,(16u+r5),6929618u),p=r4-4;ST(u32,4,p,x,6929618u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),6929623u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r5),6929626u),p=r4-4;ST(u32,4,p,x,6929626u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6929629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6929630u);r4=p;}
if(zf)goto L69bd22;
L69bce1:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6929633u);r4=p;}
L69bce3:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6929635u),p=r4-4;ST(u32,4,p,x,6929635u);r4=p;}
{u32 t=6930013u,p=r4-4;ST(u32,4,p,6929643u,6929638u);r4=p;pc=t;goto out;}
L69bceb:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69bd65;
L69bcf2:steps+=3;
r0=LD(u32,4,(12u+r5),6929650u);
{u32 x=LD(u32,4,(0u+r0),6929653u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69bd65;
L69bcf9:steps+=7;
r0=LD(u32,4,(0u+r3),6929657u);
{u32 x=LD(u32,4,(16u+r5),6929659u),p=r4-4;ST(u32,4,p,x,6929659u);r4=p;}
ST(u8,1,(0u+r0),32u,6929662u);
r0=LD(u32,4,(12u+r5),6929665u);
{u32 x=LD(u32,4,(0u+r3),6929668u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6929668u);}
{u32 x=LD(u32,4,(0u+r0),6929670u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6929670u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6929672u);r4=p;}
L69bd09:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6929673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6929674u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6929675u);r4=p;}
L69bd0d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6929677u),p=r4-4;ST(u32,4,p,x,6929677u);r4=p;}
{u32 t=6930013u,p=r4-4;ST(u32,4,p,6929685u,6929680u);r4=p;pc=t;goto out;}
L69bd15:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69be55;
L69bd20:steps+=1;
goto L69bd65;
L69bd22:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929698u);r4=p;}
{if(steps>=X->end){pc=6929635u;goto out_flags;}goto L69bce3;}
L69bd25:steps+=4;
r6=LD(u32,4,(16u+r6),6929701u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bd2e:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bd4d;
L69bd33:steps+=3;
r2=LD(u32,4,(16u+r5),6929715u);
r2=LD(u32,4,(56u+r2+(r6<<2)),6929718u);
goto L69be4d;
L69bd3f:steps+=4;
r6=LD(u32,4,(24u+r6),6929727u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69bd4d;
L69bd48:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69bd6c;
L69bd4d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6929746u,6929741u);r4=p;pc=t;goto out;}
L69bd52:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929750u);r4=p;}
ST(u32,4,(0u+r0),22u,6929751u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6929762u,6929757u);r4=p;pc=t;goto out;}
L69bd62:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69bd65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69be58;
L69bd6c:steps+=3;
r2=LD(u32,4,(16u+r5),6929772u);
r2=LD(u32,4,(0u+r2+(r6<<2)),6929775u);
goto L69be4d;
L69bd77:steps+=4;
r6=LD(u32,4,(16u+r6),6929783u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69bd80:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69bd85:steps+=2;
r0=(1u+r6);
{if(steps>=X->end){pc=6929596u;goto out_flags;}goto L69bcbc;}
L69bd8d:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69be21;
L69bd96:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69be00;
L69bd9b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bde4;
L69bd9e:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69bdc7;
L69bda1:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6929765u;goto out_flags;}goto L69bd65;}
L69bda4:steps+=1;
{u32 t=6989444u,p=r4-4;ST(u32,4,p,6929833u,6929828u);r4=p;pc=t;goto out;}
L69bda9:steps+=1;
{u32 t=6989762u,p=r4-4;ST(u32,4,p,6929838u,6929833u);r4=p;pc=t;goto out;}
L69bdae:steps+=9;
r2=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r6),6929842u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=r0;
r2=LD(u32,4,(0u+r2+(r3<<2)),6929852u);
ST(u32,4,(4294967292u+r5),r0,6929855u);
goto L69be4d;
L69bdc7:steps+=4;
r0=LD(u32,4,(20u+r6),6929863u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69bdd4:steps+=7;
{u32 x=LD(u32,4,(20u+r5),6929876u),p=r4-4;ST(u32,4,p,x,6929876u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6929880u);r4=p;}
{u32 x=LD(u32,4,r4,6929882u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6929883u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6929883u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{if(steps>=X->end){pc=6929599u;goto out_flags;}goto L69bcbf;}
L69bde4:steps+=7;
{u32 x=LD(u32,4,(16u+r5),6929892u),p=r4-4;ST(u32,4,p,x,6929892u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),6929897u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(12u+r5),6929900u),p=r4-4;ST(u32,4,p,x,6929900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6929903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6929904u);r4=p;}
if(zf)goto L69bdfa;
L69bdf3:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6929907u);r4=p;}
{if(steps>=X->end){pc=6929677u;goto out_flags;}goto L69bd0d;}
L69bdfa:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6929914u);r4=p;}
{if(steps>=X->end){pc=6929677u;goto out_flags;}goto L69bd0d;}
L69be00:steps+=4;
r0=LD(u32,4,(24u+r6),6929920u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69be0d:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69be16:steps+=4;
{u32 x=LD(u32,4,(20u+r5),6929942u),p=r4-4;ST(u32,4,p,x,6929942u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6929602u;goto out_flags;}goto L69bcc2;}
L69be21:steps+=4;
r6=LD(u32,4,(8u+r6),6929953u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69be2e:steps+=2;
{u32 x=r6,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6929741u;goto out_flags;}goto L69bd4d;}
L69be37:steps+=3;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r5),6929978u);
if(!((sf^of)|zf))goto L69be47;
L69be3f:steps+=2;
r2=LD(u32,4,(152u+r2),6929983u);
goto L69be4d;
L69be47:steps+=1;
r2=LD(u32,4,(156u+r2),6929991u);
L69be4d:steps+=2;
r0=LD(u32,4,(12u+r5),6929997u);
{u32 t=6928862u,p=r4-4;ST(u32,4,p,6930005u,6930000u);r4=p;pc=t;goto out;}
L69be55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69be58:steps+=5;
{u32 x=LD(u32,4,r4,6930008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6930009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6930010u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6930011u);r4+=4;
{pc=LD(u32,4,r4,6930012u);r4+=4;goto out;}
L69be5d:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6930013u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6930019u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6930026u);
r0=LD(u32,4,(12u+r5),6930029u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6930032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6930033u);r4=p;}
r6=LD(u32,4,(28u+r5),6930034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6930041u);r4=p;}
if(zf)goto L69be8f;
L69be7c:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69be87;
L69be7f:steps+=2;
r7=LD(u32,4,(168u+r6),6930047u);
goto L69be95;
L69be87:steps+=2;
r7=LD(u32,4,(164u+r6),6930055u);
goto L69be95;
L69be8f:steps+=1;
r7=LD(u32,4,(160u+r6),6930063u);
L69be95:steps+=3;
{u32 x=LD(u32,4,(176u+r6),6930069u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6930076u);
if(zf)goto L69bfa1;
L69bea5:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6930085u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7230092u),6930089u);
if(!zf)goto L69beb7;
L69beb1:steps+=1;
r1=LD(u32,4,(7230088u),6930097u);
L69beb7:steps+=24;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r0),6930103u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(1900u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4294967264u+r5),((r2>>0)&65535u),6930112u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(16u+r0),6930116u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4294967266u+r5),((r2>>0)&65535u),6930122u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(12u+r0),6930126u)))<<0)&65535u);
ST(u16,2,(4294967270u+r5),((r2>>0)&65535u),6930130u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8u+r0),6930134u)))<<0)&65535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6930138u);r4=p;}
ST(u16,2,(4294967272u+r5),((r2>>0)&65535u),6930139u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4u+r0),6930143u)))<<0)&65535u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6930147u)))<<0)&65535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6930150u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6930151u);r4=p;}
ST(u16,2,(4294967276u+r5),((r0>>0)&65535u),6930152u);
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6930160u);r4=p;}
{u32 x=LD(u32,4,(172u+r6),6930161u),p=r4-4;ST(u32,4,p,x,6930161u);r4=p;}
ST(u32,4,(4294967284u+r5),r1,6930167u);
ST(u16,2,(4294967274u+r5),((r2>>0)&65535u),6930170u);
ST(u16,2,(4294967278u+r5),((r3>>0)&65535u),6930174u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6930180u,6930178u);r4=p;pc=t;goto out;}
L69bf04:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6930182u);
if(zf)goto L69bfa1;
L69bf0f:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69bf2c;
L69bf19:steps+=1;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6930206u,6930201u);r4=p;pc=t;goto out;}
L69bf1e:steps+=3;
r0=r4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69bf40;
L69bf24:steps+=2;
ST(u32,4,(0u+r0),52428u,6930212u);
goto L69bf3d;
L69bf2c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930220u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6930226u,6930221u);r4=p;pc=t;goto out;}
L69bf32:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930228u);r4+=4;r1=x;}
if(zf)goto L69bf40;
L69bf37:steps+=1;
ST(u32,4,(0u+r0),56797u,6930231u);
L69bf3d:steps+=1;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69bf40:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6930242u);
if(zf)goto L69bfa1;
L69bf47:steps+=9;
{u32 x=LD(u32,4,(4294967280u+r5),6930247u),p=r4-4;ST(u32,4,p,x,6930247u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6930252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6930253u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6930258u);r4=p;}
{u32 x=LD(u32,4,(172u+r6),6930260u),p=r4-4;ST(u32,4,p,x,6930260u);r4=p;}
{u32 t=LD(u32,4,(4294967284u+r5),6930266u),p=r4-4;ST(u32,4,p,6930269u,6930266u);r4=p;pc=t;goto out;}
L69bf5d:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69bf83;
L69bf62:steps+=2;
r6=LD(u32,4,(24u+r5),6930274u);
r1=LD(u32,4,(20u+r5),6930277u);
L69bf68:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6930280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69bf83;
L69bf6d:steps+=11;
r2=LD(u32,4,(0u+r1),6930285u);
ST(u32,4,(4294967280u+r5),r0,6930287u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6930290u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6930292u);
{u32 x=LD(u32,4,(0u+r1),6930294u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6930294u);}
r0=LD(u32,4,(4294967280u+r5),6930296u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),6930300u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930300u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6930280u;goto out_flags;}goto L69bf68;}
L69bf83:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6930307u),p=r4-4;ST(u32,4,p,x,6930307u);r4=p;}
{u32 t=6927447u,p=r4-4;ST(u32,4,p,6930315u,6930310u);r4=p;pc=t;goto out;}
L69bf8b:steps+=1;
{u32 x=LD(u32,4,r4,6930315u);r4+=4;r1=x;}
L69bf8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69bf8f:steps+=7;
r4=(4294967252u+r5);
{u32 x=LD(u32,4,r4,6930322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6930323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6930324u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6930325u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6930335u,6930330u);r4=p;pc=t;goto out;}
L69bf9f:steps+=2;
r4=r5;r5=LD(u32,4,r4,6930335u);r4+=4;
{pc=LD(u32,4,r4,6930336u);r4+=4;goto out;}
L69bfa1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930337u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930316u;goto out_flags;}goto L69bf8c;}
L69bfa7:steps+=2;
r3=LD(u32,4,(24u+r5),6930343u);
r6=LD(u32,4,(20u+r5),6930346u);
L69bfad:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930316u;goto out_flags;}goto L69bf8c;}
L69bfb2:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967288u+r5),r2,6930356u);
r1=r7;
L69bfb9:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(0u+r1),6930363u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930361u;goto out_flags;}goto L69bfb9;}
L69bfbf:steps+=4;
ST(u32,4,(4294967284u+r5),r1,6930367u);
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69c150;
L69bfce:steps+=1;
if(zf)goto L69c122;
L69bfd4:steps+=2;
{u32 x=r1,y=(39u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c0b5;
L69bfdd:steps+=2;
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c081;
L69bfe6:steps+=2;
{u32 x=r1,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c069;
L69bfeb:steps+=2;
{u32 x=r1,y=(77u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c03f;
L69bff0:steps+=2;
{u32 x=r1,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c081;
L69bff9:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6930425u),p=r4-4;ST(u32,4,p,x,6930425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6930428u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6930434u,6930429u);r4=p;pc=t;goto out;}
L69c002:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930437u);r4+=4;r1=x;}
if(zf)goto L69c025;
L69c008:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930440u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c025;
L69c00d:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6930448u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c2b3;
L69c019:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930457u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),6930459u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6930461u);
{u32 x=LD(u32,4,(0u+r6),6930463u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930463u);}
{u32 x=LD(u32,4,(0u+r3),6930465u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930465u);}
r7=r0;
L69c025:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930469u)))<<0)&255u);
r0=LD(u32,4,(0u+r6),6930471u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6930473u);
{u32 x=LD(u32,4,(0u+r6),6930475u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930475u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),6930478u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930478u);}
L69c030:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930480u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6930349u;goto out_flags;}goto L69bfad;}
L69c03a:steps+=1;
{if(steps>=X->end){pc=6930316u;goto out_flags;}goto L69bf8c;}
L69c03f:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c05b;
L69c044:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c062;
L69c047:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c054;
L69c04a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c04d:steps+=2;
r0=(r0&4294967040u)|((((u32)(66u))<<0)&255u);
goto L69c290;
L69c054:steps+=2;
r0=(r0&4294967040u)|((((u32)(98u))<<0)&255u);
goto L69c290;
L69c05b:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6930523u);
L69c062:steps+=2;
r0=(r0&4294967040u)|((((u32)(109u))<<0)&255u);
goto L69c290;
L69c069:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c073;
L69c06e:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c07a;
L69c071:steps+=1;
{if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c073:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6930547u);
L69c07a:steps+=2;
r0=(r0&4294967040u)|((((u32)(72u))<<0)&255u);
goto L69c290;
L69c081:steps+=3;
{u32 x=7234296u,p=r4-4;ST(u32,4,p,x,6930561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6930566u);r4=p;}
{u32 t=6898629u,p=r4-4;ST(u32,4,p,6930572u,6930567u);r4=p;pc=t;goto out;}
L69c08c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930574u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930575u);r4+=4;r1=x;}
if(!zf)goto L69c097;
L69c092:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L69c0ab;
L69c097:steps+=3;
{u32 x=7234292u,p=r4-4;ST(u32,4,p,x,6930583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6930588u);r4=p;}
{u32 t=6898629u,p=r4-4;ST(u32,4,p,6930594u,6930589u);r4=p;pc=t;goto out;}
L69c0a2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930597u);r4+=4;r1=x;}
if(!zf)goto L69c0ae;
L69c0a8:steps+=1;
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69c0ab:steps+=1;
ST(u32,4,(4294967284u+r5),r7,6930603u);
L69c0ae:steps+=2;
r0=(r0&4294967040u)|((((u32)(112u))<<0)&255u);
goto L69c290;
L69c0b5:steps+=3;
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930480u;goto out_flags;}goto L69c030;}
L69c0c0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930624u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930316u;goto out_flags;}goto L69bf8c;}
L69c0ca:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930634u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6930480u;goto out_flags;}goto L69c030;}
L69c0d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c11c;
L69c0d7:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6930647u),p=r4-4;ST(u32,4,p,x,6930647u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930653u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6930659u,6930654u);r4=p;pc=t;goto out;}
L69c0e3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930661u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930662u);r4+=4;r1=x;}
if(zf)goto L69c106;
L69c0e9:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930665u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c106;
L69c0ee:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6930673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c2b3;
L69c0fa:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930682u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),6930684u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6930686u);
{u32 x=LD(u32,4,(0u+r6),6930688u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930688u);}
{u32 x=LD(u32,4,(0u+r3),6930690u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930690u);}
r7=r0;
L69c106:steps+=9;
r0=LD(u32,4,(0u+r6),6930694u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930696u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6930698u);
{u32 x=LD(u32,4,(0u+r6),6930700u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930700u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),6930703u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930703u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930705u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6930634u;goto out_flags;}goto L69c0ca;}
L69c117:steps+=1;
{if(steps>=X->end){pc=6930480u;goto out_flags;}goto L69c030;}
L69c11c:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=6930480u;goto out_flags;}goto L69c030;}
L69c122:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c142;
L69c127:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c149;
L69c12a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c13b;
L69c12d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c134:steps+=2;
r0=(r0&4294967040u)|((((u32)(65u))<<0)&255u);
goto L69c290;
L69c13b:steps+=2;
r0=(r0&4294967040u)|((((u32)(97u))<<0)&255u);
goto L69c290;
L69c142:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6930754u);
L69c149:steps+=2;
r0=(r0&4294967040u)|((((u32)(100u))<<0)&255u);
goto L69c290;
L69c150:steps+=3;
r0=r1;
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c27a;
L69c15b:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c262;
L69c164:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c24a;
L69c16d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c195;
L69c170:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c179:steps+=4;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c18e;
L69c17f:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c187:steps+=2;
r0=(r0&4294967040u)|((((u32)(89u))<<0)&255u);
goto L69c290;
L69c18e:steps+=2;
r0=(r0&4294967040u)|((((u32)(121u))<<0)&255u);
goto L69c290;
L69c195:steps+=4;
r0=LD(u32,4,(16u+r5),6930837u);
{u32 x=LD(u32,4,(8u+r0),6930840u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r5),6930844u);
if(!((sf^of)|zf))goto L69c1a9;
L69c1a1:steps+=2;
r7=LD(u32,4,(152u+r0),6930849u);
goto L69c1af;
L69c1a9:steps+=1;
r7=LD(u32,4,(156u+r0),6930857u);
L69c1af:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c242;
L69c1b8:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c242;
L69c1c1:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),6930881u));
{u32 x=LD(u32,4,(8u+r5),6930884u),p=r4-4;ST(u32,4,p,x,6930884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930887u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6930893u,6930888u);r4=p;pc=t;goto out;}
L69c1cd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930895u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930896u);r4+=4;r1=x;}
if(zf)goto L69c1f0;
L69c1d3:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930899u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c1f0;
L69c1d8:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6930907u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c2b3;
L69c1e4:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930916u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),6930918u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6930920u);
{u32 x=LD(u32,4,(0u+r6),6930922u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930922u);}
{u32 x=LD(u32,4,(0u+r3),6930924u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930924u);}
r7=r0;
L69c1f0:steps+=6;
r0=LD(u32,4,(0u+r6),6930928u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930930u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6930932u);
{u32 x=LD(u32,4,(0u+r6),6930934u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930934u);}
{u32 x=LD(u32,4,(0u+r3),6930936u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930936u);}
goto L69c2ab;
L69c1ff:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930943u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c2ab;
L69c208:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6930952u),p=r4-4;ST(u32,4,p,x,6930952u);r4=p;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6930958u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6930964u,6930959u);r4=p;pc=t;goto out;}
L69c214:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6930966u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6930967u);r4+=4;r1=x;}
if(zf)goto L69c237;
L69c21a:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6930970u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c237;
L69c21f:steps+=3;
r0=(1u+r7);
{u32 x=LD(u8,1,(0u+r0),6930978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c2b3;
L69c22b:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930987u)))<<0)&255u);
r1=LD(u32,4,(0u+r6),6930989u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6930991u);
{u32 x=LD(u32,4,(0u+r6),6930993u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6930993u);}
{u32 x=LD(u32,4,(0u+r3),6930995u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6930995u);}
r7=r0;
L69c237:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6930999u)))<<0)&255u);
r0=LD(u32,4,(0u+r6),6931001u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6931003u);
{u32 x=LD(u32,4,(0u+r6),6931005u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6931005u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r3),6931008u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6931008u);}
L69c242:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6931010u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6930943u;goto out_flags;}goto L69c1ff;}
L69c248:steps+=1;
goto L69c2ab;
L69c24a:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c257;
L69c24f:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c25e;
L69c252:steps+=1;
{if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c257:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6931031u);
L69c25e:steps+=2;
r0=(r0&4294967040u)|((((u32)(83u))<<0)&255u);
goto L69c290;
L69c262:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c26f;
L69c267:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c276;
L69c26a:steps+=1;
{if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c26f:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6931055u);
L69c276:steps+=2;
r0=(r0&4294967040u)|((((u32)(77u))<<0)&255u);
goto L69c290;
L69c27a:steps+=3;
r0=r2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c287;
L69c27f:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69c28e;
L69c282:steps+=1;
{if(steps>=X->end){pc=6930425u;goto out_flags;}goto L69bff9;}
L69c287:steps+=1;
ST(u32,4,(4294967288u+r5),1u,6931079u);
L69c28e:steps+=1;
r0=(r0&4294967040u)|((((u32)(73u))<<0)&255u);
L69c290:steps+=7;
{u32 x=LD(u32,4,(4294967288u+r5),6931088u),p=r4-4;ST(u32,4,p,x,6931088u);r4=p;}
r2=LD(u32,4,(16u+r5),6931091u);
{u32 x=LD(u32,4,(28u+r5),6931094u),p=r4-4;ST(u32,4,p,x,6931094u);r4=p;}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931099u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6931100u),p=r4-4;ST(u32,4,p,x,6931100u);r4=p;}
{u32 t=6929015u,p=r4-4;ST(u32,4,p,6931108u,6931103u);r4=p;pc=t;goto out;}
L69c2a4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c2b3;
L69c2ab:steps+=2;
r7=LD(u32,4,(4294967284u+r5),6931115u);
{if(steps>=X->end){pc=6930480u;goto out_flags;}goto L69c030;}
L69c2b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6930319u;goto out_flags;}goto L69bf8f;}
L69c2ba:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931130u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6931136u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931139u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),6931140u),p=r4-4;ST(u32,4,p,x,6931140u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4294967264u+r5);
ST(u32,4,(4294967288u+r5),r3,6931148u);
ST(u32,4,(4294967280u+r5),r0,6931151u);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6931159u,6931154u);r4=p;pc=t;goto out;}
L69c2d7:steps+=3;
r0=LD(u32,4,(8u+r5),6931159u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c309;
L69c2de:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6931171u,6931166u);r4=p;pc=t;goto out;}
L69c2e3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931175u);r4=p;}
ST(u32,4,(0u+r0),22u,6931176u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6931187u,6931182u);r4=p;pc=t;goto out;}
L69c2f3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),6931190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c302;
L69c2fb:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6931195u);
{u32 x=LD(u32,4,(112u+r0),6931198u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6931198u);}
L69c302:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69c466;
L69c309:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6931209u);r4=p;}
r7=LD(u32,4,(12u+r5),6931210u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c33c;
L69c311:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6931222u,6931217u);r4=p;pc=t;goto out;}
L69c316:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931225u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931226u);r4=p;}
ST(u32,4,(0u+r0),22u,6931227u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6931238u,6931233u);r4=p;pc=t;goto out;}
L69c326:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967276u+r5),6931241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c335;
L69c32e:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6931246u);
{u32 x=LD(u32,4,(112u+r0),6931249u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6931249u);}
L69c335:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69c465;
L69c33c:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6931260u);r4=p;}
r6=LD(u32,4,(16u+r5),6931261u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r3>>0)&255u),6931266u);
if(zf)goto L69c43e;
L69c34a:steps+=3;
r0=LD(u32,4,(24u+r5),6931274u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c35a;
L69c351:steps+=2;
r0=LD(u32,4,(4294967264u+r5),6931281u);
r0=LD(u32,4,(212u+r0),6931284u);
L69c35a:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6931292u);
ST(u32,4,(4294967292u+r5),r7,6931295u);
if((cf|zf))goto L69c407;
L69c368:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6931304u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c3e7;
L69c36e:steps+=2;
{u32 x=((r0>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c3b3;
L69c372:steps+=5;
r1=(4294967264u+r5);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6931320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931321u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6931327u,6931322u);r4=p;pc=t;goto out;}
L69c37f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6931329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931330u);r4+=4;r1=x;}
if(zf)goto L69c3a3;
L69c385:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6931336u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c3a3;
L69c38d:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6931344u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c404;
L69c394:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6931348u)))<<0)&255u);
r2=LD(u32,4,(8u+r5),6931350u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6931353u);
{u32 x=LD(u32,4,(8u+r5),6931355u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6931355u);}
{u32 x=LD(u32,4,(4294967292u+r5),6931358u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6931358u);}
r6=r0;
L69c3a3:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6931363u)))<<0)&255u);
r1=LD(u32,4,(8u+r5),6931365u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6931368u);
{u32 x=LD(u32,4,(8u+r5),6931370u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6931370u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6931374u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6931374u);}
goto L69c3e2;
L69c3b3:steps+=3;
r2=LD(u32,4,(20u+r5),6931379u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c423;
L69c3ba:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),6931389u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c3c4;
L69c3c2:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69c3c4:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931396u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6931397u),p=r4-4;ST(u32,4,p,x,6931397u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931403u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931407u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6931408u)))<<0)&255u);
r1=(8u+r5);
{u32 t=6929015u,p=r4-4;ST(u32,4,p,6931418u,6931413u);r4=p;pc=t;goto out;}
L69c3da:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c430;
L69c3e1:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69c3e2:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6931426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6931304u;goto out_flags;}goto L69c368;}
L69c3e7:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6931431u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69c407;
L69c3ec:steps+=6;
r0=LD(u32,4,(8u+r5),6931436u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6931439u);
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),6931441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(4294967276u+r5),6931444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L69c464;
L69c3fb:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6931451u);
{u32 x=LD(u32,4,(112u+r1),6931454u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6931454u);}
goto L69c464;
L69c404:steps+=1;
ST(u32,4,(4294967288u+r5),r1,6931460u);
L69c407:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),6931463u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967280u+r5),6931466u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6931469u);
if(!zf)goto L69c43e;
L69c411:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6931473u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69c43e;
L69c416:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6931483u,6931478u);r4=p;pc=t;goto out;}
L69c41b:steps+=2;
ST(u32,4,(0u+r0),34u,6931483u);
goto L69c456;
L69c423:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6931496u,6931491u);r4=p;pc=t;goto out;}
L69c428:steps+=2;
ST(u32,4,(0u+r0),22u,6931496u);
goto L69c456;
L69c430:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6931504u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6931463u;goto out_flags;}goto L69c407;}
L69c435:steps+=2;
ST(u32,4,(4294967288u+r5),1u,6931509u);
{if(steps>=X->end){pc=6931463u;goto out_flags;}goto L69c407;}
L69c43e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6931523u,6931518u);r4=p;pc=t;goto out;}
L69c443:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931523u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931524u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931527u);r4=p;}
ST(u32,4,(0u+r0),22u,6931528u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6931539u,6931534u);r4=p;pc=t;goto out;}
L69c453:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c456:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),6931542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c462;
L69c45b:steps+=2;
r0=LD(u32,4,(4294967272u+r5),6931547u);
{u32 x=LD(u32,4,(112u+r0),6931550u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6931550u);}
L69c462:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69c464:steps+=1;
{u32 x=LD(u32,4,r4,6931556u);r4+=4;r6=x;}
L69c465:steps+=1;
{u32 x=LD(u32,4,r4,6931557u);r4+=4;r7=x;}
L69c466:steps+=3;
{u32 x=LD(u32,4,r4,6931558u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6931559u);r4+=4;
{pc=LD(u32,4,r4,6931560u);r4+=4;goto out;}
L69c469:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6931561u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6931563u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6931565u),p=r4-4;ST(u32,4,p,x,6931565u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6931569u),p=r4-4;ST(u32,4,p,x,6931569u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6931573u),p=r4-4;ST(u32,4,p,x,6931573u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6931577u),p=r4-4;ST(u32,4,p,x,6931577u);r4=p;}
{u32 t=6931130u,p=r4-4;ST(u32,4,p,6931586u,6931581u);r4=p;pc=t;goto out;}
L69c482:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6931589u);r4+=4;goto out;}
L69c486:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931590u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6931593u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6931595u),p=r4-4;ST(u32,4,p,x,6931595u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6931598u),p=r4-4;ST(u32,4,p,x,6931598u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6931601u),p=r4-4;ST(u32,4,p,x,6931601u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6931604u),p=r4-4;ST(u32,4,p,x,6931604u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6931607u),p=r4-4;ST(u32,4,p,x,6931607u);r4=p;}
{u32 t=6931130u,p=r4-4;ST(u32,4,p,6931615u,6931610u);r4=p;pc=t;goto out;}
L69c49f:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6931618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6931619u);r4+=4;goto out;}
L69c4a4:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6931622u);r4=p;}
r6=LD(u32,4,(16u+r4),6931623u);
r0=LD(u32,4,(188u+r6),6931627u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6931637u);r4=p;}
if(zf)goto L69c527;
L69c4b8:steps+=2;
{u32 x=r0,y=(7719828u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c527;
L69c4bf:steps+=3;
r0=LD(u32,4,(176u+r6),6931647u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c527;
L69c4c9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931657u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c527;
L69c4cd:steps+=3;
r0=LD(u32,4,(184u+r6),6931661u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c4ee;
L69c4d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931671u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c4ee;
L69c4db:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931675u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931681u,6931676u);r4=p;pc=t;goto out;}
L69c4e1:steps+=2;
{u32 x=LD(u32,4,(188u+r6),6931681u),p=r4-4;ST(u32,4,p,x,6931681u);r4=p;}
{u32 t=6997824u,p=r4-4;ST(u32,4,p,6931692u,6931687u);r4=p;pc=t;goto out;}
L69c4ec:steps+=2;
{u32 x=LD(u32,4,r4,6931692u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931693u);r4+=4;r1=x;}
L69c4ee:steps+=3;
r0=LD(u32,4,(180u+r6),6931694u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c50f;
L69c4f8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931704u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c50f;
L69c4fc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931708u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931714u,6931709u);r4=p;pc=t;goto out;}
L69c502:steps+=2;
{u32 x=LD(u32,4,(188u+r6),6931714u),p=r4-4;ST(u32,4,p,x,6931714u);r4=p;}
{u32 t=6997304u,p=r4-4;ST(u32,4,p,6931725u,6931720u);r4=p;pc=t;goto out;}
L69c50d:steps+=2;
{u32 x=LD(u32,4,r4,6931725u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931726u);r4+=4;r1=x;}
L69c50f:steps+=2;
{u32 x=LD(u32,4,(176u+r6),6931727u),p=r4-4;ST(u32,4,p,x,6931727u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931738u,6931733u);r4=p;pc=t;goto out;}
L69c51a:steps+=2;
{u32 x=LD(u32,4,(188u+r6),6931738u),p=r4-4;ST(u32,4,p,x,6931738u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931749u,6931744u);r4=p;pc=t;goto out;}
L69c525:steps+=2;
{u32 x=LD(u32,4,r4,6931749u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931750u);r4+=4;r1=x;}
L69c527:steps+=3;
r0=LD(u32,4,(192u+r6),6931751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c575;
L69c531:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931761u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c575;
L69c535:steps+=4;
r0=LD(u32,4,(196u+r6),6931765u);
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931776u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931782u,6931777u);r4=p;pc=t;goto out;}
L69c546:steps+=5;
r0=LD(u32,4,(204u+r6),6931782u);
r7=128u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931795u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931801u,6931796u);r4=p;pc=t;goto out;}
L69c559:steps+=4;
r0=LD(u32,4,(208u+r6),6931801u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931809u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931815u,6931810u);r4=p;pc=t;goto out;}
L69c567:steps+=2;
{u32 x=LD(u32,4,(192u+r6),6931815u),p=r4-4;ST(u32,4,p,x,6931815u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931826u,6931821u);r4=p;pc=t;goto out;}
L69c572:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c575:steps+=4;
r7=(212u+r6);
r0=LD(u32,4,(0u+r7),6931835u);
{u32 x=r0,y=(7720912u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c59b;
L69c584:steps+=2;
{u32 x=LD(u32,4,(180u+r0),6931844u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c59b;
L69c58c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931852u);r4=p;}
{u32 t=6996789u,p=r4-4;ST(u32,4,p,6931858u,6931853u);r4=p;pc=t;goto out;}
L69c592:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6931858u),p=r4-4;ST(u32,4,p,x,6931858u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931865u,6931860u);r4=p;pc=t;goto out;}
L69c599:steps+=2;
{u32 x=LD(u32,4,r4,6931865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931866u);r4+=4;r1=x;}
L69c59b:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6931867u);r4=p;}
r7=(80u+r6);
{u32 x=LD(u32,4,r4,6931872u);r4+=4;r3=x;}
L69c5a1:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r7),6931873u),y=(7722696u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c5bb;
L69c5aa:steps+=3;
r0=LD(u32,4,(0u+r7),6931882u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c5bb;
L69c5b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931888u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c5bb;
L69c5b4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931892u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931898u,6931893u);r4=p;pc=t;goto out;}
L69c5ba:steps+=1;
{u32 x=LD(u32,4,r4,6931898u);r4+=4;r1=x;}
L69c5bb:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r7),6931899u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c5d2;
L69c5c0:steps+=3;
r0=LD(u32,4,(4u+r7),6931904u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c5d2;
L69c5c7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6931911u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c5d2;
L69c5cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931915u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931921u,6931916u);r4=p;pc=t;goto out;}
L69c5d1:steps+=1;
{u32 x=LD(u32,4,r4,6931921u);r4+=4;r1=x;}
L69c5d2:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6931873u;goto out_flags;}goto L69c5a1;}
L69c5d8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6931928u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6931934u,6931929u);r4=p;pc=t;goto out;}
L69c5de:steps+=6;
{u32 x=LD(u32,4,r4,6931934u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6931935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6931936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6931937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6931938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6931939u);r4+=4;goto out;}
L69c5e4:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6931940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6931941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6931942u);r4=p;}
r6=LD(u32,4,(16u+r4),6931943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6931947u);r4=p;}
r7=LD(u32,4,(7229888u),6931948u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6931954u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6931957u,6931955u);r4=p;pc=t;goto out;}
L69c5f5:steps+=3;
r0=LD(u32,4,(176u+r6),6931957u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c602;
L69c5ff:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931967u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6931970u,6931968u);r4=p;pc=t;goto out;}
L69c602:steps+=3;
r0=LD(u32,4,(184u+r6),6931970u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c60f;
L69c60c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931980u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6931983u,6931981u);r4=p;pc=t;goto out;}
L69c60f:steps+=3;
r0=LD(u32,4,(180u+r6),6931983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c61c;
L69c619:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6931993u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6931996u,6931994u);r4=p;pc=t;goto out;}
L69c61c:steps+=3;
r0=LD(u32,4,(192u+r6),6931996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c629;
L69c626:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932006u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932009u,6932007u);r4=p;pc=t;goto out;}
L69c629:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6932009u);r4=p;}
r3=(80u+r6);
{u32 x=LD(u32,4,r4,6932014u);r4+=4;r5=x;}
L69c62f:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r3),6932015u),y=(7722696u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c641;
L69c638:steps+=3;
r0=LD(u32,4,(0u+r3),6932024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c641;
L69c63e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932030u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932033u,6932031u);r4=p;pc=t;goto out;}
L69c641:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r3),6932033u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c651;
L69c647:steps+=3;
r0=LD(u32,4,(4u+r3),6932039u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c651;
L69c64e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932046u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932049u,6932047u);r4=p;pc=t;goto out;}
L69c651:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6932015u;goto out_flags;}goto L69c62f;}
L69c657:steps+=4;
r0=LD(u32,4,(212u+r6),6932055u);
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932066u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932069u,6932067u);r4=p;pc=t;goto out;}
L69c665:steps+=5;
{u32 x=LD(u32,4,r4,6932069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6932070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6932071u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6932072u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6932073u);r4+=4;goto out;}
L69c66a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932074u);r4=p;}
r6=LD(u32,4,(8u+r4),6932075u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6f2;
L69c673:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932083u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932085u);r4=p;}
r7=LD(u32,4,(7229792u),6932086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932092u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932095u,6932093u);r4=p;pc=t;goto out;}
L69c67f:steps+=3;
r0=LD(u32,4,(176u+r6),6932095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c68c;
L69c689:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932105u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932108u,6932106u);r4=p;pc=t;goto out;}
L69c68c:steps+=3;
r0=LD(u32,4,(184u+r6),6932108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c699;
L69c696:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932118u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932121u,6932119u);r4=p;pc=t;goto out;}
L69c699:steps+=3;
r0=LD(u32,4,(180u+r6),6932121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6a6;
L69c6a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932131u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932134u,6932132u);r4=p;pc=t;goto out;}
L69c6a6:steps+=3;
r0=LD(u32,4,(192u+r6),6932134u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6b3;
L69c6b0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932144u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932147u,6932145u);r4=p;pc=t;goto out;}
L69c6b3:steps+=3;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6932147u);r4=p;}
r3=(80u+r6);
{u32 x=LD(u32,4,r4,6932152u);r4+=4;r5=x;}
L69c6b9:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r3),6932153u),y=(7722696u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6cb;
L69c6c2:steps+=3;
r0=LD(u32,4,(0u+r3),6932162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6cb;
L69c6c8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932168u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932171u,6932169u);r4=p;pc=t;goto out;}
L69c6cb:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r3),6932171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6db;
L69c6d1:steps+=3;
r0=LD(u32,4,(4u+r3),6932177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c6db;
L69c6d8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932184u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932187u,6932185u);r4=p;pc=t;goto out;}
L69c6db:steps+=3;
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6932153u;goto out_flags;}goto L69c6b9;}
L69c6e1:steps+=4;
r0=LD(u32,4,(212u+r6),6932193u);
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932204u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6932207u,6932205u);r4=p;pc=t;goto out;}
L69c6ef:steps+=3;
{u32 x=LD(u32,4,r4,6932207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6932208u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6932209u);r4+=4;r3=x;}
L69c6f2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6932212u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932213u);r4+=4;goto out;}
L69c6f6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932214u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c718;
L69c6fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c718;
L69c701:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c718;
L69c705:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932229u);r4=p;}
{u32 x=54u,p=r4-4;ST(u32,4,p,x,6932230u);r4=p;}
{u32 x=LD(u32,4,r4,6932232u);r4+=4;r1=x;}
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6932235u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6932235u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),6932237u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6932237u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932240u);r4=p;}
{u32 t=6931940u,p=r4-4;ST(u32,4,p,6932246u,6932241u);r4=p;pc=t;goto out;}
L69c716:steps+=2;
{u32 x=LD(u32,4,r4,6932246u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6932247u);r4+=4;r7=x;}
L69c718:steps+=2;
{u32 x=LD(u32,4,r4,6932248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932249u);r4+=4;goto out;}
L69c71a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c755;
L69c71e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c755;
L69c722:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932258u);r4=p;}
r6=LD(u32,4,(0u+r0),6932259u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c751;
L69c729:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932265u);r4=p;}
ST(u32,4,(0u+r0),r7,6932266u);
{u32 t=6931940u,p=r4-4;ST(u32,4,p,6932273u,6932268u);r4=p;pc=t;goto out;}
L69c731:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6932275u);r4+=4;r1=x;}
if(zf)goto L69c751;
L69c736:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932278u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6932284u,6932279u);r4=p;pc=t;goto out;}
L69c73c:steps+=3;
{u32 x=LD(u32,4,(0u+r6),6932284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6932287u);r4+=4;r1=x;}
if(!zf)goto L69c751;
L69c742:steps+=2;
{u32 x=r6,y=(7722704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c751;
L69c74a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932298u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6932304u,6932299u);r4=p;pc=t;goto out;}
L69c750:steps+=1;
{u32 x=LD(u32,4,r4,6932304u);r4+=4;r1=x;}
L69c751:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6932307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6932308u);r4+=4;goto out;}
L69c755:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6932311u);r4+=4;goto out;}
L69c758:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6932312u);r4=p;}
{u32 x=7554440u,p=r4-4;ST(u32,4,p,x,6932314u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6932324u,6932319u);r4=p;pc=t;goto out;}
L69c764:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6932329u,6932324u);r4=p;pc=t;goto out;}
L69c769:steps+=4;
r6=r0;
r0=LD(u32,4,(7722688u),6932331u);
{u32 x=LD(u32,4,(112u+r6),6932336u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c797;
L69c775:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6932341u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c797;
L69c77b:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6932352u,6932347u);r4=p;pc=t;goto out;}
L69c780:steps+=1;
r6=LD(u32,4,(108u+r0),6932352u);
L69c783:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c78f;
L69c787:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6932359u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6932366u,6932361u);r4=p;pc=t;goto out;}
L69c78e:steps+=1;
{u32 x=LD(u32,4,r4,6932366u);r4+=4;r1=x;}
L69c78f:steps+=2;
r0=r6;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6932374u,6932369u);r4=p;pc=t;goto out;}
L69c796:steps+=1;
{pc=LD(u32,4,r4,6932374u);r4+=4;goto out;}
L69c797:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6932375u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6932382u,6932377u);r4=p;pc=t;goto out;}
L69c79e:steps+=5;
{u32 x=LD(u32,4,r4,6932382u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6932383u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6932383u);}
r0=(108u+r6);
r7=LD(u32,4,(7722920u),6932390u);
{u32 t=6932250u,p=r4-4;ST(u32,4,p,6932401u,6932396u);r4=p;pc=t;goto out;}
L69c7b1:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6932401u);
ST(u32,4,(4294967292u+r5),4294967294u,6932404u);
{u32 t=6932418u,p=r4-4;ST(u32,4,p,6932416u,6932411u);r4=p;pc=t;goto out;}
L69c7c0:steps+=1;
{if(steps>=X->end){pc=6932355u;goto out_flags;}goto L69c783;}
L69c7c2:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6932418u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6932425u,6932420u);r4=p;pc=t;goto out;}
L69c7c9:steps+=3;
{u32 x=LD(u32,4,r4,6932425u);r4+=4;r1=x;}
r6=LD(u32,4,(4294967268u+r5),6932426u);
{pc=LD(u32,4,r4,6932429u);r4+=4;goto out;}
L69c7ce:steps+=16;
r0=LD(u32,4,(7722920u),6932430u);
r1=LD(u32,4,(4u+r0),6932435u);
ST(u32,4,(7784512u),r1,6932438u);
r1=LD(u32,4,(8u+r0),6932444u);
ST(u32,4,(7784516u),r1,6932447u);
r1=LD(u32,4,(168u+r0),6932453u);
ST(u32,4,(7722924u),r1,6932459u);
r1=LD(u32,4,(212u+r0),6932465u);
ST(u32,4,(7721096u),r1,6932471u);
r1=LD(u32,4,(188u+r0),6932477u);
ST(u32,4,(7719876u),r1,6932483u);
r1=LD(u32,4,(200u+r0),6932489u);
ST(u32,4,(7721140u),r1,6932495u);
r0=LD(u32,4,(172u+r0),6932501u);
ST(u32,4,(7724272u),r0,6932507u);
{pc=LD(u32,4,r4,6932512u);r4+=4;goto out;}
L69c821:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6932513u);r4=p;}
{u32 x=7554472u,p=r4-4;ST(u32,4,p,x,6932515u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6932525u,6932520u);r4=p;pc=t;goto out;}
L69c82d:steps+=4;
r6=LD(u32,4,(8u+r5),6932525u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c8a5;
L69c836:steps+=3;
r0=LD(u32,4,(4u+r6),6932534u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c859;
L69c83d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932541u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6932542u),p=r4-4;ST(u32,4,p,6932548u,6932542u);r4=p;pc=t;goto out;}
L69c844:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c859;
L69c848:steps+=3;
r0=LD(u32,4,(4u+r6),6932552u);
{u32 x=r0,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c859;
L69c852:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932562u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6932568u,6932563u);r4=p;pc=t;goto out;}
L69c858:steps+=1;
{u32 x=LD(u32,4,r4,6932568u);r4+=4;r1=x;}
L69c859:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6932569u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c894;
L69c85d:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6932573u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6932580u,6932575u);r4=p;pc=t;goto out;}
L69c864:steps+=4;
{u32 x=LD(u32,4,r4,6932580u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6932581u);
{u32 x=LD(u32,4,(0u+r6),6932584u),p=r4-4;ST(u32,4,p,x,6932584u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6932591u,6932586u);r4=p;pc=t;goto out;}
L69c86f:steps+=4;
{u32 x=LD(u32,4,r4,6932591u);r4+=4;r1=x;}
r0=LD(u32,4,(0u+r6),6932592u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c888;
L69c876:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6932598u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c888;
L69c87a:steps+=2;
{u32 x=r0,y=(7722704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c888;
L69c881:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932609u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6932615u,6932610u);r4=p;pc=t;goto out;}
L69c887:steps+=1;
{u32 x=LD(u32,4,r4,6932615u);r4+=4;r1=x;}
L69c888:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6932616u);
{u32 t=6932654u,p=r4-4;ST(u32,4,p,6932628u,6932623u);r4=p;pc=t;goto out;}
L69c894:steps+=5;
r0=3131961357u;
ST(u32,4,(0u+r6),r0,6932633u);
ST(u32,4,(4u+r6),r0,6932635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932638u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6932644u,6932639u);r4=p;pc=t;goto out;}
L69c8a4:steps+=1;
{u32 x=LD(u32,4,r4,6932644u);r4+=4;r1=x;}
L69c8a5:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6932650u,6932645u);r4=p;pc=t;goto out;}
L69c8aa:steps+=1;
{pc=LD(u32,4,r4,6932650u);r4+=4;goto out;}
L69c8ab:steps+=1;
r6=LD(u32,4,(8u+r5),6932651u);
L69c8ae:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6932654u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6932661u,6932656u);r4=p;pc=t;goto out;}
L69c8b5:steps+=2;
{u32 x=LD(u32,4,r4,6932661u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6932662u);r4+=4;goto out;}
L69c8b7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932664u);r4=p;}
r7=LD(u32,4,(20u+r4),6932665u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69c8f2;
L69c8c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932675u);r4=p;}
r6=(24u+r4);
L69c8c8:steps+=5;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r6),6932683u),p=r4-4;ST(u32,4,p,x,6932683u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6932685u),p=r4-4;ST(u32,4,p,x,6932685u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),6932689u),p=r4-4;ST(u32,4,p,x,6932689u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6932698u,6932693u);r4=p;pc=t;goto out;}
L69c8da:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c8ee;
L69c8e1:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932705u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932708u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932709u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6932715u,6932710u);r4=p;pc=t;goto out;}
L69c8eb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c8ee:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6932680u;goto out_flags;}goto L69c8c8;}
L69c8f1:steps+=1;
{u32 x=LD(u32,4,r4,6932721u);r4+=4;r6=x;}
L69c8f2:steps+=3;
{u32 x=LD(u32,4,r4,6932722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6932723u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6932724u);r4+=4;goto out;}
L69c8f5:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6932725u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932728u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932730u);r4=p;}
r7=LD(u32,4,(8u+r5),6932731u);
{u32 x=144u,p=r4-4;ST(u32,4,p,x,6932734u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6932742u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6932748u,6932743u);r4=p;pc=t;goto out;}
L69c90c:steps+=5;
r6=LD(u32,4,(12u+r5),6932748u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6932751u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c91f;
L69c918:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69ca19;
L69c91f:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c957;
L69c923:steps+=3;
r0=(1u+r6);
{u32 x=LD(u8,1,(0u+r0),6932774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c957;
L69c92a:steps+=6;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6932778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932780u);r4=p;}
r0=(128u+r7);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6932787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932789u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6932795u,6932790u);r4=p;pc=t;goto out;}
L69c93b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c94f;
L69c942:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6932806u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6932812u,6932807u);r4=p;pc=t;goto out;}
L69c94c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c94f:steps+=2;
ST(u8,1,(143u+r7),((r3>>0)&255u),6932815u);
{if(steps>=X->end){pc=6932760u;goto out_flags;}goto L69c918;}
L69c957:steps+=4;
{u32 x=7234568u,p=r4-4;ST(u32,4,p,x,6932823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932828u);r4=p;}
ST(u32,4,(12u+r5),r3,6932829u);
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6932837u,6932832u);r4=p;pc=t;goto out;}
L69c965:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L69ca0e;
L69c96c:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6932844u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6932851u)))<<0)&255u);
if(!zf)goto L69c992;
L69c977:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ca16;
L69c980:steps+=2;
{u32 x=((r3>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ca16;
L69c989:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932874u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6932875u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6932877u),p=r4-4;ST(u32,4,p,x,6932877u);r4=p;}
goto L69c9cf;
L69c992:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6932882u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69c9ae;
L69c998:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ca16;
L69c99d:steps+=2;
{u32 x=((r3>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ca16;
L69c9a2:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932898u);r4=p;}
r0=LD(u32,4,(8u+r5),6932899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932902u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6932903u);r4=p;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69c9ce;
L69c9ae:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6932910u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ca16;
L69c9b4:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69ca16;
L69c9b9:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c9c2;
L69c9bd:steps+=2;
{u32 x=((r3>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ca16;
L69c9c2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932930u);r4=p;}
r0=LD(u32,4,(8u+r5),6932931u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932934u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6932935u);r4=p;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69c9ce:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932942u);r4=p;}
L69c9cf:steps+=1;
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6932948u,6932943u);r4=p;pc=t;goto out;}
L69c9d4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69c9ea;
L69c9db:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6932961u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6932967u,6932962u);r4=p;pc=t;goto out;}
L69c9e7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69c9ea:steps+=2;
{u32 x=((r3>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6932760u;goto out_flags;}goto L69c918;}
L69c9f3:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6932760u;goto out_flags;}goto L69c918;}
L69c9fb:steps+=5;
{u32 x=LD(u32,4,(12u+r5),6932987u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6932987u);}
r6=(1u+r7);
{u32 x=7234568u,p=r4-4;ST(u32,4,p,x,6932993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6932998u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6933004u,6932999u);r4=p;pc=t;goto out;}
L69ca0c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L69ca0e:steps+=3;
{u32 x=LD(u32,4,r4,6933006u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6933007u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6932844u;goto out_flags;}goto L69c96c;}
L69ca16:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69ca19:steps+=5;
{u32 x=LD(u32,4,r4,6933017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6933018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6933019u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6933020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6933021u);r4+=4;goto out;}
L69ca1e:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6933022u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933026u);r4=p;}
r6=LD(u32,4,(16u+r5),6933027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933030u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6933031u),p=r4-4;ST(u32,4,p,x,6933031u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6933034u),p=r4-4;ST(u32,4,p,x,6933034u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6933042u,6933037u);r4=p;pc=t;goto out;}
L69ca32:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ca48;
L69ca3b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933051u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933053u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933055u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6933061u,6933056u);r4=p;pc=t;goto out;}
L69ca45:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca48:steps+=3;
r0=(64u+r6);
{u32 x=LD(u8,1,(0u+r0),6933067u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ca65;
L69ca4f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933071u);r4=p;}
{u32 x=7360876u,p=r4-4;ST(u32,4,p,x,6933072u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6933077u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6933079u),p=r4-4;ST(u32,4,p,x,6933079u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6933082u),p=r4-4;ST(u32,4,p,x,6933082u);r4=p;}
{u32 t=6932663u,p=r4-4;ST(u32,4,p,6933090u,6933085u);r4=p;pc=t;goto out;}
L69ca62:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca65:steps+=5;
r0=(128u+r6);
{u32 x=LD(u8,1,(0u+r0),6933099u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933101u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6933102u);r4+=4;r3=x;}
if(zf)goto L69ca87;
L69ca71:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933105u);r4=p;}
{u32 x=7378756u,p=r4-4;ST(u32,4,p,x,6933106u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6933111u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6933113u),p=r4-4;ST(u32,4,p,x,6933113u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6933116u),p=r4-4;ST(u32,4,p,x,6933116u);r4=p;}
{u32 t=6932663u,p=r4-4;ST(u32,4,p,6933124u,6933119u);r4=p;pc=t;goto out;}
L69ca84:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ca87:steps+=2;
{u32 x=LD(u32,4,r4,6933127u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6933128u);r4+=4;goto out;}
L69ca89:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933132u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=853u,p=r4-4;ST(u32,4,p,x,6933136u);r4=p;}
ST(u32,4,(16u+r4),r3,6933141u);
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6933150u,6933145u);r4=p;pc=t;goto out;}
L69ca9e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933152u);r4+=4;r1=x;}
ST(u32,4,(16u+r4),r0,6933153u);
if(zf)goto L69cbf5;
L69caab:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6933163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933164u);r4=p;}
r7=(4u+r0);
ST(u8,1,(0u+r7),0u,6933168u);
ST(u32,4,(0u+r0),r3,6933171u);
r5=(16u+r6);
ST(u32,4,(16u+r4),r3,6933176u);
r3=(72u+r5);
{u32 x=LD(u32,4,(0u+r3),6933183u),p=r4-4;ST(u32,4,p,x,6933183u);r4=p;}
{u32 x=7381440u,p=r4-4;ST(u32,4,p,x,6933185u);r4=p;}
{u32 x=LD(u32,4,(7234380u),6933190u),p=r4-4;ST(u32,4,p,x,6933190u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6933196u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,6933198u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933203u);r4=p;}
{u32 t=6932663u,p=r4-4;ST(u32,4,p,6933209u,6933204u);r4=p;pc=t;goto out;}
L69cad9:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),7234380u,6933212u);
L69cae4:steps+=4;
{u32 x=7234572u,p=r4-4;ST(u32,4,p,x,6933220u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,6933225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933230u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6933236u,6933231u);r4=p;pc=t;goto out;}
L69caf4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cb0a;
L69cafb:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933249u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6933255u,6933250u);r4=p;pc=t;goto out;}
L69cb07:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cb0a:steps+=3;
{u32 x=LD(u32,4,(88u+r5),6933258u),p=r4-4;ST(u32,4,p,x,6933258u);r4=p;}
{u32 x=LD(u32,4,(0u+r3),6933261u),p=r4-4;ST(u32,4,p,x,6933261u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6933268u,6933263u);r4=p;pc=t;goto out;}
L69cb14:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933270u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6933271u);r4+=4;r1=x;}
if(zf)goto L69cb1f;
L69cb1a:steps+=1;
{u32 x=LD(u32,4,(20u+r4),6933274u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6933274u);}
L69cb1f:steps+=14;
{u32 x=LD(u32,4,(16u+r4),6933279u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6933279u);}
r0=LD(u32,4,(16u+r4),6933283u);
{u32 x=LD(u32,4,(12u+r4),6933287u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6933287u);}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r0+(r6<<0));
r0=LD(u32,4,(12u+r4),6933298u);
r3=(72u+r5);
{u32 x=LD(u32,4,(0u+r3),6933305u),p=r4-4;ST(u32,4,p,x,6933305u);r4=p;}
{u32 x=7381440u,p=r4-4;ST(u32,4,p,x,6933307u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6933312u),p=r4-4;ST(u32,4,p,x,6933312u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6933314u);r4=p;}
{u32 x=849u,p=r4-4;ST(u32,4,p,x,6933316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933321u);r4=p;}
{u32 t=6932663u,p=r4-4;ST(u32,4,p,6933327u,6933322u);r4=p;pc=t;goto out;}
L69cb4f:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6933330u),y=(7234428u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6933220u;goto out_flags;}goto L69cae4;}
L69cb5c:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6933342u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69cba6;
L69cb64:steps+=4;
r0=LD(u32,4,(80u+r6),6933348u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7229792u),6933353u);
if(zf)goto L69cb81;
L69cb71:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933361u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6933364u,6933362u);r4=p;pc=t;goto out;}
L69cb74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69cb81;
L69cb78:steps+=2;
{u32 x=LD(u32,4,(80u+r6),6933368u),p=r4-4;ST(u32,4,p,x,6933368u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6933376u,6933371u);r4=p;pc=t;goto out;}
L69cb80:steps+=1;
{u32 x=LD(u32,4,r4,6933376u);r4+=4;r1=x;}
L69cb81:steps+=3;
r0=LD(u32,4,(84u+r6),6933377u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cb98;
L69cb88:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933384u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6933387u,6933385u);r4=p;pc=t;goto out;}
L69cb8b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69cb98;
L69cb8f:steps+=2;
{u32 x=LD(u32,4,(84u+r6),6933391u),p=r4-4;ST(u32,4,p,x,6933391u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6933399u,6933394u);r4=p;pc=t;goto out;}
L69cb97:steps+=1;
{u32 x=LD(u32,4,r4,6933399u);r4+=4;r1=x;}
L69cb98:steps+=5;
r0=LD(u32,4,(24u+r4),6933400u);
ST(u32,4,(80u+r6),r0,6933404u);
ST(u32,4,(72u+r6),r7,6933407u);
r0=r7;
goto L69cbed;
L69cba6:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6933414u),p=r4-4;ST(u32,4,p,x,6933414u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6933423u,6933418u);r4=p;pc=t;goto out;}
L69cbaf:steps+=5;
r0=LD(u32,4,(80u+r6),6933423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7229792u),6933428u);
{u32 x=LD(u32,4,r4,6933434u);r4+=4;r1=x;}
if(zf)goto L69cbcd;
L69cbbd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933437u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6933440u,6933438u);r4=p;pc=t;goto out;}
L69cbc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69cbcd;
L69cbc4:steps+=2;
{u32 x=LD(u32,4,(80u+r6),6933444u),p=r4-4;ST(u32,4,p,x,6933444u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6933452u,6933447u);r4=p;pc=t;goto out;}
L69cbcc:steps+=1;
{u32 x=LD(u32,4,r4,6933452u);r4+=4;r1=x;}
L69cbcd:steps+=3;
r0=LD(u32,4,(84u+r6),6933453u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cbe4;
L69cbd4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933460u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6933463u,6933461u);r4=p;pc=t;goto out;}
L69cbd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69cbe4;
L69cbdb:steps+=2;
{u32 x=LD(u32,4,(84u+r6),6933467u),p=r4-4;ST(u32,4,p,x,6933467u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6933475u,6933470u);r4=p;pc=t;goto out;}
L69cbe3:steps+=1;
{u32 x=LD(u32,4,r4,6933475u);r4+=4;r1=x;}
L69cbe4:steps+=3;
r0=LD(u32,4,(104u+r6),6933476u);
ST(u32,4,(80u+r6),r5,6933479u);
ST(u32,4,(72u+r6),r5,6933482u);
L69cbed:steps+=4;
{u32 x=LD(u32,4,r4,6933485u);r4+=4;r7=x;}
ST(u32,4,(76u+r6),r5,6933486u);
ST(u32,4,(84u+r6),r5,6933489u);
{u32 x=LD(u32,4,r4,6933492u);r4+=4;r5=x;}
L69cbf5:steps+=3;
{u32 x=LD(u32,4,r4,6933493u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6933497u);r4+=4;goto out;}
L69cbfa:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6933498u);r4=p;}
r5=(4294967200u+r4);
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6933509u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r5),r0,6933516u);
r0=LD(u32,4,(108u+r5),6933519u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933523u);r4=p;}
r6=LD(u32,4,(104u+r5),6933524u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933527u);r4=p;}
r7=LD(u32,4,(116u+r5),6933528u);
ST(u32,4,(4294967236u+r5),r0,6933531u);
r0=LD(u32,4,(120u+r5),6933534u);
ST(u32,4,(4294967228u+r5),r7,6933537u);
ST(u32,4,(4294967232u+r5),r0,6933540u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6933548u,6933543u);r4=p;pc=t;goto out;}
L69cc2c:steps+=10;
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(40u+r0);
ST(u32,4,(4294967220u+r5),r1,6933556u);
r1=(44u+r0);
r3=(32u+r0);
{u32 x=r0,y=(175u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r1,6933572u);
ST(u32,4,(4294967240u+r5),r0,6933575u);
if(zf)goto L69cdba;
L69cc50:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6933584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cdba;
L69cc5a:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6933594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cdba;
L69cc64:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6933604u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ccb5;
L69cc69:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6933609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ccb5;
L69cc6f:steps+=4;
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,6933615u);r4=p;}
{u32 x=LD(u32,4,(112u+r5),6933620u),p=r4-4;ST(u32,4,p,x,6933620u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6933623u),p=r4-4;ST(u32,4,p,x,6933623u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6933631u,6933626u);r4=p;pc=t;goto out;}
L69cc7f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cc95;
L69cc88:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933644u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6933650u,6933645u);r4=p;pc=t;goto out;}
L69cc92:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cc95:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cca4;
L69cc99:steps+=3;
ST(u16,2,(0u+r7),((r6>>0)&65535u),6933657u);
ST(u16,2,(2u+r7),((r6>>0)&65535u),6933660u);
ST(u16,2,(4u+r7),((r6>>0)&65535u),6933664u);
L69cca4:steps+=3;
r0=LD(u32,4,(4294967232u+r5),6933668u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69ccad;
L69ccab:steps+=1;
ST(u32,4,(0u+r0),r6,6933675u);
L69ccad:steps+=2;
r0=LD(u32,4,(4294967236u+r5),6933677u);
goto L69cdbc;
L69ccb5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933685u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6933691u,6933686u);r4=p;pc=t;goto out;}
L69ccbb:steps+=5;
r7=131u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933698u);r4+=4;r1=x;}
ST(u32,4,(4294967216u+r5),r0,6933699u);
if(!cf)goto L69ccea;
L69ccc8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933704u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),6933705u),p=r4-4;ST(u32,4,p,x,6933705u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6933713u,6933708u);r4=p;pc=t;goto out;}
L69ccd1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6933716u);r4+=4;r1=x;}
if(zf)goto L69cd69;
L69ccdb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933723u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6933724u),p=r4-4;ST(u32,4,p,x,6933724u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6933732u,6933727u);r4=p;pc=t;goto out;}
L69cce4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6933735u);r4+=4;r1=x;}
if(zf)goto L69cd69;
L69ccea:steps+=5;
{u32 x=LD(u32,4,(4294967212u+r5),6933738u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6933738u);}
r0=(4294967244u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933745u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933746u);r4=p;}
{u32 t=6932725u,p=r4-4;ST(u32,4,p,6933752u,6933747u);r4=p;pc=t;goto out;}
L69ccf8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6933754u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6933755u);r4+=4;r1=x;}
if(!zf)goto L69cdba;
L69cd02:steps+=5;
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933765u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933767u);r4=p;}
{u32 t=7000071u,p=r4-4;ST(u32,4,p,6933773u,6933768u);r4=p;pc=t;goto out;}
L69cd0d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cdba;
L69cd18:steps+=8;
r0=LD(u16,2,(4u+r3),6933784u);
r1=LD(u32,4,(4294967220u+r5),6933788u);
ST(u32,4,(0u+r1),r0,6933791u);
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933797u);r4=p;}
{u32 x=LD(u32,4,(4294967240u+r5),6933798u),p=r4-4;ST(u32,4,p,x,6933798u);r4=p;}
{u32 t=6933022u,p=r4-4;ST(u32,4,p,6933806u,6933801u);r4=p;pc=t;goto out;}
L69cd2e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),6933809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cd3d;
L69cd36:steps+=3;
r0=LD(u32,4,(4294967216u+r5),6933814u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69cd45;
L69cd3d:steps+=2;
r0=LD(u32,4,(4294967212u+r5),6933821u);
r6=7301825u;
L69cd45:steps+=6;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6933830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933832u);r4=p;}
{u32 x=LD(u32,4,(4294967224u+r5),6933833u),p=r4-4;ST(u32,4,p,x,6933833u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6933841u,6933836u);r4=p;pc=t;goto out;}
L69cd51:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cd69;
L69cd58:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933854u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6933860u,6933855u);r4=p;pc=t;goto out;}
L69cd64:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69cd6b;
L69cd69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69cd6b:steps+=2;
{u32 x=LD(u32,4,(4294967228u+r5),6933867u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cd7e;
L69cd70:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6933872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933874u);r4=p;}
{u32 x=LD(u32,4,(4294967228u+r5),6933875u),p=r4-4;ST(u32,4,p,x,6933875u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6933883u,6933878u);r4=p;pc=t;goto out;}
L69cd7b:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd7e:steps+=2;
{u32 x=LD(u32,4,(4294967232u+r5),6933886u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cd93;
L69cd83:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6933891u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6933893u),p=r4-4;ST(u32,4,p,x,6933893u);r4=p;}
{u32 x=LD(u32,4,(4294967232u+r5),6933896u),p=r4-4;ST(u32,4,p,x,6933896u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6933904u,6933899u);r4=p;pc=t;goto out;}
L69cd90:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cd93:steps+=4;
{u32 x=LD(u32,4,(4294967240u+r5),6933907u),p=r4-4;ST(u32,4,p,x,6933907u);r4=p;}
{u32 x=LD(u32,4,(112u+r5),6933910u),p=r4-4;ST(u32,4,p,x,6933910u);r4=p;}
{u32 x=LD(u32,4,(4294967236u+r5),6933913u),p=r4-4;ST(u32,4,p,x,6933913u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6933921u,6933916u);r4=p;pc=t;goto out;}
L69cda1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cdb5;
L69cda8:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6933932u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6933938u,6933933u);r4=p;pc=t;goto out;}
L69cdb2:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cdb5:steps+=2;
r0=LD(u32,4,(4294967240u+r5),6933941u);
goto L69cdbc;
L69cdba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69cdbc:steps+=6;
r1=LD(u32,4,(92u+r5),6933948u);
{u32 x=LD(u32,4,r4,6933951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6933952u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6933955u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6933961u,6933956u);r4=p;pc=t;goto out;}
L69cdc9:steps+=3;
{u32 x=r5,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6933964u);r4+=4;
{pc=LD(u32,4,r4,6933965u);r4+=4;goto out;}
L69cdce:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6933966u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(452u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6933977u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r5),r0,6933984u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6933987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6933988u);r4=p;}
r3=r1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6933996u,6933991u);r4=p;pc=t;goto out;}
L69cdec:steps+=12;
{u32 x=LD(u32,4,(124u+r5),6933996u),p=r4-4;ST(u32,4,p,x,6933996u);r4=p;}
r7=r0;
r0=(4294967004u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934007u);r4=p;}
r0=(4294966980u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934014u);r4=p;}
{u32 x=131u,p=r4-4;ST(u32,4,p,x,6934015u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6934024u);r4=p;}
{u32 x=r7,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6933498u,p=r4-4;ST(u32,4,p,6934036u,6934031u);r4=p;pc=t;goto out;}
L69ce14:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69ce22;
L69ce1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69d0b3;
L69ce22:steps+=7;
r0=LD(u32,4,(124u+r5),6934050u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r0+(r6<<0));
{u32 x=LD(u32,4,(72u+r3),6934059u),p=r4-4;ST(u32,4,p,x,6934059u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934065u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6934071u,6934066u);r4=p;pc=t;goto out;}
L69ce37:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6934074u);r4+=4;r1=x;}
if(zf)goto L69d0b0;
L69ce41:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934084u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6934090u,6934085u);r4=p;pc=t;goto out;}
L69ce4a:steps+=4;
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934093u);r4=p;}
ST(u32,4,(4294967016u+r5),r0,6934094u);
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6934105u,6934100u);r4=p;pc=t;goto out;}
L69ce59:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934107u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6934108u);r4+=4;r1=x;}
ST(u32,4,(4294967012u+r5),r0,6934109u);
if(zf){if(steps>=X->end){pc=6934043u;goto out_flags;}goto L69ce1b;}
L69ce65:steps+=16;
r0=LD(u32,4,(72u+r3),6934117u);
r1=LD(u32,4,(124u+r5),6934120u);
ST(u32,4,(4294966992u+r5),r0,6934123u);
r0=(12u+r6+(r1<<2));
{u32 x=r1,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(6u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967008u+r5),r0,6934139u);
r0=LD(u32,4,(0u+r0),6934145u);
ST(u32,4,(4294966988u+r5),r0,6934147u);
r0=(0u+r1+(r6<<0));
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6934156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934158u);r4=p;}
ST(u32,4,(4294967000u+r5),r0,6934159u);
r0=(4294966960u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934171u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6934177u,6934172u);r4=p;pc=t;goto out;}
L69cea1:steps+=11;
r0=LD(u32,4,(4u+r6),6934177u);
r1=(4294967276u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6934183u);r4=p;}
r1=LD(u32,4,(4294967016u+r5),6934184u);
ST(u32,4,(4294966976u+r5),r0,6934190u);
r0=LD(u32,4,(4294967012u+r5),6934196u);
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6934208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934209u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6934215u,6934210u);r4=p;pc=t;goto out;}
L69cec7:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cedd;
L69cece:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934228u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6934234u,6934229u);r4=p;pc=t;goto out;}
L69ceda:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69cedd:steps+=11;
r0=LD(u32,4,(4294967012u+r5),6934237u);
r1=LD(u32,4,(4294967008u+r5),6934243u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r3),r0,6934252u);
r0=LD(u16,2,(4294966980u+r5),6934255u);
ST(u32,4,(0u+r1),r0,6934262u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6934264u);r4=p;}
r0=(4294966980u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934272u);r4=p;}
{u32 x=LD(u32,4,(4294967000u+r5),6934273u),p=r4-4;ST(u32,4,p,x,6934273u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6934284u,6934279u);r4=p;pc=t;goto out;}
L69cf0c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(124u+r5),6934287u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d00d;
L69cf19:steps+=7;
r0=LD(u32,4,(4294967004u+r5),6934297u);
{u32 x=LD(u32,4,(4294967016u+r5),6934303u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967016u+r5),z,6934303u);}
ST(u32,4,(4u+r6),r0,6934310u);
r0=LD(u32,4,(36u+r7),6934313u);
r1=LD(u32,4,(32u+r7),6934316u);
ST(u32,4,(4294967000u+r5),r0,6934319u);
r0=r7;
L69cf37:steps+=3;
r2=LD(u32,4,(4u+r6),6934327u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),6934330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cf74;
L69cf3e:steps+=12;
r2=LD(u32,4,(0u+r0),6934334u);
{u32 x=LD(u32,4,(4294967016u+r5),6934336u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967016u+r5),z,6934336u);}
ST(u32,4,(0u+r0),r1,6934342u);
r1=LD(u32,4,(4294967000u+r5),6934344u);
ST(u32,4,(4294966968u+r5),r2,6934350u);
r2=LD(u32,4,(4u+r0),6934356u);
ST(u32,4,(4u+r0),r1,6934359u);
r1=LD(u32,4,(4294966968u+r5),6934362u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967016u+r5),6934371u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967000u+r5),r2,6934378u);
if((sf^of)){if(steps>=X->end){pc=6934327u;goto out_flags;}goto L69cf37;}
L69cf72:steps+=1;
goto L69cf96;
L69cf74:steps+=3;
r0=LD(u32,4,(4294967016u+r5),6934388u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cf96;
L69cf7e:steps+=8;
r0=(0u+r7+(r0<<3));
r2=LD(u32,4,(0u+r0),6934401u);
ST(u32,4,(0u+r7),r2,6934403u);
r2=LD(u32,4,(4u+r0),6934405u);
ST(u32,4,(4u+r7),r2,6934408u);
ST(u32,4,(0u+r0),r1,6934411u);
r1=LD(u32,4,(4294967000u+r5),6934413u);
ST(u32,4,(4u+r0),r1,6934419u);
L69cf96:steps+=2;
{u32 x=LD(u32,4,(4294967016u+r5),6934422u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d004;
L69cf9f:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6934431u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6934433u),p=r4-4;ST(u32,4,p,x,6934433u);r4=p;}
r0=(4294967020u+r5);
{u32 x=LD(u32,4,(4u+r6),6934442u),p=r4-4;ST(u32,4,p,x,6934442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934445u);r4=p;}
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6934446u);r4=p;}
{u32 x=7234440u,p=r4-4;ST(u32,4,p,x,6934448u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6934453u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6934455u);r4=p;}
{u32 t=7000994u,p=r4-4;ST(u32,4,p,6934462u,6934457u);r4=p;pc=t;goto out;}
L69cfbe:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69cffb;
L69cfc5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69cfc7:steps+=4;
{u32 x=LD(u16,2,(4294967020u+r5+(r0<<1)),6934471u),y=(511u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967020u+r5+(r0<<1)),z,6934471u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6934471u;goto out_flags;}goto L69cfc7;}
L69cfd7:steps+=5;
{u32 x=254u,p=r4-4;ST(u32,4,p,x,6934487u);r4=p;}
{u32 x=LD(u32,4,(7721100u),6934492u),p=r4-4;ST(u32,4,p,x,6934492u);r4=p;}
r0=(4294967020u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934504u);r4=p;}
{u32 t=6946808u,p=r4-4;ST(u32,4,p,6934510u,6934505u);r4=p;pc=t;goto out;}
L69cfee:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6934518u);
goto L69cfff;
L69cffb:steps+=1;
{u32 x=LD(u32,4,(4u+r7),6934523u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6934523u);}
L69cfff:steps+=2;
r0=LD(u32,4,(4u+r6),6934527u);
ST(u32,4,(0u+r7),r0,6934530u);
L69d004:steps+=2;
r0=LD(u32,4,(4u+r7),6934532u);
ST(u32,4,(168u+r6),r0,6934535u);
L69d00d:steps+=2;
{u32 x=LD(u32,4,(124u+r5),6934541u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d01c;
L69d013:steps+=2;
r0=LD(u32,4,(4294967004u+r5),6934547u);
ST(u32,4,(8u+r6),r0,6934553u);
L69d01c:steps+=4;
r0=LD(u32,4,(124u+r5),6934556u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934562u);r4=p;}
{u32 t=LD(u32,4,(7234376u+r0),6934563u),p=r4-4;ST(u32,4,p,6934569u,6934563u);r4=p;pc=t;goto out;}
L69d029:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934571u);r4+=4;r1=x;}
if(zf)goto L69d05f;
L69d02e:steps+=4;
r0=LD(u32,4,(4294966992u+r5),6934574u);
{u32 x=LD(u32,4,(4294967012u+r5),6934580u),p=r4-4;ST(u32,4,p,x,6934580u);r4=p;}
ST(u32,4,(72u+r3),r0,6934586u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6934594u,6934589u);r4=p;pc=t;goto out;}
L69d042:steps+=7;
r0=LD(u32,4,(4294966988u+r5),6934594u);
{u32 x=LD(u32,4,r4,6934600u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967008u+r5),6934601u);
ST(u32,4,(0u+r1),r0,6934607u);
r0=LD(u32,4,(4294966976u+r5),6934609u);
ST(u32,4,(4u+r6),r0,6934615u);
{if(steps>=X->end){pc=6934043u;goto out_flags;}goto L69ce1b;}
L69d05f:steps+=2;
{u32 x=LD(u32,4,(4294966992u+r5),6934623u),y=(7722696u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d098;
L69d06b:steps+=6;
r0=LD(u32,4,(124u+r5),6934635u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r6<<0));
{u32 x=LD(u32,4,(0u+r7),6934647u),p=r4-4;ST(u32,4,p,x,6934647u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6934649u),p=r4-4;ST(u32,4,p,6934655u,6934649u);r4=p;pc=t;goto out;}
L69d07f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d098;
L69d083:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6934659u),p=r4-4;ST(u32,4,p,x,6934659u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6934666u,6934661u);r4=p;pc=t;goto out;}
L69d08a:steps+=2;
{u32 x=LD(u32,4,(84u+r3),6934666u),p=r4-4;ST(u32,4,p,x,6934666u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6934674u,6934669u);r4=p;pc=t;goto out;}
L69d092:steps+=3;
{u32 x=LD(u32,4,(76u+r3),6934674u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r3),z,6934674u);}
{u32 x=LD(u32,4,r4,6934678u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6934679u);r4+=4;r1=x;}
L69d098:steps+=6;
r1=LD(u32,4,(124u+r5),6934680u);
r0=LD(u32,4,(4294967012u+r5),6934683u);
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(0u+r0),1u,6934695u);
ST(u32,4,(0u+r1+(r6<<0)),r0,6934701u);
L69d0b0:steps+=1;
r0=LD(u32,4,(72u+r3),6934704u);
L69d0b3:steps+=5;
r1=LD(u32,4,(112u+r5),6934707u);
{u32 x=LD(u32,4,r4,6934710u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6934713u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6934719u,6934714u);r4=p;pc=t;goto out;}
L69d0bf:steps+=3;
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6934722u);r4+=4;
{pc=LD(u32,4,r4,6934723u);r4+=4;goto out;}
L69d0c4:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6934724u);r4=p;}
r5=(4294967180u+r4);
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6934735u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r5),r0,6934742u);
r0=LD(u32,4,(124u+r5),6934745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6934748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934749u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6934756u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,6934757u);
if(zf)goto L69d106;
L69d0ea:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d0fa;
L69d0ee:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934766u);r4=p;}
{u32 t=6933966u,p=r4-4;ST(u32,4,p,6934772u,6934767u);r4=p;pc=t;goto out;}
L69d0f4:steps+=2;
{u32 x=LD(u32,4,r4,6934772u);r4+=4;r1=x;}
goto L69d280;
L69d0fa:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(72u+r0+(r6<<0)),6934781u);
goto L69d280;
L69d106:steps+=4;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),1u,6934792u);
ST(u32,4,(4294967272u+r5),r3,6934799u);
if(zf)goto L69d27b;
L69d118:steps+=2;
{u32 x=LD(u8,1,(0u+r1),6934808u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d21f;
L69d121:steps+=2;
{u32 x=LD(u8,1,(1u+r1),6934817u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d21f;
L69d12b:steps+=2;
{u32 x=LD(u8,1,(2u+r1),6934827u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d21f;
L69d135:steps+=1;
r7=r1;
L69d137:steps+=3;
{u32 x=7234576u,p=r4-4;ST(u32,4,p,x,6934839u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6934844u);r4=p;}
{u32 t=6938528u,p=r4-4;ST(u32,4,p,6934850u,6934845u);r4=p;pc=t;goto out;}
L69d142:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6934855u);r4+=4;r1=x;}
if(zf)goto L69d21b;
L69d14e:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6934864u);
if(zf)goto L69d21b;
L69d159:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6934873u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d21b;
L69d162:steps+=3;
ST(u32,4,(4294967264u+r5),1u,6934882u);
r6=7234380u;
goto L69d173;
L69d170:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6934896u);
L69d173:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6934900u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6934901u),p=r4-4;ST(u32,4,p,x,6934901u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6934908u,6934903u);r4=p;pc=t;goto out;}
L69d17c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d190;
L69d183:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6934915u),p=r4-4;ST(u32,4,p,x,6934915u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6934922u,6934917u);r4=p;pc=t;goto out;}
L69d18a:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),6934922u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934925u);r4+=4;r1=x;}
if(zf)goto L69d19e;
L69d190:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),6934928u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6934928u);}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7234428u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6934896u;goto out_flags;}goto L69d170;}
L69d19e:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7234572u,p=r4-4;ST(u32,4,p,x,6934943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6934948u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,6934954u,6934949u);r4=p;pc=t;goto out;}
L69d1aa:steps+=6;
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6934960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6934961u);r4+=4;r1=x;}
if(!zf)goto L69d1b9;
L69d1b4:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6934964u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d21b;
L69d1b9:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6934969u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69d1fe;
L69d1bf:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6934975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6934976u);r4=p;}
r0=(4294967276u+r5);
{u32 x=131u,p=r4-4;ST(u32,4,p,x,6934980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6934985u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6934991u,6934986u);r4=p;pc=t;goto out;}
L69d1cf:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d1e3;
L69d1d6:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6934999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935002u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6935008u,6935003u);r4=p;pc=t;goto out;}
L69d1e0:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d1e3:steps+=5;
{u32 x=LD(u32,4,(4294967264u+r5),6935011u),p=r4-4;ST(u32,4,p,x,6935011u);r4=p;}
r6=LD(u32,4,(4294967260u+r5),6935014u);
r1=(4294967276u+r5);
ST(u8,1,(4294967276u+r5+(r7<<0)),0u,6935020u);
{u32 t=6933966u,p=r4-4;ST(u32,4,p,6935030u,6935025u);r4=p;pc=t;goto out;}
L69d1f6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935032u);r4+=4;r1=x;}
if(zf)goto L69d1fe;
L69d1fb:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6935035u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6935035u);}
L69d1fe:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6935040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d20f;
L69d205:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6935046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6934839u;goto out_flags;}goto L69d137;}
L69d20f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6935057u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d280;
L69d216:steps+=2;
r6=LD(u32,4,(4294967260u+r5),6935062u);
goto L69d27b;
L69d21b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69d280;
L69d21f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935073u);r4=p;}
{u32 x=131u,p=r4-4;ST(u32,4,p,x,6935074u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6935082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6935083u);r4=p;}
{u32 t=6933498u,p=r4-4;ST(u32,4,p,6935089u,6935084u);r4=p;pc=t;goto out;}
L69d231:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d280;
L69d238:steps+=1;
r7=(72u+r6);
L69d23b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d266;
L69d23f:steps+=4;
{u32 x=LD(u32,4,(0u+r7),6935103u),p=r4-4;ST(u32,4,p,x,6935103u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6935108u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6935114u,6935109u);r4=p;pc=t;goto out;}
L69d24a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935116u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935117u);r4+=4;r1=x;}
if(zf)goto L69d263;
L69d250:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935120u);r4=p;}
r1=(4294967276u+r5);
{u32 t=6933966u,p=r4-4;ST(u32,4,p,6935129u,6935124u);r4=p;pc=t;goto out;}
L69d259:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935131u);r4+=4;r1=x;}
if(!zf)goto L69d263;
L69d25e:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6935134u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6935134u);}
goto L69d266;
L69d263:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6935139u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6935139u);}
L69d266:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6935099u;goto out_flags;}goto L69d23b;}
L69d26f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6935153u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d27b;
L69d276:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6935158u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d280;
L69d27b:steps+=1;
{u32 t=6933129u,p=r4-4;ST(u32,4,p,6935168u,6935163u);r4=p;pc=t;goto out;}
L69d280:steps+=6;
r1=LD(u32,4,(112u+r5),6935168u);
{u32 x=LD(u32,4,r4,6935171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6935172u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6935175u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6935181u,6935176u);r4=p;pc=t;goto out;}
L69d28d:steps+=3;
{u32 x=r5,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6935184u);r4+=4;
{pc=LD(u32,4,r4,6935185u);r4+=4;goto out;}
L69d292:steps+=4;
{u32 x=LD(u32,4,(4u+r4),6935186u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935192u);r4=p;}
if(!(cf|zf))goto L69d2c0;
L69d29b:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6935195u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d2c0;
L69d2a2:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935205u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6935206u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6935213u,6935208u);r4=p;pc=t;goto out;}
L69d2ad:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935218u);r4+=4;r1=x;}
if(!zf)goto L69d2c5;
L69d2b5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6935226u,6935221u);r4=p;pc=t;goto out;}
L69d2ba:steps+=1;
ST(u32,4,(0u+r0),12u,6935226u);
L69d2c0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69d2c2:steps+=3;
{u32 x=LD(u32,4,r4,6935234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6935235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6935236u);r4+=4;goto out;}
L69d2c5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935237u);r4=p;}
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6935238u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6935248u,6935243u);r4=p;pc=t;goto out;}
L69d2d0:steps+=5;
{u32 x=LD(u32,4,r4,6935248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935249u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,6935250u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d2e1;
L69d2d8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935256u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935262u,6935257u);r4=p;pc=t;goto out;}
L69d2de:steps+=2;
{u32 x=LD(u32,4,r4,6935262u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6935221u;goto out_flags;}goto L69d2b5;}
L69d2e1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935265u);r4=p;}
{u32 x=544u,p=r4-4;ST(u32,4,p,x,6935266u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6935276u,6935271u);r4=p;pc=t;goto out;}
L69d2ec:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935278u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935279u);r4+=4;r1=x;}
ST(u32,4,(4u+r6),r0,6935280u);
if(!zf)goto L69d305;
L69d2f5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6935285u),p=r4-4;ST(u32,4,p,x,6935285u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935292u,6935287u);r4=p;pc=t;goto out;}
L69d2fc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935292u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935298u,6935293u);r4=p;pc=t;goto out;}
L69d302:steps+=2;
{u32 x=LD(u32,4,r4,6935298u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6935262u;goto out_flags;}goto L69d2de;}
L69d305:steps+=3;
r0=LD(u32,4,(0u+r6),6935301u);
r1=7722704u;
{u32 t=6932214u,p=r4-4;ST(u32,4,p,6935313u,6935308u);r4=p;pc=t;goto out;}
L69d311:steps+=4;
{u32 x=LD(u32,4,(12u+r4),6935313u),p=r4-4;ST(u32,4,p,x,6935313u);r4=p;}
r1=LD(u32,4,(20u+r4),6935317u);
r2=LD(u32,4,(0u+r6),6935321u);
{u32 t=6934724u,p=r4-4;ST(u32,4,p,6935328u,6935323u);r4=p;pc=t;goto out;}
L69d320:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935330u);r4+=4;r1=x;}
if(!zf)goto L69d33e;
L69d325:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6935333u),p=r4-4;ST(u32,4,p,x,6935333u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6935340u,6935335u);r4=p;pc=t;goto out;}
L69d32c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6935340u),p=r4-4;ST(u32,4,p,x,6935340u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6935347u,6935342u);r4=p;pc=t;goto out;}
L69d333:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935347u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935353u,6935348u);r4=p;pc=t;goto out;}
L69d339:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69d370;
L69d33e:steps+=4;
{u32 x=LD(u32,4,(4u+r6),6935358u),p=r4-4;ST(u32,4,p,x,6935358u);r4=p;}
r0=LD(u32,4,(0u+r6),6935361u);
{u32 x=LD(u32,4,(4u+r0),6935363u),p=r4-4;ST(u32,4,p,x,6935363u);r4=p;}
{u32 t=6961974u,p=r4-4;ST(u32,4,p,6935371u,6935366u);r4=p;pc=t;goto out;}
L69d34b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6935373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935374u);r4+=4;r1=x;}
if(zf)goto L69d374;
L69d351:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6935377u),p=r4-4;ST(u32,4,p,x,6935377u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935385u,6935380u);r4=p;pc=t;goto out;}
L69d359:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6935385u),p=r4-4;ST(u32,4,p,x,6935385u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6935392u,6935387u);r4=p;pc=t;goto out;}
L69d360:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6935392u),p=r4-4;ST(u32,4,p,x,6935392u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6935399u,6935394u);r4=p;pc=t;goto out;}
L69d367:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935399u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6935405u,6935400u);r4=p;pc=t;goto out;}
L69d36d:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d370:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L69d37e;
L69d374:steps+=4;
r0=LD(u32,4,(4u+r6),6935412u);
ST(u32,4,(0u+r0),r7,6935415u);
r0=LD(u32,4,(4u+r6),6935417u);
ST(u32,4,(0u+r0),r7,6935420u);
L69d37e:steps+=2;
r0=r6;
{if(steps>=X->end){pc=6935234u;goto out_flags;}goto L69d2c2;}
L69d385:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6935429u);r4=p;}
{u32 x=7554504u,p=r4-4;ST(u32,4,p,x,6935431u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6935441u,6935436u);r4=p;pc=t;goto out;}
L69d391:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967264u+r5),r3,6935443u);
{u32 x=LD(u32,4,(8u+r5),6935446u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69d3bb;
L69d39c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6935457u,6935452u);r4=p;pc=t;goto out;}
L69d3a1:steps+=7;
ST(u32,4,(0u+r0),22u,6935457u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935466u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935467u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6935473u,6935468u);r4=p;pc=t;goto out;}
L69d3b1:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69d4e7;
L69d3bb:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6935488u,6935483u);r4=p;pc=t;goto out;}
L69d3c0:steps+=3;
r6=r0;
ST(u32,4,(4294967268u+r5),r6,6935490u);
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6935498u,6935493u);r4=p;pc=t;goto out;}
L69d3ca:steps+=5;
{u32 x=LD(u32,4,(112u+r6),6935498u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6935498u);}
ST(u32,4,(4294967292u+r5),r3,6935502u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6935505u);r4=p;}
{u32 x=216u,p=r4-4;ST(u32,4,p,x,6935507u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6935517u,6935512u);r4=p;pc=t;goto out;}
L69d3dd:steps+=6;
{u32 x=LD(u32,4,r4,6935517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935518u);r4+=4;r1=x;}
r7=r0;
ST(u32,4,(4294967260u+r5),r7,6935521u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d4d8;
L69d3ec:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6935532u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6935539u,6935534u);r4=p;pc=t;goto out;}
L69d3f3:steps+=5;
{u32 x=LD(u32,4,r4,6935539u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,6935540u);
r1=LD(u32,4,(108u+r6),6935547u);
r0=r7;
{u32 t=6932214u,p=r4-4;ST(u32,4,p,6935557u,6935552u);r4=p;pc=t;goto out;}
L69d405:steps+=2;
ST(u32,4,(4294967292u+r5),r3,6935557u);
{u32 t=6935731u,p=r4-4;ST(u32,4,p,6935565u,6935560u);r4=p;pc=t;goto out;}
L69d40d:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6935565u),p=r4-4;ST(u32,4,p,x,6935565u);r4=p;}
r1=LD(u32,4,(12u+r5),6935568u);
r2=r7;
{u32 t=6934724u,p=r4-4;ST(u32,4,p,6935578u,6935573u);r4=p;pc=t;goto out;}
L69d41a:steps+=4;
{u32 x=LD(u32,4,r4,6935578u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6935579u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d4ca;
L69d426:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6935590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d448;
L69d42b:steps+=3;
{u32 x=7722696u,p=r4-4;ST(u32,4,p,x,6935595u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6935600u),p=r4-4;ST(u32,4,p,x,6935600u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6935608u,6935603u);r4=p;pc=t;goto out;}
L69d438:steps+=4;
{u32 x=LD(u32,4,r4,6935608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935609u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d448;
L69d43e:steps+=1;
ST(u32,4,(7782728u),1u,6935614u);
L69d448:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6935624u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6935631u,6935626u);r4=p;pc=t;goto out;}
L69d44f:steps+=5;
{u32 x=LD(u32,4,r4,6935631u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),2u,6935632u);
r3=(108u+r6);
r0=r3;
{u32 t=6932250u,p=r4-4;ST(u32,4,p,6935649u,6935644u);r4=p;pc=t;goto out;}
L69d461:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935649u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6935655u,6935650u);r4=p;pc=t;goto out;}
L69d467:steps+=3;
{u32 x=LD(u32,4,r4,6935655u);r4+=4;r1=x;}
{u32 x=LD(u8,1,(112u+r6),6935656u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d4a0;
L69d46e:steps+=2;
{u32 x=LD(u8,1,(7722688u),6935662u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d4a0;
L69d477:steps+=3;
r7=LD(u32,4,(0u+r3),6935671u);
r0=7722920u;
{u32 t=6932250u,p=r4-4;ST(u32,4,p,6935683u,6935678u);r4=p;pc=t;goto out;}
L69d483:steps+=6;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6935683u);r4=p;}
r0=LD(u32,4,(7722920u),6935685u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6935693u);r4=p;}
{u32 x=7784488u,p=r4-4;ST(u32,4,p,x,6935694u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6935704u,6935699u);r4=p;pc=t;goto out;}
L69d498:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6932430u,p=r4-4;ST(u32,4,p,6935712u,6935707u);r4=p;pc=t;goto out;}
L69d4a0:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6935712u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6935712u);}
{u32 t=6935743u,p=r4-4;ST(u32,4,p,6935721u,6935716u);r4=p;pc=t;goto out;}
L69d4a9:steps+=1;
goto L69d4d8;
L69d4ab:steps+=3;
r7=LD(u32,4,(4294967260u+r5),6935723u);
r6=LD(u32,4,(4294967268u+r5),6935726u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69d4b3:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6935731u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6935738u,6935733u);r4=p;pc=t;goto out;}
L69d4ba:steps+=2;
{u32 x=LD(u32,4,r4,6935738u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6935739u);r4+=4;goto out;}
L69d4bc:steps+=1;
r6=LD(u32,4,(4294967268u+r5),6935740u);
L69d4bf:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6935743u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6935750u,6935745u);r4=p;pc=t;goto out;}
L69d4c6:steps+=2;
{u32 x=LD(u32,4,r4,6935750u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6935751u);r4+=4;goto out;}
L69d4ca:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935754u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6935760u,6935755u);r4=p;pc=t;goto out;}
L69d4d0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935760u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6935766u,6935761u);r4=p;pc=t;goto out;}
L69d4d6:steps+=2;
{u32 x=LD(u32,4,r4,6935766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6935767u);r4+=4;r1=x;}
L69d4d8:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6935768u);
{u32 t=6935792u,p=r4-4;ST(u32,4,p,6935780u,6935775u);r4=p;pc=t;goto out;}
L69d4e4:steps+=1;
r0=LD(u32,4,(4294967264u+r5),6935780u);
L69d4e7:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6935788u,6935783u);r4=p;pc=t;goto out;}
L69d4ec:steps+=1;
{pc=LD(u32,4,r4,6935788u);r4+=4;goto out;}
L69d4ed:steps+=1;
r6=LD(u32,4,(4294967268u+r5),6935789u);
L69d4f0:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6935792u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r6),z,6935792u);}
{pc=LD(u32,4,r4,6935796u);r4+=4;goto out;}
L69d4f5:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6935797u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(20u+r5),6935800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69d527;
L69d4fe:steps+=1;
if(!((sf^of)|zf))goto L69d506;
L69d500:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6935808u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69d527;
L69d506:steps+=3;
r1=LD(u32,4,(12u+r5),6935814u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69d527;
L69d50d:steps+=2;
r0=LD(u32,4,(8u+r5),6935821u);
if(!((sf^of)|zf))goto L69d516;
L69d512:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69d527;
L69d516:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6935830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r5),6935833u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r0,6935836u);
ST(u32,4,(20u+r5),r1,6935839u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6935842u;if(X->exec(X->cpu,7,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6935842u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6935845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6935846u);r4+=4;goto out;}
L69d527:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6935852u,6935847u);r4=p;pc=t;goto out;}
L69d52c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6935852u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6935852u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),22u,6935854u);
{u32 x=LD(u32,4,r4,6935860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6935861u);r4+=4;goto out;}
L69d536:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6935862u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6935865u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935870u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69d55e;
L69d547:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69d554;
L69d54a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69d567;
L69d54d:steps+=2;
r6=7782768u;
goto L69d559;
L69d554:steps+=1;
r6=7782748u;
L69d559:steps+=1;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6935897u);r4=p;}
L69d55b:steps+=2;
{u32 x=LD(u32,4,r4,6935899u);r4+=4;r7=x;}
goto L69d56a;
L69d55e:steps+=3;
r6=7782732u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6935907u);r4=p;}
{if(steps>=X->end){pc=6935899u;goto out_flags;}goto L69d55b;}
L69d567:steps+=1;
r6=LD(u32,4,(8u+r5),6935911u);
L69d56a:steps+=4;
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6935914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6935919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6935920u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6935926u,6935921u);r4=p;pc=t;goto out;}
L69d576:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d58a;
L69d57d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935935u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6935937u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6935943u,6935938u);r4=p;pc=t;goto out;}
L69d587:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d58a:steps+=4;
r0=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6935949u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d59e;
L69d595:steps+=2;
{u32 x=((r1>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d59e;
L69d59a:steps+=2;
ST(u8,1,(0u+r0),92u,6935962u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69d59e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6935966u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d5a9;
L69d5a4:steps+=2;
ST(u8,1,(0u+r0),116u,6935972u);
goto L69d5ac;
L69d5a9:steps+=1;
ST(u8,1,(0u+r0),115u,6935977u);
L69d5ac:steps+=8;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6935985u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6935989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6935990u);r4=p;}
{u32 t=7001058u,p=r4-4;ST(u32,4,p,6935996u,6935991u);r4=p;pc=t;goto out;}
L69d5bc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6935996u);r4=p;}
{u32 t=6953970u,p=r4-4;ST(u32,4,p,6936002u,6935997u);r4=p;pc=t;goto out;}
L69d5c2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d5d6;
L69d5c9:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936013u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936019u,6936014u);r4=p;pc=t;goto out;}
L69d5d3:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d5d6:steps+=4;
{u32 x=7378756u,p=r4-4;ST(u32,4,p,x,6936022u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936028u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6936034u,6936029u);r4=p;pc=t;goto out;}
L69d5e2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d5f6;
L69d5e9:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936042u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936043u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936045u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936051u,6936046u);r4=p;pc=t;goto out;}
L69d5f3:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d5f6:steps+=5;
{u32 x=LD(u32,4,r4,6936054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6936055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6936056u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6936057u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6936058u);r4+=4;goto out;}
L69d5fb:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6936059u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6936065u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6936072u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936077u);r4=p;}
r7=r1;
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6936080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936082u);r4=p;}
{u32 t=6994400u,p=r4-4;ST(u32,4,p,6936088u,6936083u);r4=p;pc=t;goto out;}
L69d618:steps+=7;
r6=r0;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6936090u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936096u);r4=p;}
{u32 t=6924105u,p=r4-4;ST(u32,4,p,6936102u,6936097u);r4=p;pc=t;goto out;}
L69d626:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6936106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69d634;
L69d62f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69d67c;
L69d634:steps+=6;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6936116u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6936118u);r4=p;}
r1=(4294967284u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6936123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936124u);r4=p;}
{u32 t=6953970u,p=r4-4;ST(u32,4,p,6936130u,6936125u);r4=p;pc=t;goto out;}
L69d642:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d656;
L69d649:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936137u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936141u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936147u,6936142u);r4=p;pc=t;goto out;}
L69d653:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d656:steps+=7;
r0=(4294967284u+r5);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r5),6936155u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936160u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6936166u,6936161u);r4=p;pc=t;goto out;}
L69d666:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d67a;
L69d66d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936175u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936176u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936177u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936183u,6936178u);r4=p;pc=t;goto out;}
L69d677:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d67a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69d67c:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6936188u);
{u32 x=LD(u32,4,r4,6936191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6936192u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6936195u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6936201u,6936196u);r4=p;pc=t;goto out;}
L69d689:steps+=2;
r4=r5;r5=LD(u32,4,r4,6936201u);r4+=4;
{pc=LD(u32,4,r4,6936202u);r4+=4;goto out;}
L69d68b:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6936203u);r4=p;}
{u32 x=7554560u,p=r4-4;ST(u32,4,p,x,6936205u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6936215u,6936210u);r4=p;pc=t;goto out;}
L69d697:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6936217u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936225u,6936220u);r4=p;pc=t;goto out;}
L69d6a1:steps+=4;
r0=LD(u32,4,(0u+r0),6936225u);
ST(u32,4,(4294967264u+r5),r0,6936227u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6936230u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6936237u,6936232u);r4=p;pc=t;goto out;}
L69d6ad:steps+=3;
{u32 x=LD(u32,4,r4,6936237u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d6c3;
L69d6b2:steps+=3;
r0=LD(u32,4,(24u+r5),6936242u);
ST(u32,4,(0u+r0),r3,6936245u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936252u,6936247u);r4=p;pc=t;goto out;}
L69d6bc:steps+=2;
r0=LD(u32,4,(0u+r0),6936252u);
goto L69d7c4;
L69d6c3:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6936259u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6936266u,6936261u);r4=p;pc=t;goto out;}
L69d6ca:steps+=4;
{u32 x=LD(u32,4,r4,6936266u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6936267u);
{u32 x=LD(u32,4,(16u+r5),6936270u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d6dc;
L69d6d3:steps+=3;
r7=7782732u;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6936280u);r4=p;}
goto L69d6e3;
L69d6dc:steps+=2;
r7=7782768u;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6936289u);r4=p;}
L69d6e3:steps+=3;
{u32 x=LD(u32,4,r4,6936291u);r4+=4;r6=x;}
{u32 x=LD(u8,1,(0u+r7),6936292u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d6f3;
L69d6e8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6936296u),p=r4-4;ST(u32,4,p,x,6936296u);r4=p;}
{u32 t=6935862u,p=r4-4;ST(u32,4,p,6936304u,6936299u);r4=p;pc=t;goto out;}
L69d6f0:steps+=2;
{u32 x=LD(u32,4,r4,6936304u);r4+=4;r1=x;}
goto L69d708;
L69d6f3:steps+=4;
{u32 x=LD(u32,4,(20u+r5),6936307u),p=r4-4;ST(u32,4,p,x,6936307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936310u);r4=p;}
r1=r7;
{u32 t=6936059u,p=r4-4;ST(u32,4,p,6936318u,6936313u);r4=p;pc=t;goto out;}
L69d6fe:steps+=4;
{u32 x=LD(u32,4,r4,6936318u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6936321u);r4+=4;r1=x;}
if(!zf)goto L69d78e;
L69d708:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936329u);r4=p;}
{u32 t=6993870u,p=r4-4;ST(u32,4,p,6936335u,6936330u);r4=p;pc=t;goto out;}
L69d70f:steps+=4;
{u32 x=LD(u32,4,r4,6936335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6936336u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6936307u;goto out_flags;}goto L69d6f3;}
L69d715:steps+=3;
r6=LD(u32,4,(8u+r5),6936341u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d74f;
L69d71c:steps+=1;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6936353u,6936348u);r4=p;pc=t;goto out;}
L69d721:steps+=3;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d730;
L69d727:steps+=2;
ST(u32,4,(4294967268u+r5),12u,6936359u);
goto L69d78e;
L69d730:steps+=2;
{u32 x=LD(u32,4,(44u+r6),6936368u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d744;
L69d735:steps+=2;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6936373u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6936380u,6936375u);r4=p;pc=t;goto out;}
L69d73c:steps+=4;
{u32 x=LD(u32,4,r4,6936380u);r4+=4;r1=x;}
ST(u32,4,(44u+r6),r0,6936381u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6936359u;goto out_flags;}goto L69d727;}
L69d744:steps+=5;
r6=LD(u32,4,(44u+r6),6936388u);
ST(u32,4,(8u+r5),r6,6936391u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936394u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6936395u);r4=p;}
goto L69d774;
L69d74f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6936399u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d770;
L69d754:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936404u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6936410u,6936405u);r4=p;pc=t;goto out;}
L69d75a:steps+=3;
{u32 x=LD(u32,4,r4,6936410u);r4+=4;r1=x;}
{u32 x=r0,y=(LD(u32,4,(12u+r5),6936411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69d770;
L69d760:steps+=3;
ST(u32,4,(4294967268u+r5),34u,6936416u);
{u32 x=LD(u32,4,(12u+r5),6936423u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d78e;
L69d76c:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),6936428u);
goto L69d78e;
L69d770:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936432u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6936433u),p=r4-4;ST(u32,4,p,x,6936433u);r4=p;}
L69d774:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6936436u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6936442u,6936437u);r4=p;pc=t;goto out;}
L69d77a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d78e;
L69d781:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936451u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936453u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936459u,6936454u);r4=p;pc=t;goto out;}
L69d78b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d78e:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6936462u);
{u32 t=6936500u,p=r4-4;ST(u32,4,p,6936474u,6936469u);r4=p;pc=t;goto out;}
L69d79a:steps+=5;
r0=LD(u32,4,(24u+r5),6936474u);
r1=LD(u32,4,(8u+r5),6936477u);
ST(u32,4,(0u+r0),r1,6936480u);
r6=LD(u32,4,(4294967268u+r5),6936482u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936490u,6936485u);r4=p;pc=t;goto out;}
L69d7aa:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d7bd;
L69d7ae:steps+=2;
ST(u32,4,(0u+r0),r6,6936494u);
goto L69d7c2;
L69d7b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L69d7b4:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6936500u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6936507u,6936502u);r4=p;pc=t;goto out;}
L69d7bb:steps+=2;
{u32 x=LD(u32,4,r4,6936507u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6936508u);r4+=4;goto out;}
L69d7bd:steps+=2;
r1=LD(u32,4,(4294967264u+r5),6936509u);
ST(u32,4,(0u+r0),r1,6936512u);
L69d7c2:steps+=1;
r0=r6;
L69d7c4:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6936521u,6936516u);r4=p;pc=t;goto out;}
L69d7c9:steps+=1;
{pc=LD(u32,4,r4,6936521u);r4+=4;goto out;}
L69d7ca:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6936522u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6936525u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6936526u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6936526u);}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936533u);r4=p;}
{u32 x=32767u,p=r4-4;ST(u32,4,p,x,6936534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6936539u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6936541u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6936543u),p=r4-4;ST(u32,4,p,x,6936543u);r4=p;}
{u32 t=6936203u,p=r4-4;ST(u32,4,p,6936551u,6936546u);r4=p;pc=t;goto out;}
L69d7e7:steps+=4;
r0=LD(u32,4,(4294967292u+r5),6936551u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,6936557u);r4+=4;
{pc=LD(u32,4,r4,6936558u);r4+=4;goto out;}
L69d7ef:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6936559u);r4=p;}
{u32 x=7554592u,p=r4-4;ST(u32,4,p,x,6936561u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6936571u,6936566u);r4=p;pc=t;goto out;}
L69d7fb:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967252u+r5),r3,6936573u);
ST(u32,4,(4294967256u+r5),r3,6936576u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r5),6936581u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d82d;
L69d811:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936598u,6936593u);r4=p;pc=t;goto out;}
L69d816:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6936598u);r4=p;}
{u32 x=LD(u32,4,r4,6936600u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6936601u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936605u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936607u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6936613u,6936608u);r4=p;pc=t;goto out;}
L69d825:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69d9ed;
L69d82d:steps+=3;
ST(u32,4,(0u+r0),r3,6936621u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6936623u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6936630u,6936625u);r4=p;pc=t;goto out;}
L69d836:steps+=3;
{u32 x=LD(u32,4,r4,6936630u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d847;
L69d83b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936640u,6936635u);r4=p;pc=t;goto out;}
L69d840:steps+=2;
r0=LD(u32,4,(0u+r0),6936640u);
goto L69d9ef;
L69d847:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6936647u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6936654u,6936649u);r4=p;pc=t;goto out;}
L69d84e:steps+=5;
{u32 x=LD(u32,4,r4,6936654u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6936655u);
r7=7782748u;
{u32 x=LD(u8,1,(7782748u),6936663u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d8ff;
L69d863:steps+=4;
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,6936675u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6936680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936682u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6936688u,6936683u);r4=p;pc=t;goto out;}
L69d870:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d884;
L69d877:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936699u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936705u,6936700u);r4=p;pc=t;goto out;}
L69d881:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d884:steps+=4;
ST(u32,4,(4294967268u+r5),7782749u,6936708u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7782748u),6936715u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d8a6;
L69d894:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d8a6;
L69d898:steps+=2;
ST(u8,1,(7782749u),92u,6936728u);
ST(u32,4,(4294967268u+r5),7782750u,6936735u);
L69d8a6:steps+=9;
r0=LD(u32,4,(4294967268u+r5),6936742u);
ST(u8,1,(0u+r0),116u,6936745u);
{u32 x=LD(u32,4,(4294967268u+r5),6936748u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6936748u);}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6936751u);r4=p;}
r0=7782766u;
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),6936758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936761u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6936762u),p=r4-4;ST(u32,4,p,x,6936762u);r4=p;}
{u32 t=7001058u,p=r4-4;ST(u32,4,p,6936770u,6936765u);r4=p;pc=t;goto out;}
L69d8c2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936770u);r4=p;}
{u32 t=6953970u,p=r4-4;ST(u32,4,p,6936776u,6936771u);r4=p;pc=t;goto out;}
L69d8c8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d8dc;
L69d8cf:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936785u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936787u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936793u,6936788u);r4=p;pc=t;goto out;}
L69d8d9:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69d8dc:steps+=4;
{u32 x=7378756u,p=r4-4;ST(u32,4,p,x,6936796u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6936801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936803u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6936809u,6936804u);r4=p;pc=t;goto out;}
L69d8e9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d917;
L69d8f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936819u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6936820u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6936826u,6936821u);r4=p;pc=t;goto out;}
L69d8fa:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69d917;
L69d8ff:steps+=4;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,6936831u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6936836u);r4=p;}
r1=r7;
{u32 t=6936059u,p=r4-4;ST(u32,4,p,6936845u,6936840u);r4=p;pc=t;goto out;}
L69d90d:steps+=4;
{u32 x=LD(u32,4,r4,6936845u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6936846u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d9d0;
L69d917:steps+=1;
{u32 t=6970258u,p=r4-4;ST(u32,4,p,6936860u,6936855u);r4=p;pc=t;goto out;}
L69d91c:steps+=4;
r6=r0;
ST(u32,4,(4294967260u+r5),r6,6936862u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d931;
L69d925:steps+=2;
ST(u32,4,(4294967252u+r5),24u,6936869u);
goto L69d9d3;
L69d931:steps+=2;
ST(u32,4,(4294967256u+r5),1u,6936881u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936893u,6936888u);r4=p;pc=t;goto out;}
L69d93d:steps+=3;
r0=LD(u32,4,(0u+r0),6936893u);
ST(u32,4,(4294967248u+r5),r0,6936895u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936903u,6936898u);r4=p;pc=t;goto out;}
L69d947:steps+=1;
ST(u32,4,(0u+r0),r3,6936903u);
L69d949:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6936905u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6936910u),p=r4-4;ST(u32,4,p,x,6936910u);r4=p;}
{u32 x=34114u,p=r4-4;ST(u32,4,p,x,6936913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936918u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6936922u);r4=p;}
{u32 t=7003398u,p=r4-4;ST(u32,4,p,6936928u,6936923u);r4=p;pc=t;goto out;}
L69d960:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d97c;
L69d968:steps+=4;
{u32 x=2147483647u,p=r4-4;ST(u32,4,p,x,6936936u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6936941u);r4=p;}
r1=r7;
{u32 t=6936059u,p=r4-4;ST(u32,4,p,6936950u,6936945u);r4=p;pc=t;goto out;}
L69d976:steps+=4;
{u32 x=LD(u32,4,r4,6936950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6936951u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6936905u;goto out_flags;}goto L69d949;}
L69d97c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936961u,6936956u);r4=p;pc=t;goto out;}
L69d981:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6936961u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d98f;
L69d985:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6936970u,6936965u);r4=p;pc=t;goto out;}
L69d98a:steps+=2;
r1=LD(u32,4,(4294967248u+r5),6936970u);
ST(u32,4,(0u+r0),r1,6936973u);
L69d98f:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6936975u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d9d3;
L69d995:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6936981u);r4=p;}
{u32 t=7001233u,p=r4-4;ST(u32,4,p,6936987u,6936982u);r4=p;pc=t;goto out;}
L69d99b:steps+=4;
{u32 x=LD(u32,4,r4,6936987u);r4+=4;r1=x;}
ST(u32,4,(28u+r6),r0,6936988u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69d9ae;
L69d9a3:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6936995u),p=r4-4;ST(u32,4,p,x,6936995u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6937003u,6936998u);r4=p;pc=t;goto out;}
L69d9ab:steps+=2;
{u32 x=LD(u32,4,r4,6937003u);r4+=4;r1=x;}
goto L69d9d3;
L69d9ae:steps+=11;
ST(u32,4,(4u+r6),r3,6937006u);
ST(u32,4,(0u+r6),r3,6937009u);
ST(u32,4,(8u+r6),r3,6937011u);
r0=LD(u32,4,(7785360u),6937014u);
{u32 x=r0,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6937024u);
r0=LD(u32,4,(4294967264u+r5),6937027u);
ST(u32,4,(16u+r6),r0,6937030u);
r0=LD(u32,4,(8u+r5),6937033u);
ST(u32,4,(0u+r0),r6,6937036u);
goto L69d9d3;
L69d9d0:steps+=1;
r6=LD(u32,4,(4294967260u+r5),6937040u);
L69d9d3:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6937043u);
{u32 t=6937082u,p=r4-4;ST(u32,4,p,6937055u,6937050u);r4=p;pc=t;goto out;}
L69d9df:steps+=3;
r6=LD(u32,4,(4294967252u+r5),6937055u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69d9ed;
L69d9e6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6937067u,6937062u);r4=p;pc=t;goto out;}
L69d9eb:steps+=1;
ST(u32,4,(0u+r0),r6,6937067u);
L69d9ed:steps+=1;
r0=r6;
L69d9ef:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6937076u,6937071u);r4=p;pc=t;goto out;}
L69d9f4:steps+=1;
{pc=LD(u32,4,r4,6937076u);r4+=4;goto out;}
L69d9f5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(4294967260u+r5),6937079u);
L69d9fa:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6937082u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69da06;
L69d9ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937087u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6937093u,6937088u);r4=p;pc=t;goto out;}
L69da05:steps+=1;
{u32 x=LD(u32,4,r4,6937093u);r4+=4;r1=x;}
L69da06:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6937094u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6937101u,6937096u);r4=p;pc=t;goto out;}
L69da0d:steps+=2;
{u32 x=LD(u32,4,r4,6937101u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6937102u);r4+=4;goto out;}
L69da0f:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6937103u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937106u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6937107u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6937107u);}
r0=(4294967292u+r5);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6937114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937116u);r4=p;}
{u32 t=6936559u,p=r4-4;ST(u32,4,p,6937122u,6937117u);r4=p;pc=t;goto out;}
L69da22:steps+=5;
r0=LD(u32,4,(4294967292u+r5),6937122u);
{u32 x=LD(u32,4,r4,6937125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6937126u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,6937127u);r4+=4;
{pc=LD(u32,4,r4,6937128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69da29(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6937129u:goto L69da29;
case 6937143u:goto L69da37;
case 6937147u:goto L69da3b;
case 6937153u:goto L69da41;
case 6937155u:goto L69da43;
case 6937157u:goto L69da45;
case 6937161u:goto L69da49;
case 6937167u:goto L69da4f;
case 6937172u:goto L69da54;
case 6937175u:goto L69da57;
case 6937197u:goto L69da6d;
case 6937202u:goto L69da72;
case 6937218u:goto L69da82;
case 6937231u:goto L69da8f;
case 6937260u:goto L69daac;
case 6937262u:goto L69daae;
case 6937274u:goto L69daba;
case 6937281u:goto L69dac1;
case 6937286u:goto L69dac6;
case 6937308u:goto L69dadc;
case 6937322u:goto L69daea;
case 6937342u:goto L69dafe;
case 6937344u:goto L69db00;
case 6937356u:goto L69db0c;
case 6937387u:goto L69db2b;
case 6937396u:goto L69db34;
case 6937411u:goto L69db43;
case 6937415u:goto L69db47;
case 6937439u:goto L69db5f;
case 6937443u:goto L69db63;
case 6937448u:goto L69db68;
case 6937456u:goto L69db70;
case 6937498u:goto L69db9a;
case 6937532u:goto L69dbbc;
case 6937555u:goto L69dbd3;
case 6937583u:goto L69dbef;
case 6937617u:goto L69dc11;
case 6937639u:goto L69dc27;
case 6937661u:goto L69dc3d;
case 6937683u:goto L69dc53;
case 6937688u:goto L69dc58;
case 6937697u:goto L69dc61;
case 6937702u:goto L69dc66;
case 6937712u:goto L69dc70;
case 6937715u:goto L69dc73;
case 6937724u:goto L69dc7c;
case 6937729u:goto L69dc81;
case 6937739u:goto L69dc8b;
case 6937742u:goto L69dc8e;
case 6937765u:goto L69dca5;
case 6937771u:goto L69dcab;
case 6937778u:goto L69dcb2;
case 6937780u:goto L69dcb4;
case 6937785u:goto L69dcb9;
case 6937808u:goto L69dcd0;
case 6937810u:goto L69dcd2;
case 6937823u:goto L69dcdf;
case 6937829u:goto L69dce5;
case 6937845u:goto L69dcf5;
case 6937850u:goto L69dcfa;
case 6937861u:goto L69dd05;
case 6937862u:goto L69dd06;
case 6937866u:goto L69dd0a;
case 6937877u:goto L69dd15;
case 6937879u:goto L69dd17;
case 6937895u:goto L69dd27;
case 6937900u:goto L69dd2c;
case 6937916u:goto L69dd3c;
case 6937926u:goto L69dd46;
case 6937943u:goto L69dd57;
case 6937964u:goto L69dd6c;
case 6937977u:goto L69dd79;
case 6937983u:goto L69dd7f;
case 6937988u:goto L69dd84;
case 6937993u:goto L69dd89;
case 6938011u:goto L69dd9b;
case 6938016u:goto L69dda0;
case 6938024u:goto L69dda8;
case 6938033u:goto L69ddb1;
case 6938058u:goto L69ddca;
case 6938063u:goto L69ddcf;
case 6938074u:goto L69ddda;
case 6938086u:goto L69dde6;
case 6938092u:goto L69ddec;
case 6938093u:goto L69dded;
case 6938097u:goto L69ddf1;
case 6938119u:goto L69de07;
case 6938136u:goto L69de18;
case 6938149u:goto L69de25;
case 6938155u:goto L69de2b;
case 6938160u:goto L69de30;
case 6938165u:goto L69de35;
case 6938189u:goto L69de4d;
case 6938197u:goto L69de55;
case 6938204u:goto L69de5c;
case 6938211u:goto L69de63;
case 6938245u:goto L69de85;
case 6938250u:goto L69de8a;
case 6938258u:goto L69de92;
case 6938270u:goto L69de9e;
case 6938287u:goto L69deaf;
case 6938300u:goto L69debc;
case 6938311u:goto L69dec7;
case 6938313u:goto L69dec9;
case 6938324u:goto L69ded4;
case 6938333u:goto L69dedd;
case 6938355u:goto L69def3;
case 6938367u:goto L69deff;
case 6938382u:goto L69df0e;
case 6938389u:goto L69df15;
case 6938405u:goto L69df25;
case 6938425u:goto L69df39;
case 6938432u:goto L69df40;
case 6938438u:goto L69df46;
case 6938468u:goto L69df64;
case 6938475u:goto L69df6b;
case 6938491u:goto L69df7b;
case 6938496u:goto L69df80;
case 6938507u:goto L69df8b;
case 6938517u:goto L69df95;
case 6938520u:goto L69df98;
case 6938523u:goto L69df9b;
case 6938528u:goto L69dfa0;
case 6938548u:goto L69dfb4;
case 6938554u:goto L69dfba;
case 6938563u:goto L69dfc3;
case 6938568u:goto L69dfc8;
case 6938574u:goto L69dfce;
case 6938583u:goto L69dfd7;
case 6938586u:goto L69dfda;
case 6938592u:goto L69dfe0;
case 6938610u:goto L69dff2;
case 6938617u:goto L69dff9;
case 6938622u:goto L69dffe;
case 6938638u:goto L69e00e;
case 6938641u:goto L69e011;
case 6938646u:goto L69e016;
case 6938653u:goto L69e01d;
case 6938660u:goto L69e024;
case 6938665u:goto L69e029;
case 6938675u:goto L69e033;
case 6938686u:goto L69e03e;
case 6938690u:goto L69e042;
case 6938718u:goto L69e05e;
case 6938725u:goto L69e065;
case 6938730u:goto L69e06a;
case 6938738u:goto L69e072;
case 6938741u:goto L69e075;
case 6938746u:goto L69e07a;
case 6938753u:goto L69e081;
case 6938756u:goto L69e084;
case 6938771u:goto L69e093;
case 6938784u:goto L69e0a0;
case 6938796u:goto L69e0ac;
case 6938805u:goto L69e0b5;
case 6938813u:goto L69e0bd;
case 6938832u:goto L69e0d0;
case 6938856u:goto L69e0e8;
case 6938863u:goto L69e0ef;
case 6938867u:goto L69e0f3;
case 6938874u:goto L69e0fa;
case 6938881u:goto L69e101;
case 6938883u:goto L69e103;
case 6938893u:goto L69e10d;
case 6938903u:goto L69e117;
case 6938913u:goto L69e121;
case 6938923u:goto L69e12b;
case 6938962u:goto L69e152;
case 6938967u:goto L69e157;
case 6938974u:goto L69e15e;
case 6938993u:goto L69e171;
case 6938997u:goto L69e175;
case 6939045u:goto L69e1a5;
case 6939052u:goto L69e1ac;
case 6939093u:goto L69e1d5;
case 6939134u:goto L69e1fe;
case 6939172u:goto L69e224;
case 6939188u:goto L69e234;
case 6939204u:goto L69e244;
case 6939231u:goto L69e25f;
case 6939236u:goto L69e264;
case 6939252u:goto L69e274;
case 6939270u:goto L69e286;
case 6939378u:goto L69e2f2;
case 6939399u:goto L69e307;
case 6939411u:goto L69e313;
case 6939434u:goto L69e32a;
case 6939443u:goto L69e333;
case 6939446u:goto L69e336;
case 6939449u:goto L69e339;
case 6939469u:goto L69e34d;
case 6939480u:goto L69e358;
case 6939497u:goto L69e369;
case 6939536u:goto L69e390;
case 6939548u:goto L69e39c;
case 6939559u:goto L69e3a7;
case 6939583u:goto L69e3bf;
case 6939603u:goto L69e3d3;
case 6939606u:goto L69e3d6;
case 6939629u:goto L69e3ed;
case 6939634u:goto L69e3f2;
case 6939639u:goto L69e3f7;
case 6939658u:goto L69e40a;
case 6939663u:goto L69e40f;
case 6939668u:goto L69e414;
case 6939674u:goto L69e41a;
case 6939677u:goto L69e41d;
case 6939683u:goto L69e423;
case 6939699u:goto L69e433;
case 6939703u:goto L69e437;
case 6939708u:goto L69e43c;
case 6939721u:goto L69e449;
case 6939737u:goto L69e459;
case 6939751u:goto L69e467;
case 6939761u:goto L69e471;
case 6939766u:goto L69e476;
case 6939774u:goto L69e47e;
case 6939782u:goto L69e486;
case 6939785u:goto L69e489;
case 6939789u:goto L69e48d;
case 6939791u:goto L69e48f;
case 6939794u:goto L69e492;
case 6939800u:goto L69e498;
case 6939812u:goto L69e4a4;
case 6939817u:goto L69e4a9;
case 6939828u:goto L69e4b4;
case 6939833u:goto L69e4b9;
case 6939841u:goto L69e4c1;
case 6939848u:goto L69e4c8;
case 6939850u:goto L69e4ca;
case 6939856u:goto L69e4d0;
case 6939862u:goto L69e4d6;
case 6939870u:goto L69e4de;
case 6939949u:goto L69e52d;
case 6939964u:goto L69e53c;
case 6940015u:goto L69e56f;
case 6940069u:goto L69e5a5;
case 6940123u:goto L69e5db;
case 6940143u:goto L69e5ef;
case 6940153u:goto L69e5f9;
case 6940160u:goto L69e600;
case 6940172u:goto L69e60c;
case 6940182u:goto L69e616;
case 6940190u:goto L69e61e;
case 6940199u:goto L69e627;
case 6940204u:goto L69e62c;
case 6940212u:goto L69e634;
case 6940219u:goto L69e63b;
case 6940221u:goto L69e63d;
case 6940231u:goto L69e647;
case 6940255u:goto L69e65f;
case 6940261u:goto L69e665;
case 6940271u:goto L69e66f;
case 6940277u:goto L69e675;
default:goto out_flags;}
L69da29:steps+=3;
{u32 x=LD(u32,4,(8u+r4),6937129u),p=r4-4;ST(u32,4,p,x,6937129u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6937133u),p=r4-4;ST(u32,4,p,x,6937133u);r4=p;}
{u32 t=LD(u32,4,(7230096u),6937137u),p=r4-4;ST(u32,4,p,6937143u,6937137u);r4=p;pc=t;goto out;}
L69da37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69da43;
L69da3b:steps+=1;
{u32 t=LD(u32,4,(7229648u),6937147u),p=r4-4;ST(u32,4,p,6937153u,6937147u);r4=p;pc=t;goto out;}
L69da41:steps+=1;
goto L69da45;
L69da43:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69da45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69da54;
L69da49:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937161u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6937167u,6937162u);r4=p;pc=t;goto out;}
L69da4f:steps+=3;
{u32 x=LD(u32,4,r4,6937167u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6937171u);r4+=4;goto out;}
L69da54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6937174u);r4+=4;goto out;}
L69da57:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6937175u);r4=p;}
r5=r4;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937181u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6937184u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6937189u);
ST(u32,4,(4294967292u+r5),r3,6937192u);
if(!zf)goto L69da8f;
L69da6d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6937202u,6937197u);r4=p;pc=t;goto out;}
L69da72:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937202u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937206u);r4=p;}
ST(u32,4,(0u+r0),22u,6937207u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6937218u,6937213u);r4=p;pc=t;goto out;}
L69da82:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L69dd06;
L69da8f:steps+=11;
r0=LD(u32,4,(20u+r7),6937231u);
r2=(u32)((i32)r0>>31);
r1=r0;
r0=r2;
ST(u32,4,(4294967276u+r5),r1,6937239u);
{u32 x=r1,y=(4294967227u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r0,6937245u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937253u);r4=p;}
if(!(cf|zf))goto L69dcf5;
L69daac:steps+=1;
if(cf)goto L69daba;
L69daae:steps+=2;
{u32 x=r1,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69dcf5;
L69daba:steps+=3;
r0=LD(u32,4,(16u+r7),6937274u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69dac6;
L69dac1:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69db0c;
L69dac6:steps+=11;
r2=(u32)((i32)r0>>31);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6937287u);r4=p;}
{u32 x=LD(u32,4,r4,6937289u);r4+=4;r1=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6937290u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6937290u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),6937295u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6937295u);}
ST(u32,4,(16u+r7),r1,6937298u);
{u32 x=LD(u32,4,(4294967280u+r5),6937301u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6937301u);}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69daea;
L69dadc:steps+=4;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967276u+r5),6937311u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6937311u);}
ST(u32,4,(16u+r7),r1,6937315u);
{u32 x=LD(u32,4,(4294967280u+r5),6937318u),y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6937318u);}
L69daea:steps+=6;
r1=LD(u32,4,(4294967276u+r5),6937322u);
r0=LD(u32,4,(4294967280u+r5),6937325u);
{u32 x=r1,y=(4294967227u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69dcf5;
L69dafe:steps+=1;
if(cf)goto L69db0c;
L69db00:steps+=2;
{u32 x=r1,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69dcf5;
L69db0c:steps+=10;
r6=LD(u32,4,(16u+r7),6937356u);
r0=LD(u32,4,(7723972u+(r6<<2)),6937359u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937366u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6937367u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6937369u),p=r4-4;ST(u32,4,p,x,6937369u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),6937373u),p=r4-4;ST(u32,4,p,x,6937373u);r4=p;}
ST(u32,4,(4294967268u+r5),r0,6937376u);
ST(u32,4,(4294967272u+r5),r2,6937379u);
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6937387u,6937382u);r4=p;pc=t;goto out;}
L69db2b:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=400u;
if(!zf)goto L69db47;
L69db34:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937396u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6937398u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6937400u),p=r4-4;ST(u32,4,p,x,6937400u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6937403u),p=r4-4;ST(u32,4,p,x,6937403u);r4=p;}
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6937411u,6937406u);r4=p;pc=t;goto out;}
L69db43:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69db63;
L69db47:steps+=9;
r0=LD(u32,4,(4294967276u+r5),6937415u);
r1=LD(u32,4,(4294967280u+r5),6937418u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937421u);r4=p;}
{u32 x=r0,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937428u);r4=p;}
{u32 x=r1,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937433u);r4=p;}
{u32 t=6989952u,p=r4-4;ST(u32,4,p,6937439u,6937434u);r4=p;pc=t;goto out;}
L69db5f:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L69db70;
L69db63:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69db70;
L69db68:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6937448u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6937448u);}
{u32 x=LD(u32,4,(4294967272u+r5),6937452u),y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6937452u);}
L69db70:steps+=17;
r6=LD(u32,4,(4294967276u+r5),6937456u);
r0=LD(u32,4,(4294967280u+r5),6937459u);
r2=LD(u32,4,(4294967280u+r5),6937462u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937465u);r4=p;}
{u32 x=LD(u32,4,r4,6937467u);r4+=4;r1=x;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,6937473u);
r0=LD(u32,4,(4294967276u+r5),6937476u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937479u);r4=p;}
{u32 x=r0,y=(299u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937485u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6937488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937489u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,6937490u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6937498u,6937493u);r4=p;pc=t;goto out;}
L69db9a:steps+=14;
r3=r0;
r0=r2;
ST(u32,4,(4294967284u+r5),r0,6937502u);
r0=LD(u32,4,(12u+r7),6937505u);
r2=(u32)((i32)r0>>31);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937509u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6937511u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6937513u),p=r4-4;ST(u32,4,p,x,6937513u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),6937518u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937523u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,6937524u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6937532u,6937527u);r4=p;pc=t;goto out;}
L69dbbc:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937532u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6937534u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6937536u),p=r4-4;ST(u32,4,p,x,6937536u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),6937541u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937546u);r4=p;}
ST(u32,4,(4294967284u+r5),r0,6937547u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6937555u,6937550u);r4=p;pc=t;goto out;}
L69dbd3:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937555u);r4=p;}
{u32 x=365u,p=r4-4;ST(u32,4,p,x,6937557u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6937562u),p=r4-4;ST(u32,4,p,x,6937562u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),6937567u);
{u32 x=LD(u32,4,(4294967276u+r5),6937570u),p=r4-4;ST(u32,4,p,x,6937570u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,6937575u);
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6937583u,6937578u);r4=p;pc=t;goto out;}
L69dbef:steps+=14;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4294967284u+r5),6937585u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(4294967268u+r5),6937590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6937593u);r4=p;}
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6937595u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6937598u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937599u);r4=p;}
{u32 x=r3,y=(25567u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6937606u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937611u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6937617u,6937612u);r4=p;pc=t;goto out;}
L69dc11:steps+=11;
r1=r0;
r0=LD(u32,4,(8u+r7),6937619u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937625u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6937628u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6937632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937633u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6937639u,6937634u);r4=p;pc=t;goto out;}
L69dc27:steps+=11;
r1=r0;
r0=LD(u32,4,(4u+r7),6937641u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937651u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,6937652u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6937654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937655u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6937661u,6937656u);r4=p;pc=t;goto out;}
L69dc3d:steps+=10;
r1=r0;
r0=LD(u32,4,(0u+r7),6937663u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),6937672u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6937675u);
ST(u32,4,(4294967280u+r5),r2,6937678u);
if(zf)goto L69dcd2;
L69dc53:steps+=1;
{u32 t=6989444u,p=r4-4;ST(u32,4,p,6937688u,6937683u);r4=p;pc=t;goto out;}
L69dc58:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937691u);r4=p;}
{u32 t=6989640u,p=r4-4;ST(u32,4,p,6937697u,6937692u);r4=p;pc=t;goto out;}
L69dc61:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937699u);r4+=4;r1=x;}
if(zf)goto L69dc73;
L69dc66:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937706u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6937712u,6937707u);r4=p;pc=t;goto out;}
L69dc70:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69dc73:steps+=3;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937718u);r4=p;}
{u32 t=6989692u,p=r4-4;ST(u32,4,p,6937724u,6937719u);r4=p;pc=t;goto out;}
L69dc7c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937726u);r4+=4;r1=x;}
if(zf)goto L69dc8e;
L69dc81:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937732u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937733u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6937739u,6937734u);r4=p;pc=t;goto out;}
L69dc8b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69dc8e:steps+=9;
r0=LD(u32,4,(4294967292u+r5),6937742u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),6937746u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6937746u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937752u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6937753u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6937753u);}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937759u);r4=p;}
{u32 t=6913714u,p=r4-4;ST(u32,4,p,6937765u,6937760u);r4=p;pc=t;goto out;}
L69dca5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937767u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6937768u);r4+=4;r1=x;}
if(!zf)goto L69dcf5;
L69dcab:steps+=3;
r0=LD(u32,4,(32u+r7),6937771u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69dcb9;
L69dcb2:steps+=1;
if(!(sf^of))goto L69dce5;
L69dcb4:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),6937780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69dce5;
L69dcb9:steps+=9;
r0=LD(u32,4,(4294967288u+r5),6937785u);
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(4294967276u+r5),6937789u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6937789u);}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937795u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6937796u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6937796u);}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937802u);r4=p;}
{u32 t=6913714u,p=r4-4;ST(u32,4,p,6937808u,6937803u);r4=p;pc=t;goto out;}
L69dcd0:steps+=1;
goto L69dcdf;
L69dcd2:steps+=5;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937813u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6937817u);r4=p;}
{u32 t=6918381u,p=r4-4;ST(u32,4,p,6937823u,6937818u);r4=p;pc=t;goto out;}
L69dcdf:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6937826u);r4+=4;r1=x;}
if(!zf)goto L69dcf5;
L69dce5:steps+=7;
r0=LD(u32,4,(4294967276u+r5),6937829u);
r2=LD(u32,4,(4294967280u+r5),6937832u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6937835u);r4=p;}
{u32 x=LD(u32,4,r4,6937837u);r4+=4;r1=x;}
r6=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6937841u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6937841u;}LOAD_REGS;LOAD_FLAGS;
goto L69dd05;
L69dcf5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6937850u,6937845u);r4=p;pc=t;goto out;}
L69dcfa:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),22u,6937853u);
r0=r2;
L69dd05:steps+=1;
{u32 x=LD(u32,4,r4,6937861u);r4+=4;r6=x;}
L69dd06:steps+=4;
{u32 x=LD(u32,4,r4,6937862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6937863u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6937864u);r4+=4;
{pc=LD(u32,4,r4,6937865u);r4+=4;goto out;}
L69dd0a:steps+=3;
r0=LD(u32,4,(4u+r4),6937866u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6937870u);r4=p;}
{u32 t=6937175u,p=r4-4;ST(u32,4,p,6937877u,6937872u);r4=p;pc=t;goto out;}
L69dd15:steps+=2;
{u32 x=LD(u32,4,r4,6937877u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6937878u);r4+=4;goto out;}
L69dd17:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6937879u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937882u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937883u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6937885u);r4=p;}
r7=LD(u32,4,(16u+r5),6937886u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69dd46;
L69dd27:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6937900u,6937895u);r4=p;pc=t;goto out;}
L69dd2c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6937904u);r4=p;}
ST(u32,4,(0u+r0),22u,6937905u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6937916u,6937911u);r4=p;pc=t;goto out;}
L69dd3c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6937916u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6937916u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69dded;
L69dd46:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937926u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6937932u);r4=p;}
{u32 x=4927u,p=r4-4;ST(u32,4,p,x,6937933u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6937943u,6937938u);r4=p;pc=t;goto out;}
L69dd57:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6937943u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6937943u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r5),r0,6937946u);
r0=LD(u32,4,(14u+r5),6937949u);
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6937961u);r4+=4;r1=x;}
if(!zf)goto L69ddcf;
L69dd6c:steps+=5;
{u32 x=LD(u32,4,(0u+r7),6937964u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6937964u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937968u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6937969u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6937969u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003470u,p=r4-4;ST(u32,4,p,6937977u,6937972u);r4=p;pc=t;goto out;}
L69dd79:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6937979u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6937980u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L69dda8;
L69dd7f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69dda0;
L69dd84:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69dda8;
L69dd89:steps+=7;
{u32 x=LD(u32,4,(16u+r5),6937993u),p=r4-4;ST(u32,4,p,x,6937993u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6937996u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6937996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6937999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938000u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938001u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938001u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6938004u);r4=p;}
{u32 t=7005223u,p=r4-4;ST(u32,4,p,6938011u,6938006u);r4=p;pc=t;goto out;}
L69dd9b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69ddec;
L69dda0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938016u;if(X->exec(X->cpu,3,70239902883088ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938016u;}LOAD_REGS;LOAD_FLAGS;
goto L69ddb1;
L69dda8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938024u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938027u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938027u;}LOAD_REGS;LOAD_FLAGS;
L69ddb1:steps+=8;
{u32 x=LD(u32,4,(16u+r5),6938033u),p=r4-4;ST(u32,4,p,x,6938033u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938039u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938043u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938046u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938046u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,6938049u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6938051u);r4=p;}
{u32 t=7005401u,p=r4-4;ST(u32,4,p,6938058u,6938053u);r4=p;pc=t;goto out;}
L69ddca:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69ddec;
L69ddcf:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938065u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938066u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938066u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003561u,p=r4-4;ST(u32,4,p,6938074u,6938069u);r4=p;pc=t;goto out;}
L69ddda:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938074u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938075u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938075u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(16u+r5),6938078u),p=r4-4;ST(u32,4,p,x,6938078u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6938086u,6938081u);r4=p;pc=t;goto out;}
L69dde6:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938086u;if(X->exec(X->cpu,3,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69ddec:steps+=1;
{u32 x=LD(u32,4,r4,6938092u);r4+=4;r6=x;}
L69dded:steps+=4;
{u32 x=LD(u32,4,r4,6938093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6938094u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6938095u);r4+=4;
{pc=LD(u32,4,r4,6938096u);r4+=4;goto out;}
L69ddf1:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938097u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938102u);r4=p;}
r6=65535u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938108u);r4=p;}
{u32 x=4927u,p=r4-4;ST(u32,4,p,x,6938109u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6938119u,6938114u);r4=p;pc=t;goto out;}
L69de07:steps+=7;
r7=r0;
r0=LD(u32,4,(14u+r5),6938121u);
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6938132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6938133u);r4+=4;r1=x;}
if(!zf)goto L69de92;
L69de18:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938136u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938136u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938140u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938141u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938141u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003470u,p=r4-4;ST(u32,4,p,6938149u,6938144u);r4=p;pc=t;goto out;}
L69de25:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6938151u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6938152u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L69de63;
L69de2b:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69de55;
L69de30:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69de63;
L69de35:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938165u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938168u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938172u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938176u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938179u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6938182u);r4=p;}
{u32 t=7005306u,p=r4-4;ST(u32,4,p,6938189u,6938184u);r4=p;pc=t;goto out;}
L69de4d:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69df9b;
L69de55:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938198u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6938204u,6938199u);r4=p;pc=t;goto out;}
L69de5c:steps+=3;
{u32 x=LD(u32,4,r4,6938204u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6938205u);r4+=4;r1=x;}
goto L69df98;
L69de63:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938211u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938211u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938214u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938215u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938224u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938228u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938231u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938235u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938238u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6938241u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6938243u);r4=p;}
L69de85:steps+=1;
{u32 t=7005587u,p=r4-4;ST(u32,4,p,6938250u,6938245u);r4=p;pc=t;goto out;}
L69de8a:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69df9b;
L69de92:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938258u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938260u;if(X->exec(X->cpu,14,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938263u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938263u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=6938197u;goto out_flags;}goto L69de55;}
L69de9e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938270u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938270u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938277u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938278u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938279u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938279u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003561u,p=r4-4;ST(u32,4,p,6938287u,6938282u);r4=p;pc=t;goto out;}
L69deaf:steps+=5;
r0=LD(u32,4,(16u+r5),6938287u);
r1=LD(u32,4,(4294967292u+r5),6938290u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69dec9;
L69debc:steps+=4;
r2=2147483648u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L69df40;
L69dec7:steps+=1;
goto L69ded4;
L69dec9:steps+=4;
r2=2147483647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L69dedd;
L69ded4:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69df0e;
L69dedd:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938333u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938337u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938341u;if(X->exec(X->cpu,3,70239902883080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938347u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938347u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7006053u,p=r4-4;ST(u32,4,p,6938355u,6938350u);r4=p;pc=t;goto out;}
L69def3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938355u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938359u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938362u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938365u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938366u);r4=p;}
L69deff:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938367u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938370u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938370u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6938373u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,6938375u);r4=p;}
{if(steps>=X->end){pc=6938245u;goto out_flags;}goto L69de85;}
L69df0e:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69df39;
L69df15:steps+=6;
{u32 x=r0,y=(4294965760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938396u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938397u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938397u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003428u,p=r4-4;ST(u32,4,p,6938405u,6938400u);r4=p;pc=t;goto out;}
L69df25:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938408u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938412u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938416u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938419u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938419u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6938367u;goto out_flags;}goto L69deff;}
L69df39:steps+=2;
{u32 x=r0,y=(4294964739u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69df64;
L69df40:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938432u;if(X->exec(X->cpu,17,70239902587544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938432u;}LOAD_REGS;LOAD_FLAGS;
L69df46:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938438u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938442u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938446u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938449u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938453u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938456u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6938459u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6938461u);r4=p;}
{if(steps>=X->end){pc=6938245u;goto out_flags;}goto L69de85;}
L69df64:steps+=2;
{u32 x=r0,y=(4294966275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69df80;
L69df6b:steps+=6;
{u32 x=r0,y=(1536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938482u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938483u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938483u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003428u,p=r4-4;ST(u32,4,p,6938491u,6938486u);r4=p;pc=t;goto out;}
L69df7b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6938438u;goto out_flags;}goto L69df46;}
L69df80:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938498u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938499u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938499u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7003428u,p=r4-4;ST(u32,4,p,6938507u,6938502u);r4=p;pc=t;goto out;}
L69df8b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938507u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938508u;if(X->exec(X->cpu,5,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938511u);r4=p;}
{u32 t=7005814u,p=r4-4;ST(u32,4,p,6938517u,6938512u);r4=p;pc=t;goto out;}
L69df95:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69df98:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6938520u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6938520u;}LOAD_REGS;LOAD_FLAGS;
L69df9b:steps+=4;
{u32 x=LD(u32,4,r4,6938523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6938524u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6938525u);r4+=4;
{pc=LD(u32,4,r4,6938526u);r4+=4;goto out;}
L69dfa0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938528u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938531u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938536u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938541u);r4=p;}
r2=LD(u32,4,(12u+r5),6938542u);
r1=(0u+r1);
L69dfb4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6938548u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L69dfc3;
L69dfba:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938557u;if(X->exec(X->cpu,100,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6938557u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6938548u;goto out_flags;}goto L69dfb4;}
L69dfc3:steps+=2;
r6=LD(u32,4,(8u+r5),6938563u);
r7=r7;
L69dfc8:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6938568u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L69dfda;
L69dfce:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6938577u;if(X->exec(X->cpu,101,67147518705664ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6938577u;}LOAD_REGS;LOAD_FLAGS;
if(!cf){if(steps>=X->end){pc=6938568u;goto out_flags;}goto L69dfc8;}
L69dfd7:steps+=1;
r0=(4294967295u+r6);
L69dfda:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6938589u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6938590u);r4+=4;
{pc=LD(u32,4,r4,6938591u);r4+=4;goto out;}
L69dfe0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938592u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938598u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6938599u),p=r4-4;ST(u32,4,p,x,6938599u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6938610u,6938605u);r4=p;pc=t;goto out;}
L69dff2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6938612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e024;
L69dff9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6938622u,6938617u);r4=p;pc=t;goto out;}
L69dffe:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938624u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6938626u);r4=p;}
ST(u32,4,(0u+r0),22u,6938627u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6938638u,6938633u);r4=p;pc=t;goto out;}
L69e00e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69e011:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6938641u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e01d;
L69e016:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6938646u);
{u32 x=LD(u32,4,(112u+r0),6938649u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6938649u);}
L69e01d:steps+=2;
r0=2147483647u;
goto L69e081;
L69e024:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6938660u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6938617u;goto out_flags;}goto L69dff9;}
L69e029:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6938665u);
r1=LD(u32,4,(16u+r0),6938668u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e042;
L69e033:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6938675u),p=r4-4;ST(u32,4,p,x,6938675u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6938678u),p=r4-4;ST(u32,4,p,x,6938678u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6938686u,6938681u);r4=p;pc=t;goto out;}
L69e03e:steps+=3;
{u32 x=LD(u32,4,r4,6938686u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6938687u);r4+=4;r1=x;}
goto L69e075;
L69e042:steps+=10;
{u32 x=LD(u32,4,(8u+r0),6938690u),p=r4-4;ST(u32,4,p,x,6938690u);r4=p;}
r0=(4294967280u+r5);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6938696u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6938698u),p=r4-4;ST(u32,4,p,x,6938698u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6938701u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6938703u),p=r4-4;ST(u32,4,p,x,6938703u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6938706u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6938711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938712u);r4=p;}
{u32 t=6955196u,p=r4-4;ST(u32,4,p,6938718u,6938713u);r4=p;pc=t;goto out;}
L69e05e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e072;
L69e065:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6938730u,6938725u);r4=p;pc=t;goto out;}
L69e06a:steps+=2;
ST(u32,4,(0u+r0),22u,6938730u);
{if(steps>=X->end){pc=6938641u;goto out_flags;}goto L69e011;}
L69e072:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69e075:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6938741u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e081;
L69e07a:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6938746u);
{u32 x=LD(u32,4,(112u+r1),6938749u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6938749u);}
L69e081:steps+=3;
{u32 x=LD(u32,4,r4,6938753u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6938754u);r4+=4;
{pc=LD(u32,4,r4,6938755u);r4+=4;goto out;}
L69e084:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6938756u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6938758u),p=r4-4;ST(u32,4,p,x,6938758u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6938762u),p=r4-4;ST(u32,4,p,x,6938762u);r4=p;}
{u32 t=6938592u,p=r4-4;ST(u32,4,p,6938771u,6938766u);r4=p;pc=t;goto out;}
L69e093:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6938774u);r4+=4;goto out;}
L69e0a0:steps+=3;
r1=LD(u32,4,(4u+r4),6938784u);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e0d0;
L69e0ac:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6938796u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e103;
L69e0b5:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6938796u;goto out_flags;}goto L69e0ac;}
L69e0bd:steps+=3;
{u32 x=r0,y=(0u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
r4=(0u+r4);
L69e0d0:steps+=8;
r0=LD(u32,4,(0u+r1),6938832u);
r2=2130640639u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6938832u;goto out_flags;}goto L69e0d0;}
L69e0e8:steps+=3;
r0=LD(u32,4,(4294967292u+r1),6938856u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e121;
L69e0ef:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e117;
L69e0f3:steps+=2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e10d;
L69e0fa:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e103;
L69e101:steps+=1;
{if(steps>=X->end){pc=6938832u;goto out_flags;}goto L69e0d0;}
L69e103:steps+=4;
r0=(4294967295u+r1);
r1=LD(u32,4,(4u+r4),6938886u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6938892u);r4+=4;goto out;}
L69e10d:steps+=4;
r0=(4294967294u+r1);
r1=LD(u32,4,(4u+r4),6938896u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6938902u);r4+=4;goto out;}
L69e117:steps+=4;
r0=(4294967293u+r1);
r1=LD(u32,4,(4u+r4),6938906u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6938912u);r4+=4;goto out;}
L69e121:steps+=4;
r0=(4294967292u+r1);
r1=LD(u32,4,(4u+r4),6938916u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6938922u);r4+=4;goto out;}
L69e12b:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938923u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6938929u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6938932u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6938933u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6938934u);r4=p;}
{u32 x=LD(u32,4,r4,6938936u);r4+=4;r1=x;}
r6=7234580u;
r7=(4294967264u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6938945u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6938945u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967288u+r5),r0,6938947u);
r0=LD(u32,4,(12u+r5),6938950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6938955u);r4+=4;r7=x;}
ST(u32,4,(4294967292u+r5),r0,6938956u);
{u32 x=LD(u32,4,r4,6938959u);r4+=4;r6=x;}
if(zf)goto L69e15e;
L69e152:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6938962u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e15e;
L69e157:steps+=1;
ST(u32,4,(4294967284u+r5),26820608u,6938967u);
L69e15e:steps+=6;
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6938977u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),6938978u),p=r4-4;ST(u32,4,p,x,6938978u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6938981u),p=r4-4;ST(u32,4,p,x,6938981u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6938984u),p=r4-4;ST(u32,4,p,x,6938984u);r4=p;}
{u32 t=LD(u32,4,(7229640u),6938987u),p=r4-4;ST(u32,4,p,6938993u,6938987u);r4=p;pc=t;goto out;}
L69e171:steps+=2;
r4=r5;r5=LD(u32,4,r4,6938993u);r4+=4;
{pc=LD(u32,4,r4,6938994u);r4+=12;goto out;}
L69e175:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6938997u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939001u);r4=p;}
r0=LD(u32,4,(12u+r5),6939002u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6939008u);
r3=LD(u32,4,(0u+X->fs),6939011u);
r0=LD(u32,4,(0u+r3),6939018u);
ST(u32,4,(0u+X->fs),r0,6939020u);
r0=LD(u32,4,(8u+r5),6939026u);
r3=LD(u32,4,(12u+r5),6939029u);
r5=LD(u32,4,(4294967292u+r5),6939032u);
r4=LD(u32,4,(4294967292u+r3),6939035u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L69e1a5:steps+=4;
{u32 x=LD(u32,4,r4,6939045u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6939046u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(0u+r4),6939047u),y=r0;r0=x;ST(u32,4,(0u+r4),y,6939047u);}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L69e1ac:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939052u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939059u);r4=p;}
r6=LD(u32,4,(0u+X->fs),6939060u);
ST(u32,4,(4294967292u+r5),r6,6939067u);
ST(u32,4,(4294967288u+r5),6939093u,6939070u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939077u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6939079u),p=r4-4;ST(u32,4,p,x,6939079u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6939082u),p=r4-4;ST(u32,4,p,x,6939082u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6939085u),p=r4-4;ST(u32,4,p,x,6939085u);r4=p;}
{u32 t=7031392u,p=r4-4;ST(u32,4,p,6939093u,6939088u);r4=p;pc=t;goto out;}
L69e1d5:steps+=14;
r0=LD(u32,4,(12u+r5),6939093u);
r0=LD(u32,4,(4u+r0),6939096u);
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r5),6939102u);
ST(u32,4,(4u+r1),r0,6939105u);
r7=LD(u32,4,(0u+X->fs),6939108u);
r3=LD(u32,4,(4294967292u+r5),6939115u);
ST(u32,4,(0u+r3),r7,6939118u);
ST(u32,4,(0u+X->fs),r3,6939120u);
{u32 x=LD(u32,4,r4,6939127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6939129u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6939130u);r4+=4;
{pc=LD(u32,4,r4,6939131u);r4+=12;goto out;}
L69e1fe:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939134u);r4=p;}
r5=r4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939142u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6939143u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6939143u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967292u+r5),r0,6939144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939151u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6939152u),p=r4-4;ST(u32,4,p,x,6939152u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6939155u),p=r4-4;ST(u32,4,p,x,6939155u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6939158u),p=r4-4;ST(u32,4,p,x,6939158u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6939161u),p=r4-4;ST(u32,4,p,x,6939161u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6939164u),p=r4-4;ST(u32,4,p,x,6939164u);r4=p;}
{u32 t=6943283u,p=r4-4;ST(u32,4,p,6939172u,6939167u);r4=p;pc=t;goto out;}
L69e224:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967288u+r5),r0,6939175u);
{u32 x=LD(u32,4,r4,6939178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6939180u);r4+=4;r3=x;}
r0=LD(u32,4,(4294967288u+r5),6939181u);
r4=r5;
{u32 x=LD(u32,4,r4,6939186u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6939187u);r4+=4;goto out;}
L69e234:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939188u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6939189u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6939189u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(12u+r4),6939190u);
r1=LD(u32,4,(8u+r6),6939194u);
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6939204u,6939199u);r4=p;pc=t;goto out;}
L69e244:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939206u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6939207u),p=r4-4;ST(u32,4,p,x,6939207u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),6939210u),p=r4-4;ST(u32,4,p,x,6939210u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939213u);r4=p;}
{u32 x=LD(u32,4,(36u+r4),6939215u),p=r4-4;ST(u32,4,p,x,6939215u);r4=p;}
{u32 x=LD(u32,4,(16u+r6),6939219u),p=r4-4;ST(u32,4,p,x,6939219u);r4=p;}
{u32 x=LD(u32,4,(36u+r4),6939222u),p=r4-4;ST(u32,4,p,x,6939222u);r4=p;}
{u32 t=6943283u,p=r4-4;ST(u32,4,p,6939231u,6939226u);r4=p;pc=t;goto out;}
L69e25f:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6939234u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6939235u);r4+=4;goto out;}
L69e264:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939236u);r4=p;}
r5=r4;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939242u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6939243u),y=(291u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e286;
L69e274:steps+=6;
r0=6939405u;
r1=LD(u32,4,(12u+r5),6939257u);
ST(u32,4,(0u+r1),r0,6939260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69e336;
L69e286:steps+=29;
{u32 x=LD(u32,4,(4294967256u+r5),6939270u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6939270u);}
ST(u32,4,(4294967260u+r5),6939449u,6939274u);
r0=LD(u32,4,(7721152u),6939281u);
r1=(4294967256u+r5);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,6939291u);
r0=LD(u32,4,(24u+r5),6939294u);
ST(u32,4,(4294967268u+r5),r0,6939297u);
r0=LD(u32,4,(12u+r5),6939300u);
ST(u32,4,(4294967272u+r5),r0,6939303u);
r0=LD(u32,4,(28u+r5),6939306u);
ST(u32,4,(4294967276u+r5),r0,6939309u);
r0=LD(u32,4,(32u+r5),6939312u);
ST(u32,4,(4294967280u+r5),r0,6939315u);
{u32 x=LD(u32,4,(4294967284u+r5),6939318u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6939318u);}
{u32 x=LD(u32,4,(4294967288u+r5),6939322u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6939322u);}
{u32 x=LD(u32,4,(4294967292u+r5),6939326u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6939326u);}
ST(u32,4,(4294967284u+r5),r4,6939330u);
ST(u32,4,(4294967288u+r5),r5,6939333u);
r0=LD(u32,4,(0u+X->fs),6939336u);
ST(u32,4,(4294967256u+r5),r0,6939342u);
r0=(4294967256u+r5);
ST(u32,4,(0u+X->fs),r0,6939348u);
ST(u32,4,(4294967240u+r5),1u,6939354u);
r0=LD(u32,4,(8u+r5),6939361u);
ST(u32,4,(4294967244u+r5),r0,6939364u);
r0=LD(u32,4,(16u+r5),6939367u);
ST(u32,4,(4294967248u+r5),r0,6939370u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939378u,6939373u);r4=p;pc=t;goto out;}
L69e2f2:steps+=7;
r0=LD(u32,4,(128u+r0),6939378u);
ST(u32,4,(4294967252u+r5),r0,6939384u);
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939390u);r4=p;}
r0=LD(u32,4,(8u+r5),6939391u);
{u32 x=LD(u32,4,(0u+r0),6939394u),p=r4-4;ST(u32,4,p,x,6939394u);r4=p;}
{u32 t=LD(u32,4,(4294967252u+r5),6939396u),p=r4-4;ST(u32,4,p,6939399u,6939396u);r4=p;pc=t;goto out;}
L69e307:steps+=5;
{u32 x=LD(u32,4,r4,6939399u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6939400u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967240u+r5),6939401u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6939401u);}
{u32 x=LD(u32,4,(4294967292u+r5),6939405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e32a;
L69e313:steps+=6;
r3=LD(u32,4,(0u+X->fs),6939411u);
r0=LD(u32,4,(0u+r3),6939418u);
r3=LD(u32,4,(4294967256u+r5),6939420u);
ST(u32,4,(0u+r3),r0,6939423u);
ST(u32,4,(0u+X->fs),r3,6939425u);
goto L69e333;
L69e32a:steps+=2;
r0=LD(u32,4,(4294967256u+r5),6939434u);
ST(u32,4,(0u+X->fs),r0,6939437u);
L69e333:steps+=1;
r0=LD(u32,4,(4294967240u+r5),6939443u);
L69e336:steps+=3;
{u32 x=LD(u32,4,r4,6939446u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6939447u);r4+=4;
{pc=LD(u32,4,r4,6939448u);r4+=4;goto out;}
L69e339:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939449u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939453u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6939454u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6939454u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r5),6939455u);
r1=LD(u32,4,(8u+r0),6939458u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),6939461u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6939469u,6939464u);r4=p;pc=t;goto out;}
L69e34d:steps+=4;
r0=LD(u32,4,(8u+r5),6939469u);
r0=LD(u32,4,(4u+r0),6939472u);
{u32 x=r0,y=(102u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L69e369;
L69e358:steps+=5;
r0=LD(u32,4,(12u+r5),6939480u);
ST(u32,4,(36u+r0),1u,6939483u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69e3d3;
L69e369:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6939497u);r4=p;}
r0=LD(u32,4,(12u+r5),6939499u);
{u32 x=LD(u32,4,(24u+r0),6939502u),p=r4-4;ST(u32,4,p,x,6939502u);r4=p;}
r0=LD(u32,4,(12u+r5),6939505u);
{u32 x=LD(u32,4,(20u+r0),6939508u),p=r4-4;ST(u32,4,p,x,6939508u);r4=p;}
r0=LD(u32,4,(12u+r5),6939511u);
{u32 x=LD(u32,4,(12u+r0),6939514u),p=r4-4;ST(u32,4,p,x,6939514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939517u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6939519u),p=r4-4;ST(u32,4,p,x,6939519u);r4=p;}
r0=LD(u32,4,(12u+r5),6939522u);
{u32 x=LD(u32,4,(16u+r0),6939525u),p=r4-4;ST(u32,4,p,x,6939525u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6939528u),p=r4-4;ST(u32,4,p,x,6939528u);r4=p;}
{u32 t=6943283u,p=r4-4;ST(u32,4,p,6939536u,6939531u);r4=p;pc=t;goto out;}
L69e390:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),6939539u);
{u32 x=LD(u32,4,(36u+r0),6939542u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e3a7;
L69e39c:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6939548u),p=r4-4;ST(u32,4,p,x,6939548u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6939551u),p=r4-4;ST(u32,4,p,x,6939551u);r4=p;}
{u32 t=6939052u,p=r4-4;ST(u32,4,p,6939559u,6939554u);r4=p;pc=t;goto out;}
L69e3a7:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939559u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939561u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939563u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939565u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6939567u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939572u);r4=p;}
{u32 x=291u,p=r4-4;ST(u32,4,p,x,6939573u);r4=p;}
{u32 t=6939236u,p=r4-4;ST(u32,4,p,6939583u,6939578u);r4=p;pc=t;goto out;}
L69e3bf:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4294967292u+r5),6939586u);
r3=LD(u32,4,(12u+r5),6939589u);
r4=LD(u32,4,(28u+r3),6939592u);
r5=LD(u32,4,(32u+r3),6939595u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L69e3d3:steps+=3;
{u32 x=LD(u32,4,r4,6939603u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6939604u);r4+=4;
{pc=LD(u32,4,r4,6939605u);r4+=4;goto out;}
L69e3d6:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939606u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939609u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939612u);r4=p;}
r7=LD(u32,4,(8u+r5),6939613u);
r0=LD(u32,4,(16u+r7),6939616u);
r6=LD(u32,4,(12u+r7),6939619u);
ST(u32,4,(4294967292u+r5),r0,6939622u);
r3=r6;
goto L69e41a;
L69e3ed:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e3f7;
L69e3f2:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6939639u,6939634u);r4=p;pc=t;goto out;}
L69e3f7:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6939639u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r5),6939650u);
{u32 x=LD(u32,4,(4u+r0),6939653u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69e40f;
L69e40a:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6939658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69e414;
L69e40f:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e41d;
L69e414:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6939668u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6939668u);}
r3=LD(u32,4,(8u+r5),6939671u);
L69e41a:steps+=1;
ST(u32,4,(8u+r5),r6,6939674u);
L69e41d:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6939677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6939629u;goto out_flags;}goto L69e3ed;}
L69e423:steps+=7;
r0=LD(u32,4,(20u+r5),6939683u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r0),r6,6939687u);
r0=LD(u32,4,(24u+r5),6939689u);
ST(u32,4,(0u+r0),r3,6939692u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),6939694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69e437;
L69e433:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L69e43c;
L69e437:steps+=1;
{u32 t=6961090u,p=r4-4;ST(u32,4,p,6939708u,6939703u);r4=p;pc=t;goto out;}
L69e43c:steps+=8;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),6939713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6939716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6939717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6939718u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6939719u);r4+=4;
{pc=LD(u32,4,r4,6939720u);r4+=4;goto out;}
L69e449:steps+=5;
r0=LD(u32,4,(8u+r4),6939721u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939725u);r4=p;}
r6=LD(u32,4,(8u+r4),6939726u);
ST(u32,4,(0u+r6),r0,6939730u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939737u,6939732u);r4=p;pc=t;goto out;}
L69e459:steps+=3;
r0=LD(u32,4,(152u+r0),6939737u);
ST(u32,4,(4u+r6),r0,6939743u);
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939751u,6939746u);r4=p;pc=t;goto out;}
L69e467:steps+=4;
ST(u32,4,(152u+r0),r6,6939751u);
r0=r6;
{u32 x=LD(u32,4,r4,6939759u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6939760u);r4+=4;goto out;}
L69e471:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939766u,6939761u);r4=p;pc=t;goto out;}
L69e476:steps+=2;
r0=LD(u32,4,(152u+r0),6939766u);
goto L69e489;
L69e47e:steps+=3;
r1=LD(u32,4,(0u+r0),6939774u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),6939776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e48f;
L69e486:steps+=1;
r0=LD(u32,4,(4u+r0),6939782u);
L69e489:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6939774u;goto out_flags;}goto L69e47e;}
L69e48d:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6939790u);r4+=4;goto out;}
L69e48f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6939793u);r4+=4;goto out;}
L69e492:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939794u);r4=p;}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939800u,6939795u);r4=p;pc=t;goto out;}
L69e498:steps+=3;
r6=LD(u32,4,(8u+r4),6939800u);
{u32 x=r6,y=(LD(u32,4,(152u+r0),6939804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e4b4;
L69e4a4:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939817u,6939812u);r4=p;pc=t;goto out;}
L69e4a9:steps+=4;
r1=LD(u32,4,(4u+r6),6939817u);
ST(u32,4,(152u+r0),r1,6939820u);
{u32 x=LD(u32,4,r4,6939826u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6939827u);r4+=4;goto out;}
L69e4b4:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6939833u,6939828u);r4=p;pc=t;goto out;}
L69e4b9:steps+=2;
r0=LD(u32,4,(152u+r0),6939833u);
goto L69e4ca;
L69e4c1:steps+=3;
r1=LD(u32,4,(4u+r0),6939841u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e4d6;
L69e4c8:steps+=1;
r0=r1;
L69e4ca:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6939850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6939841u;goto out_flags;}goto L69e4c1;}
L69e4d0:steps+=2;
{u32 x=LD(u32,4,r4,6939856u);r4+=4;r6=x;}
{pc=6961090u;goto out_flags;}
L69e4d6:steps+=4;
r1=LD(u32,4,(4u+r6),6939862u);
ST(u32,4,(4u+r0),r1,6939865u);
{u32 x=LD(u32,4,r4,6939868u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6939869u);r4+=4;goto out;}
L69e4de:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6939870u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6939876u);
{u32 x=LD(u32,4,(4294967272u+r5),6939881u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6939881u);}
r1=(4294967272u+r5);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r5),6939890u);
ST(u32,4,(4294967280u+r5),r0,6939893u);
r0=LD(u32,4,(12u+r5),6939896u);
ST(u32,4,(4294967284u+r5),r0,6939899u);
r0=LD(u32,4,(20u+r5),6939902u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),6939188u,6939906u);
ST(u32,4,(4294967288u+r5),r1,6939913u);
ST(u32,4,(4294967292u+r5),r0,6939916u);
r0=LD(u32,4,(0u+X->fs),6939919u);
ST(u32,4,(4294967272u+r5),r0,6939925u);
r0=(4294967272u+r5);
ST(u32,4,(0u+X->fs),r0,6939931u);
{u32 x=LD(u32,4,(24u+r5),6939937u),p=r4-4;ST(u32,4,p,x,6939937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6939940u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6939941u),p=r4-4;ST(u32,4,p,x,6939941u);r4=p;}
{u32 t=7006240u,p=r4-4;ST(u32,4,p,6939949u,6939944u);r4=p;pc=t;goto out;}
L69e52d:steps+=6;
r1=r0;
r0=LD(u32,4,(4294967272u+r5),6939951u);
ST(u32,4,(0u+X->fs),r0,6939954u);
r0=r1;
r4=r5;r5=LD(u32,4,r4,6939962u);r4+=4;
{pc=LD(u32,4,r4,6939963u);r4+=4;goto out;}
L69e53c:steps+=17;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939964u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6939965u),p=r4-4;ST(u32,4,p,x,6939965u);r4=p;}
r0=(12u+r4);
{u32 x=r4,y=(LD(u32,4,(12u+r4),6939976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6939980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6939981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6939982u);r4=p;}
ST(u32,4,(0u+r0),r5,6939983u);
r5=r0;
r0=LD(u32,4,(7721152u),6939987u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6939994u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6939995u),p=r4-4;ST(u32,4,p,x,6939995u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,6939998u);
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6940008u);
{pc=LD(u32,4,r4,6940014u);r4+=4;goto out;}
L69e56f:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940015u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6940016u),p=r4-4;ST(u32,4,p,x,6940016u);r4=p;}
r0=(12u+r4);
{u32 x=r4,y=(LD(u32,4,(12u+r4),6940027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940033u);r4=p;}
ST(u32,4,(0u+r0),r5,6940034u);
r5=r0;
r0=LD(u32,4,(7721152u),6940038u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940045u);r4=p;}
ST(u32,4,(4294967280u+r5),r4,6940046u);
{u32 x=LD(u32,4,(4294967292u+r5),6940049u),p=r4-4;ST(u32,4,p,x,6940049u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,6940052u);
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6940062u);
{pc=LD(u32,4,r4,6940068u);r4+=4;goto out;}
L69e5a5:steps+=18;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940069u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6940070u),p=r4-4;ST(u32,4,p,x,6940070u);r4=p;}
r0=(12u+r4);
{u32 x=r4,y=(LD(u32,4,(12u+r4),6940081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6940085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6940086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940087u);r4=p;}
ST(u32,4,(0u+r0),r5,6940088u);
r5=r0;
r0=LD(u32,4,(7721152u),6940092u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6940099u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6940100u);
{u32 x=LD(u32,4,(4294967292u+r5),6940103u),p=r4-4;ST(u32,4,p,x,6940103u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,6940106u);
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6940116u);
{pc=LD(u32,4,r4,6940122u);r4+=4;goto out;}
L69e5db:steps+=11;
r1=LD(u32,4,(4294967284u+r5),6940123u);
ST(u32,4,(0u+X->fs),r1,6940126u);
{u32 x=LD(u32,4,r4,6940133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6940134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6940136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6940137u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6940140u);r4+=4;r5=x;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6940141u);r4=p;}
{pc=LD(u32,4,r4,6940142u);r4+=4;goto out;}
L69e5ef:steps+=3;
r1=LD(u32,4,(4294967280u+r5),6940143u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6940153u,6940148u);r4=p;pc=t;goto out;}
L69e5f9:steps+=1;
{if(steps>=X->end){pc=6940123u;goto out_flags;}goto L69e5db;}
L69e600:steps+=4;
r2=LD(u32,4,(12u+r4),6940160u);
r1=LD(u32,4,(4u+r4),6940164u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e675;
L69e60c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6940174u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69e62c;
L69e616:steps+=2;
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e62c;
L69e61e:steps+=2;
{u32 x=LD(u32,4,(8198212u),6940190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e62c;
L69e627:steps+=1;
{pc=7006403u;goto out_flags;}
L69e62c:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6940204u);r4=p;}
r7=r1;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L69e665;
L69e634:steps+=3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L69e647;
L69e63b:steps+=1;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L69e63d:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),6940221u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6940221u;goto out_flags;}goto L69e63d;}
L69e647:steps+=10;
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L69e665;
L69e65f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6940255u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6940255u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69e66f;
L69e665:steps+=4;
ST(u8,1,(0u+r7),((r0>>0)&255u),6940261u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6940261u;goto out_flags;}goto L69e665;}
L69e66f:steps+=3;
r0=LD(u32,4,(8u+r4),6940271u);
{u32 x=LD(u32,4,r4,6940275u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6940276u);r4+=4;goto out;}
L69e675:steps+=2;
r0=LD(u32,4,(4u+r4),6940277u);
{pc=LD(u32,4,r4,6940281u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
